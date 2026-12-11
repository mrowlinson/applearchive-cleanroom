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
    uint32_t occ; /* gpos */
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
 * UINT32_MAX (miss, or hit whose occ is out of window -- distinct
 * grams per bucket, so no second hit can exist).
 * If do_insert, key is recorded at gpos before returning: an existing
 * entry moves to newest (old occ captured first), a new entry is
 * appended or, on a full bucket, overwrites the oldest slot. */
static uint32_t tab_fio(tab *t, uint32_t key, uint32_t gpos, int do_insert,
                        uint32_t *bkt_out) {
    uint32_t b = LZ4_BKT_KEY(key);
    if (bkt_out) *bkt_out = b;
    bucket *bk = &t->tab[b];
    for (int i = 0; i < (int)bk->len; i++) {
        uint32_t ph = buk_phys(bk, (uint32_t)i);
        if (bk->slots[ph].key == key) {
            uint32_t occ = bk->slots[ph].occ;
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
            return UINT32_MAX;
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
    return UINT32_MAX;
}

static void tab_put_key(tab *t, uint32_t key, uint32_t gpos) {
    (void)tab_fio(t, key, gpos, 1, NULL);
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

/* allocation helpers: die loudly on OOM (callers have no error path). */
static void *xmalloc(size_t n) {
    void *p = malloc(n ? n : 1);
    if (!p) {
        fprintf(stderr, "lz4: out of memory\n");
        exit(1);
    }
    return p;
}

static void *xcalloc(size_t n, size_t sz) {
    void *p = calloc(n, sz);
    if (!p) {
        fprintf(stderr, "lz4: out of memory\n");
        exit(1);
    }
    return p;
}

static void *xrealloc(void *p, size_t n) {
    void *q = realloc(p, n ? n : 1);
    if (!q) {
        fprintf(stderr, "lz4: out of memory\n");
        exit(1);
    }
    return q;
}

static void oneed(obuf *o, size_t x) {
    size_t need = o->n + x;
    if (need < o->n) {
        fprintf(stderr, "lz4: out of memory\n");
        exit(1);
    }
    if (need > o->cap) {
        size_t nc = o->cap ? o->cap : 1024;
        while (nc < need) {
            if (nc > SIZE_MAX / 2) {
                nc = need;
                break;
            }
            nc *= 2;
        }
        o->p = xrealloc(o->p, nc);
        o->cap = nc;
    }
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

/* one capacity ensure for the whole sequence, then direct writes. */
static void emit_seq(obuf *o, const uint8_t *lit, size_t litn, size_t ml,
                     uint32_t off) {
    size_t tml = ml ? ml - 4 : 0;
    size_t lext = litn >= 15 ? (litn - 15) / 255 + 1 : 0;
    size_t mext = (ml && tml >= 15) ? (tml - 15) / 255 + 1 : 0;
    size_t need = 1 + lext + litn + (ml ? 2 + mext : 0);
    uint8_t *q;
    oneed(o, need);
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
 * uint32 compares). Slice-end put guards are output-equivalent:
 * ip jumps to mend after a match, and any later eligible lookup
 * needs mend <= base+n-126, which a slice-crossing mend (> end-3)
 * contradicts; batteries pin 64K/4MiB+-1 boundaries. */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen,
                            size_t blk_off, size_t *nch_out) {
    tab t;
    t.tab = xcalloc(LZ4_BUCKETS, sizeof(bucket));
    size_t nchb = (blen + LZ4_CHUNK - 1) / LZ4_CHUNK;
    if (!nchb) nchb = 1;
    lz4_chunk *chs = xcalloc(nchb, sizeof(lz4_chunk));
    /* obuf capacity is kept across chunks (reset n=0 per chunk,
     * copy the chunk out once). */
    obuf o = {0};
      for (size_t bci = 0; bci < nchb; bci++) {
        size_t base = blk_off + bci * LZ4_CHUNK; /* absolute (gpos) chunk base */
        size_t n = blen - bci * LZ4_CHUNK > LZ4_CHUNK ? LZ4_CHUNK : blen - bci * LZ4_CHUNK;
        int fin = bci == nchb - 1;
        uint32_t ilim = fin ? UINT32_MAX : (uint32_t)(base + LZ4_CHUNK - LZ4_NEVER_K);
        uint32_t FBOUND = (uint32_t)(base + n - LZ4_FBOUND_SUB);
        uint32_t BBOUND = (uint32_t)(base + n - LZ4_BBOUND_SUB);
        uint32_t LIMB = (uint32_t)(base + n - LZ4_LIMB_SUB);
        o.n = 0;
        size_t anchor = 0, ip = 0;
        while (ip < n) {
            uint32_t gpos = (uint32_t)(base + ip);
            if (ip + 12 >= n) break;
            uint32_t occ = UINT32_MAX;
            int rseed = 0;
            int put_done = 0;
            if (gpos >= 16 && gpos + 4 <= BBOUND && base + anchor + 4 <= FBOUND) {
                /* fused find-or-insert: eligibility is the hit-path
                 * put condition (miss path adds gpos != 0, already
                 * implied by gpos >= 16 here). Extension/emit never
                 * touch the table, so inserting now leaves identical
                 * table state for every later put. */
                int elig = (gpos < ilim && gpos + 4 <= blk_off + blen);
                occ = tab_fio(&t, LZ4_KEY(blk + (gpos - blk_off)), gpos, elig, NULL);
                put_done = elig;
                rseed = (occ == UINT32_MAX && ip == 0 && bci >= 1);
                if (rseed) {
                    /* _o range is within this block (bci>=1 implies
                     * localpos>=65536), searched in slice coords;
                     * occ reported in absolute gpos coords. */
                    const uint8_t *g = blk + (gpos - blk_off);
                    for (int64_t _o = (int64_t)(gpos - blk_off) - 4;
                         _o >= (int64_t)(gpos - blk_off) - 8; _o--) {
                        if (_o >= 0 && !memcmp(blk + _o, g, 4)) {
                            occ = (uint32_t)(blk_off + (size_t)_o);
                            break;
                        }
                    }
                }
            }
            if (occ != UINT32_MAX) {
                size_t ml = 4;
                uint32_t dst = gpos + 4;
                uint32_t off = gpos - occ;
                int first = 1;
                /* Extension caps: later steps stop at LIMB, the
                 * first step and the tail are capped at base + n.
                 * dst == gpos + ml invariant and occ < gpos, so
                 * off > 0 always; both loads stay within [0, ilen)
                 * because dst + 8 <= base + n here and the source
                 * window ends at dst - off + 8 < dst + 8. */
                for (;;) {
                    if (!first && dst + 8 > LIMB) break;
                    if (dst + 8 > base + n) {
                        /* masked tail: only the rem < 8 in-bounds
                         * bytes are loaded (zero padding beyond rem
                         * is equal on both sides), never overread. */
                        size_t rem = dst < base + n ? (base + n) - dst : 0;
                        uint64_t a = 0, b = 0;
                        if (rem) {
                            memcpy(&a, blk + (dst - blk_off), rem);
                            memcpy(&b, blk + (dst - off - blk_off), rem);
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
                        memcpy(&a, blk + (dst - blk_off), 8);
                        memcpy(&b, blk + (dst - off - blk_off), 8);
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
                emit_seq(&o, blk + (base - blk_off + anchor), gpos - (base + anchor),
                         ml, off);
                uint32_t mend = gpos + (uint32_t)ml;
                /* gpos put already done by the fused find-or-insert. */
                if (gpos + 1 < mend &&
                    (gpos - (uint32_t)(base + anchor)) % LZ4_PROBE_STRIDE != 4) {
                    uint32_t p1 = gpos + 1;
                    if (p1 < ilim && p1 + 4 <= blk_off + blen)
                        tab_put_key(&t, LZ4_KEY(blk + (p1 - blk_off)), p1);
                }
                if (rseed && gpos + 8 < mend) { /* P8 rescan-path seed */
                    uint32_t p8 = gpos + 8;
                    if (p8 < ilim && p8 + 4 <= blk_off + blen)
                        tab_put_key(&t, LZ4_KEY(blk + (p8 - blk_off)), p8);
                }
                if (mend - (uint32_t)base < n - 12) {
                    uint32_t mkey = LZ4_KEY(blk + (mend - blk_off));
                    uint32_t s = 0;
                    if (tab_fio(&t, mkey, mend, 0, &s) == UINT32_MAX) {
                        uint32_t e2 = mend - 2, e1 = mend - 1;
                        int flip = 0;
                        uint32_t es[2] = {e2, e1};
                        for (int k = 0; k < 2; k++) {
                            uint32_t e = es[k];
                            if (e > gpos + 1 && e + 4 <= blk_off + blen) {
                                uint32_t ek = LZ4_KEY(blk + (e - blk_off));
                                if (LZ4_BKT_KEY(ek) == s && ek == mkey)
                                    flip = 1;
                            }
                        }
                        if (!flip) {
                            if (e2 > gpos + 1 && e2 < ilim && e2 + 4 <= blk_off + blen)
                                tab_put_key(&t, LZ4_KEY(blk + (e2 - blk_off)), e2);
                            if (e1 > gpos + 1 && e1 < ilim && e1 + 4 <= blk_off + blen)
                                tab_put_key(&t, LZ4_KEY(blk + (e1 - blk_off)), e1);
                        }
                    }
                }
                anchor = ip + ml;
                ip = anchor;
            } else {
                if (!put_done && gpos != 0 && gpos < ilim && gpos + 4 <= blk_off + blen)
                    tab_put_key(&t, LZ4_KEY(blk + (gpos - blk_off)), gpos);
                ip++;
            }
        }
        emit_seq(&o, blk + (base - blk_off + anchor), base + n - (base + anchor), 0, 0);
        chs[bci].unc = n;
        chs[bci].blk = xmalloc(o.n);
        if (o.n) memcpy(chs[bci].blk, o.p, o.n);
        chs[bci].blen = o.n;
      }
    free(o.p);
    free(t.tab);
    *nch_out = nchb;
    return chs;
}



/* framed-or-stored payload for one block: chunks framed
 * bv41/bv4- + bv4$ trailer, kept iff payn*16 <= u*15 else raw
 * slice stored. */
uint8_t *lz4_block_payload(const uint8_t *blk, size_t blen,
                           const lz4_chunk *chs, size_t nch,
                           size_t *payn_out) {
    size_t cap = blen + nch * 12 + 12;
    uint8_t *pay = xmalloc(cap);
    uint8_t *q;
    size_t b2 = 0;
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
    if (!pbz_is_stored((uint64_t)(q - pay), (uint64_t)blen)) {
        *payn_out = (size_t)(q - pay);
        return pay;
    }
    free(pay);
    pay = xmalloc(blen);
    if (blen) memcpy(pay, blk, blen);
    *payn_out = blen;
    return pay;
}

void lz4_free_chunks(lz4_chunk *chs, size_t nch) {
    for (size_t i = 0; i < nch; i++) free(chs[i].blk);
    free(chs);
}
