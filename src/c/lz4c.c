/* lz4c.c -- see lz4c.h. Single-slot direct-mapped fast encoder
 * fitted black-box to libcompression oracle parse (fx69), hot loop
 * restructured to REA 5-probe shape (fx70): one u64 load per block,
 * sequential unrolled probes (same parse, same inserts), qword
 * backward extension, C9 qword forward extension (bound check after
 * equal qword, NEON steps from ml>=44), inline emit on a chunk-
 * capacity-ensured cursor. Knuth32 top12 hash (4096 entries
 * {gram,occ} packed u64), greedy + backward extension, 5-block
 * probe gate (block start < n-128, anchor==0 allows ==), LIMB=n-121
 * extension cap, stored chunk iff inner+4>=n. Table resets per
 * block, carries across 64KB chunks within a block (occ block-local). */
#include "lz4c.h"
#include "pbzframe.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#if defined(__ARM_NEON__)
#include <arm_neon.h>
#endif

#define LZ4_LIMB_SUB 121u

/* packed entry: low32 gram, high32 occ (block-local).
 * Empty init occ=UINT32_MAX so e_occ<lgpos is false (miss). */
typedef uint64_t lz4_entry;

static inline void tab_put(lz4_entry *tab, uint32_t g, uint32_t lgpos) {
    tab[LZ4_BKT_KEY(g)] = ((uint64_t)lgpos << 32) | g;
}

/* index of the first differing byte in a nonzero u64 xor, where the
 * u64s were memcpy-assembled from memory byte order. */
static inline unsigned diff_byte0(uint64_t diff) {
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
    return (unsigned)(__builtin_clzll(diff) >> 3);
#else
    return (unsigned)(__builtin_ctzll(diff) >> 3);
#endif
}

typedef struct {
    uint8_t *p;
    size_t n, cap;
} obuf;

/* allocation helpers: NULL on OOM; callers propagate NULL (see
 * lz4c.h). oneed returns -1 on overflow/OOM (o unchanged then). */
static void *xmalloc(size_t n) {
    return malloc(n ? n : 1);
}

static void *xcalloc(size_t n, size_t sz) {
    return calloc(n, sz);
}

static void *xrealloc(void *p, size_t n) {
    return realloc(p, n ? n : 1);
}

static int oneed(obuf *o, size_t x) {
    size_t need = o->n + x;
    if (need < o->n) return -1;
    if (need > o->cap) {
        size_t nc = o->cap ? o->cap : 1024;
        uint8_t *np;
        while (nc < need) {
            if (nc > SIZE_MAX / 2) {
                nc = need;
                break;
            }
            nc *= 2;
        }
        np = xrealloc(o->p, nc);
        if (!np) return -1;
        o->p = np;
        o->cap = nc;
    }
    return 0;
}

/* 255-extension run: full 255 bytes then the final remainder byte. */
static uint8_t *emit_ext255(uint8_t *q, size_t x) {
    while (x >= 255) {
        *q++ = 255;
        x -= 255;
    }
    *q++ = (uint8_t)x;
    return q;
}

/* one capacity ensure for the whole sequence, then direct writes.
 * Returns -1 on OOM (no bytes appended). */
static int emit_seq(obuf *o, const uint8_t *lit, size_t litn, size_t ml,
                    uint64_t off) {
    size_t tml = ml ? ml - 4 : 0;
    size_t lext = litn >= 15 ? (litn - 15) / 255 + 1 : 0;
    size_t mext = (ml && tml >= 15) ? (tml - 15) / 255 + 1 : 0;
    size_t need = 1 + lext + litn + (ml ? 2 + mext : 0);
    uint8_t *q;
    if (oneed(o, need) != 0) return -1;
    q = o->p + o->n;
    *q++ = (uint8_t)(((litn < 15 ? litn : 15) << 4) |
                     (tml < 15 ? tml : 15));
    if (litn >= 15) q = emit_ext255(q, litn - 15);
    if (litn) {
        if (litn < 32) {
            if (litn < 8) {
                for (size_t i = 0; i < litn; i++) q[i] = lit[i];
            } else {
                memcpy(q, lit, 8);
                memcpy(q + litn - 8, lit + litn - 8, 8);
                if (litn > 16) {
                    memcpy(q + 8, lit + 8, 8);
                    memcpy(q + litn - 16, lit + litn - 16, 8);
                }
            }
        } else {
            memcpy(q, lit, litn);
        }
        q += litn;
    }
    if (ml) {
        *q++ = (uint8_t)(off & 0xFF);
        *q++ = (uint8_t)((off >> 8) & 0xFF);
        if (tml >= 15) q = emit_ext255(q, tml - 15);
    }
    o->n = (size_t)(q - o->p);
    return 0;
}

static void w32le(uint8_t **p, uint32_t v) {
    (*p)[0] = (uint8_t)v;
    (*p)[1] = (uint8_t)(v >> 8);
    (*p)[2] = (uint8_t)(v >> 16);
    (*p)[3] = (uint8_t)(v >> 24);
    *p += 4;
}

/* Per-block: table reset; chunks share table within block.
 * Probe gate (chunk-relative): 5-position blocks from anchor;
 * block entered iff blk_start < n-128 (anchor==0 allows ==),
 * evaluated at block boundaries. Loop stops at ip+12>=n.
 * Every probed miss inserts (gram reused); hit-put and p1-put
 * (skip iff (ip-anchor)%5==4) insert probed positions.
 * Gate-blocked positions insert nothing observable (non-final
 * pos>=ilim; final-chunk inserts never read). Backward
 * extension bounded by anchor and block start. */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen,
                            size_t blk_off, size_t *nch_out) {
    lz4_entry *tab;
    obuf o = {0};
    lz4_chunk *chs;
    size_t nchb, bci;
    if (!nch_out) return NULL;
    *nch_out = 0;
    if (!blk && blen) return NULL;
    if (blk_off > SIZE_MAX - 8 || blen > SIZE_MAX - 8 - blk_off) return NULL;
    if (blen > 0xFFFFFFF0u) return NULL;
    tab = xcalloc(LZ4_BUCKETS, sizeof(lz4_entry));
    if (!tab) return NULL;
    for (size_t i = 0; i < LZ4_BUCKETS; i++)
        tab[i] = (uint64_t)UINT32_MAX << 32;
    nchb = blen / LZ4_CHUNK + (blen % LZ4_CHUNK != 0);
    if (!nchb) nchb = 1;
    chs = xcalloc(nchb, sizeof(lz4_chunk));
    if (!chs) {
        free(tab);
        return NULL;
    }
    {
        size_t hint = blen + 4;
        if (nchb <= (SIZE_MAX - hint) / 1024)
            hint += nchb * 1024;
        o.p = xmalloc(hint);
        if (!o.p) {
            o.p = xmalloc(1024);
            if (!o.p) goto oom;
            o.cap = 1024;
        } else {
            o.cap = hint;
        }
    }
      for (bci = 0; bci < nchb; bci++) {
        size_t chunk_local = bci * LZ4_CHUNK;
        size_t n = blen - chunk_local > LZ4_CHUNK ? LZ4_CHUNK : blen - chunk_local;
        size_t LIMB = chunk_local + n >= LZ4_LIMB_SUB ? chunk_local + n - LZ4_LIMB_SUB : 0;
        size_t ip_limit = n > 12 ? n - 12 : 0;
        size_t hoff = o.n;
        if (oneed(&o, 12) != 0) goto oom;
        o.n += 12;
        size_t anchor = 0;
        const uint8_t *cbase = blk + chunk_local;
        const uint8_t *p = cbase;
        uint32_t lgpos = (uint32_t)chunk_local;
        uint8_t *q;
        /* chunk inner <= ~1.82n (see emit bound); 3n slack for wildcopy */
        if (oneed(&o, 3 * n + 1024) != 0) goto oom;
        q = o.p + o.n;
        while (p < cbase + ip_limit) {
            size_t ip = (size_t)(p - cbase);
            uint64_t word;
            uint32_t s0, s1, s2, s3, s4;
            uint64_t e;
            uint32_t g, bkt, occ_local;
            if (!(ip + 128 < n || (anchor == 0 && ip + 128 <= n))) break;
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
            memcpy(&word, p, 8);
            s0 = (uint32_t)word;
            s1 = (uint32_t)(word >> 8);
            s2 = (uint32_t)(word >> 16);
            s3 = (uint32_t)(word >> 24);
            s4 = (uint32_t)(word >> 32);
#else
            s0 = LZ4_KEY(p);
            s4 = LZ4_KEY(p + 4);
            s1 = (s0 >> 8) | ((s4 & 0xFFu) << 24);
            s2 = (s0 >> 16) | ((s4 & 0xFFFFu) << 16);
            s3 = (s0 >> 24) | ((s4 & 0xFFFFFFu) << 8);
#endif
            bkt = LZ4_BKT_KEY(s0);
            e = tab[bkt];
            if ((uint32_t)e == s0) {
                uint32_t eo = (uint32_t)(e >> 32);
                if (eo < lgpos && lgpos - eo <= 65535) {
                    g = s0; occ_local = eo; goto hitlab;
                }
            }
            tab[bkt] = ((uint64_t)lgpos << 32) | s0;
            bkt = LZ4_BKT_KEY(s1);
            e = tab[bkt];
            if ((uint32_t)e == s1) {
                uint32_t eo = (uint32_t)(e >> 32);
                if (eo < lgpos + 1 && lgpos + 1 - eo <= 65535) {
                    g = s1; occ_local = eo; p += 1; lgpos += 1; goto hitlab;
                }
            }
            tab[bkt] = (((uint64_t)(lgpos + 1) << 32) | s1);
            bkt = LZ4_BKT_KEY(s2);
            e = tab[bkt];
            if ((uint32_t)e == s2) {
                uint32_t eo = (uint32_t)(e >> 32);
                if (eo < lgpos + 2 && lgpos + 2 - eo <= 65535) {
                    g = s2; occ_local = eo; p += 2; lgpos += 2; goto hitlab;
                }
            }
            tab[bkt] = (((uint64_t)(lgpos + 2) << 32) | s2);
            bkt = LZ4_BKT_KEY(s3);
            e = tab[bkt];
            if ((uint32_t)e == s3) {
                uint32_t eo = (uint32_t)(e >> 32);
                if (eo < lgpos + 3 && lgpos + 3 - eo <= 65535) {
                    g = s3; occ_local = eo; p += 3; lgpos += 3; goto hitlab;
                }
            }
            tab[bkt] = (((uint64_t)(lgpos + 3) << 32) | s3);
            bkt = LZ4_BKT_KEY(s4);
            e = tab[bkt];
            if ((uint32_t)e == s4) {
                uint32_t eo = (uint32_t)(e >> 32);
                if (eo < lgpos + 4 && lgpos + 4 - eo <= 65535) {
                    g = s4; occ_local = eo; p += 4; lgpos += 4; goto hitlab;
                }
            }
            tab[bkt] = (((uint64_t)(lgpos + 4) << 32) | s4);
            p += 5;
            lgpos += 5;
            continue;
        hitlab:
            {
                size_t start, ml = 4, dst;
                uint32_t off;
                const uint8_t *ap, *bp;
                tab[bkt] = ((uint64_t)lgpos << 32) | g;
                start = (size_t)(p - cbase);
                {
                    uint32_t src = occ_local;
                    dst = chunk_local + start + 4;
                    off = lgpos - occ_local;
                    ap = cbase + anchor;
                    bp = p;
                    {
                        size_t bwmax = (size_t)(bp - ap);
                        if ((size_t)src < bwmax) bwmax = src;
                        while (bwmax >= 8) {
                            uint64_t a, b, d;
                            memcpy(&a, bp - 8, 8);
                            memcpy(&b, blk + src - 8, 8);
                            d = a ^ b;
                            if (d) {
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
                                size_t back = (size_t)(__builtin_ctzll(d) >> 3);
#else
                                size_t back = 7u - (7u - (unsigned)(__builtin_clzll(d) >> 3));
#endif
                                bp -= back;
                                src -= (uint32_t)back;
                                bwmax = 0;
                                break;
                            }
                            bp -= 8;
                            src -= 8;
                            bwmax -= 8;
                        }
                        if (bwmax) {
#if defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
                            uint64_t a, b, d, m;
                            memcpy(&a, bp - bwmax, 8);
                            memcpy(&b, blk + src - bwmax, 8);
                            m = (bwmax >= 8) ? ~(uint64_t)0
                                             : (((uint64_t)1 << (bwmax << 3)) - 1);
                            d = (a ^ b) & m;
                            if (d) {
                                size_t back = (bwmax - 1) - (size_t)((63 - __builtin_clzll(d)) >> 3);
                                bp -= back;
                                src -= (uint32_t)back;
                            } else {
                                bp -= bwmax;
                                src -= (uint32_t)bwmax;
                            }
#else
                            while (bwmax && bp[-1] == blk[src - 1]) {
                                bp--;
                                src--;
                                bwmax--;
                            }
#endif
                        }
                    }
                    start = (size_t)(bp - cbase);
                }
                {
                    const uint8_t *rp = blk + dst - off;
                    /* gate: hitlab implies n>=128, so LIMB>=7 */
                    const size_t LS = LIMB - 7;
                    for (;;) {
                        uint64_t a, b, d;
                        memcpy(&a, blk + dst, 8);
                        memcpy(&b, rp, 8);
                        d = a ^ b;
                        if (d) { ml += diff_byte0(d); break; }
                        ml += 8; dst += 8; rp += 8;
                        if (dst >= LS) break;
#if defined(__ARM_NEON__)
                        if (ml >= 44) {
                            int fdone = 0;
                            while (dst + 16 <= LIMB) {
                                uint8x16_t na = vld1q_u8(blk + dst);
                                uint8x16_t nb = vld1q_u8(rp);
                                if (vminvq_u8(vceqq_u8(na, nb)) == 255) {
                                    ml += 16; dst += 16; rp += 16; continue;
                                }
                                for (size_t i2 = 0; i2 < 16; i2++)
                                    if (blk[dst + i2] != rp[i2]) break;
                                    else ml++;
                                fdone = 1;
                                break;
                            }
                            if (fdone) break;
                            if (dst >= LS) break;
                        }
#endif
                    }
                }
                {
                    size_t ipk = (size_t)(p - cbase);
                    size_t mend = ipk + ml;
                    size_t ml_total = (ipk - start) + ml;
                    {
                        size_t litn = start - anchor;
                        size_t tml = ml_total - 4;
                        const uint8_t *lit = blk + chunk_local + anchor;
                        *q++ = (uint8_t)(((litn < 15 ? litn : 15) << 4) |
                                         (tml < 15 ? tml : 15));
                        if (litn >= 15) q = emit_ext255(q, litn - 15);
                        if (litn) {
                            if (litn < 32) {
                                if (litn < 8) {
                                    /* wildcopy 8B: slack overwritten
                                     * by offset + contiguous writes */
                                    memcpy(q, lit, 8);
                                } else {
                                    memcpy(q, lit, 8);
                                    memcpy(q + litn - 8, lit + litn - 8, 8);
                                    if (litn > 16) {
                                        memcpy(q + 8, lit + 8, 8);
                                        memcpy(q + litn - 16, lit + litn - 16, 8);
                                    }
                                }
                            } else {
                                memcpy(q, lit, litn);
                            }
                            q += litn;
                        }
                        *q++ = (uint8_t)(off & 0xFF);
                        *q++ = (uint8_t)((off >> 8) & 0xFF);
                        if (tml >= 15) q = emit_ext255(q, tml - 15);
                    }
                    if (ipk + 1 < mend && (ipk - anchor) % 5 != 4 &&
                        chunk_local + ipk + 5 <= blen)
                        tab_put(tab, LZ4_KEY(p + 1), lgpos + 1);
                    anchor = mend;
                    p = cbase + mend;
                    lgpos = (uint32_t)(chunk_local + mend);
                }
            }
        }
        o.n = (size_t)(q - o.p);
        if (emit_seq(&o, blk + chunk_local + anchor,
                     n - anchor, 0, 0) != 0)
            goto oom;
        chs[bci].unc = n;
        chs[bci].blen = o.n - (hoff + 12);
        {
            uint8_t *h = o.p + hoff;
            if (chs[bci].blen + 4 < n) {
                memcpy(h, "bv41", 4);
                h += 4;
                w32le(&h, (uint32_t)n);
                w32le(&h, (uint32_t)chs[bci].blen);
            } else {
                memcpy(h, "bv4-", 4);
                h += 4;
                w32le(&h, (uint32_t)n);
            }
        }
      }
    if (oneed(&o, 4) != 0) goto oom;
    memcpy(o.p + o.n, "bv4$", 4);
    o.n += 4;
    {
        size_t off = 0;
        for (size_t j = 0; j < nchb; j++) {
            chs[j].blk = o.p + off + 12;
            off += 12 + chs[j].blen;
        }
        chs[0].own = o.p;
    }
    free(tab);
    *nch_out = nchb;
    return chs;
oom:
    free(o.p);
    free(tab);
    free(chs);
    return NULL;
}

/* framed-or-stored payload (predicate: inner+4<unc framed). */
uint8_t *lz4_block_payload(const uint8_t *blk, size_t blen,
                           const lz4_chunk *chs, size_t nch,
                           size_t *payn_out) {
    size_t framed_len = 4;
    uint8_t *pay;
    uint8_t *q;
    size_t b2 = 0;
    if (!payn_out) return NULL;
    *payn_out = 0;
    if (!blk && blen) return NULL;
    if (!chs && nch) return NULL;
    for (size_t j = 0; j < nch; j++) {
        size_t add = chs[j].blen + 4 < chs[j].unc ? 12 + chs[j].blen
                                              : 8 + chs[j].unc;
        if (add > SIZE_MAX - framed_len) return NULL;
        framed_len += add;
    }
    if (pbz_is_stored((uint64_t)framed_len, (uint64_t)blen)) {
        pay = xmalloc(blen);
        if (!pay) return NULL;
        if (blen) memcpy(pay, blk, blen);
        *payn_out = blen;
        return pay;
    }
    /* Shared-buffer chunks: compact the tentative layout in
     * place into the exact framed layout and steal the buffer.
     * Read offsets (12+blen per chunk) stay ahead of write offsets
     * (framed size), so forward compaction never clobbers unread
     * bytes; stored chunks take their raw bytes from blk. The
     * whole layout is validated before any byte moves, so a
     * mismatch falls back to the copy path below untouched. */
    if (nch >= 1 && chs[0].own) {
        uint8_t *base = chs[0].own;
        size_t roff = 0, woff_exp = 0;
        int ok = 1;
        for (size_t j = 0; j < nch && ok; j++) {
            size_t addf = chs[j].blen + 4 < chs[j].unc
                              ? 12 + chs[j].blen
                              : 8 + chs[j].unc;
            if (chs[j].blk != base + roff + 12 ||
                (j && chs[j].own) ||
                chs[j].blen > SIZE_MAX - 12 - roff ||
                addf > SIZE_MAX - woff_exp)
                ok = 0;
            else {
                roff += 12 + chs[j].blen;
                woff_exp += addf;
            }
        }
        if (ok && woff_exp == framed_len - 4) {
            size_t r2 = 0, woff = 0, b2 = 0;
            lz4_chunk *m = (lz4_chunk *)chs; /* ownership transfer */
            for (size_t j = 0; j < nch; j++) {
                uint8_t *h = base + woff;
                if (chs[j].blen + 4 < chs[j].unc) {
                    memcpy(h, "bv41", 4);
                    h += 4;
                    w32le(&h, (uint32_t)chs[j].unc);
                    w32le(&h, (uint32_t)chs[j].blen);
                    if (woff != r2)
                        memmove(base + woff + 12, base + r2 + 12,
                                chs[j].blen);
                    woff += 12 + chs[j].blen;
                } else {
                    memcpy(h, "bv4-", 4);
                    h += 4;
                    w32le(&h, (uint32_t)chs[j].unc);
                    if (chs[j].unc)
                        memcpy(base + woff + 8, blk + b2, chs[j].unc);
                    woff += 8 + chs[j].unc;
                }
                b2 += chs[j].unc;
                r2 += 12 + chs[j].blen;
            }
            memcpy(base + woff, "bv4$", 4);
            for (size_t j = 0; j < nch; j++) {
                m[j].blk = NULL;
                m[j].own = NULL;
            }
            *payn_out = framed_len;
            return base;
        }
    }
    pay = xmalloc(framed_len);
    if (!pay) return NULL;
    q = pay;
    for (size_t j = 0; j < nch; j++) {
        if (chs[j].blen + 4 < chs[j].unc) {
            memcpy(q, "bv41", 4);
            q += 4;
            w32le(&q, (uint32_t)chs[j].unc);
            w32le(&q, (uint32_t)chs[j].blen);
            memcpy(q, chs[j].blk, chs[j].blen);
            q += chs[j].blen;
        } else {
            memcpy(q, "bv4-", 4);
            q += 4;
            w32le(&q, (uint32_t)chs[j].unc);
            memcpy(q, blk + b2, chs[j].unc);
            q += chs[j].unc;
        }
        b2 += chs[j].unc;
    }
    memcpy(q, "bv4$", 4);
    q += 4;
    *payn_out = (size_t)(q - pay);
    return pay;
}

void lz4_free_chunks(lz4_chunk *chs, size_t nch) {
    if (!chs) return;
    if (nch && chs[0].own) {
        free(chs[0].own); /* shared buffer; blk are interior pointers */
    } else {
        for (size_t i = 0; i < nch; i++) free(chs[i].blk);
    }
    free(chs);
}
