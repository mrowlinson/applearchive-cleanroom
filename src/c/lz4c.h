/* lz4 (pbz4) encoder. C port of ../lz4enc.py (V0+K+A33).
 * Derived black-box from /usr/bin/aa I/O only.
 * Hash fn abstracted (LZ4_BKT macro) for A-33 swap when true
 * bucket-hash formula lands; current = H12>>1 (shift). */
#ifndef AAE_LZ4C_H
#define AAE_LZ4C_H
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#define LZ4_CHUNK 65536u
#define LZ4_NEVER_K 127u
#define LZ4_BUCKETS 2048u
#define LZ4_SLOTS 5u
#define LZ4_K 2654435761u

/* bucket hash of 4 bytes at p (swap-ready). */
static inline uint32_t LZ4_BKT(const uint8_t *p) {
    uint32_t v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
                 ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    return (uint32_t)(((v * LZ4_K) & 0xFFFFFFFFu) >> 20) >> 1;
}

/* gram key: 4 bytes at p assembled LE once (memcpy-assemble; byte-swap
 * on big-endian hosts yields the same key value as LZ4_BKT's assembly). */
static inline uint32_t LZ4_KEY(const uint8_t *p) {
    uint32_t v;
    memcpy(&v, p, 4);
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    v = ((v >> 24) & 0xFFu) | ((v >> 8) & 0xFF00u) |
        ((v << 8) & 0xFF0000u) | ((v << 24) & 0xFF000000u);
#endif
    return v;
}

/* bucket hash of an assembled gram key (same formula as LZ4_BKT). */
static inline uint32_t LZ4_BKT_KEY(uint32_t v) {
    return (uint32_t)(((v * LZ4_K) & 0xFFFFFFFFu) >> 20) >> 1;
}

/* one 64KB-chunk code result (malloc'd block, caller frees). */
typedef struct {
    size_t unc;
    uint8_t *blk;
    size_t blen;
} lz4_chunk;

/* encode full inner -> malloc'd chunk array (count in *nch, free via
 * lz4_free_chunks). mirrors lz4enc.lz4_encode(inner,2048,5,'shift',bs).
 * per-block independent streams: table resets each block. */
lz4_chunk *lz4_encode_all(const uint8_t *inner, size_t ilen, size_t blocksize, size_t *nch);
void lz4_free_chunks(lz4_chunk *chs, size_t nch);

/* encode one aae block slice blk[0..blen) at global offset blk_off
 * (absolute-gpos semantics preserved; table resets per block, chunk
 * state carries within block only). Thread-safe: per-call tab/obuf.
 * Chunk sizing truncates at the block end (oracle rule pinned by
 * test_lz4 mix --block 100k cell); the legacy whole-stream
 * lz4_encode_all sizes chunks vs global ilen and overruns blocks
 * when blocksize % LZ4_CHUNK != 0 (pre-existing, kept for API
 * parity; aae encode uses this per-block path for all blocksizes). */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen, size_t blk_off, size_t *nch_out);

/* framed-or-stored payload for one block from its chunks. */
uint8_t *lz4_block_payload(const uint8_t *blk, size_t blen,
                           const lz4_chunk *chs, size_t nch,
                           size_t *payn_out);

/* pbz4 outer wrap (mirrors wrap_pbz4). malloc'd, len in *olen. */
uint8_t *lz4_wrap_pbz4(const uint8_t *inner, size_t ilen,
                       const lz4_chunk *chs, size_t nch, size_t blocksize,
                       size_t *olen);
#endif
