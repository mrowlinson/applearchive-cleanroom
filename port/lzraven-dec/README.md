# lzraven-dec: portable LZRAVEN decoder

A small decoder for LZRAVEN, Apple's Compression algorithm `0xD05`
(`COMPRESSION_LZRAVEN`). Only iOS/macOS 27 and later ship a decoder for it.
This one is for every other reader: Android (NDK, through JNI), the web
(WebAssembly), and Apple systems older than 27.

- C11, one `.c` and one `.h`, about 450 lines. The only libc calls are
  `malloc`, `free`, `memcpy` and `memset`. No globals, so it is
  thread-safe. It compiles warning-free for arm64, x86_64, 32-bit and
  wasm32 (`-Wconversion` included).
- One guarded NEON path: when the compiler defines `__ARM_NEON` or
  `__ARM_NEON__`, the x86 branch-filter scan in `unfilter_x86` searches
  16 bytes at a time with NEON and then applies the identical patch and
  skip steps as the scalar loop, in order. Every other build — wasm,
  x86, AArch32 without NEON, any non-ARM target — compiles only the
  scalar loop. The ARM64 filter loop (`unfilter_arm64`) is scalar on
  every target. There is no runtime dispatch: NEON is mandatory on
  AArch64 (the macro is the exact capability test there), and on
  AArch32 the macro is defined only when NEON is enabled by compiler
  flags, so the scalar fallback covers the rest. Both paths are
  `-Wconversion -Wpedantic -Wextra` clean and produce identical bytes.
- Decode only. Takes a buffer and returns a buffer; there is no streaming
  interface.
- License: 0BSD (see `LICENSE`). No attribution is needed.

## API (`include/lzraven_dec.h`)

```c
int    lzraven_is_stream(const uint8_t *src, size_t n);            // magic 2B 00 CA EC
int    lzraven_decoded_size(const uint8_t *src, size_t n, size_t *out_len);
size_t lzraven_decode_scratch_size(void);                          // ~35 KB
int    lzraven_decode(const uint8_t *src, size_t n, uint8_t *dst, size_t cap,
                      void *scratch /* NULL = malloc */, size_t *out_len);
```

Every function returns `LZRAVEN_OK` (0) or a negative `LZRAVEN_E_*` code. The
stream does not store its decoded length, so `lzraven_decoded_size` gets the
exact length by walking the block headers and reading each coded block's
size field. That costs a few words per 512 KiB block, and nothing gets
decoded. To decode, allocate exactly that many bytes and call
`lzraven_decode`. The empty stream (12 bytes) decodes to 0 bytes and returns
`LZRAVEN_OK`. The decoder never writes past `dst + cap`; when the data does
not fit, it returns `LZRAVEN_E_DST`.

## Tests

```sh
make test OUTDIR=/path/to/scratch     # decodes vectors/*.rav, checks SHA-256
make test-asan OUTDIR=/path/to/scratch
```

`vectors/` holds 32 golden vectors. Each `.rav` file is the output of
Apple's own encoder (`compression_encode_buffer`, algorithm `0xD05`) on
macOS 27.2.1 (26B131). `vectors/manifest.tsv` lists each one's name, raw
length, raw SHA-256, `.rav` length and per-block flags. Together they cover:
the empty stream, 1–100 byte stored blocks, the 64-byte minimum coded block,
short-period overlapping matches, exactly 512 KiB, 512 KiB ± 1, 3-block
streams, raw (incompressible) blocks, distance classes 0–4 (including a
1.1 MB back-reference across block boundaries), a binary plist shaped like
a webarchive, and all four executable-filter flag shapes (`0x002` ARM64,
`0x402` ARM64 at alignment phase 1, `0x004` x86, `0x006` both).

For each vector, the runner checks that `decoded_size` matches, that a decode
into an exact-size buffer has the right SHA-256, and that a buffer one byte
short is rejected. It then runs negative cases against the same vector: bad
magic, reserved bits set in `params`, 24 truncations (all of which must be
rejected) and 32 byte flips (which must not crash).

`tools/gen_vectors.swift` regenerates the set on macOS 27 or later. The
inputs are deterministic. With `--webarchive-deep <files>` it also builds
approximate "deep archive" copies of real saved articles. Those vectors stay
on the local machine and must never be committed.

Recorded results on 2026-11-28:
- `vectors/`: 32/32 pass with 0 negative-case failures.
- 32 synthetic + 59 local deep-archive copies: 91/91 pass under ASan and
  UBSan.

## Wiring it into a reader (same pattern as the LZMESH clean-room codec)

Vendor `include/lzraven_dec.h`, `src/lzraven_dec.c` and `LICENSE` without
changing them. Record the commit and the sha256 of each file. If you ever
need a change, make it here and copy the files again.

- **Android (NDK).** Add `lzraven_dec.c` to the CMake target next to the
  LZMESH sources and add `-std=c11`. Then add one JNI entry point, for
  example `decodeLzraven(byte[]) -> byte[]`, that calls
  `lzraven_decoded_size`, checks the result against the caller's
  decompressed-size cap, allocates, and calls `lzraven_decode` with
  `scratch = NULL`. Build every ABI.
- **Web (emscripten).** Compile `lzraven_dec.c` into its own small decode
  module (the object is about 7 KB), or into the existing LZMESH decode
  module. Export `lzraven_decoded_size`, `lzraven_decode`, `malloc` and
  `free`, then pass the bytes through the heap the same way the LZMESH
  shim does.
- **Apple OS < 27.** Add it to the package as a C target and use it only
  when the system's `0xD05` codec is unavailable.

ArticleKit stores LZRAVEN inside the `AKLZ` envelope: `"AKLZ"`, then codec
id `0x03`, then envelope version `0x01`, then a bare LZRAVEN stream. Pick
the codec from the codec id alone, never by sniffing the payload. Strip the
6-byte header before decoding.

## Format summary and provenance

Here is the stream layout. All integers are little-endian.

- A `u32` magic of `0xECCA002B`.
- A `u32` `params` word. Its low 26 bits must be zero; the decoder ignores
  the rest.
- Then the blocks. Each block is a `u32` header (`size << 12 | flags`)
  followed by its payload.
- A `u32` of 0 terminates the stream.

Every block except the last decodes to exactly 512 KiB. Flag bit 0 marks a
stored block. In any other block the payload is entropy-coded: 8-way
interleaved adaptive rANS (M = 2^14, 64-bit states, one forward `u32` word
stream) drives an LZMA-style grammar with 14 states, 4 repeat distances and
a 32-byte uncoded tail. The model persists across blocks. Flag bits 1 and 2
select ARM64 BL/ADRP and x86 CALL/JMP branch filters. The decoder undoes
them after the last block, per 512 KiB chunk, using absolute offsets.

This is an independent implementation, written only from format
documentation and black-box testing:
- This repo's own framing findings: `spec/CLAUSES-DECODE-VIEWER.md` CR-012,
  CR-016 and CR-023.
- The third-party format notes in anat0m1a/liblzraven at
  `700b88c4b2e1b1d96e499d172dfa0b8e5d9134ab`: `SPEC.md` and
  `docs/notes/{entropy-coder,block-format,tables}.md` (0BSD). These were
  already nominated as the stream-internals spec in
  `spec/DERIVATION-DECODE-VIEWER.md`.

No source from that library (`src/*.c`) was read or used, and no Apple
code is included. The constant tables (the state transitions, the
literal-context map, the initial command frequencies) are format facts as
the notes describe them. The golden vectors are the evidence that the
implementation is correct.
