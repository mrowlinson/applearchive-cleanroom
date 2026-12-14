# applearchive-cleanroom

A from-scratch replacement for Apple's `aa` and `aea`
command-line tools. Create, read, and list AppleArchive (`.aar`)
archives and encrypt/decrypt AEA blobs. Archive structure,
metadata, and error behavior match Apple's tools (owner policy
2026-12-14; see Compatibility notes and the perf-parity
addendum in [`docs/VERIFICATION.md`](docs/VERIFICATION.md)).
No Apple code inside: written purely from observing what the
tools do.

## Features

- **Archive and extract** directories as `.aar` with all 7 AppleArchive
  algorithms: lzfse, lzma, lzraven, zlib, lz4, lzbitmap, raw.
- **List** archive contents without extracting.
- **Encrypt and decrypt** AEA blobs with all 6 profiles
  (password, key, and asymmetric profiles).
- **Identify** AEA blobs (`aea-id`).
- **Decompressed-identity output** (owner policy 2026-12-14):
  encoder compressed bytes need not match Apple's, but decompressed
  data is identical, output size <= oracle on measured corpora, and
  Apple's tools roundtrip our output — except lz4, which is still
  byte-identical to the oracle (see Compatibility notes).
- **Honest failures**: operations outside the supported envelope exit
  with a clear error instead of wrong bytes, always.

## Install

Prereqs: macOS with Xcode command-line tools (`cc`), Homebrew `xz`
(pinned liblzma 5.8.4 for lzma encode), and `python3` (batteries only).
Python-battery deps live in a venv (e.g.
`/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv` with
`cryptography` + `lz4`); system `python3` alone is not enough for the
AEA proto legs. Set `AEAD_PY` to that venv's python. Stock
`/usr/bin/python3` (CLT 3.9.x) is unsupported for the aead py path: it
lacks `lz4` and `cryptography`, so `proto/aead.py` dies at import.
Apple's `/usr/bin/aa` and `/usr/bin/aea` are only needed to run the
verification batteries, not to use the tools.

```sh
git clone https://github.com/mrowlinson/applearchive-cleanroom.git
cd applearchive-cleanroom
make                        # builds ./build/aae-cli: one binary
make OUTDIR=$HOME/aa-build  # or pick your own dir
```

One file, no install layout: everything (all 7 codecs both
directions, all 6 AEA profiles) is linked in. It is NOT static and NOT
dependency-free: at runtime it dynamically links macOS system libraries
(`Compression`/`libz` for decode) plus a Homebrew `liblzma` pin (lzma
encode), and `dlopen`s the OSS `liblzfse` dylib at lzfse-encode time
(`$LZFSE_DYLIB`). Off-box the binary breaks without them — install the
prereqs above (see `docs/THIRD-PARTY-NOTICES.md`). No Python, no pip
packages required to run the binary itself.

## Usage

One entry point, `build/aae-cli`:

```sh
CLI=build/aae-cli
# archive a directory (pick any of the 7 algorithms)
$CLI aar-encode --alg lzfse [--block 4m] [--threads 4] SRCDIR OUT.aar

# extract an archive
$CLI aar-decode IN.aar OUTDIR

# list contents
$CLI aar-list IN.aar

# encrypt (all 6 profiles)
$CLI aea-encrypt --profile 5 [--alg A] [--block S] IN OUT

# decrypt (password, hex key, or profile-appropriate key material)
$CLI aea-decrypt --password PW IN OUT

# identify a blob
$CLI aea-id IN
```

Exit codes: 0 ok, 1 operation failure, 2 usage error or unsupported
operation. Full contract: [harness/CLI-CONTRACT.md](harness/CLI-CONTRACT.md).

## How it works

Pure C top to bottom: the CLI dispatcher, all 7 encode paths, all 7
decode paths, and all 6 AEA profiles. Beside it sits the Python
reference implementation it was ported from. Decode output is the
plaintext itself, so decoder correctness is byte-exact by
construction when a battery passes; encoder compressed bytes are
gated on decompressed identity + size <= oracle + oracle roundtrip
(owner policy 2026-12-14, lz4 excepted as byte-identical). The lzraven codec grammar alone carries 110,544 pin rows
over 55,272 sampled zeros-N lengths to 390836; the every-length
0..390836 census (390,837 lengths) is the separate row below.

Everything was derived black-box: feed Apple's tools inputs, record
outputs, implement to the observations. See
[docs/FIREWALL.md](docs/FIREWALL.md) for the cleanroom rules.

## Compatibility notes

Owner policy 2026-12-14 (made in the lzmesh session, applied
here): encoder compressed-byte identity to Apple tools is
dropped. Hard constraints are decompressed data identical,
output size <= oracle on measured corpora, and oracle
extract/decode roundtrip. Archive structure, metadata, and
error/refusal behavior remain oracle-identical. Per-algorithm
status (every figure cited in the perf-parity addendum in
[`docs/VERIFICATION.md`](docs/VERIFICATION.md)):

- lz4: byte-identical to the oracle and faster (0.942x
  census-like encode, 0.829x ext-heavy encode, 0.851x e2e).
- lzraven: closed-class MATCH cells byte-identical, no
  MATCH->BAD; natural text is token-divergent by design
  (~0.72 token identity vs oracle on text16m) but
  decompressed-identical and oracle-roundtrip-proven.
  Outside-grammar patterned inputs emit stored-guess bytes
  (known divergence, loud GAP-DOCUMENTED cells); unclosed
  zeros runs refuse with exit 2.
- lzfse, zlib, lzma, lzbitmap, raw: unchanged prior status
  (see VERIFICATION.md). lzbitmap: narrow parity class
  (empty + pure-random inputs); all other inputs refused
  with a clear error rather than approximated.
- AEA encryption is salted (nondeterministic like Apple's):
  decrypts anywhere Apple's blobs decrypt; byte-compare
  applies to pinned vectors only.

## Layout

```
src/c/cli.c          unified CLI (C; `src/aae-cli` = Python reference)
src/aad.c            decode (C)
src/c/               encode + codec ports (C)
src/*.py             encode reference (Python)
proto/               decode mirror + AEA (Python)
harness/             CLI contract + test adapters
tests/               batteries (see Verification)
vectors/             pinned behavior cells + self-generated vectors
spec/ notes/ docs/   derived behavior clauses, experiment records, research
```

## Verification

Headline numbers, exact rerun commands, and the 27.2 re-gate record:
[`docs/VERIFICATION.md`](docs/VERIFICATION.md).

Every claim above is gated by a battery that diffs our output against
Apple's tools on this machine (macOS 27.2) — decompressed data,
archive structure, and metadata under the 2026-12-14 encoder
policy, compressed bytes where a battery pins them. Current
master HEAD:

| Battery | Result |
|---|---|
| every input length 0..390836, oracle + impl | 390837/390837 CLOSED, 0 bad |
| behavior pins (`test_rgram_fast.py`) | 110544/110544 |
| decode (`c-battery.sh`) | 1073/1073 |
| AEA (`aea-battery.sh`) | 187/187 |
| AEA encrypt + units | 49/49, 14/14 |
| CLI, C (`test_cli.sh` + `CLI_BIN`) | 118/118 |
| CLI, Python reference (`test_cli.sh`) | 96/96 |
| AEA C (`test_aead_c.sh`) | 106/106 |
| lzraven / lzbitmap C (`test_lzraven_c.sh`, `test_lzbitmap_c.sh`) | 64/64, 32/32 |
| lzraven / lzbitmap / lz4 (+full, +C parity) | 64/64, 32/32, 8/8 + 60x3 + 11/11 |
| smoke / units / pbze / rawenc / rb2 / ravframe / outer2 / lzma | all green |

Run them yourself:

```sh
sh tests/c-battery.sh
sh tests/aea-battery.sh
sh tests/test_cli.sh
python3 tests/test_rgram_fast.py <workdir>
```

## Cleanroom note

This repo contains no Apple code, headers, binaries, or transcribed spec text.

Spec sources: [AppleArchive docs](https://developer.apple.com/documentation/applearchive),
[Compression docs](https://developer.apple.com/documentation/compression),
local `aa(1)`/`aea(1)` man pages,
[AEA FORMAT.md](https://github.com/kinnay/AEA/blob/HEAD/FORMAT.md) (MIT),
[lzfse](https://github.com/lzfse/lzfse) (BSD),
[Eclectic Light intro](https://eclecticlight.co/2020/11/24/compress-and-decompress-files-using-applearchive/),
[mac_file_format_docs](https://raw.githubusercontent.com/dgelessus/mac_file_format_docs/HEAD/README.md) (CC-BY-4.0).

Prior art: [python-aea](https://github.com/kinnay/AEA) (MIT),
[lzfse](https://github.com/lzfse/lzfse) (BSD), Archive Utility, `aa`/`aea`.

## License

0BSD (BSD Zero Clause License) — see LICENSE. Public-domain-equivalent:
use, copy, modify, and distribute for any purpose with or without fee,
no attribution required.
