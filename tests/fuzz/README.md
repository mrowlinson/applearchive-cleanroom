# tests/fuzz — fuzz harnesses, seeds, D-repros (landed fx11 from r9fuzz)

Durable regression assets from the r9fuzz C2 probe (15 bursts x55s,
49,558,430 iterations, 0 sanitizer crashes; 5 diff classes D1–D5 found
mostly by the differential drivers, not coverage fuzzing). No `src/`
changes ride along: the harnesses `#include` the real translation units
via repo-relative paths (`../../../src/...`), so signature drift breaks
the build loudly — that is intended. `AAE_CLI_UNIFIED` disables the
`aad.c`/`aeadc.c` mains (cli.c has no such guard: `fuzz_decblock.c`
renames its `main` and stubs `aad_main`/`ae_main`/`aead_main`).

## libFuzzer is ABSENT on this host — standalone driver semantics

Evidence (r9fuzz): `clang -fsanitize=fuzzer,address,undefined` fails —
`libclang_rt.fuzzer_osx.a` is missing from the Xcode clang21 and CLT
resource dirs (bounded search of /Applications, homebrew Cellar,
/Library/Developer found no libFuzzer archive anywhere). Do not assume
`-fsanitize=fuzzer` works here; the landed fallback is:

- Build: `-fsanitize=address,undefined -fsanitize-coverage=trace-pc-guard
  -fno-sanitize-recover=all` + `harness-src/driver.c` (defines the
  `__sanitizer_cov_trace_pc_guard*` callbacks itself).
- Driver usage: `driver SECONDS CURFILE SAVEDIR SEEDS...`
  - `SECONDS=0`: run each seed once, print `SMOKE ok iters=N cov=C pool=P`.
  - `SECONDS>0`: timed mutate loop (bitflip / setbyte / truncate /
    insert / dictionary splice of pbz*/AEA1/AA01/YAA1 / cross-seed
    splice), retaining inputs that grow the edge bitmap
    (2^21 guards, pool cap 4096, retained copies also written to
    `SAVEDIR/cov-<n>-<len>`). Prints periodic `iter=... cov=...` and a
    final `DONE iters=N cov=C pool=P`.
  - The current input is written to `CURFILE` before every iteration,
    so a crash/hang preserves the exact repro input.
  - RNG seed: `FUZZ_SEED` env (fx19 C1; default fixed `1`, plumbed by
    `run-smoke.sh`/`Makefile`). Bursts are seeded, reproducible per
    iteration count (the timed loop still cuts by wall clock). Replay a
    crash from CURFILE with `harness-src/replay_min.py` instead.

Honest limits (vs libFuzzer): no trace-cmp/value profiling (magic-byte
learning is weak), no fork-mode per-input timeout (one hang ends the
burst; CURFILE is the repro), coverage plateaued in burst 1–2 of every
r9 harness. System libraries (libcompression/zlib/lzma) are
uninstrumented — a crash inside them still aborts the driver, but earns
no coverage. `fuzz_pbz` pins `g_threads=1` (no threaded-path fuzzing).
`fuzz_aea` uses empty decrypt options, so profiles 3/4 (recipient key)
and 5 (password/scrypt) stop at the key-setup gate; `fuzz_aead_codecs`
covers the `decomp` entry directly instead. `fuzz_aea_mac` (fx20, below)
closes the remaining post-MAC segment-parsing gap on the whole-buffer
`aead_decrypt` path with a fixed profile-1 test key.

## Harnesses

| binary | TU included | entry points exercised |
|---|---|---|
| `fuzz_pbz` | `src/aad.c` | `parse_chain` `src/aad.c:636`, `parse_inner` `src/aad.c:859` (stderr silenced per iter) |
| `fuzz_decode` | `src/aad.c` | `decode_into_acc` `src/aad.c:199` (kind byte0 ∈ lzfse/lz4/lzraven/lzbitmap/lzma/zlib; unc le32 capped 131072, 0 every 16th) |
| `fuzz_decblock` | `src/c/cli.c` | `dec_block` `src/c/cli.c:831` (aar-list path) |
| `fuzz_aea` | `src/c/aeadc.c` | `dec_hdr_parse` `src/c/aeadc.c:2253`, `aead_id` `src/c/aeadc.c:2061`, `aead_decrypt` `src/c/aeadc.c:2674` |
| `fuzz_aead_codecs` | `src/c/aeadc.c` | `decomp` `src/c/aeadc.c:1938` (incl. `cap_decode` `src/c/aeadc.c:1818`; alg `-z x 4 e b m`) |
| `fuzz_aea_mac` | `src/c/aeadc.c` | `aead_decrypt` with test-key opts → `dec_clusters` `src/c/aeadc.c:2651`, `dec_segment_run` `src/c/aeadc.c:2482`, `seg_decrypt_core` `src/c/aeadc.c:2193`, `decomp` `src/c/aeadc.c:1951` (MAC-valid corpus, see next section) |
| `creplay_aad` | `src/aad.c` | replay: `decode_into_acc` by magic+unc (block_diff/py side) |
| `creplay_aead` | `src/c/aeadc.c` | replay: `decomp` by alg+unc (block_diff/py side) |

Linking mirrors the shipped rules: aad.c TUs link `-lz -lcompression`;
cli.c/aeadc.c TUs additionally include the pinned liblzma headers
(`-I$(LZMA_PREFIX)/include`, `$(LZMA_DYLIB)`). `creplay_*` build
without coverage flags (they carry their own `main`).

## MAC-valid AEA segment fuzzing (fx20 — closes the r18misc C10 gap)

r18misc measured `fuzz_aea` at 151/6912 `src/c/aeadc.c` regions
(2.18%) with `dec_clusters`/`dec_cluster_header`/`dec_segment_run`/
`seg_decrypt_core`/`decomp`/`cap_decode` at 0 regions: empty decrypt
opts stop profiles 1–5 at the key-setup gate, and raw-byte burst
mutations break the cluster/segment MACs before the segment-header
plaintext is ever read. `harness-src/fuzz_aea_mac.c` instead passes
the fixed profile-1 test key (`vectors/selfgen/aea/testkey.bin`,
32B ascending) plus `threads=1` in `aead_dec_opt`, so `aead_decrypt`
`src/c/aeadc.c:2687` runs the full MAC chain into `dec_clusters`.

`corpus/aea-mac/` (39 files, 25,956 bytes) is generated MAC-valid by
`harness-src/make_mac_seeds.py` from the `proto/aead.py` encryptor
primitives (`hkdf`/`KD`/`enc_ver`/`cksum`/`comp_enc`), fixed salt,
segper 2/4. Mutations live in the plaintexts that get encrypted and
MACed, so each MAC layer verifies and the lie fails at the semantic
check behind it (segper/root fields and table sizes are generator
choices the decryptor reads from the MACed root/header plaintexts):

- valid controls: none/zlib/lzma/lz4/lzfse × sha256/murmur/none
  checksums, auth non-empty, 2-cluster + padding, bitflipped stored
  bytes with fresh checksum (`01`–`06`, `14`, `37`–`39`);
- segment-table lies: osz +1/0/200k, csz −1/+16/0, checksum flip
  (`07`–`12`, `35`) → size/checksum rejects behind a valid header MAC;
- stored-segment mutations: bitflip with stale checksum, zlib
  bitflip/truncation, plain-stored-as-zlib with osz lie (`13`, `15`–`17`)
  → `decomp`/checksum rejects;
- root `rh` lies: comp `Q`/`z`-on-plain, ckalg 3, segper 0/1-lie,
  orig small/large/0, arc past-EOF/at-padstart, segbs 8192/300MiB
  (`18`–`28`, `36`) — `27-segbs8192` is proto-OK but C-rejects
  (`segment size wrong`, `src/c/aeadc.c:2435`, oracle parity);
- sms flip, padding flip with stale pad-MAC, pad arc +2 (`29`–`31`)
  → segment VER / `padding auth failed`;
- post-assembly truncations mid-segment-data / mid-cluster-header
  (`32`–`33`) and a second-cluster checksum flip (`34`).

Regen (deterministic; asserts the testkey file and proto-rc0 bytes
for every valid control, prints the proto outcome per seed):

```
$AEAD_PY tests/fuzz/harness-src/make_mac_seeds.py   # -> corpus/aea-mac/
```

Coverage (llvm-cov, `-fprofile-instr-generate -fcoverage-mapping`,
seeds-once, `src/c/aeadc.c` regions): before (`fuzz_aea` over
`corpus/aea` + `aea-trim`, reproduced at fx20 base) 143/6912 =
2.07% (r18misc quoted 151/6912 = 2.18% over its 81-seed pass incl.
saved corpus); after (`fuzz_aea_mac` over the 39 `aea-mac` seeds)
752/6912 = 10.88%. Per-function regions before → after:
`dec_clusters` 0/34 → 29/34, `dec_cluster_header` 0/39 → 32/39,
`dec_segment_run` 0/146 → 118/146, `seg_decrypt_core` 0/60 → 47/60,
`dec_seg_task` 0/21 → 21/21, `dec_prefix_handoff` 0/26 → 18/26,
`dec_root_parse` 0/57 → 38/57, `aead_decrypt` 10/42 → 24/42,
`decomp` 0/66 → 48/66, `decomp_owned` 0/6 → 6/6, `cap_decode`
0/23 → 16/23, `z_decomp` 0/70 → 45/70, `x_decomp` 0/68 → 43/68,
`lz4_decompress` 0/68 → 50/68.

Limits: profile 1 only (profiles 3/4/5 key-setup branches and the
streaming `sdec_*` twin stay at 0 — whole-buffer path only);
segper 2/4, not the oracle encryptor's 256; `threads=1`; no
lzbitmap/lzraven segment encoder in the proto; driver bursts apply
raw-byte mutations, which mostly re-break MACs — the burst is a
crash gate (a mutation in segment ciphertext/padding still reaches
`seg_decrypt_core`/pad-auth), the seeds-once pass is the deep leg.

Run: `make fuzz-smoke` includes this leg crash-gated via
`run-mac.sh` (seeds-once + `FUZZ_BURST_SECS` burst). Standalone:
`sh tests/fuzz/run-mac.sh` (`FUZZ_MAC_SEEDS_ONLY=1` for seeds only;
`FUZZ_BURST_SECS=30` exercised at landing: 2,187,330 iters, 0
sanitizer hits). `run-mac.sh` self-builds `fuzz_aea_mac` with the
Makefile fuzz flags when missing/stale, so the root Makefile needs
no change; a parent may later add the usual
`$(FUZZBIN)/fuzz_aea_mac` rule and list it in `FUZZ_HARNESS_BINS`
(the leg reuses a fresh binary).

## Run it

```
make fuzz-smoke            # builds into $(OUTDIR)/fuzz, target wall <=180s
make fuzz-smoke FUZZ_BURST_SECS=10 OUTDIR=/path/to/build
```

`make fuzz-smoke` = (1) seeds-once smoke: every harness exits 0 on its
corpus, `SMOKE ok` printed, zero sanitizer hits — GATED; (2) one timed
burst per harness (`FUZZ_BURST_SECS`, default 5, hard cap 10 enforced;
`FUZZ_SEED`, default fixed 1) — GATED; plus the fx20 `fuzz_aea_mac`
leg via `run-mac.sh` (seeds-once + one burst, crash-gated, see the
MAC-valid section above); (3) repro replay table from
`harness-src/repro_replay.py` (C `aae-cli` decode/list + py
`proto/aad.py` decode on the D1–D3 archives; `creplay_*` vs py
`decode_block`/`decomp` on the block repros) — GATED since fx19 C1:
`repro_replay.py` asserts the pinned EXPECTED tables (per impl: rc,
stderr first line, stdout sha256, decoded-tree sha256) and exits
nonzero on any mismatch, and `run-smoke.sh` fails the run on it. (It
was report-only before fx19 and stayed GREEN through the fx9
reversions — r16gates C1. Update a pin only with oracle evidence.)
Logs land in `$(OUTDIR)/fuzz/logs/`.
Runs set `ASAN_OPTIONS=allocator_may_return_null=1:detect_leaks=0`
(the driver pool intentionally retains allocations) and
`UBSAN_OPTIONS=print_stacktrace=1`. The py side of the replay uses
`$AEAD_PY` when set (else `python3`); lzfse payloads additionally need
`LZFSE_DYLIB` for the proto ctypes loader. Paths must be space-free.

Python runtime (C12, r18misc): the py twin requires the venv deps
`lz4` + `cryptography` (imported at `proto/aead.py:39` and `:40-45`).
Stock `/usr/bin/python3` (CLT 3.9.x) has neither, so the aead py path
dies at import there — `/usr/bin/python3` is unsupported for aead
legs; the aad-only path works under 3.9. Point `AEAD_PY` at the venv
python (e.g. `/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python`);
with a plain `python3` the replay py legs now fail closed RED
(`ERRModuleNotFoundError` mismatches) instead of printing INFO rows.

Full manual bursts (the r9 shape; coverage saturates fast, so prefer
the diff drivers for new findings):

```
$(OUTDIR)/fuzz/fuzz_pbz 55 $(OUTDIR)/fuzz/pbz-cur $(OUTDIR)/fuzz/pbz-saved \
  tests/fuzz/corpus/pbz/*
```

## Corpus (seeds)

`corpus/` = the r9 seed set, 99 files / 91,849 bytes total:

| dir | files | content |
|---|---|---|
| `pbz/` | 17 | `vectors/selfgen/aar/*.aar` + tiny (`x-empty`, `x-pbz-short`, `x-aea-short`, `x-zeros`) |
| `aea/` | 6 | `vectors/selfgen/aea/*.aea` + the same tiny set |
| `aea-trim/` | 58 | prologue truncations (156/200/300/512/1024B) + prof0–5/sstr variants of the p1/p5 seeds (21KB seeds waste mutations in the tail; trims fix that) |
| `decode/`, `decblock/`, `aead_codecs/` | 6 each | first-block payloads from `hello-{lzfse,lz4,lzraven,lzbitmap,lzma,zlib}.aar` as kindbyte/algchar + le32 unc + payload |
| `aea-mac/` | 39 | fx20 MAC-valid mutated AEA seeds (25,956B; regen `harness-src/make_mac_seeds.py`, see MAC-valid section) |

Regen: `python3 harness-src/make_seeds.py [OUTDIR]` rewrites `pbz/`,
`aea/`, `decode/`, `decblock/`, `aead_codecs/` from `vectors/selfgen`
(clears those dirs first; `aea-trim/` is not touched). `aea-trim/`
regen is manual: truncate a base `.aea` at 156/200/300/512/1024 bytes;
for prof variants copy the base, set byte 4 = profile (LE low byte),
byte 7 = sstr, and truncate to that profile's prologue length
(12 + auth_sz + ssz + psz + 144); landed file sizes are the reference.

## Repros (D1–D5 witnesses)

`repros/` holds the smallest witnesses. The table below is the fx11
landing snapshot (22b071f7, historical). Since fx19 C1 the live
`make fuzz-smoke` replay leg ASSERTS pinned expectations
(`EXPECTED_ARCHIVE`/`EXPECTED_BLOCK` in `harness-src/repro_replay.py`,
pinned at 825cd6ce5 post-fx9): every repro now agrees C==py —
short-* reject rc1, trail-* accept rc0, idx rc0, all block repros
REJECT both sides.

| file | class | C | py | note |
|---|---|---|---|---|
| `idx-00455-min.bin` | D1 | dec 0 / list 0 | dec 0 | PAT embedded NUL: both write `he`. Decode parity already landed before fx11 (py truncates at NUL, `proto/aad.py:378`); r9 also saw C list printing the raw NUL vs oracle truncated — not oracle-rechecked here |
| `short-pbzz.aar`, `short-pbzx.aar` | D2 | dec 1 / list 1 | dec 0 | claimed unc = actual+1; py bounded zlib/lzma accept short output, C+oracle reject |
| `trail-pbzz.aar`, `trail-pbzx.aar` | D3 | dec 0 / list 1 | dec 0 | trailing garbage inside payload; C list (`dec_block`) rejects, C decode + py + oracle accept |
| `aad-00012-pbzz.bin` (+meta) | D2 block | REJECT | OK | unc=2446 > actual 2445 (aad family) |
| `aead-00104-e.bin`, `aead-00029-b.bin`, `aead-00835-e.bin` (+metas) | D4 | OK | REJECT | C `cap_decode` truncates over-long output to claimed size (MAC-gated in the AEA file path; entry-level parity defect) |
| `aead-00017-m.bin` (+meta) | D5 | REJECT | OK | unc=0: py cap-decode accepts empty, C rejects (unreachable via AEA segments by code reading) |

`*.bin.meta.txt` sidecars record target/magic-or-alg/unc/unc0 and the
C/py verdicts from the original `block_diff.py` run. The `.aar`
repros regenerate byte-identically with `harness-src/make_repros.py`
(D1: hello-raw byte 137 → NUL; D2: first-block raw +1; D3: pay +8 and
append `GARBAGE!`). The `.bin` repros are saved mutational witnesses,
not crafts — regenerate families with `block_diff.py`, not by hand.

## Differential drivers (finding new diffs)

All need `TMPDIR` set to NVME scratch (repo convention). C binary via
`CBIN` env or argv; harness binaries via `FUZZ_BIN` (default
`<root>/build/fuzz`), corpus via `FUZZ_CORPUS` (default
`tests/fuzz/corpus`).

- `harness-src/diff_driver.py START COUNT SEED OUTLOG [CBIN]` —
  archive-level: mutate golden `.aar` (bitflip/truncate/insert/
  setbyte/splice), C `aar-decode` vs py `proto/aad.py` in-process
  (`parse_chain`+`parse_inner`+`extract`); saves diffs to
  `$TMPDIR/diffs/`. r9: 4000 cases, 1 diff (D1).
- `harness-src/block_diff.py START COUNT SEED OUTLOG` — block-level:
  `creplay_aad`/`creplay_aead` vs py `decode_block`/`decomp` under
  payload mutations + unc perturbations; saves `$TMPDIR/blockdiffs/`
  with `.meta.txt`. r9: 2000 cases, 288 diff cases (D2/D4/D5 classes).
- `harness-src/classify.py [LOG]` — bucket a blockdiff log by
  class/signature (default `$TMPDIR/runs/blockdiff.log`).
- `harness-src/replay_min.py HARNESS_BIN INPUT [min]` — replay one
  input through a harness in smoke mode (needs `$TMPDIR/runs/` to
  exist); `min` greedily truncates/deletes while the crash persists.
- `harness-src/final_triage.py` — end-to-end C/py/oracle rc table for
  the D1–D3 archive repros (needs `$CBIN` + `harness/oracle-adapter.sh`
  + `AEAD_PY`). The lightweight subset is `repro_replay.py` (no oracle).

Byte-identity note: landing this directory changes no shipped output.
Harness builds are test-only (`$(OUTDIR)/fuzz`), never linked into
`aae-cli`.
