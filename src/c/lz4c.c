/* lz4c.c -- see lz4c.h. mirrors ../lz4enc.py exactly. */
#include "lz4c.h"
#include "pbzframe.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* chunk-loop bound derivations (in-chunk remainders): FBOUND gate
 * base+anchor+4 <= base+n-125 <=> anchor rem >= 129; BBOUND gate
 * gpos+4 <= base+n-122 <=> gpos rem >= 126; LIMB caps later
 * extension steps at dst+8 <= base+n-121+8. */
#define LZ4_FBOUND_SUB 125u
#define LZ4_BBOUND_SUB 122u
#define LZ4_LIMB_SUB 121u
#define LZ4_PROBE_STRIDE 5u /* p1 put gate: (gpos-anchor) % 5 != 4 */

typedef struct {
    uint32_t key; /* gram bytes, LE-assembled */
    uint64_t occ; /* gpos (absolute; u64 so blk_off >= 2^32 works) */
} cell;

/* ring bucket: slots stored in a ring, head = physical index of the
 * oldest (logical slot 0) entry; logical i lives at (head + i) % SLOTS
 * (head < SLOTS and i < SLOTS, so one conditional subtract wraps).
 * Logical order is oldest-first; eviction of the oldest entry on a
 * full bucket is the ring overwrite below. */
typedef struct {
    cell slots[LZ4_SLOTS];
    uint8_t len;
    uint8_t head;
} bucket;

typedef struct {
    bucket *tab; /* LZ4_BUCKETS, calloc'd */
} tab;

static inline uint32_t buk_phys(const bucket *bk, uint32_t logical) {
    uint32_t i = (uint32_t)bk->head + logical;
    if (i >= LZ4_SLOTS) i -= LZ4_SLOTS;
    return i;
}

/* fused find-or-insert: one hash (from the pre-loaded key), one scan.
 * Returns the window-valid previous occ for key at gpos, or
 * UINT64_MAX (miss, or hit whose occ is out of window -- distinct
 * grams per bucket, so no second hit can exist).
 * If do_insert, key is recorded at gpos before returning: an existing
 * entry moves to newest (old occ captured first), a new entry is
 * appended or, on a full bucket, overwrites the oldest slot. */
static uint64_t tab_fio(tab *t, uint32_t key, uint64_t gpos, int do_insert) {
    uint32_t b = LZ4_BKT_KEY(key);
    bucket *bk = &t->tab[b];
    for (int i = 0; i < (int)bk->len; i++) {
        uint32_t ph = buk_phys(bk, (uint32_t)i);
        if (bk->slots[ph].key == key) {
            uint64_t occ = bk->slots[ph].occ;
            if (do_insert) {
                cell c;
                c.key = key;
                c.occ = gpos;
                for (int k = i; k + 1 < (int)bk->len; k++)
                    bk->slots[buk_phys(bk, (uint32_t)k)] =
                        bk->slots[buk_phys(bk, (uint32_t)(k + 1))];
                bk->slots[buk_phys(bk, (uint32_t)(bk->len - 1))] = c;
            }
            if (occ < gpos && gpos - occ <= 65535)
                return occ;
            return UINT64_MAX;
        }
    }
    if (do_insert) {
        if (bk->len < LZ4_SLOTS) {
            uint32_t ph = buk_phys(bk, bk->len);
            bk->slots[ph].key = key;
            bk->slots[ph].occ = gpos;
            bk->len++;
        } else {
            bk->slots[bk->head].key = key;
            bk->slots[bk->head].occ = gpos;
            bk->head++;
            if (bk->head >= LZ4_SLOTS) bk->head = 0;
        }
    }
    return UINT64_MAX;
}

static void tab_put_key(tab *t, uint32_t key, uint64_t gpos) {
    (void)tab_fio(t, key, gpos, 1);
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
        memcpy(q, lit, litn);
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

/* Per-block independence invariants: the table is reset at every
 * block start; chunks within a block share it (state carries across
 * 64KB chunks WITHIN a block only); all gram/match reads are capped
 * at chunk/block end (base+n); rseed (bci>=1) searches only bytes
 * inside the same block. Absolute gpos is preserved via blk_off
 * (gpos>=16 gate, window occ<gpos<=65535, ilim/FBOUND/BBOUND/LIMB
 * size_t compares, saturating to 0 when base+n < SUB so small
 * chunks fail the gates exactly as the python mirror does).
 * Slice-end put guards are output-equivalent:
 * ip jumps to mend after a match, and any later eligible lookup
 * needs mend <= base+n-126, which a slice-crossing mend (> end-3)
 * contradicts; batteries pin 64K/4MiB+-1 boundaries. */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen,
                            size_t blk_off, size_t *nch_out) {
    tab t;
    obuf o = {0};
    lz4_chunk *chs;
    size_t nchb, bci;
    if (!nch_out) return NULL;
    *nch_out = 0;
    if (!blk && blen) return NULL;
    if (blk_off > SIZE_MAX - 8 || blen > SIZE_MAX - 8 - blk_off) return NULL;
    t.tab = xcalloc(LZ4_BUCKETS, sizeof(bucket));
    if (!t.tab) return NULL;
    nchb = blen / LZ4_CHUNK + (blen % LZ4_CHUNK != 0);
    if (!nchb) nchb = 1;
    chs = xcalloc(nchb, sizeof(lz4_chunk));
    if (!chs) {
        free(t.tab);
        return NULL;
    }
    /* obuf capacity is kept across chunks (reset n=0 per chunk,
     * copy the chunk out once). */
      for (bci = 0; bci < nchb; bci++) {
        size_t base = blk_off + bci * LZ4_CHUNK; /* absolute (gpos) chunk base */
        size_t n = blen - bci * LZ4_CHUNK > LZ4_CHUNK ? LZ4_CHUNK : blen - bci * LZ4_CHUNK;
        int fin = bci == nchb - 1;
        size_t ilim = fin ? SIZE_MAX : base + LZ4_CHUNK - LZ4_NEVER_K;
        size_t FBOUND = base + n >= LZ4_FBOUND_SUB ? base + n - LZ4_FBOUND_SUB : 0;
        size_t BBOUND = base + n >= LZ4_BBOUND_SUB ? base + n - LZ4_BBOUND_SUB : 0;
        size_t LIMB = base + n >= LZ4_LIMB_SUB ? base + n - LZ4_LIMB_SUB : 0;
        o.n = 0;
        size_t anchor = 0, ip = 0;
        while (ip < n) {
            uint64_t gpos = (uint64_t)base + ip;
            if (ip + 12 >= n) break;
            uint64_t occ = UINT64_MAX;
            int rseed = 0;
            int put_done = 0;
            if (gpos >= 16 && gpos + 4 <= (uint64_t)BBOUND &&
                (uint64_t)base + anchor + 4 <= (uint64_t)FBOUND) {
                /* fused find-or-insert: eligibility is the hit-path
                 * put condition (miss path adds gpos != 0, already
                 * implied by gpos >= 16 here). Extension/emit never
                 * touch the table, so inserting now leaves identical
                 * table state for every later put. */
                int elig = (gpos < (uint64_t)ilim &&
                            gpos + 4 <= (uint64_t)blk_off + blen);
                occ = tab_fio(&t, LZ4_KEY(blk + (size_t)(gpos - blk_off)),
                              gpos, elig);
                put_done = elig;
                rseed = (occ == UINT64_MAX && ip == 0 && bci >= 1);
                if (rseed) {
                    /* _o range is within this block (bci>=1 implies
                     * localpos>=65536), searched in slice coords;
                     * occ reported in absolute gpos coords. */
                    const uint8_t *g = blk + (size_t)(gpos - blk_off);
                    for (int64_t _o = (int64_t)(gpos - blk_off) - 4;
                         _o >= (int64_t)(gpos - blk_off) - 8; _o--) {
                        if (_o >= 0 && !memcmp(blk + _o, g, 4)) {
                            occ = (uint64_t)blk_off + (uint64_t)_o;
                            break;
                        }
                    }
                }
            }
            if (occ != UINT64_MAX) {
                size_t ml = 4;
                uint64_t dst = gpos + 4;
                uint64_t off = gpos - occ;
                int first = 1;
                /* Extension caps: later steps stop at LIMB, the
                 * first step and the tail are capped at base + n.
                 * dst == gpos + ml invariant and occ < gpos, so
                 * off > 0 always; both loads stay within [0, ilen)
                 * because dst + 8 <= base + n here and the source
                 * window ends at dst - off + 8 < dst + 8. */
                for (;;) {
                    if (!first && dst + 8 > (uint64_t)LIMB) break;
                    if (dst + 8 > (uint64_t)(base + n)) {
                        /* masked tail: only the rem < 8 in-bounds
                         * bytes are loaded (zero padding beyond rem
                         * is equal on both sides), never overread. */
                        size_t rem = dst < (uint64_t)(base + n)
                                         ? (size_t)((uint64_t)(base + n) - dst)
                                         : 0;
                        uint64_t a = 0, b = 0;
                        if (rem) {
                            memcpy(&a, blk + (size_t)(dst - blk_off), rem);
                            memcpy(&b, blk + (size_t)(dst - off - blk_off),
                                   rem);
                        }
                        uint64_t diff = a ^ b;
                        size_t adv = rem;
                        if (diff) {
                            unsigned lcp = diff_byte0(diff);
                            if (lcp < adv) adv = lcp;
                        }
                        ml += adv;
                        break;
                    }
                    {
                        uint64_t a, b;
                        memcpy(&a, blk + (size_t)(dst - blk_off), 8);
                        memcpy(&b, blk + (size_t)(dst - off - blk_off), 8);
                        uint64_t diff = a ^ b;
                        if (!diff) {
                            ml += 8;
                            dst += 8;
                            first = 0;
                            continue;
                        }
                        ml += diff_byte0(diff);
                    }
                    break;
                }
                if (emit_seq(&o, blk + (base - blk_off + anchor),
                             (size_t)(gpos - ((uint64_t)base + anchor)),
                             ml, off) != 0)
                    goto oom;
                uint64_t mend = gpos + ml;
                /* gpos put already done by the fused find-or-insert. */
                if (gpos + 1 < mend &&
                    (gpos - ((uint64_t)base + anchor)) % LZ4_PROBE_STRIDE != 4) {
                    uint64_t p1 = gpos + 1;
                    if (p1 < (uint64_t)ilim && p1 + 4 <= (uint64_t)blk_off + blen)
                        tab_put_key(&t, LZ4_KEY(blk + (size_t)(p1 - blk_off)), p1);
                }
                if (rseed && gpos + 8 < mend) { /* P8 rescan-path seed */
                    uint64_t p8 = gpos + 8;
                    if (p8 < (uint64_t)ilim && p8 + 4 <= (uint64_t)blk_off + blen)
                        tab_put_key(&t, LZ4_KEY(blk + (size_t)(p8 - blk_off)), p8);
                }
                /* n > 12 here (loop-top break), so n - 12 cannot wrap. */
                if (mend - (uint64_t)base < (uint64_t)(n - 12)) {
                    uint32_t mkey = LZ4_KEY(blk + (size_t)(mend - blk_off));
                    if (tab_fio(&t, mkey, mend, 0) == UINT64_MAX) {
                        uint64_t e2 = mend - 2, e1 = mend - 1;
                        int flip = 0;
                        uint64_t es[2] = {e2, e1};
                        for (int k = 0; k < 2; k++) {
                            uint64_t e = es[k];
                            if (e > gpos + 1 &&
                                e + 4 <= (uint64_t)blk_off + blen) {
                                uint32_t ek = LZ4_KEY(blk + (size_t)(e - blk_off));
                                if (ek == mkey)
                                    flip = 1;
                            }
                        }
                        if (!flip) {
                            if (e2 > gpos + 1 && e2 < (uint64_t)ilim &&
                                e2 + 4 <= (uint64_t)blk_off + blen)
                                tab_put_key(&t, LZ4_KEY(blk + (size_t)(e2 - blk_off)), e2);
                            if (e1 > gpos + 1 && e1 < (uint64_t)ilim &&
                                e1 + 4 <= (uint64_t)blk_off + blen)
                                tab_put_key(&t, LZ4_KEY(blk + (size_t)(e1 - blk_off)), e1);
                        }
                    }
                }
                anchor = ip + ml;
                ip = anchor;
            } else {
                if (!put_done && gpos != 0 && gpos < (uint64_t)ilim &&
                    gpos + 4 <= (uint64_t)blk_off + blen)
                    tab_put_key(&t, LZ4_KEY(blk + (size_t)(gpos - blk_off)), gpos);
                ip++;
            }
        }
        if (emit_seq(&o, blk + (base - blk_off + anchor),
                     base + n - (base + anchor), 0, 0) != 0)
            goto oom;
        chs[bci].unc = n;
        chs[bci].blk = xmalloc(o.n);
        if (!chs[bci].blk) goto oom;
        if (o.n) memcpy(chs[bci].blk, o.p, o.n);
        chs[bci].blen = o.n;
      }
    free(o.p);
    free(t.tab);
    *nch_out = nchb;
    return chs;
oom:
    free(o.p);
    free(t.tab);
    for (size_t j = 0; j < nchb; j++) free(chs[j].blk);
    free(chs);
    return NULL;
}



/* framed-or-stored payload for one block: chunks framed
 * bv41/bv4- + bv4$ trailer, kept iff payn*16 <= u*15 else raw
 * slice stored. The framed length is precomputed exactly (per
 * chunk: 12+blen compressed, 8+unc stored-chunk, plus 4 trailer),
 * so the stored path copies blk once and never builds the framed
 * copy it would discard. NULL on OOM/invalid args (*payn_out=0). */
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
        size_t add = chs[j].blen < chs[j].unc ? 12 + chs[j].blen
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
    pay = xmalloc(framed_len);
    if (!pay) return NULL;
    q = pay;
    for (size_t j = 0; j < nch; j++) {
        if (chs[j].blen < chs[j].unc) {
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
    for (size_t i = 0; i < nch; i++) free(chs[i].blk);
    free(chs);
}
