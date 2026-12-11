/* lz4c.c -- see lz4c.h. mirrors ../lz4enc.py exactly. */
#include "lz4c.h"
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint32_t key; /* gram bytes, LE-assembled */
    uint32_t occ; /* gpos */
} cell;

/* ring bucket: slots stored in a ring, head = physical index of the
 * oldest (logical slot 0) entry; logical i lives at (head + i) % SLOTS
 * (head < SLOTS and i < SLOTS, so one conditional subtract wraps).
 * Logical order is oldest-first exactly as the old linear array, and
 * eviction of the oldest entry on a full bucket is the ring overwrite
 * below -- same victim, same move-to-newest on re-put. */
typedef struct {
    cell slots[LZ4_SLOTS];
    uint8_t len;
    uint8_t head;
} bucket;

typedef struct {
    bucket *tab; /* LZ4_BUCKETS, calloc'd */
    const uint8_t *inner;
    size_t ilen;
} tab;

static inline uint32_t buk_phys(const bucket *bk, uint32_t logical) {
    uint32_t i = (uint32_t)bk->head + logical;
    if (i >= LZ4_SLOTS) i -= LZ4_SLOTS;
    return i;
}

/* fused find-or-insert: one hash (from the pre-loaded key), one scan.
 * Returns the window-valid previous occ for key at gpos, or
 * UINT32_MAX (miss, or hit whose occ is out of window -- distinct
 * grams per bucket, so no second hit can exist, as in the old scan).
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

static void oneed(obuf *o, size_t x) {
    if (o->n + x > o->cap) {
        size_t nc = o->cap ? o->cap * 2 : 1024;
        while (nc < o->n + x) nc *= 2;
        o->p = realloc(o->p, nc ? nc : 1);
        if (!o->p) exit(1);
        o->cap = nc;
    }
}

/* EN-23: one capacity ensure for the whole sequence, then direct
 * writes -- same byte order as the old per-byte oputc drip. */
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
    if (litn >= 15) {
        size_t x = litn - 15;
        while (x >= 255) {
            *q++ = 255;
            x -= 255;
        }
        *q++ = (uint8_t)x;
    }
    if (litn) {
        memcpy(q, lit, litn);
        q += litn;
    }
    if (ml) {
        *q++ = (uint8_t)(off & 0xFF);
        *q++ = (uint8_t)((off >> 8) & 0xFF);
        if (tml >= 15) {
            size_t x = tml - 15;
            while (x >= 255) {
                *q++ = 255;
                x -= 255;
            }
            *q++ = (uint8_t)x;
        }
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

static void w32be(uint8_t **p, uint32_t v) {
    (*p)[0] = (uint8_t)(v >> 24);
    (*p)[1] = (uint8_t)(v >> 16);
    (*p)[2] = (uint8_t)(v >> 8);
    (*p)[3] = (uint8_t)v;
    *p += 4;
}

/* Per-block independence (proved from the loop below, EN-29 rseed
 * untouched): tab is memset-reset at every aae block start in the old
 * whole-stream loop, chunks within a block share the table (state
 * carries across 64KB chunks WITHIN a block only), all gram/match
 * reads are capped at chunk/block end (base+n), and rseed (bci>=1)
 * searches only bytes inside the same block. Absolute gpos is
 * preserved via blk_off (gpos>=16 gate, window occ<gpos<=65535, ilim/
 * FBOUND/BBOUND/LIMB uint32 compares), so first-16-bytes-of-block
 * hit-vs-put behavior matches the whole-stream loop exactly. Inserts
 * whose gram would cross the slice end (p1/p8 puts with mend at the
 * very end) are dead in the whole-stream loop too: ip jumps to mend,
 * and any later eligible lookup needs mend <= base+n-126, which a
 * crossing mend (> end-3) contradicts. Slice-end guards below are
 * therefore output-equivalent; batteries pin 64K/4MiB+-1 boundaries. */
lz4_chunk *lz4_encode_block(const uint8_t *blk, size_t blen,
                            size_t blk_off, size_t *nch_out) {
    tab t;
    t.tab = calloc(LZ4_BUCKETS, sizeof(bucket));
    if (!t.tab) exit(1);
    t.inner = blk;
    t.ilen = blen;
    size_t nchb = (blen + LZ4_CHUNK - 1) / LZ4_CHUNK;
    if (!nchb) nchb = 1;
    lz4_chunk *chs = calloc(nchb, sizeof(lz4_chunk));
    if (!chs) exit(1);
    /* EN-10: obuf hoisted out of the chunk loop; capacity is kept
     * across chunks (reset n=0 per chunk, copy the chunk out once). */
    obuf o = {0};
      for (size_t bci = 0; bci < nchb; bci++) {
        size_t base = blk_off + bci * LZ4_CHUNK; /* absolute (gpos) chunk base */
        size_t n = blen - bci * LZ4_CHUNK > LZ4_CHUNK ? LZ4_CHUNK : blen - bci * LZ4_CHUNK;
        int fin = bci == nchb - 1;
        uint32_t ilim = fin ? UINT32_MAX : (uint32_t)(base + LZ4_CHUNK - LZ4_NEVER_K);
        uint32_t FBOUND = (uint32_t)(base + n - 125); /* A: anchor-rem>=129 */
        uint32_t BBOUND = (uint32_t)(base + n - 122); /* B: gpos-rem>=126 */
        uint32_t LIMB = (uint32_t)(base + n - 121);
        o.n = 0;
        size_t anchor = 0, ip = 0;
        while (ip < n) {
            uint32_t gpos = (uint32_t)(base + ip);
            if (ip + 12 >= n) break;
            uint32_t occ = UINT32_MAX;
            int rseed = 0;
            int put_done = 0;
            if (gpos >= 16 && gpos + 4 <= BBOUND && base + anchor + 4 <= FBOUND) {
                /* fused find-or-insert: insert eligibility is the old
                 * hit-path put condition (miss path adds gpos != 0,
                 * already implied by gpos >= 16 here). The old put ran
                 * after extension/emit, which never touch the table,
                 * so inserting now leaves identical table state for
                 * every later put. */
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
                /* Extension caps preserved exactly: later steps stop
                 * at LIMB (old break), the first step and the tail are
                 * capped at base + n. dst == gpos + ml invariant, and
                 * occ < gpos, so the old occ + ml < ilen bound was
                 * implied by gpos + ml < base + n <= ilen and off > 0
                 * always held; both loads below stay within
                 * [0, ilen) because dst + 8 <= base + n here and the
                 * source window ends at dst - off + 8 < dst + 8. */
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
                    (gpos - (uint32_t)(base + anchor)) % 5 != 4) {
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
        chs[bci].blk = malloc(o.n ? o.n : 1);
        if (!chs[bci].blk) exit(1);
        if (o.n) memcpy(chs[bci].blk, o.p, o.n);
        chs[bci].blen = o.n;
      }
    free(o.p);
    free(t.tab);
    *nch_out = nchb;
    return chs;
}

lz4_chunk *lz4_encode_all(const uint8_t *inner, size_t ilen, size_t blocksize, size_t *nch) {
    tab t;
    t.tab = calloc(LZ4_BUCKETS, sizeof(bucket));
    if (!t.tab) exit(1);
    t.inner = inner;
    t.ilen = ilen;
    size_t nchs = (ilen + LZ4_CHUNK - 1) / LZ4_CHUNK;
    if (!nchs) nchs = 1;
    if (!blocksize) blocksize = 4 * 1024 * 1024;
    size_t nblk = (ilen + blocksize - 1) / blocksize;
    if (!nblk) nblk = 1;
    lz4_chunk *chs = calloc(nchs ? nchs : 1, sizeof(lz4_chunk));
    if (!chs) exit(1);
    size_t ci = 0;
    /* EN-10: obuf hoisted out of the chunk loop; capacity is kept
     * across chunks (reset n=0 per chunk, copy the chunk out once). */
    obuf o = {0};
    for (size_t bi = 0; bi < nblk; bi++) {
      /* EN-21: calloc already zeroed the table; only later blocks
       * need the per-block reset memset. */
      if (bi) memset(t.tab, 0, LZ4_BUCKETS * sizeof(bucket));
      size_t bbase = bi * blocksize;
      size_t blen = ilen - bbase > blocksize ? blocksize : ilen - bbase;
      size_t nchb = (blen + LZ4_CHUNK - 1) / LZ4_CHUNK;
      if (!nchb) nchb = 1;
      for (size_t bci = 0; bci < nchb; bci++, ci++) {
        size_t base = bbase + bci * LZ4_CHUNK;
        size_t n = ilen - base > LZ4_CHUNK ? LZ4_CHUNK : ilen - base;
        int fin = bci == nchb - 1;
        uint32_t ilim = fin ? UINT32_MAX : (uint32_t)(base + LZ4_CHUNK - LZ4_NEVER_K);
        uint32_t FBOUND = (uint32_t)(base + n - 125); /* A: anchor-rem>=129 */
        uint32_t BBOUND = (uint32_t)(base + n - 122); /* B: gpos-rem>=126 */
        uint32_t LIMB = (uint32_t)(base + n - 121);
        o.n = 0;
        size_t anchor = 0, ip = 0;
        while (ip < n) {
            uint32_t gpos = (uint32_t)(base + ip);
            if (ip + 12 >= n) break;
            uint32_t occ = UINT32_MAX;
            int rseed = 0;
            int put_done = 0;
            if (gpos >= 16 && gpos + 4 <= BBOUND && base + anchor + 4 <= FBOUND) {
                /* fused find-or-insert: insert eligibility is the old
                 * hit-path put condition (miss path adds gpos != 0,
                 * already implied by gpos >= 16 here). The old put ran
                 * after extension/emit, which never touch the table,
                 * so inserting now leaves identical table state for
                 * every later put. */
                int elig = (gpos < ilim && gpos + 4 <= ilen);
                occ = tab_fio(&t, LZ4_KEY(inner + gpos), gpos, elig, NULL);
                put_done = elig;
                rseed = (occ == UINT32_MAX && ip == 0 && bci >= 1);
                if (rseed) {
                    const uint8_t *g = inner + gpos;
                    for (int32_t _o = (int32_t)gpos - 4;
                         _o >= (int32_t)gpos - 8; _o--) {
                        if (_o >= 0 && (uint32_t)_o + 4 <= gpos &&
                            !memcmp(inner + _o, g, 4)) {
                            occ = (uint32_t)_o;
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
                /* Extension caps preserved exactly: later steps stop
                 * at LIMB (old break), the first step and the tail are
                 * capped at base + n. dst == gpos + ml invariant, and
                 * occ < gpos, so the old occ + ml < ilen bound was
                 * implied by gpos + ml < base + n <= ilen and off > 0
                 * always held; both loads below stay within
                 * [0, ilen) because dst + 8 <= base + n here and the
                 * source window ends at dst - off + 8 < dst + 8. */
                for (;;) {
                    if (!first && dst + 8 > LIMB) break;
                    if (dst + 8 > base + n) {
                        /* masked tail: only the rem < 8 in-bounds
                         * bytes are loaded (zero padding beyond rem
                         * is equal on both sides), never overread. */
                        size_t rem = dst < base + n ? (base + n) - dst : 0;
                        uint64_t a = 0, b = 0;
                        if (rem) {
                            memcpy(&a, inner + dst, rem);
                            memcpy(&b, inner + dst - off, rem);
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
                        memcpy(&a, inner + dst, 8);
                        memcpy(&b, inner + dst - off, 8);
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
                emit_seq(&o, inner + base + anchor, gpos - (base + anchor),
                         ml, off);
                uint32_t mend = gpos + (uint32_t)ml;
                /* gpos put already done by the fused find-or-insert. */
                if (gpos + 1 < mend &&
                    (gpos - (uint32_t)(base + anchor)) % 5 != 4) {
                    uint32_t p1 = gpos + 1;
                    if (p1 < ilim && p1 + 4 <= ilen)
                        tab_put_key(&t, LZ4_KEY(inner + p1), p1);
                }
                if (rseed && gpos + 8 < mend) { /* P8 rescan-path seed */
                    uint32_t p8 = gpos + 8;
                    if (p8 < ilim && p8 + 4 <= ilen)
                        tab_put_key(&t, LZ4_KEY(inner + p8), p8);
                }
                if (mend - (uint32_t)base < n - 12) {
                    uint32_t mkey = LZ4_KEY(inner + mend);
                    uint32_t s = 0;
                    if (tab_fio(&t, mkey, mend, 0, &s) == UINT32_MAX) {
                        uint32_t e2 = mend - 2, e1 = mend - 1;
                        int flip = 0;
                        uint32_t es[2] = {e2, e1};
                        for (int k = 0; k < 2; k++) {
                            uint32_t e = es[k];
                            if (e > gpos + 1 && e + 4 <= ilen) {
                                uint32_t ek = LZ4_KEY(inner + e);
                                if (LZ4_BKT_KEY(ek) == s && ek == mkey)
                                    flip = 1;
                            }
                        }
                        if (!flip) {
                            if (e2 > gpos + 1 && e2 < ilim && e2 + 4 <= ilen)
                                tab_put_key(&t, LZ4_KEY(inner + e2), e2);
                            if (e1 > gpos + 1 && e1 < ilim && e1 + 4 <= ilen)
                                tab_put_key(&t, LZ4_KEY(inner + e1), e1);
                        }
                    }
                }
                anchor = ip + ml;
                ip = anchor;
            } else {
                if (!put_done && gpos != 0 && gpos < ilim && gpos + 4 <= ilen)
                    tab_put_key(&t, LZ4_KEY(inner + gpos), gpos);
                ip++;
            }
        }
        emit_seq(&o, inner + base + anchor, base + n - (base + anchor), 0, 0);
        chs[ci].unc = n;
        chs[ci].blk = malloc(o.n ? o.n : 1);
        if (!chs[ci].blk) exit(1);
        if (o.n) memcpy(chs[ci].blk, o.p, o.n);
        chs[ci].blen = o.n;
      }
    }
    free(o.p);
    free(t.tab);
    *nch = nchs;
    return chs;
}


/* framed-or-stored payload for one block (mirrors the per-block
 * regroup in lz4_wrap_pbz4): chunks framed bv41/bv4- + bv4$ trailer,
 * kept iff payn*16 <= u*15 else raw slice stored. */
uint8_t *lz4_block_payload(const uint8_t *blk, size_t blen,
                           const lz4_chunk *chs, size_t nch,
                           size_t *payn_out) {
    size_t cap = blen + nch * 12 + 12;
    uint8_t *pay = malloc(cap ? cap : 1);
    uint8_t *q;
    size_t b2 = 0;
    if (!pay) exit(1);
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
    if ((uint64_t)(q - pay) * 16 <= (uint64_t)blen * 15) {
        *payn_out = (size_t)(q - pay);
        return pay;
    }
    free(pay);
    pay = malloc(blen ? blen : 1);
    if (!pay) exit(1);
    if (blen) memcpy(pay, blk, blen);
    *payn_out = blen;
    return pay;
}

void lz4_free_chunks(lz4_chunk *chs, size_t nch) {
    for (size_t i = 0; i < nch; i++) free(chs[i].blk);
    free(chs);
}

uint8_t *lz4_wrap_pbz4(const uint8_t *inner, size_t ilen,
                       const lz4_chunk *chs, size_t nch, size_t blocksize,
                       size_t *olen) {
    (void)ilen;
    /* regroup into blocks: pre-count (tail counts, min 1) */
    size_t nbl = 0;
    {
        size_t acc = 0;
        for (size_t i = 0; i < nch; i++) {
            acc += chs[i].unc;
            if (acc >= blocksize) {
                nbl++;
                acc = 0;
            }
        }
        if (acc) nbl++;
        if (!nbl) nbl = 1;
    }
    /* per-block framed-or-store decision needs payload sizes first */
    typedef struct {
        size_t u;
        uint8_t *pay;
        size_t payn;
        int framed;
    } blk;
    blk *bl = calloc(nbl ? nbl : 1, sizeof(blk));
    if (!bl) exit(1);
    {
        /* straightforward regroup mirroring py */
        size_t bi = 0, acc = 0, start = 0, base = 0;
        acc = 0;
        start = 0;
        base = 0;
        for (size_t i = 0; i < nch; i++) {
            acc += chs[i].unc;
            if (acc >= blocksize || i + 1 == nch) {
                size_t u = 0;
                for (size_t j = start; j <= i; j++) u += chs[j].unc;
                /* build payload */
                size_t cap = u + (i - start + 1) * 12 + 4 + 8;
                uint8_t *pay = malloc(cap ? cap : 1);
                if (!pay) exit(1);
                uint8_t *q = pay;
                size_t b2 = base;
                for (size_t j = start; j <= i; j++) {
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
                        memcpy(q, inner + b2, chs[j].unc);
                        q += chs[j].unc;
                    }
                    b2 += chs[j].unc;
                }
                memcpy(q, "bv4$", 4);
                q += 4;
                size_t payn = (size_t)(q - pay);
                if ((uint64_t)payn * 16 <= (uint64_t)u * 15) {
                    bl[bi].u = u;
                    bl[bi].pay = pay;
                    bl[bi].payn = payn;
                    bl[bi].framed = 1;
                } else {
                    free(pay);
                    uint8_t *rw = malloc(u ? u : 1);
                    if (!rw) exit(1);
                    if (u) memcpy(rw, inner + base, u);
                    bl[bi].u = u;
                    bl[bi].pay = rw;
                    bl[bi].payn = u;
                    bl[bi].framed = 0;
                }
                base += u;
                bi++;
                acc = 0;
                start = i + 1;
            }
        }
        if (bi == 0) { /* empty inner */
            bl[0].u = 0;
            bl[0].pay = malloc(4);
            if (!bl[0].pay) exit(1);
            memcpy(bl[0].pay, "bv4$", 4);
            bl[0].payn = 4;
            bl[0].framed = 0; /* 4*16 > 0: store empty */
            free(bl[0].pay);
            bl[0].pay = malloc(1);
            if (!bl[0].pay) exit(1);
            bl[0].payn = 0;
            bi = 1;
        }
        nbl = bi;
    }
    size_t total = 4 + 6 * 4;
    for (size_t i = 0; i < nbl; i++) {
        total += bl[i].payn;
        if (i + 1 < nbl) total += 16;
    }
    uint8_t *out = malloc(total ? total : 1);
    if (!out) exit(1);
    uint8_t *q = out;
    memcpy(q, "pbz4", 4);
    q += 4;
    w32be(&q, 0);
    w32be(&q, (uint32_t)blocksize);
    w32be(&q, 0);
    w32be(&q, (uint32_t)bl[0].u);
    w32be(&q, 0);
    w32be(&q, (uint32_t)bl[0].payn);
    for (size_t i = 0; i < nbl; i++) {
        memcpy(q, bl[i].pay, bl[i].payn);
        q += bl[i].payn;
        if (i + 1 < nbl) {
            w32be(&q, 0);
            w32be(&q, (uint32_t)bl[i + 1].u);
            w32be(&q, 0);
            w32be(&q, (uint32_t)bl[i + 1].payn);
        }
        free(bl[i].pay);
    }
    free(bl);
    *olen = total;
    return out;
}
