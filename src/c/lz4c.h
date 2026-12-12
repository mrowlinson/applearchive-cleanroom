/* lz4 (pbz4) encoder. C port of ../lz4enc.py (V0+K+A33).
 * Derived black-box from /usr/bin/aa I/O only.
 * Hash fn abstracted (LZ4_BKT_KEY) for A-33 swap when true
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

/* gram key: 4 bytes at p assembled LE once (memcpy-assemble). */
static inline uint32_t LZ4_KEY(const uint8_t *p) {
    uint32_t v;
    memcpy(&v, p, 4);
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    v = ((v >> 24) & 0xFFu) | ((v >> 8) & 0xFF00u) |
        ((v << 8) & 0xFF0000u) | ((v << 24) & 0xFF000000u);
#endif
    return v;
}

/* bucket hash of an assembled gram key. */
static inline uint32_t LZ4_BKT_KEY(uint32_t v) {
    return (uint32_t)(((v * LZ4_K) >> 20) >> 1);
}

/* one 64KB-chunk code result (caller frees via lz4_free_chunks).
 * blk/blen keep the compressed-stream meaning. Chunks from
 * lz4_encode_block share one buffer: blk pointers are interior to
 * it and chs[0].own holds its base (NULL on every other chunk, and
 * on all chunks after lz4_block_payload steals the buffer). */
typedef struct {
    size_t unc;
    uint8_t *blk;
    size_t blen;
    uint8_t *own;
} lz4_chunk;

/* free chunk array from lz4_encode_block (count in *nch).
 * NULL chs is a no-op. */
void lz4_free_chunks(lz4_chunk *chs, size_t nch);

/* encode one aae block slice blk[0..blen) at global offset blk_off
 * (absolute-gpos semantics preserved; table resets per block, chunk
 * state carries within block only). Thread-safe: per-call tab/obuf.
 * Block-local positions are u32: blen reaching UINT32_MAX is refused
 * (NULL); the aae layer caps blocks at 128MiB (MAX_BLOCK), and any
 * blk_off works since positions are stored block-locally.
 * Chunk sizing truncates at the block end (oracle rule pinned by
 * test_lz4 mix --block 100k cell).
 * Preconditions: nch_out non-NULL; blk valid for blen bytes (blk may
 * be any pointer only when blen==0); blk_off+blen must not overflow
 * size_t (blk_off/blen within SIZE_MAX-8 of the end is refused).
 * Returns NULL on precondition violation or OOM (*nch_out=0 then);
 * caller must check NULL before using the result. */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen, size_t blk_off, size_t *nch_out);

/* framed-or-stored payload for one block from its chunks.
 * Preconditions: payn_out non-NULL; chs/nch as returned by
 * lz4_encode_block for this blk/blen (chs may be NULL only when
 * nch==0); blk valid for blen bytes (any pointer only if blen==0).
 * Ownership: on the framed path with shared-buffer chunks, the
 * returned payload steals the chunks' buffer and blk/own on every
 * chunk are cleared (the chs storage itself must be writable;
 * always call lz4_free_chunks afterwards). Hand-built chunks
 * (own==NULL) take the copying path and keep their buffers.
 * Returns NULL on precondition violation or OOM (*payn_out=0 then);
 * caller must check NULL. */
uint8_t *lz4_block_payload(const uint8_t *blk, size_t blen,
                           const lz4_chunk *chs, size_t nch,
                           size_t *payn_out);

#endif
