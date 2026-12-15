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

## Code-cleanliness pass addendum (2026-12-11, wave5)

Line-by-line audit of every hand-written file (8 read-only lanes,
per-file coverage lines in lane findings): 380 findings
(cli 32, aad 54, aae 34, aeadc 112 over two halves, codecs/
generators/Makefiles 54, python refs + port 37, tests/harness/docs
57). Fixes landed in 7 disjoint-territory lanes (cli 28 done /
2 cross-TU deferred; aad 49; aae 32; aeadc 100; codecs incl.
~300-line dead lz4_encode_all/lz4_wrap_pbz4 deletion after
zero-caller grep, new shared pbzframe.h; pyrefs 34; tests 57
incl. shared lib-pins/lib-cell/sig.py extraction) + 1 fix lane
(sig.py fifo semantics, below). Every lane gated by its territory
batteries; parent re-verified per merge and ran the final union
gate first-hand on merged master: c-battery 1073/1073,
aea-battery 187/187, test_aead_c 106/106, cli-C 118/118,
cli-py 96/96, smoke 6/6, port 32/32 (+asan 32/32), verify-tables
green, codec battery subset all green (lz4 census OK=60 BAD=0).
Zero gated byte diffs: fixes preserve outputs/messages/rc except
items the synthesis deferred (below).

Notable latent-bug fixes inside the cleanup: signed-overflow UB
in aeadc unb64 accumulator (unmasked int acc); saturating-add
wrap in cli list skip (corrupt 2^64 blob length skipped wrongly);
parse_kv OOM path read uninitialized stack error buffer;
unchecked growth/doubling overflows in aae/aeadc/aad buffer
helpers; erange heap path in aae xat_value used probe length
instead of actual listxattr return; dead PAT-in-TYP branch in
cli list parser; discarded size-estimate walk in aae encode.

Rgram sweep verification (test_rgram.sh calls the C decoder via
RGRAM_BIN in the documented fast path; the python-per-cell path
costs ~2.4s/token in interpreter startup over the 266k-line
rgram.py): tests tree 110544/110544 cells GREEN (4-way sharded
parent harness, same cells); codecs tree 110542 sharded + the
single max-length cell (390836) rerun standalone PASS (shard
miss was a transient head input-gen failure under 8-way parallel
file creation, before any decoder code ran). C-vs-python identity
(committed script spawns python per cell, ~45h serial): parent
single-process harness importing rgram.py once, master rgramc vs
python rc+stdout+stderr identical on 55272/55272 covered lengths,
0 uncovered.

ff-tree cell: base inline fifo comparator was VACUOUS
(assert/sys.exit indented inside def sig(), never called at
module level → always PASS). The sig.py extraction made it live
and exposed that the oracle hangs on fifo-mixed.aar (documented
cell behavior), leaving a partial oracle tree. sig.py fifo mode
now uses subset semantics (every oracle entry must match impl;
fifo required on both sides), documented in-tree; cell compares
for real again. c-battery 1073/1073 after fix.

Settled as pre-existing during the pass (parent first-hand on
untouched base): c-vs-proto proto-109 failure (149/150,
0 divergence, base-identical); lane-sandbox battery artifacts
(AF_UNIX bind EPERM cells) cleared unsandboxed; sweep-decode
oracle extract hang on fifo-mixed.aar (invocation byte-identical
to base; pins tier 18/18 PASS); gate-tip FAIL legs (CONTAM/
LIBCOMPRESSION/RAWENC-C/pins-rawenc) proven base-identical with
controls by the tests lane.

Deferred with reasons (synthesis perf1/clean-synthesis.md):
byte-risk-high behavior changes needing oracle beds (cli
dec_block unification + pbz4/pbzm/pbzb list support, cli argv
parser unification, aae --alg missing-value + id widening, aeadc
parse-overflow rejects / utf8 strictness / argv0 error prefix /
selftest argv, pyrefs empty-input convention) and giant-split
refactors (aad extract + par/serial twins, aeadc decrypt/encrypt/
streaming splits, Montgomery dual-kernel unification proof lane,
proto giant splits); cross-TU cli<->aad stanza/rd64be dedup
needs a shared header lane.

## Wave6 addendum (2026-12-11): oracle beds + thorough re-audit + splits

Deferred wave5 items resolved by executed oracle beds (beds.md
evidence, lane bed6/bed6b) then implemented: aar-list now decodes
pbz4/pbzm/pbzb (was hard-error divergence vs `aa list`); argv
surface rejects `--`/`=` forms uniformly (oracle rejects both);
`aar-list --list-format json` added matching oracle JSON shape;
aeadc parse semantics match oracle (garbage sizes warn+default
rc0, range-offset space/negative rc1, profile rc1 unified);
password-file utf8 gate REMOVED (oracle accepts any bytes at
min length incl NUL/lone-0xE9; explicit byte length threaded
NUL-safe to scrypt/HKDF); lzbitmap tiny-input refusal replaced
by stored fallback on 13 byte-parity classes; aad decode
reserve-fail split from undecodable (-2 internal, no stanza).
Bed verdicts rejecting findings: argv0 literal prefix correct
(oracle hardcodes "aea"); empty-dir encodes byte-match all algs
(pinned -t1/mtimes); UID/GID/DEV >u32 encode unreachable on
macOS (uid_t 32-bit, chown rejects, mknod major<=255/minor24
caps rdev<=u32max) with decode '8'-kind parity proven; crtime/
mtime negative wrap = C-cast oracle parity (python mirrors fixed).

Thoroughness pass (Opus-adapted division): parent tool lanes
first (expanded clang warnings 266 hits incl 167 implicit-void-
ptr-cast + 68 jump-misses-init; clone finder exact 22 + ident-
erased 54 pairs >=10L; ctags complexity ranking; llvm-cov under
10 batteries: 8064 exec / 2736 unexec lines; shell assertion
inventory). Then 31 reading lanes on a canary-seeded snapshot
(slices <=1250 lines, hashed <=40-line ledgers verified
mechanically: 100% coverage, 0 problems; canary recall 32/32)
plus 6 concern lanes (error conventions, constants/API, comment
claims, C<->py parity x2, traceability+kill-probes). ~970
findings -> dual adjudication (859 judged: 683 confirmed, 82
downgraded, 86 rejected, 8 beds) -> devil's-advocate (83/86
rejections upheld, 3 resurrected) -> 766 fix items landed by
territory lanes (aad 69, aeadc 126, cli 97, codecs 106, py 154,
shell 183 + 2 bounded regression lanes pyfix/shellfix).
Giant-function decompositions merged move-only (aad extract,
aeadc enc/dec + s_enc/s_dec, proto extract/encrypt), Montgomery
dispatch unified behind wrappers after FORCE_SCALAR byte-identical
proof, cli<->aad shared header (src/aad_shared.h).

Notable wave6 catches: proto-109 c-vs-proto divergence FIXED
(150/150, was pre-existing through wave5); py-lane regressions
(proto pwfile-2nl/range/devnull, rawenc --alg form) caught at
union and fixed in bounded lanes; shell-lane t1pin anchor broke
81 cells (oracle 'extract failedError' glued prefix) reverted
with documented rationale. Final union gate first-hand on merged
master: c-battery 1076/1076, aea-battery 187/187, test_aead_c
124/124, cli C 133 + 5 knowndiff / py 99 (fail=0), c-vs-proto
150/150 zero divergence, rawenc GREEN, port 32/32 + asan 32/32,
verify-tables green, rgram identity 55272/55272 rc+stdout+stderr
identical, smoke 6/6.

Blocked/carried (evidence in lane reports): lzraven general
match encoder for structured >=64B inners (boundary mapped in
lzravenc.c comment; store-vs-compress class documented);
lzbitmap remaining refusal classes (order0/mdist framed, large
lz-savings) + mic_r60rep4 conservative stored leak; 48
adjudicated items blocked with per-item evidence across lanes
(aad 3 real + 2 bed-rejected no-action, cli 6, codecs 17,
shell 19, aeadc hex: text-parity); sweep-decode oracle fifo
hang and gate-tip base FAIL legs unchanged pre-existing.

## Wave7 perf-exhaustion addendum (2026-12-12, convergence adjudicated)

Wave7 hunted the remaining perf gaps lane by lane against oracle
and C siblings (evidence perf1/perf7-P1..P6, perf7b-*, perf7c-*,
perf7d-*, perf7e-*, perf7f-*, perf7g-*, perf7h-*, perf7i-*,
perf7j-*; drivers perf1/run_perf7.py plus run_perf7b.py..
run_perf7p.py). Landings, sha first:

- perf7-P3 b919be3f: segwin slot budget 4MiB -> 32MiB; enc t8
  wall -43..-68%.
- perf7-P4 c6f02544: EC windowed scalar mult +18.7% all-mode
  median (gate >=15%; var +20.7%, fix +20.3%).
- perf7-P2 a0894404: 6 items landed; framed classes blocked
  with evidence.
- lbfix b9de951d: lzbitmap C test fix (test-only landing).
- perf7-P1 f71d0c58: lzraven byte parity 20/34 corpus classes
  closed; 7 blocked groups: text>=63B, structured>=100B,
  zerorun-split, frame>=1-split, decoyK, src-prefix, allzero>820.
- fixrep c0407386: repro fixes; LZRAVEN-C-GREEN, LZRAVEN-GREEN,
  smoke 6/6.
- ravspeed 612dc2a7: 6.5x, golden117/0diff. ravspeed2 86c4697c:
  4.3x (4.26x structured leg), golden117/0diff. ravspeed3:
  ceiling; attempt 0.1x, gate FAIL, no land.
- lz4speed 3395cc63: 1.6x, golden26/0diff. STEP0 cause: census
  divergence is a genuine encoder match-choice divergence (ours
  H12>>1 bucket-hash approximation against oracle choices) with
  matched invocation identical both sides; golden is therefore
  ours-master bytes, not oracle bytes.
- lz4round2: ceiling; no exact-semantics mechanism >=1.25x
  exists in the identified space. Tab core is 52.9% of samples,
  the only pool >=25%; every sub-mechanism is <=2.7%.
- prefetch 58874d76: ravdec32 +50.0% (gate >=20%), rgram100
  +50.6% (gate >=10%), lz4-500MB -10.1% wall (faster; regression
  budget <=3%); bytes identical all reps.
- ravencpath 789a3921: fastk gate; struct4m 16.7s -> 1.7s;
  text16m cpu 932.8s -> 127.9s, sha-equal.
- ravencpath3 d161eae5: text16m 11.6x, golden117/0diff,
  changedcells=0 (escalation + KHEADSIZE + incremental reset).
- pyopt ada21892: python legs 2.2x, golden86/0diff.

Rejections and ceilings, all measured: perf7-P5 decode
candidates rejected as noise or regression (lz4 paired -14.1%
regression; lzma paired +1.8% noise with identical kernel).
perf7-P6 PGO rejected (only nominal +6.37% on a 5ms cell with
overlapping ranges; second set flips negative). perf7b-sha
+1.91% encrypt rejected under gate. perf7b-lz4neon +0.66%
rejected; startup floor 3.4ms makes pool spawn invisible.
perf7b-o3 noise only, no compiler-flag win (byte-identical
o3 builds still spread -6.6%..-22.4%). perf7b-decpar: lz4
decode is IO-bound; ours serial t1 already beats oracle t8 on
the 500MB leg (0.5212s vs 0.5549s wall), so the parallel-decode
gate never triggers. perf7d-census found the lz4enc deficit at
3.47x wall t1 (ours 0.4326s vs oracle 0.1248s), which fed
lz4speed. perf7h-pycensus: worst python leg is lz4enc at 301x
cpu vs C (112x wall); only ravenc sits within 3x of C, and only
via the stored-guess shortcut with non-parity bytes.
perf7i-pyopt2 ceiling: ~390-400ns/B CPython floor for exact
mirror+bucket semantics; best further mechanism 1.6x < 2x gate.

Convergence adjudicated: the wave7j zero-win sweep closes the
perf hunt; every remaining gap is a measured ceiling or a
choice/interpreter bound, with no >=gate mechanism left in the
identified space. Residuals, stated plainly: python ~137x C
post-pyopt, interpreter-bound; lz4 byte-choice divergence class
closable only by replicating oracle match choices exactly;
lzraven 7 blocked parity groups listed above; ravenc repetitive
~8.7x oracle cpu at the winner-examination floor (ravencpath4
best exact stack 1.57x < 2x gate, bytes unchanged); structured
1MiB gap at its 1.25x ceiling. Evidence paths:
perf1/perf7-P1..P6, perf7b-decpar, perf7b-fixrep, perf7b-lz4neon,
perf7b-o3, perf7b-ravspeed, perf7b-sha, perf7c-ravspeed2,
perf7d-census, perf7d-ravspeed3, perf7e-lz4speed,
perf7f-lz4round2, perf7f-prefetch, perf7g-ravencpath,
perf7h-pycensus, perf7h-pyopt, perf7i-pyopt2, perf7i-ravencpath3,
perf7j-ravencpath4, perf7-lbfix (each lane tmp-api-tmp/report.md
where filed, else run.log/run-fin*.log verdict line).

## Wave8 RAM-exhaustion addendum (2026-12-12, convergence adjudicated)

Wave8 censused every allocator site over 1MiB, then cut what
measured shrinkable with wall inside gate (evidence
perf1/wave8-r1tracker, wave8-r4encws, wave8-r2r5decparse,
wave8-r367thresh, wave8b-*, wave8c-*). Census headlines:
r1tracker 28 sites >1MiB, worst src/c/lzravenc.c:1425 requested
256MiB (256.23MiB). r4encws: prevk 3200MiB at a 100MiB slice;
7 shrinkable sites S1-S7 with per-site formulas. r2r5decparse:
entry arena 64MiB cap at 100k entries; decode flat ~11MiB at
64M blocks; the cliff was CLAIMED pre-cut. r367thresh knees:
RAM_THRESH 8->1MiB saves 9.0MiB, SLOT 32->8 saves 21.4MiB
pre-cut, PF_CAP 32->4MiB saves 8.3MiB; scrypt floor 16MiB; EC
heap-free.

Landings, sha first:

- ravws ef19c132: FAST_MAX_N 128MiB -> 16MiB; footprint win
  4064MiB at blk100m (text100), wall +0.9%. S2 demand-grow
  REJECTED as a measured loss.
- budgets 5fe5cabb: S4 -10.7MiB; SLOT 32->8 -19.4MiB on dec64
  (aggregate wall +0.4%); RAM_THRESH 8->1MiB -9.0MiB. S3 lzma
  coefficient REJECTED at this lane (+75% wall t4, +25% t6,
  both over the 5% gate).
- aaddec 938fe9bb: PF_CAP 32MiB -> 4MiB (-2.0MiB, leg wall
  +3.0%); entry arena x1.5 past 64k (-10.1MiB); repl eager
  64 -> 8 (-224KiB).
- lz4direct a14b4fa9: direct-offset chunk encode; footprint
  -5.4MiB t1, -14.4MiB t8; bytes unchanged.
- pystream c811be30: python streaming retention cuts; enc16
  -76..-99MiB, dec16 -16MiB; bytes unchanged. The census
  2124MiB enc16 figure is diagnosed as an intermittent
  allocator spike, not steady retention: one paired rep spiked
  to 2036MiB against siblings at 115-121MiB, disk corpora ran
  111-139MiB, and the new path holds reps at 34-47MiB.

Rejected and confirmed after landing: lzbitmapmaps REJECTED
(wall regression >5%, footprint win 0). retrack published the
post-landing delta table and explained the arena case
(requested unchanged, footprint untouched; worst residual
src/c/lzravenc.c:1427 at 256.23MiB). reknee re-measured the
knees: SLOT and PF hold with no further cut; the S3 rejection
is confirmed at +39% pairmed wall; python max footprint
45.11MiB stable with no spike recurrence.

Convergence adjudicated: the zero-win re-census (retrack +
reknee) closes Wave8; no remaining >1MiB site has a
shrink-and-wall-pass cut. Residual inherent list: prevk/occ at
default block (structure-sized by the S-formulas); headsK
32MiB flat tradeoff; lzma dictionary preset-pinned; scrypt V
profile-pinned at the 16MiB floor; entry arena FP-neutral
overshoot in the untouched tail; streaming 2x-block buffers
rejected-risk (retention traded away on purpose).

Final union gate (parent, master pre-addendum; build evidence
perf1/finalgate/build.log): CBATTERY-GREEN 1076, aea 187/187,
aeadc 124, CLI C 133+5 knowndiff, c-vs-proto 150/150,
LZRAVEN-GREEN, LZRAVEN-C-GREEN, LZBITMAP-C-GREEN, LZ4-GREEN
C+py, port 32/32+asan, verify-tables match. Rerun (TMPDIR must
stay short: the AF_UNIX socket path-length limit breaks socket
cells under lane-deep TMPDIR, so use the short path as shown;
OUTDIR is the finalgate build):

```
export TMPDIR=/Volumes/NVME/applearchive-cleanroom-ws/perf1/tmp-tmp
export AEAD_PY=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python
export LZFSE_DYLIB=/Volumes/NVME/applearchive-cleanroom-ws/tools/lzfse/build/bin/liblzfse.dylib
make OUTDIR=/Volumes/NVME/applearchive-cleanroom-ws/perf1/finalgate/build
sh tests/c-battery.sh
sh tests/aea-battery.sh
sh tests/test_aead_c.sh
sh tests/test_cli.sh
sh tests/c-vs-proto.sh
sh tests/test_lzraven.sh
sh tests/test_lzraven_c.sh
sh tests/test_lzbitmap.sh
sh tests/test_lzbitmap_c.sh
sh tests/test_lz4.sh
sh tests/test_lz4_c.sh
sh tests/asan.sh
make -C src/c verify-tables
make -C port/lzraven-dec OUTDIR=$TMPDIR/port-build test
make -C port/lzraven-dec OUTDIR=$TMPDIR/port-build test-asan
```

## Opus final-pass addendum (2026-12-14, rounds 1-11)

Method: 11 consult rounds, staged A/B/C per round (opus-5-5,
high effort), each round's findings probed in waves r1-r40
with first-hand oracle adjudication per finding before any
fix lane was dispatched. Fixes landed in territory lanes
fx1-fx58; the parent re-ran territory gates per merge and
the final union gate first-hand on merged master
`master a71a892a (post-fx58)`. Later rounds re-attacked
the fix code itself, so several landings are second-order
fixes (budget charging, spool masking, dirfd creation).
Each disposition names its oracle shape, or is listed
below as a divergence or a residual with its ceiling.

Final union gate (parent-run, master a71a892a):

| suite | result |
|---|---|
| c-battery | CBATTERY-GREEN |
| aea-battery | 213/0 |
| test_aead_c | GREEN |
| cli | GREEN |
| c-vs-proto | 150/150 |
| lzraven C | GREEN, gaps 0 |
| lzraven py | gaps 8, labeled |
| parity ratchet | stream 114/12, corpus 20/17 pinned |
| fuzz-smoke | GREEN (asserted + MAC leg + timeouts) |
| smoke | GREEN |
| verify-tables | match |

Dispositions by theme (condensed; lane numbers are the
fix lanes, fx1-fx58):

- Crypto: pwmax 256 bisected against oracle and enforced
  on all password sources; AEA trunc-prefix emits only
  validated quanta before failure; hidden --fixed-*
  encrypt flags gated (release rc2); constant-time secret
  scalarmult (fixed-schedule select-accumulate) plus CT
  Montgomery sign-path r-reduce, signatures bit-identical;
  per-source password texts matched (argv / pwfile /
  stdin), pwfile "-" reads stdin with no length gate;
  p0 key gate reports Invalid options; missing-credential
  texts unified to oracle at unlock sites; alias guards:
  decode refuses intact when output aliases input,
  encode writes via temp+rename with 0600.
- Extract / filesystem safety: fx4 occupant/dup/name
  matrix 50/52 against oracle (2 remaining are the E39
  fifo class below); fs-folded seen registry keyed by
  dev/ino so folded paths share one seen entry; raw
  path length >=1024 dropped pre-truncation in extract
  and list; planted-hardlink break when an occupant file
  has nlink>1 and its inode was not archive-created for
  that path; file creation is parent-dirfd-relative with
  the destination-root follow split (symlinked dest
  roots preserved, in-tree components nofollow); HLC/HLNK
  linking via dirfd linkat with donor recheck; phase-2
  metadata applied through fds in forward archive order
  with EACCES skip-and-continue (fx55); component walks
  use O_NOFOLLOW where the kernel allows and the O_EXEC
  directory fallback on Darwin where it does not;
  parents built with mkdirat chains, never path strings.
- Decoder / IO: stdin sniff bounded to a 12-byte prologue
  with the oracle headline on reject; trailing data
  after a valid stream accepted to oracle shape;
  cap_decode +1 guard on zero-size entries; stdin spool
  signals {INT,TERM,HUP,PIPE,QUIT} with unlink+re-raise,
  masking across cleanup and arm-after-final-name
  (fx28); aea-id reads REG/FIFO/CHR stdin directly via
  /dev/stdin with no spool and no EOF wait, bounded spool
  only for socket/dir shapes; fwrite and fclose failures
  are modal (no silent truncation rc0); modal stanza
  output capped at 150 lines; SIGPIPE/SIGXFSZ dispositions
  matched per entry point in C and py (fx42/fx50).
- Encoder perf: fx12 hashmap latest-gram finder replaced
  chain walks on patterned corpora (5.5x patterned);
  fx18/fx22/fx32 charge lzraven workspace honestly to
  the thread budget and pack hash entries to pos-only
  4-byte form verified against input bytes (patterned
  1GiB wall 172s -> 42.6s, RSS 1188MiB, eff5, outputs
  byte-identical); fx35 raises the d3 entries cap so the
  plain-walk fallback is unreachable at <=16MiB;
  fx40 chunks >16MiB slices into sub-slices (valid
  fd-chunked bytes, not oracle bytes); fx45 zero-inits
  finder buffers, removing a heap-layout uninit-read
  nondeterminism while stream pins held 114/126.
- Gates / tests: fuzz harnesses in tests/fuzz plus a
  MAC-valid mutated-segment leg (aeadc.c coverage
  2.18% -> 10.88% seeds-once); fuzz-smoke replay is
  asserted (pinned rc/stderr/sha, scratch-revert proves
  RED) with per-input alarm and timeout floors so a
  hang is FAIL, not a stall; lzraven parity ratchet
  landed in-repo (stream126 + corpus37 per-cell pins,
  input-sha manifest); pin-strengthening rounds replaced
  loose pins with exact oracle-sha pins where oracle
  was decisive; preseed and p0 Invalid-options cells
  committed in C and py batteries.
- Build: rgram generated-table regeneration depends on
  its generator (touch -> regen, sha-identical);
  verify-tables decoupled from in-tree regen
  prerequisites so a read-only source tree verifies
  (stale deps still fail loudly, rc!=0).

Deliberate divergences (exact list; each kept on oracle
evidence, not by omission):

1. E39 archive-fifo never-opens: ours equals the
   oracle-completed (writer-peer) tree/meta exactly;
   the oracle blocks on open without a writer peer.
2. B8 trunc-prefix is deterministic-validated: ours
   equals oracle -t1 exactly; oracle at default threads
   emits a racy window-cancelled prefix (nondeterministic
   across reps), so there is no single oracle shape to
   emulate.
3. dual-stdin decrypt accept: ours preserves the
   remainder and accepts; oracle decrypt rejects and
   loses the remainder (oracle encrypt matches ours).
4. -o == -i decode refuse-intact: ours refuses and
   leaves the input intact; oracle truncates the input
   and returns rc1.
5. py SIGXFSZ/SIGPIPE inherited-ignore cases (fx42/fx50
   tradeoffs): entry-point resets cover the probed
   shapes; inherited-ignore shapes keep interpreter
   disposition rather than oracle death parity.
6. Socket-stdin aea-id spool needs a writable TMPDIR:
   REG/FIFO/CHR stdin is direct (fx17/fx29); the socket
   shape still spools bounded and fails rc2 where
   TMPDIR is unwritable, oracle rc0.
7. dup0000 content SECOND: phase-split keeps the second
   entry's content (both phases write before metadata);
   post-fx55 the meta entry-1 fields stand (forward
   phase-2 order, entry1 mode/mtime/xattr win).
8. Parent-swap stanza text class: the swap shape's tree
   and rc match oracle; the stanza text class differs.
9. F6 cohort-cluster-validity residuals, exactly as
   documented in the fx55 report (S-scope marking itself
   landed in fx55): (a) f6-nodatdonor-dat would need a
   cluster-DAT prescan restructure; (b) f6-hash-blocked
   HASH-subtype HLC parse rejection is not mirrored
   (UINT-only marking); (c) f6-second-blocked trailer
   count is pre-existing and base-identical.

Residuals (accepted ceilings, each measured):

- lzraven DP-choice pins: stream 12 BAD + corpus 17 BAD
  pinned by the ratchet. fx31 classes: gram finder
  early-stop at len>=10 (the oracle's longer match is
  never offered), REP1 gate wrongness, and tail-cost
  micro-divergence. Both bounded candidate fixes
  regressed pinned MATCH cells; stop rule fired, no
  fix landed. Cross-decode is always valid.
- lz4 encoder match-choice divergence vs oracle on
  structured corpora (ours smaller); closable only by
  replicating oracle table semantics exactly.
- py floors + stored-guess declared gaps: python lz4enc
  is interpreter-bound (~137x C cpu); python lzraven
  >=1MiB frame-split bytes are a declared gap (8 labeled
  gaps in the union list), cross-decode valid.
- Patterned-1GiB lzraven encode wall 42.6s vs oracle
  12.8s: the remaining per-slice cost is the DP floor
  at eff5 under the honest workspace budget.
- >16MiB slice bytes differ from oracle (fx40 chunking
  yields valid fd-chunked streams); <=16MiB byte-identical.
- d3 load-cap fallback: unreachable at <=16MiB blocks
  (2^25 entries cap, fx35); if forced at larger slices
  the plain-walk wall is catastrophic (documented).
- Fuzz coverage plateau: custom trace-pc-guard driver
  (libFuzzer absent on host), coverage plateaus fast;
  fuzz-smoke gates short asserted bursts only.
- MAC-valid fuzz coverage ceiling 10.88% of aeadc.c:
  asym/sign profiles are unreached by design (segment
  mutation cannot reach them without valid keys).

Rounds 1-11 converged: no new likely-real defect class
beyond the divergences and residuals above.

## Full Opus code review pass (2026-12-10)

24 packetized reviews (P01-P24; P16 clean, no defects).
Adjudication probes r41-r45, counts per lane as reported
(cross-lane duplicates dir_of/cap_n counted in each probing lane):

- r41mem defects=3 worst=P14cap_n (cond. alloc-fail; 48MiB×3 heap write):
  P08#1 dir_of PROVEN, P14#1 cap_n PROVEN-cond, P02#1 PF_CAP PROVEN;
  P01#1 NOT-PROVEN (guarded, 8 craft cells ASan-clean).
- r42aad defects=4 worst=P04#3-fifo-input: P03#1 stanza, P02#2 deep-P,
  P04#1 rerun-abort, P04#3 fifo-input PROVEN; P02#3, P04#2 CLEARED.
- r43crypto defects=9 proven (8 behavioral + 1 static wipes partially
  disproven) worst=p09-dual-B>P-corrupt-pad-accepted-rc0; cleared:
  lzma-concat parity, zlib-overshoot C==py, signd-trailer + kd.main
  wipes retained in binary.
- r44cli defects=10 worst=cap_n_memset_overflow_64MiB (includes D9
  dir_of, D10 cap_n ASan cells; P13#2 div-by-per VOID).
- r45py defects=30 worst=dir_of-bare-name-heap-overflow
  (P15-3 OOM->stored silent, P17-1 port uninit flags, P18-P24 py
  divergences; P15-1 REFUTED, P15-2 STATIC, PRE-1/2/3 ASan proven).

Fix lanes fx60-fx67 (territory + headline fix + gate):

- fx60mem src/c/aeadc.c + src/c/lzravenc.c: dir_of bare-name malloc(2)
  (n=1 no-slash) + cap_n=0 in rv_occ_free_fastk; ASan rc0 x4 +
  PRE-2 harness rc0 (pre rc134), test_lzraven_c gaps0, c-battery 1128.
- fx61aad src/aad.c + proto/aad.py: H-link stanza 0xc8102402, deep-parent
  oracle rule (parentabs<1024), FIFO-xattr fd-arm, FIFO-input spool,
  symlink fd-meta, py root="/" boundary, cohort stanza + verify,
  short _ws3 split, F6 donor write-fail marking; c-battery 1128,
  c-vs-proto 150/150.
- fx62crypto src/c/aeadc.c + proto/aead.py: oracle hex/b64 stop-rule
  key parsers, PEM first-block, lzma trailing-junk ignore, negative
  padding = Padme, volatile secret wipes (230 strb-wzr retained),
  P09 dual-stdin absolute offsets, py osz/segsz bounds, overshoot
  rule, argv/numeral strictness, zero-len+pad64k enc fix;
  make test 167 + SELFTEST 97/97, aea-battery 213/213, py units 14/14.
- fx63cli src/c/cli.c + src/c/aae.c (+src/c/lzravenc.c OOM plumbing):
  spool SIG_IGN honor, unc=0 list reject, badpath gated break,
  mid-header trunc + no-TYP stanzas, unicode int() whitespace set,
  readdir errno reset, bitmap cancel fail_min gate, lzraven OOM
  hard error; test_cli C 146/146, c-battery 1128.
- fx64pyenc src/rawenc.py src/encode.py src/aae-cli src/lzmaenc.py
  src/rb2.py src/ravframe.py: oracle in-place OUT write-through
  (symlink/hardlink/dev-stdout, 0666&~umask), XAT via dat_kind
  A/B/C, DAT short-read raise, spool cleanup independence,
  ravframe exact chain, ASCII numerals + alg-first precedence,
  Mach-O LC_LOAD_DYLIB lzma pin; test_cli py 105/105, aea-battery
  213, smoke/ravframe/lzma/lzraven/pbze/lz4 GREEN.
- fx65resid src/c/aae.c: C XAT writer DAT-tier A/B/C (70000B blob
  XATB rc0, oracle roundtrip exact); bpbig + absent-padding probed;
  test_cli C 146/146, c-battery 1128.
- fx66pad src/c/aeadc.c + proto/aead.py: absent --padding =
  profile-default (P0 none, P1-P5 Padme) + explicit adaptive = Padme
  all profiles; absent==adaptive==19456 @100B p1 alg-none, cross-dec
  36/36, aea-battery 213, c-battery 1128.
- fx67padme src/c/aeadc.c + proto/aead.py: true Padme granule
  (E=floorlog2 x, S=floorlog2 E+1, g=2^(E-S)) + dash/`padme` tokens
  = profile-default; P1 size matrix oracle==C==py @0..4M + 2
  discriminators, make test 168+55, aea-battery 213, c-battery 1128.

Behavior-change pins updated:

- fx62: C selftest kv-b64 vector minus-pad form -> canonical '='
  form (selftest count stays 97; oracle rejects minus-pad).
- fx66 x3 files: tests/test_aead_c.sh err-adapad -> positive
  adapad + abspad cells; tests/test_aea_enc.sh errcell adapad
  deleted -> adapad-p1 + abspad-p1; tests/test_aead_units.py
  adaptive-reject -> "bogus" FmtErr + adaptive/absent roundtrips.
- fx67: none (no pin encoded old granule, P0-dash Padme, or
  padme-token reject; suites green unmodified).

Documented residuals (verbatim-class, not fixed):

- fx61 F6 nodat-donor: oracle rc0 links donor from a later member's
  DAT (deferred-donor synthesis); C/py rc1 `invalid entry final
  state 0: donor` — deferred, pre-existing fx55-documented residual.
  Symlink CTM: no fd form for symlinks on macOS; FSOPT_NOFOLLOW
  by-name kept in both impls — parent-swap window for birthtime only.
- fx63/fx65 bpbig: above-soft late hard failure — oracle emits a
  k*262144-decoded-bytes prefix + decoder stanza rc1 (3404 items at
  the bpbig cell; nondeterministic at scale, e.g. {6808:9, 10213:1}
  over 10 reps) from its istream-refill pipeline race; ours keeps
  the gated-break full prefix + badpath stanza (fx63 brief-literal;
  fx65 probed, SKIP per brief allowance).
- fx62/67 bogus padding tokens: bogus/xyz/+16/` adaptive`/NONE/4x
  class — oracle-default-accept rc0 profile-default not mimicked;
  ours rc1. Dash class (-16/-1/-0/-x) matches oracle on all profiles
  since fx67.
- Spool missing-release: cli.c returns without spool_release are
  latent-dead, atexit-covered (spool_atexit_cb; r44 80-point
  calloc-fail sweep leftovers=[] at every N).
- P15-2 TLS static no-effect: lzravenc TLS buffers never freed
  (no pthread_key_create/munmap in file); one-shot CLI joins workers
  per stream, no shipped growth shown (STATIC per r45).

Final union gate (fx68gate, master b929d0730, scratch OUTDIR,
AEAD_PY=writer2 venv, LZFSE_DYLIB=tools/lzfse dylib; verbatim):

- make test: `== 168 passed, fail=0` / AEADC-GREEN;
  leg7 `TOTAL PASS=50 FAIL=0` / ENC-GREEN; direct
  `TOTAL PASS=55 FAIL=0` / ENC-GREEN;
  `LZRAVEN-PARITY-GREEN stream126 MATCH=114 BAD=12 corpus37 MATCH20/BAD17 (all as pinned)`
- tests/c-battery.sh: CBATTERY-GREEN (1128 PASS)
- tests/aea-battery.sh: PASS=213 FAIL=0
- tests/test_cli.sh C mode: `== cells=146/146 fail=0 knowndiff=0 ==`
  / CLI-BATTERY-GREEN
- tests/test_cli.sh py mode: `== cells=105/105 fail=0 knowndiff=11 ==`
  / CLI-BATTERY-GREEN knowndiff=11 (A22-3 labeled, not bare GREEN)
- c-vs-proto: PROTO: 150/150 agree 0 divergence
- tests/test_lzraven_c.sh: LZRAVEN-C-GREEN gaps-documented=0
  (A24-33 labeled; exit contract FAIL-only)
- tests/test_lzraven.sh: LZRAVEN-GREEN gaps-documented=8
  (A24-29: labeled, header never-claimed-clean; exit contract FAIL-only preserved)
- tests/test_lzraven_parity.sh: LZRAVEN-PARITY-GREEN stream126
  MATCH=114 BAD=12 corpus37 MATCH20/BAD17 (all as pinned)
- tests/fuzz-smoke (make fuzz-smoke): FUZZ-SMOKE-GREEN incl.
  `REPLAY ok (all rows match pinned EXPECTED tables)` (asserted
  replay) and MAC-valid leg
  `PASS fuzz_aea_mac-smoke SMOKE ok iters=39 cov=204 pool=39 MACSTATS accept=13 postmac=23 macrej=3 other=0 covfloor=150 postmacfloor=15`
- tests/smoke.sh: SMOKE-GREEN
- make -C src/c verify-tables: `verify-tables: generated files match regen`
  + `verify-tables: rgramc_tab.c literals match ../rgram.py` (rc0)

## Perf-parity wave addendum (2026-12-14): lz4 identity+speed, lzraven restoration, encoder policy change

Timing rule for this wave (all ratios below): same-machine
interleaved ABAB/ABBA paired rusage cpu, median of per-pair
ratios, load logged; pairs at load>10 are discarded for gate
medians. No ratio below is a cross-machine ratio.

### Policy change (owner decision 2026-12-14)

Owner decision made 2026-12-14 in the lzmesh session, applied
to this repo by this addendum: for encoders, compressed-byte
identity to the oracle is DROPPED as a requirement. The hard
constraints are now, on measured corpora:

1. decompressed data is identical to the input (and to oracle
   decompression of the same input);
2. output compressed size <= oracle output size;
3. oracle extract/decode roundtrip: Apple's tools extract or
   decode our output back to the identical input.

Archive structure, metadata, and error/refusal behavior remain
oracle-identical; this change touches encoder compressed bytes
only. AEA encryption remains salted and nondeterministic as
before (prior status unchanged). Per-algorithm status under
the new policy is listed at the end of this addendum; every
figure in that list is cited to a lane report below. Where a
lane report does not state a figure, this addendum says so
instead of claiming it.

### lz4: oracle parse fitted, then speed (fx69lz4sim, fx70lz4speed)

Committed: fx69 single-slot fitted encoder merged at
`1dab76d4`; fx70 REA-shaped loop at `f4ca21ff`, merged at
`773d2f4f` (evidence: lane reports fx69lz4sim, fx70lz4speed).

Fitted parameter table (summary; fx69lz4sim report:13-43):

| parameter | fitted value |
|---|---|
| frame / sub-block | payload == `compression_encode_buffer(COMPRESSION_LZ4, block)`; sub-blocks 65536B; table+history carry across sub-blocks, reset per 4MiB block; last inserted sub pos = end-129 |
| stored chunk | stored iff inner+4>=n |
| end condition | match threshold n>=128; last matchstart rel = n-127; LIMB=n-121 in 16B ext steps; no ml cap |
| window | dist<=65535 |
| hash/table | Knuth32 `(w*2654435761)>>20` top12; 4096 buckets; width 4; ways=1; empty=miss (no phantom match) |
| skip step | step=1 always |
| insert rules | probed-miss put always; hit-put@gpos; p1=gpos+1 iff `(gpos-anchor)%5!=4` (gap%5==4 -> no p1 put); no mend-2/mend-1 puts; no lazy matching; immediate retest at mend; backward extension yes, bounded by anchor |
| 5-block gate | blocks are [anchor+5k]; block entered iff blk_start < n-128 (anchor==0 allows ==n-128) |

Identity evidence (fx69lz4sim report:46-55): python param
model vs oracle 0/9000 small fuzz, 0/2300 adversarial, 0/200
collision-pool, 0/24 big multi-sub; C driver vs oracle ladder
60/60, fuzz 0/400; 100MiB corpora sha-equal both sides x7 reps;
oracle extract + ours decode + `compression_decode_buffer`
roundtrip verified. Speed follow-up on the fitted encoder
still missed the gate (fx69lz4sim report:99-101: corpusC
1.2351x, ext-heavy 1.1182x), which fx70 then closed without
changing the parse (fx70lz4speed report:8-12: sequential
unrolled probes in original order, qword backward/forward
extension, NEON phase at ml>=44, inline emit cursor).

Final lz4 speed (fx70lz4speed report:28-31): encoder-only
ABBA 31r rusage paired median corpusC16 0.9422x (min 0.902,
max 0.972, loadmax 4.98) and ext-heavy corpus16 0.8290x
(min 0.727, max 0.966, loadmax 5.30); e2e t1 ABABx7 100MiB
0.8512x (ratios 0.836..0.875), outputs byte-equal. Identity
re-proved on the fast loop (fx70lz4speed report:33-35):
driver fuzz200 0 diffs, ladder68 0 diffs, corpora cmp-equal,
`test_lz4_c.sh` 8/8 vs oracle, `test_lz4_full.sh` OK=60 BAD=0;
`make test` rc0 and `test_cli.sh` 146/146 (report:37).

### lzraven: regression found, stage restored, commit rule (fx69ravprobe, fx70rav2)

Committed: v4 checkpoint `6e94c97f`; final fx70 code
`f2fac18b`, merged at `3415a6e7` (evidence: lane reports
fx69ravprobe, fx70rav2).

Regression (fx69ravprobe report:11): on the same rebuilt
text1m bytes, f372 encoder cpu 2.716-3.794s vs 30b4 cpu
0.297-0.325s, i.e. 8.4-12.8x slower with different bytes;
scaling 64KiB 1.65x, 256KiB 3.9x, 1MiB 12.8x (superlinear).
Lead mechanism named there: fx18 k=5-only prevk segment;
gram2 k>=6 fell to a plain walk (`src/c/lzravenc.c:1301` at
that base) and gram4 with bestl+1!=5 fell to a plain walk
(`src/c/lzravenc.c:1170` at that base). Profile counts
(report:22): gram2 plain fallback K6 592682 calls (57%) with
620.5M plain steps per 1MiB; gram4 plain steps 224.5M per
1MiB — fallback LARGE, so the lazy-reduction alternative was
rejected and the exact stage segments were restored instead.

Frozen-corpus numbers differ and are not interchangeable
(fx69ravprobe report:4,8,13): the frozen perf7 corpus was
deleted, so this wave rebuilt an equivalent corpus; on the
frozen corpus the perf7j base measured text16m ours ~9.9s
(9.918s) vs oracle 1.26s, while on the rebuilt corpus the
f372 encoder exceeded 120s (bench timeout) on text16m. The
8.4-12.8x regression figure above is same-bytes rebuilt-corpus
only; the frozen-corpus figure is the ~9.9s base measurement.
Both are stated here so neither is silently substituted.

Backend replay PASS (fx69ravprobe report:19): oracle tokens
from a scratch token decoder replayed through the untouched
scratch backend reproduced oracle streams byte-identically
on text5000/struct5000/zero5000/text65536 — the text
divergence is parse (token choice) only, not backend grammar.

Stage restoration + commit rule (fx69ravprobe report:29-33):
exact prevk/headsK stage segments k=6..10 restored (gram4
escalation k=5..10, gram2 k>=6 segment stage), byte-identical
to the f372 base on the checked cells; text1m 2.72s->0.215s,
text4m 34.8s->1.055s, text16m >120s(timeout)->5.40s. Commit
rule N=64 measured (report:20,24): oracle truncation rate
is >0 for match len<64 (7-46% by bucket) and exactly 0 for
len>=64 on both text4m and text16m, with the boundary
observed at len 56-62 vs zero at >=64 — hence N=64; interior
insertion is kept (oracle inserts inside committed matches,
report:25), with a >=8-byte-token veto (report:31) that
preserved the src3 cells. fx70 then cut the restored stage
with exact latest maps k=5..10, a veto bitset, mlen
start-at-k, gram2-skip when glen4>=10, NEON sym16, rep-memo
cache4, and epoch-tagged maps (fx70rav2 report:9-18,21-38);
every adopted cut was cmp-equal to v4 except the documented
gram2-skip effect on natural text (report:25: text16m token
identity vs oracle 0.7187 -> 0.7218, golden117 unchanged).

Final lzraven ratios (fx70rav2 report:42-43): final rerun
aa (archive t1, ABAB paired rusage, median of per-pair
ratios) 1.086x (2.613s/2.395s, 5 pairs, load 5.8-6.9); raw
1.026x (3.465s/3.368s, 3 pairs). Earlier final-code runs
straddle the <=1.10x target: L7 aa 1.110x, L8 aa 1.136x
(report:42), and the <=1.25x land gate was met in every
final-code run, 1.086-1.136x (report:43). Parent spotcheck,
stated honestly alongside: median 1.152x at load 12 over
3 pairs — this figure is applied here from the parent
spotcheck record for this wave, is not stated in the four
lane reports cited above (grep-verified absent by fx71docs),
and at load 12 it sits above the load>10 gate-median rule,
so it is reported as a load-skewed spotcheck, not folded
into any gate median. Both numbers stand: lane final rerun
1.086x (load 5.8-6.9, 5p) and parent spotcheck 1.152
(load 12, 3p) — the ratio is load-sensitive across runs.

Parity re-pin flip (fx70rav2 report:44-45): stream
text-1048576 BAD->MATCH is the sole parity flip (pre-approved;
oracle sha `cb6391a60004` == final stream bytes), so
PIN_STREAM moved 12/114 -> 11/115 (stream126
MATCH115/BAD11); corpus37 stayed MATCH20/BAD17 exactly pinned, no
MATCH->BAD anywhere. Vs the f372 base exactly the fx69 four
cells changed, identity non-decreasing (report:45;
fx69ravprobe report:40-43): src4_300k, src4_600k, src5_300k
-> oracle-exact token identity 1.0000; text-1048576 ->
0.9994. Closed classes: `test_lzraven_c` GREEN gaps=0
(report:44). Roundtrip (report:46): oracle `aa` extract of
the final text16m archive == input and oracle
`compression_tool` decode of the final raw == input.
Batteries (report:47): `make test` rc0 (incl.
LZRAVEN-PARITY-GREEN stream126 MATCH115/BAD11, corpus37
MATCH20/BAD17), `test_cli` 146/146, c-battery GREEN.
Retained cost, stated plainly (report:48): workspace charge
grew, ws4m 344606788 -> 420104260 and ws16m 1049249860 ->
1426737220 (8 latest tables, honest accounting).

### Per-algorithm status under the new policy (evidence-backed)

- lz4: compressed bytes byte-identical to oracle AND faster
  than oracle (0.9422x census-like enc, 0.8290x ext-heavy
  enc, 0.8512x e2e; fx70lz4speed report:29-31). Size <=
  oracle holds with equality; oracle roundtrip is part of
  the identity evidence (fx69lz4sim report:54-55).
- lzraven: closed-class MATCH cells byte-identical
  (corpus37 MATCH20/BAD17 pinned, no MATCH->BAD; fx70rav2
  report:44-45) and `test_lzraven_c` GREEN gaps=0; the
  pinned BAD cells (stream BAD=11, corpus BAD=17) and
  natural text are token-divergent by design under the new
  policy — natural-text text16m token identity vs oracle
  0.7218 (report:25), decompressed-identical and
  oracle-roundtrip-proven (report:46). The lane reports do
  not state a natural-text compressed-size-vs-oracle figure;
  none is claimed here.
- lzfse, zlib, lzma, lzbitmap, raw: unchanged prior status
  from the sections above; this wave changed no encoder
  claim for these algorithms (fx70lz4speed territory was
  `src/c/lz4c.c` only, report:4; fx70rav2 territory was
  `src/c/lzravenc.c/.h` plus the parity re-pin, report:51).
  Prior carries still stand as written above (e.g. lzbitmap
  refusal classes; dirtree-lzfse header bytes with
  lists/content identical).
- AEA: salted (nondeterministic like Apple's) — unchanged
  (see Compatibility notes in README.md).

Rerun for this addendum's figures: the four lane reports
(fx69lz4sim, fx70lz4speed, fx69ravprobe, fx70rav2 under
`perf1/*/tmp-api-tmp/report.md`) plus the batteries named
in each gate paragraph above.

## fx85 + chunk-stack landing + frontier addendum (2026-12-15): decode streaming, lzraven chunk semantics on master, perf frontier exhausted

Timing rule unchanged: same-machine interleaved ABAB/ABBA paired
rusage cpu, median of per-pair ratios, load logged; ratios are
ours divided by Apple's (lower is faster) unless a row names a
different denominator. Evidence: lane reports under
`perf1/opus-fx85decstream/`, `perf1/opus-fx92ravsearch/`,
`perf1/opus-fx93ravlane3/`, `perf1/opus-fx94ext64/`, and
`perf1/opus-fx95pgo/` (`tmp-api-tmp/report.md` each), plus the
RESUME append-log lines fx85decstream through fx95pgo.

### fx85decstream: decode entry-retention streaming (merged 851bf5a9, tip 5bde4b61)

Design (`src/aad.c` only): two-pass lazy streaming replaces the
retaining stream parse for clean archives. Pass 1
(`parse_stream_pass`, `src/aad.c:2381`) validates as before but
retains only a compact Item index per entry; pass 2
(`lazy_load`, `src/aad.c:2278`) re-reads each item header (and
XAT blob on meta passes) from the seekable source into one
shared scratch. Retained pointers across loads are copied into
retained byte buffers; any anomaly falls back to the legacy
whole-inner path with identical error classes. Supporting cuts:
Item 192B -> 128B, archive-relative paths, reserve-commit arena,
pre-sized seen tables, decoded slot buffers freed on release
(`PF_CAP_BYTES` 8MiB -> 4MiB, `src/aad.c:1602`), lazy hardlink
index, and the lazy route taken for clean archives over 1MiB
claimed inner.

Measured (median3 interleaved vs oracle lz4 archives):

| cell | master | fx85 | gate |
|---|---|---|---|
| slope flat (lsq MiB/10k entries) | 11.377 | 3.122 (endpoint 3.200) | <=4 PASS |
| slope nest (lsq MiB/10k entries) | 11.594 | 2.842 (endpoint 2.906) | <=4 PASS |
| footprint @100k flat | 121.50 MiB | 34.67 MiB | <=60 MiB PASS |
| footprint @100k nest | 123.97 MiB | 33.89 MiB | <=60 MiB PASS |
| decode lz4-dir16 default threads | 23.52 MiB | 16.02 MiB | PASS |
| decode lz4-dir64 default threads | 75.34 MiB | 20.50 MiB | PASS |

Oracle same-session slopes: flat 2.068, nest 1.795 MiB/10k --
ours went from 5-6x the oracle slope to 1.5-1.6x. Single-thread
dir16/dir64 cells unchanged within noise (7.67 vs 7.64 MiB and
7.67 vs 7.66 MiB), as designed. Wall at 100k entries: ABAB
paired median 1.03x vs master, informational (no wall gate).
Batteries: c-battery 1128 PASS CBATTERY-GREEN, test_cli 146/146,
`make test` GREEN. Parent first-hand on the merged tree: build
ok (2 pre-existing lzravenc warnings), c-battery 1128, test_cli
146/146. Merged at 851bf5a9, pushed master-only.

### fx87-fx92: lzraven chunk-semantics stack landed on master f9a275b9

Chain (each tip cmp-checked against its base on dir4/dir16/
dirstruct4canon unless noted):

- fx87ravchunk 7b58e8e1 (not merged alone): full oracle chunk
  semantics first size PASS -- dir4 578344 EXACT, dir16
  1591184 (-88 under oracle), struct 54136; footprint 175.6 MiB
  PASS; parity flips 40 BAD->MATCH (stream 118/8, corpus 26/11
  pinned from here). Speed FAIL: aa kept10 1.3374 (gate 1.10),
  raw vs fx84tip kept28 1.0011.
- fx88ravspeed2 4f15aac5: raw vs fx87tip kept7 0.8903 PASS, aa
  FAIL (parent ABAB kept2 1.2710), footprint 200.9 MiB marginal
  FAIL. TLS race found pre-existing in fx87tip: shared dp/back/
  tmp statics, default-threads dir16 segfault/OOM 3/3. The
  `_Thread_local` fix (now `src/c/lzravenc.c:2228` rv_dp_tls,
  :2229 rv_back_tls) landed with fx88 and is inherited by the
  stack on master; fx77 master was unaffected.
- fx89ravwalk 946d3dbb: size dir4 578204 (-140), dir16 1591164;
  footprint 137.6 MiB PASS (mask21 window). Speed FAIL: aa
  kept9 1.2207, raw pooled ~0.95 (gate 0.88). Exact-bound walk
  early-exit proven impossible (bounds are lower bounds).
- fx90ravlane e2cc92dc: branchless select x1.24 total POISON
  (serialized dependent loads vs speculative issue on the
  branched form); branched diet neutral 0.9916 kept9.
- fx91ravdp 9586f053 (comboAB): branched insert interleave
  0.9595 kept16, DP lean loops -4.3%, narrow PGO x1.1037 poison
  (report-only). Combo raw 0.9533 kept16, aa 1.1305 kept16 --
  joint FAIL (raw gate 0.88, aa gate 1.10).
- fx92ravsearch a5054873: STEP0 tree-checksum PASS (mode1 ==
  mode2 splice trees identical at every sampled chunk boundary,
  391+3465+74 hash lines, diff 0). STEP1 2-lane search
  interleave (noinline pair, `src/c/lzravenc.c:2670`
  RV_FX92_IL2S=1): raw vs fx91tip kept12 0.9651. Inlined
  variants neutral (1.0010 / 0.9931).

Landing gates on the fx92 tip (master f9a275b9):

| gate | landed figure | verdict |
|---|---|---|
| size dir4 | 578204 B (oracle 578344) | PASS, -140 under oracle |
| size dir16 | 1591164 B (oracle 1591272) | PASS, -108 under oracle |
| size structured | 54136 B (oracle 59800) | PASS |
| aa vs oracle | pooled kept30 1.0859; parent kept8 1.0809 | PASS <=1.10 both |
| footprint dir16 default threads | median 138.0 MiB (144736256 B) | PASS <=200 MiB |
| planted far-repeat | 15/15 delta0 vs fx91tip | PASS |
| roundtrip / batteries | oracle roundtrip rc0; 1128 / 146 / make test green | PASS |

Disclosed miss, not hidden: the internal raw proxy gate
(raw vs fx89tip <=0.88) FAILED at kept16 0.9225 (needs -4.6%
more). The landing decision superseded that proxy with the
direct aa measure (the owner criterion), which passes pooled
and parent-kept. Same-session parent ABAB (clean load 4.0-4.9)
for transitivity: tip vs aa kept8 1.0809, tip vs master fx77
kept8 1.0332, master fx77 vs aa kept8 1.0905 -- so the stack
costs +3.3% direct median vs fx77, within the +/-4% session
transitivity noise; the fx77-era 0.999x spot-check was another
session and is not comparable. Wins vs the fx77 master:
footprint 455 MiB -> ~138 MiB, dir4 size -44 B (578248 ->
578204), dir16 +8504 B (1582660 -> 1591164) but still -108
under oracle. Parent union first-hand on the merged tree:
c-battery 1128, test_cli 146/146, `make test` AEADC/ENC/PARITY
(stream 118/8, corpus 26/11), sizes exact, footprint maxrss
median 141.8 MB as logged. Merged at f9a275b9, pushed
master-only.

### fx93-fx95 frontier closure: perf frontier exhausted (declared 2026-12-15)

- fx93ravlane3 d4ae0542 (NOT landed): STEP0 checksum re-verified
  PASS. Arm A1 ext64 outline claimed 0.9809 kept12; Arm A2 emit
  outline POISON 1.0814 kept8 (isolated alone on the branched
  base -- the fx90 open question closed). Arm B 3-lane search
  interleave scalar neutral: 0.9864 kept11 vs base, 0.9943
  kept12 vs 2-lane-only; array form rejected 1.0283 allmed.
  Combo raw pooled kept24 0.9874 FAIL <=0.97 (needs -1.8%
  more), aa kept12 1.0653 PASS. Size/footprint 136.6 MiB/
  planted/batteries PASS, all arms cmp-identical. Three ASAN
  bugs found and fixed in-lane (prelude tail ordering, head2
  tabC source, spec2 double-tail guard).
- fx94ext64 c46814f6 (DROPPED, not merged): transform
  replication exact -- binaries cmp-identical to the fx93
  base93/a1ext64 pair -- but the fx93 A1 speed claim did not
  replicate: pooled48 kept48 1.0023 (batches 1.0012 / 1.0035 /
  1.0129 / 1.0046), fx93 own-binary recheck kept12 1.0059,
  all-60 median 1.0040. True ext64 effect ~0.0 +/-0.5% (60K
  calls, 0.6% of searches: too cold to matter). aa kept12
  1.0864 PASS, identical to the fx92 baseline level. Landing
  a neutral call path was rejected.
- fx95pgo (report-only at f9a275b9, pgo_dead): broad training
  (dir4+dir16+text16m+struct, encode+decode legs, 8 profraws
  merged) raw pooled24 0.9966 -- W1 0.9982 / W2 0.9928 kept12
  each, both above the <=0.98 gate in BOTH windows. Windows
  were minutes apart with intervening footprint+roundtrip
  measurement (weaker separation than the >=50% replication
  bar -- disclosed). Bytes identical PASS (578204/1591164/
  54136), footprint 135.4 MiB. Broad training removes the
  fx91 narrow-training poison (1.1037 -> ~0.997) but buys
  nothing: do not adopt Makefile PGO.

Frontier declaration (convergence rule: fx93 arms + fx94
replication + fx95 broad-PGO are a zero-win sweep over the
consult list -- 2-lane interleave landed, 3-lane neutral,
branchless poison, cold outlines neutral / hot emit outline
poison, PGO neutral, exact-exit impossible, budgets exhausted,
DP lean landed): the lzraven encode perf frontier is
exhausted. Master f9a275b9 stands as landed above: aa pooled
1.0859 PASS <=1.10, size at/under oracle on all three corpora,
footprint ~138 MiB on dir16 default threads. Follow-up queue
moves to RAM (fx96 census dispatched in parallel with this
docs lane).

## RAM pass (fx96 census + fx98 retention second cut) + convergence (2026-12-15)

RAM follow-up to the fx93-fx95 perf-frontier closure above:
fx96fin ran a fresh ours-vs-oracle RAM census, fx98decmeta
closed its sole WATCH cell with a decode-retention cut, and
the RAM queue is converged at master `66cfeea2` (no further
RAM lane opened; reopen only on a new flagged census cell).

### fx96fin census: method and ranked result

- Method: `/usr/bin/time -l` maxrss (bytes to MiB), median3
  interleaved ours-vs-oracle with alternating start, oracle
  `/usr/bin/aa` + `/usr/bin/aea`; load1 per rep min/med/max
  4.7/5.35/7.42. 106 timed reps, 18 cells, rc=0 all. AAR
  decode ran the SAME oracle-made archive on both sides;
  python legs median5 via `$AEAD_PY src/encode.py`.
- Flag rule: delta >20 MiB AND ratio >1.25. Result: 0 flagged
  of 16 ours-vs-oracle cells. Max delta is the sole WATCH:
  dec-lz4-flat100000 ours 32.062 vs oracle 23.469 MiB,
  +8.593 MiB / 1.366x (delta <20, so WATCH not FLAG); entry
  slope ours 2.910 vs oracle 1.693 MiB/10k (fx85 reproduced).
- All other cells ours leaner, 0.26-0.99x. Headline cells:
  enc-lzraven-dir16-def 137.125 vs 192.453 MiB (0.71x; t1
  36.422 vs 49.109, 0.74x); AEA enc p0/p3 11.375/12.438 vs
  44.688/44.891 MiB (0.255x/0.277x), AEA dec 0.64-0.71x;
  dec-dir16 lz4 13.297 vs 29.547 (0.45x) and lzraven 7.469
  vs 27.062 (0.28x); raw/lz4 enc 0.93-0.99x both thread modes.
- lzma parity is the format floor: enc-def 229.359 vs
  227.281 MiB (+2.078, 1.009x), delta inside the rep spread
  (ours reps 208-229 MiB); enc-t1 0.990x. No candidate.
- Python legs (median5): py-enc-lz4-dir16 18.984 MiB,
  py-enc-lzraven-dir16 62.938 MiB. The fx82-era spike class
  was absent 5/5 this run; the intermittent class stands
  (n=5 does not disprove it), but the medians justify no
  lazy-import candidate.

### Alloc audit: presize already exact, no candidate opened

Grep audit of malloc/calloc/realloc/memset found 181 sites
across `src/c/lzravenc.c`, `src/c/aae.c`, `src/c/aeadc.c`,
`src/aad.c`. Presize-exact sites (current master lines):

- Deferred dir metadata presized `nalloc = nitems`
  (`src/aad.c:4440`; `Rec` is `src/aad.c:2995`). The
  dec-flat100k WATCH was already presize-exact, so its
  residual lever was retention, not presize and not a pool.
- Slot dst presized by algorithm cap: `encode_presized`
  (`src/c/aae.c:1443`), `cap = alg_block_cap(st->ak, n)`
  (`src/c/aae.c:1446`). Covers the T=1 buffer question:
  every t1 cell was already leaner (raw 0.927x, lz4 0.956x,
  lzma 0.990x, lzraven 0.742x).
- lzraven finder buffers grow-once on `cap_n`
  (`src/c/lzravenc.c:961`); per-worker charge is exact-bound
  via `lzraven_workspace_bytes` (`src/c/lzravenc.c:5450`)
  into `per_job_bytes` (`src/c/aae.c:1366`, charge at
  `src/c/aae.c:1390`, 32 MiB `fixed_est` at
  `src/c/aae.c:1397`).

Verdicts: flagged cells none, so no presize candidate was
opened anywhere; leaner cells already carry presize shapes.

### fx98decmeta: retention second cut (sole WATCH closed)

Decode-only cut in `src/aad.c`, merged `66cfeea2`:

- Compact streaming index `SItem` 32B (`src/aad.c:2275`),
  replacing the 128B `Item` on the streaming path only;
  `parse_stream_pass` (`src/aad.c:2414`) fills it.
- `lazy_load2` (`src/aad.c:2290`) loads an `SItem` into the
  caller's scratch `Item`; `load_item` resolver at
  `src/aad.c:2389` (streaming uses scratch, legacy path
  untouched).
- Seen packs: `SeenEnt` 12B->8B (`src/aad.c:3783`, assert
  `src/aad.c:3784`); `SeenInoEnt` 24B->16B
  (`src/aad.c:3795`, asserts `src/aad.c:3796`-`3797`).

Gates (median3, same fx96fin archives):

| cell | base ours | fix ours | oracle |
|---|---|---|---|
| dec-flat10000 | 5.875 MiB | 4.453 MiB | 8.078 MiB |
| dec-flat100000 | 33.484 MiB | 18.500 MiB | 23.469 MiB |

FP@100k 33.484 -> 18.5 MiB PASS <=28 (margin 9.5 MiB);
slope 3.068 -> 1.561 MiB/10k PASS <=2.2, now below the
same-session oracle slope 1.71. Parent first-hand spots
land in the same 17.8-20.5 MiB class (branch-build reps
18677760/19349504 B; merged-build 21544960/20545536 B),
all leaner than oracle 23.469 MiB. Wall paired-median
1.071x informational only (ABAB, loads 7.1-8.6, no gate).

Batteries: lane c-battery 1128 GREEN and test_cli 146/146
GREEN, and parent first-hand verification GREEN on both
trees (c-battery on the fx98 tree; `make test` on both
pristine master and the fx98 tree; merged test_cli
146/146). The lane `make test` leg3 (lzraven parity) RED
in the detached lane worktree was adjudicated an
invocation artifact; parity pins unchanged (stream
118/8, corpus 26/11). No pin changes from this cut.

### Convergence declaration

Zero flagged cells (fx96) + sole WATCH closed leaner than
oracle (fx98 FP and slope, parent spots corroborating) =
RAM converged. The remaining Opus queue items are measured
moot by the fx96 matrix: AEA seek-back (AEA enc already
0.26-0.28x, dec 0.64-0.71x -- no seek-back-sized retention
to reclaim); lzma window (1.009x parity = format floor);
T=1 buffer (presized dst audit above, all t1 cells leaner);
py lazy imports (medians 18.984/62.938 MiB; spike remains
intermittent-class, absent 5/5, not disproven and not a
median problem).
