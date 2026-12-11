/* pbzframe.h -- shared pbz* outer-framing helpers (pbz4/pbzm/pbzb).
 * Prefix: magic + be32(0, blocksize, 0, u0, 0, cl0); separator
 * between blocks: be32(0, u_next, 0, cl_next). A block is stored
 * raw iff cn*16 > m*15 (framed kept iff cn*16 <= m*15). */
#ifndef AAE_PBZFRAME_H
#define AAE_PBZFRAME_H
#include <stdint.h>
#include <string.h>

static inline void pbz_be32(uint8_t **pp, uint32_t v) {
    uint8_t *p = *pp;
    p[0] = (uint8_t)(v >> 24);
    p[1] = (uint8_t)(v >> 16);
    p[2] = (uint8_t)(v >> 8);
    p[3] = (uint8_t)v;
    *pp = p + 4;
}

/* 1 iff framed size cn loses to raw m under the 15/16 rule. */
static inline int pbz_is_stored(uint64_t cn, uint64_t m) {
    return cn * 16 > m * 15;
}

static inline void pbz_write_prefix(uint8_t **pp, const char *magic,
                                    uint32_t blocksize, uint32_t u0,
                                    uint32_t cl0) {
    uint8_t *p = *pp;
    memcpy(p, magic, 4);
    p += 4;
    pbz_be32(&p, 0);
    pbz_be32(&p, blocksize);
    pbz_be32(&p, 0);
    pbz_be32(&p, u0);
    pbz_be32(&p, 0);
    pbz_be32(&p, cl0);
    *pp = p;
}

static inline void pbz_write_sep(uint8_t **pp, uint32_t u, uint32_t cl) {
    pbz_be32(pp, 0);
    pbz_be32(pp, u);
    pbz_be32(pp, 0);
    pbz_be32(pp, cl);
}
#endif
