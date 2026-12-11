/* SPDX-License-Identifier: 0BSD
 *
 * lzraven_dec — portable, dependency-free C11 decoder for LZRAVEN streams
 * (Apple Compression algorithm 0xD05, COMPRESSION_LZRAVEN; stream magic
 * 2B 00 CA EC). Decode only. Buffer in, buffer out, no streaming.
 *
 * Independent implementation (see ../README.md for provenance). No Apple
 * code, no third-party code. Scalar core plus an optional NEON candidate
 * scan (ARM_NEON builds only): builds for arm64, x86_64, armv7 and
 * wasm32 with any C11 compiler; no OS calls besides malloc/free (and
 * only when the caller passes no scratch).
 *
 * Thread safety: no globals and no static mutable state. Each call owns its
 * scratch; concurrent calls with distinct scratch buffers are safe.
 */
#ifndef LZRAVEN_DEC_H
#define LZRAVEN_DEC_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define LZRAVEN_DEC_VERSION "1.0.0"

/* Return codes. 0 = success; every failure is negative. */
enum {
    LZRAVEN_OK = 0,
    LZRAVEN_E_ARG = -1,       /* NULL pointer with a nonzero length */
    LZRAVEN_E_HEADER = -2,    /* bad magic, nonzero reserved params bits, < 12 bytes */
    LZRAVEN_E_FRAMING = -3,   /* block walk out of bounds / missing terminator */
    LZRAVEN_E_CORRUPT = -4,   /* entropy-coded block failed a consistency check */
    LZRAVEN_E_DST = -5,       /* decoded data does not fit in dst_cap */
    LZRAVEN_E_NOMEM = -6      /* scratch == NULL and malloc failed */
};

/* Bytes of scratch lzraven_decode needs when the caller supplies it. */
size_t lzraven_decode_scratch_size(void);

/* True (1) when src starts with the LZRAVEN stream magic 2B 00 CA EC. */
int lzraven_is_stream(const uint8_t *src, size_t src_len);

/* Exact decoded length of a complete stream, without decoding the data:
 * walks the block headers and reads each coded block's size field (a few
 * rANS words per 512 KiB block). Validates framing plus each coded
 * block's prologue consistency (payload word alignment, the decoded-size
 * field range, and word-stream sufficiency for the prologue), so it can
 * return LZRAVEN_E_CORRUPT for a stream whose framing is intact but
 * whose prologue is inconsistent; other corrupt entropy payloads are
 * only caught by lzraven_decode. *out_len is set to 0 on every error
 * return when out_len is non-NULL. *out_len = 0 also for the valid
 * empty stream (12 bytes: header + terminator). */
int lzraven_decoded_size(const uint8_t *src, size_t src_len, size_t *out_len);

/* Decode a complete stream into dst. On success returns LZRAVEN_OK and
 * sets *out_len to the bytes written (0 for the empty stream); on any
 * error *out_len is set to 0 when out_len is non-NULL. scratch
 * may be NULL (the decoder mallocs lzraven_decode_scratch_size() bytes and
 * frees them) or caller memory of at least that size. dst may be NULL
 * only when dst_cap == 0. Never writes past dst + dst_cap; on any error
 * the contents of dst are unspecified. Bytes after the terminator are
 * ignored (Apple behaviour). */
int lzraven_decode(const uint8_t *src, size_t src_len,
                   uint8_t *dst, size_t dst_cap,
                   void *scratch, size_t *out_len);

#ifdef __cplusplus
}
#endif
#endif /* LZRAVEN_DEC_H */
