# Verification (headline numbers + exact reruns)

Machine: macOS 27.2 arm64. Oracle: `/usr/bin/aa` + `/usr/bin/aea`.
Every battery requires `TMPDIR` set to NVME scratch
(`export TMPDIR=/Volumes/NVME/<proj>-ws/tmp/<lane>`); `: "${TMPDIR:?...}"`
legs refuse `/tmp` and repo `tmp/`.

## Headline numbers (master gate d79ee9d0, 2026-11-12)

| suite | result | rerun |
|---|---|---|
| c-battery | 1073/1073 GREEN | `sh tests/c-battery.sh` |
| smoke | 6/6 GREEN | `sh tests/smoke.sh` |
| test_cli py | 96/96 GREEN (script tally; py mode has 96 cells, C mode 118) | `sh tests/test_cli.sh` |
| test_cli C | 118/118 GREEN | `CLI_BIN=$NVME/aae-build/aae-cli sh tests/test_cli.sh` |
| test_aea_enc proto | 54/54 GREEN | `sh tests/test_aea_enc.sh` |
| test_aea_enc via C shim | 49/49 GREEN (5 det cells SKIP: no --fixed-* in C aeadc) | `CLI=... AEAD_PY=tests/aeadc-shim.sh sh tests/test_aea_enc.sh` |
| aea-battery | 187/187 GREEN | `sh tests/aea-battery.sh` |
| test_aead_c | 106/106 GREEN (incl. 4 lz4-tail roundtrips) | `CLI=... sh tests/test_aead_c.sh` |
| test_lz4 | GREEN incl. 100k odd-block oracle byte-compare | `sh tests/test_lz4.sh` |
| test_lzraven (+_c) | GREEN | `sh tests/test_lzraven.sh` |
| test_rb2 | GREEN (gate RB2 n=50) | `sh tests/test_rb2.sh` |
| test_ravframe | GREEN (gate RAVFRAME n=183) | `sh tests/test_ravframe.sh` |
| raw-trunc | 143/143 GREEN (full-size + strict rc<=1) | `sh tests/raw-trunc.sh` |
| sweep-decode | pins 18/18 (full verdict pending long run) | `sh tests/sweep-decode.sh` |
| aea-sweep | 320/320 GREEN, hang=0 | `sh tests/aea-sweep.sh` |
| test_units | GREEN | `python3 tests/test_units.py` |
| test_aead_units | 14/14 OK | `$AEAD_PY tests/test_aead_units.py` |
| test_rgramc_fast | 55272/55272 GREEN skipped=0 floor=55272 | `RGRAMC=$NVME/aae-build/rgramc python3 tests/test_rgramc_fast.py` |
| test_rgram (RGRAM_BIN=C) | RGRAM-GREEN cells=110544 (full sweep on merged master) | `RGRAM_BIN=$NVME/aae-build/rgramc sh tests/test_rgram.sh` |
| gate-tip | see legs below | `sh tests/gate-tip.sh <rev> <nvme-outdir>` |

Build the C binary first (all C legs):
`make OUTDIR=$NVME/aae-build` (repo `Makefile`, in-tree `build/` never used).

## 27.2 provenance (D3 re-gate)

- 2026-11-04 re-gate (lane T40a): decode batteries re-ran on macOS 27.2,
  `vectors/rgram-PINS.csv` `os` column uniform `27.2` (verified
  `cut -d, -f6 | sort -u` = `os,27.2`); all other pins held byte-identical.
- This sweep re-verified on 27.2 (`sw_vers` 27.2): c-battery 1073/1073,
  oracle byte-compares green across lz4/lzma/rb2/ravframe/rawenc/pbze.
- New pin rows added this sweep carry `os=27.2`
  (`r-err-*` in rb2-PINS, `e12-*` in ravframe-PINS).

## gate-tip legs (rev-gated; pre-existing reds stay red)

- PASS: HYGIENE (vectors/*.aar exempt as intentional pins), GITIGNORE,
  C-BUILD, RAWENC/PBZE/LZMA/SMOKE/OUTER2/RB2/RAVFRAME batteries + C
  variants, PINS file+attestation (FULL-sha), PINSET set-eq, OSS, UNITS.
- PENDING (by design): SMOKE-IMPL2 (no impl2 backend — documented, not resurrected).
- FAIL pre-existing (not this lane; C-lane/quiz-owned):
  CONTAM (spec/ viewer docs trip the marker grep),
  LIBCOMPRESSION (src C + lzbitmap `compression_*` use vs A-12 REFUSE —
  needs quiz grant; none of the hits are this lane's files),
  ADOPT WARN (lane diff), AEA-BIN WARN (committed .aea fixtures by design).
- FAIL fixed this lane, verified on final gate run: PINS-RB2/PINS-RAVFRAME
  set-eq (new cells now pinned: 50/50, 183/183), C-BUILD TMPDIR wipe race
  (export moved after `rm -rf $OUT`), RAWENC-C/PBZE-C (gate now exports
  LZFSE_DYLIB; PBZE-C 10/10, PINS-PBZE-C 10/10).

## Canonical strings (cross-language, byte-compared in test_cli.sh)

- `aae-cli: aar-encode --alg <alg>: invalid block size: <raw>` exit 2 —
  all invalid blocks (unparsable incl. uppercase, out-of-range, overflow),
  Python `src/encode.py` and C `cli.c` emit identical bytes (C via
  `die_msg` prefix).
- Refusals: exit 2 + marker (`lzraven unclosed`, `lzbitmap match-class`).

## Perf pass 2026-12-10 (wave2, max-effort lanes)

Baseline vs oracle (`/usr/bin/aa|aea`, interleaved x5, load1 7.3-8.4):
our decode already beat oracle 1-thread nearly everywhere (~1.3-1.5x);
encode gaps were lzfse-rand (1.6x slower) and lz4-text (2.1x slower);
`--threads` was a no-op (oracle default-MT ~2x on text encode).
Rgram test binary: `-O2` compile >900s measured (parse alone 1.8s),
spawn floor 281s extrapolated at 5.09ms x 55272 cells.

Wave2 fixes landed (8/8 lanes, each parent-verified first-hand with
full batteries on the merged tree: c-battery 1073/1073, aea-battery
187/187, test_aead_c 106/106, cli-C 118/118, cli-py 96/96, lz4/lzbitmap/
lzraven C gates GREEN, port vectors 32/32 + ASan). Serial interleaved
A/B vs pre-pass base (parent-run, load1 ~4.4-6.6):

| change | measured (median ratio fixed/base) |
|---|---|
| AEA EC field arithmetic (Montgomery) | p3 0.27x, p0 0.23x, p4 0.19x (3.6-5.3x faster, bands separated) |
| lzbitmap stream accept path | 0.611x rand10m (1038->634ms, sha identical) |
| decode extract (200 files) | 0.869x; single-file dec 0.945-0.978x |
| lz4 encode | text/rand 0.898-0.899x |
| CLI refusal paths (fork removed) | 0.865-0.898x, rc/stderr identical |
| encode framing (aae.c) | lzfse 0.970x, zlib 0.985x, lzma 0.977x (10MiB files) |
| lzraven encode | 0.928-0.951x |
| port decoder (all vectors) | 0.970x overall wall |
| AEA copies/streaming HMAC | neutral 0.93-1.08x at 10MiB (structural) |
| `-O3 -march=native -flto` trial | neutral 0.98-1.03x — NOT adopted |

Pre-existing divergences unchanged by this pass (bytes identical to
pre-pass base on those cells): lz4 text10m encode vs oracle (parked
rzc class), dirtree-lzfse header bytes (lists/content identical).
Wave3 (threading pool, rgram compile split) dispatched after this gate.

## Perf pass wave3 addendum (2026-12-11)

Threading (parent-verified: cli-C 118/118, cli-py 96/96, test_aead_c
106/106, aea-battery 187/187, c-battery 1073/1073; N-invariance SHA
identical N=1 vs N=8): default encode (cores cap 8) lzfse text
61.92->30.96ms (0.500x), zlib 0.527x, lzma 1837.85->988.45ms (0.538x),
serial interleaved x7 vs wave2 base — at/above oracle-default
threading on those cells (bench2 oracle: lzfse 32.3ms, lzma 1139ms).
AEA segment-parallel encrypt/decrypt behind the same `--threads`
(flag absent = cores cap 8, `--threads 1` = serial path).

Rgram verifier: `--batch` mode (RT-05) — full-floor C-leg 55272 cells
in 8.32s measured (spawn floor was 281s extrapolated). TU split
(RT-01..04,06): single 19.3MB TU -> dispatch TU + tables TU + 18
shards, binary-search dispatch over 7646 disjoint tiers, temp packing
20266->37 slots, memcmp byte tables + narrowing (INT->uint8/16, PAIRS
->uint8, STRS blob+offsets). Parent-verified: `make rgramc` 26.8-28.5s
(was >900s), `make verify-tables` PASS (regen byte-identical),
batch token diff 0 on 500-cell spot vs pre-rework binary (stdout
byte-identical). Lane-measured full-floor token diff 0 (55272 cells).

Deferred (not in this pass): aar-list streaming (IO-07), full
streaming IO rewrite (IO-01), AEA streaming pipeline (AE-10), scrypt
Y-staging (AE-15, already 1.7x oracle), scrypt V memset removal
(AE-16, owner/security call — queued), aar-decode threading (decode
already beats oracle 1-thread), lz4/lzraven/lzbitmap encode threading
(no per-block API), encrypt block-size floor vs oracle (OBS-1,
owner decision queued as Q-PERF1).

## Perf pass wave4 addendum (2026-12-11): streaming, remaining threading, NEON trials

All deferred items addressed; each lane parent-verified first-hand on
the merged tree (final gate: c-battery 1073/1073, aea-battery 187/187,
test_aead_c 106/106, cli-C 118/118, smoke GREEN, port 32/32).

- Decode streaming + list streaming + decode threading: extract RSS on
  240MiB archive 323.0MiB -> 6.7MiB (wall +1.1% t1); list RSS
  218.2MiB -> 14.6MiB, wall -60%. One documented BLOCKED-BYTE sub-case
  (large midchain corrupt archive truncation side-effect; batteries
  at <=16MiB take the legacy path, unchanged).
- Encode streaming (temp+rename pipeline) + lz4/lzraven/lzbitmap
  threading: 211MiB tree RSS 259620864B -> 8716288B parent-spot,
  output bytes identical; lz4 per-block entry oracle-equal on
  non-multiple blocksizes where the old whole-stream path overran
  blocks. Documented carries: symlink-destination and read-only-dir
  temp divergences on non-gated cells; tiny-block (800B) lzraven
  pipeline overhead at non-default blocksizes.
- AEA streaming pipeline + OBS-1 + scrypt: encrypt clamp to probed
  oracle floor 16384 (post-fix matrix 47/47, oracle accepts our 1k
  requests); AE-16 V-memset removed (owner-authorized 2026-12-11);
  AE-15 BlockMix ping-pong staging; AE-10 spool streaming — 320MiB
  encrypt RSS 1010450432B -> 7749632B parent-spot, decrypt 5.5MiB.
  Streaming segment work was serial in wave4a (+48.9% default-threads
  wall on >=64MiB encrypt, single-rep); wave4b segment pool closes it:
  parent three-way 320MiB defaults enc 280.0ms @ 8.9MiB vs whole-buffer
  parallel 287.0ms @ 1010MiB, dec 349.2ms (fastest of three).
- EC __int128: P/N Montgomery mul via 4x64 limbs (kernel -59% claimed;
  parent pair timing p3 enc+dec 12.05ms -> 8.52ms vs wave4a binary).
  FORCE_SCALAR build retained + selftest 97/97 on both variants.
- NEON trials (opus-consult advised, bench decided): Salsa20/8 NEON
  BLOCKED-NOWIN (-124% chained ROMix-shape, 73.2 vs 32.6ns/salsa —
  scalar AArch64 ROR-fold wins single-block p=1; not kept); lz4
  match-extension NEON BLOCKED-NOWIN (+2.9% text / +0.5% rand
  whole-encode vs 3% bar; reverted); murmur64a NEON skipped per
  consult (serial 64-bit mul chain, no NEON instruction).
- Port decoder NEON kept (wave4a): unfilter_x86 guarded NEON scan
  (+29.5% x86-128k, +49.5% mixed-006 kernels; whole-decoder parity);
  unfilter_arm64 scalar kept (both NEON candidates BLOCKED-NOWIN).

Remaining known carries (documented in lane summaries, non-gated
cells): decode-stream midchain truncation sub-case; encode temp
symlink/read-only-dir divergences; AEA dual-fault error precedence
and ENOSPC no-partial-vs-partial-write on crafted cells; pre-existing
lz4 rzc-class and dirtree header divergences vs oracle (unchanged,
bytes identical to pre-pass base).

## RAM-minimization pass addendum (2026-12-11, opus-consult design)

All footprint claims = peak memory footprint (/usr/bin/time -l).
Parent-verified spots in parentheses; final union gate on merged
tree: c-battery 1073/1073, aea-battery 187/187, test_aead_c 106/106,
cli-C 118/118, smoke GREEN.

- AEA: stdin seekable-as-file, pipes spill past 8MiB to unlinked temp
  spool; seekable streaming engages at 8MiB spool-free (pwrite to
  final offsets, no segment spool); block_size > u32 rejected; decrypt
  seg > 16MiB rejected; segment-pool RAM budget (per-job codec cost,
  budget min(512MiB, phys/4)). Parent spots: enc16 file FP
  49.78->4.59MiB, pipe 49.77->12.70MiB, redir 49.77->4.58MiB.
  Carries: TOCTOU mtime-touch fails streaming encrypt (documented);
  decrypt legacy claimed-expansion below streamable inputs.
- Decode: streaming routes on claimed decoded >8MiB OR archive
  >16MiB (was archive-only); legacy acc reserve exact-need above
  8MiB (temp-buffer variant measured regressing, dropped); forged
  4GiB-claim cells keep base error classes at ~1.5MiB FP. Parent
  spot: 9MiB-claim decode FP 23052744B -> 2802072B. List presize
  aligned to same claimed rule.
- Encode: thread RAM budget T_eff from per-job footprint table
  (lzma ~47-57MiB/job at 4MiB blocks measured; budget min(512MiB,
  phys/4), AAE_MEMBUDGET_MB override for testing, bytes invariant
  any T). Parent spot on independent corpus: lzma mixed64 FP
  482526264B -> 69534200B at MB64, SHA identical all modes.
  Dropped/blocked with evidence: lzma encoder reuse (0.0% FP win,
  reverted); presize clamp BLOCKED-P3 moot (stat estimate has no
  allocation in streaming code; growth is capacity-only); reorder
  backlog bound holds at ~1.0x model (no tightening needed).
