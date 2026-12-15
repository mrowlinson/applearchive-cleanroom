# applearchive-cleanroom

Fast clean-room replacement for Apple's `aa` and `aea` on macOS:
create, list, and extract AppleArchive (`.aar`) archives and
encrypt/decrypt AEA blobs — at or near Apple's own speed,
with no Apple code inside.

One binary, `aae-cli`, covers all 7 archive algorithms and all 6 AEA
profiles. It was written purely from observing what Apple's tools do.

## Speed parity

Measured against Apple's `/usr/bin/aa` and `/usr/bin/aea` on the same
machine (2026 perf-parity pass: same-machine interleaved paired-CPU
medians, `rusage` CPU time, load-gated).

| Path | Our time vs Apple (lower is faster) | Output |
|---|---|---|
| lz4 encode, corpus-like | 0.942x (6% less time) | byte-identical to Apple |
| lz4 encode, extension-heavy | 0.829x (17% less time) | byte-identical to Apple |
| lz4 end-to-end (100 MiB, 1 thread) | 0.851x (15% less time) | byte-identical to Apple |
| lzraven encode | 1.0859x pooled (kept30; parent rerun 1.0809x kept8) — within the 1.10x parity gate (about 9% more time) | at or under Apple size (below) |
| decode, single-threaded | 0.67-0.77x on measured cells | identical plaintext |

Ratios are our time divided by Apple's time on the same machine, so a ratio below 1.0x means we took less time and lower is faster.

lzraven compressed sizes on measured corpora:

| Corpus | This tool | Apple |
|---|---|---|
| text, 4 MiB class | 578204 B | 578344 B |
| text, 16 MiB class | 1591164 B | 1591272 B |
| structured | 54136 B | 59800 B (-9.5%) |

## Compatibility

Current policy (2026-12-14):

- Decompressed data is always identical to the input and to Apple's
  decompression of it.
- Compressed size is at or under Apple's on measured corpora.
- lz4 compressed bytes are identical to Apple's.
- Other encoders may emit different compressed bytes; Apple's tools
  extract them back to the identical input.
- Archive structure, metadata, and error/refusal behavior match
  Apple's tools (short documented-divergence list in
  [`docs/VERIFICATION.md`](docs/VERIFICATION.md)).

Per-algorithm status:

| Algorithm | Encode | Decode |
|---|---|---|
| raw | decompressed-identical, oracle roundtrip | byte-exact |
| lzfse | decompressed-identical, oracle roundtrip | byte-exact |
| zlib | decompressed-identical, oracle roundtrip | byte-exact |
| lzma | decompressed-identical, oracle roundtrip | byte-exact |
| lz4 | byte-identical to Apple, and faster | byte-exact |
| lzraven | closed-class cells byte-identical; natural text token-divergent by design, sizes at/under Apple on measured corpora, oracle roundtrip proven; outside-grammar patterned inputs emit documented stored-guess bytes; unclosed zero runs refuse with exit 2 | byte-exact |
| lzbitmap | narrow parity class (empty and pure-random inputs); all other inputs refused with a clear error rather than approximated | byte-exact |

AEA encryption supports profiles 0-5 (password, symmetric-key, and
asymmetric ECDSA-signing / ECDHE forms, plus the scrypt profile 5),
with password, hex-key, key-file, and asymmetric key material on
decrypt. Encryption is salted and nondeterministic, like Apple's;
Apple's blobs decrypt here and ours decrypt in Apple's tools.
Signing is implemented (probe-verified signatures match); the
mutation fuzzer does not reach the asymmetric/sign paths by design,
so those paths are covered by oracle batteries rather than fuzz
(see Residuals in [`docs/VERIFICATION.md`](docs/VERIFICATION.md)).

Operations outside the supported envelope fail honestly: a clear
error and a nonzero exit, never wrong bytes.

## RAM budgets

Memory is budgeted, not incidental (2026 perf-parity pass):

- lzraven encode workspace is capped by an honest per-job budget;
  the fast path frame cap is 16 MiB (cut from 128 MiB, -4064 MiB of
  footprint on 100 MiB blocks at +0.9% wall). The landed
  chunk-semantics encoder peaks at about 138 MiB on the 16 MiB-class
  corpus at default threads (down from about 455 MiB before the
  fx87-92 stack).
- Decode streams entry headers instead of retaining them: slope
  3.12 MiB per 10k entries and 34.7 MiB at 100k entries on the flat
  cell (down from 121.5 MiB); the 64 MiB lz4 archive cell peaks at
  20.50 MiB at default threads (down from 75.34 MiB).
- AEA scrypt work sits at its 16 MiB floor; the segment pool is
  capped at min(512 MiB, physical RAM / 4); decode prefetch cap 4 MiB.
- The Python reference implementation streams with retention cuts
  (16 MiB encode footprint down 76-99 MiB, decode down 16 MiB).

## Features

- Threaded encode and decode under explicit RAM budgets (`--threads`;
  thread count never changes output bytes).
- Streaming encode/decode for large inputs; stdin/stdout supported.
- Full metadata fidelity: extended attributes, symlinks, hardlink
  cohorts, modes, and timestamps roundtrip; hostile archives
  (absolute paths, planted links, aliasing outputs) are refused.
- AEA crypto: scrypt and elliptic-curve profiles, Padme padding
  defaults matched to Apple per profile.
- Fuzz-hardened decoders: asserted-replay fuzz smoke gate plus a
  MAC-valid mutation leg in the test suite.

## Quickstart

Requirements: macOS (measured on macOS 27.2, arm64), a C toolchain
(`cc`, Xcode command-line tools), and Homebrew `xz` (pinned liblzma
5.8.4 for lzma encode; see the `Makefile`). The shipped binary needs
no Python. Test batteries additionally need a Python venv with
`cryptography` and `lz4` pointed to by `AEAD_PY` (stock
`/usr/bin/python3` is not enough), and `LZFSE_DYLIB` for the
lzfse-encode test legs.

```sh
make                        # builds ./build/aae-cli: one binary
make OUTDIR=$HOME/aa-build  # or pick your own output dir
```

The binary dynamically links macOS system libraries and the pinned
Homebrew `liblzma`, and loads the OSS `liblzfse` dylib at
lzfse-encode time (`$LZFSE_DYLIB`); see
[`docs/THIRD-PARTY-NOTICES.md`](docs/THIRD-PARTY-NOTICES.md).

```sh
CLI=build/aae-cli
$CLI aar-encode --alg lzfse SRCDIR OUT.aar   # any of the 7 algorithms
$CLI aar-decode IN.aar OUTDIR
$CLI aar-list IN.aar
$CLI aea-encrypt --profile 5 IN OUT
$CLI aea-decrypt --password PW IN OUT
$CLI aea-id IN
```

Exit codes: 0 ok, 1 operation failure, 2 usage error or unsupported
operation. Full contract: [`harness/CLI-CONTRACT.md`](harness/CLI-CONTRACT.md).

Run the tests (set `TMPDIR` to a scratch directory first; the
batteries refuse `/tmp` and in-repo `tmp/`):

```sh
make test                   # deterministic AEA + parity batteries
sh tests/c-battery.sh
sh tests/aea-battery.sh
sh tests/test_cli.sh
```

## Verification

Every claim above is gated by batteries that diff against Apple's
tools on the measuring machine. Current gate results (see
`Final union gate`, `Perf-parity wave addendum`, and the
fx85/chunk-stack/frontier addendum in
[`docs/VERIFICATION.md`](docs/VERIFICATION.md) for exact reruns):

| Battery | Result |
|---|---|
| c-battery (`tests/c-battery.sh`) | 1128 PASS, CBATTERY-GREEN |
| AEA battery (`tests/aea-battery.sh`) | 213/213 |
| CLI, C (`tests/test_cli.sh`) | 146/146 |
| `make test` | 168 passed, fail=0 |
| lzraven parity pins | stream 118 MATCH / 8 BAD, corpus 26 MATCH / 11 BAD, all as pinned; no MATCH-to-BAD regressions |

## Cleanroom and license

This project is a clean-room reimplementation: behavior was derived
black-box from Apple's tools plus public documentation, implementers
worked walled off from any Apple source, and the repo contains no
Apple code, headers, binaries, or transcribed spec text. Spec
sources and prior art are listed in the cleanroom notes in
[`docs/FIREWALL.md`](docs/FIREWALL.md).

Licensed under 0BSD (BSD Zero Clause) — see [LICENSE](LICENSE):
public-domain-equivalent, use for any purpose with or without fee,
no attribution required.

Not affiliated with Apple Inc. Apple, `aa`, and `aea` are trademarks
of Apple Inc.; this is an independent reimplementation.
