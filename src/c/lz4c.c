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
    uint32_t occ; /* block-local gpos (gpos - blk_off); callers pass
                   * block-local positions (encode refuses blen that
                   * would reach UINT32_MAX, keeping sentinel safe) */
} cell;

/* linear bucket: slots[0..len) in oldest-to-newest order (the same
 * logical order the previous ring buffer maintained). Scans run
 * newest-first -- grams are distinct per bucket, so scan order
 * cannot change the hit found, and recent grams cluster at the
 * newest end. Eviction of the oldest entry on a full bucket shifts
 * slots left by one. Buckets are padded to one 64B cache line. */
typedef struct {
    cell slots[LZ4_SLOTS];
    uint8_t len;
    uint8_t pad[64 - sizeof(cell) * LZ4_SLOTS - 1];
} bucket;

typedef struct {
    bucket *tab; /* LZ4_BUCKETS, calloc'd */
} tab;

_Static_assert(sizeof(cell) == 8, "cell must stay 8B (scan stride)");
_Static_assert(sizeof(bucket) == 64, "bucket must stay one cache line");

/* fused find-or-insert: one hash (from the pre-loaded key), one scan.
 * Positions are block-local (lgpos). Returns the window-valid
 * previous occ (block-local), or UINT32_MAX (miss, or hit whose
 * occ is out of window -- distinct grams per bucket, so no second
 * hit can exist). Callers guarantee lgpos < UINT32_MAX (encode
 * rejects blocks that would reach it), so the sentinel is safe.
 * If do_insert, key is recorded at lgpos before returning: an
 * existing entry moves to newest (old occ captured first), a new
 * entry is appended or, on a full bucket, evicts the oldest slot
 * (shift left, append at end -- same eviction order as before). */
static __attribute__((always_inline)) inline uint32_t tab_fio(tab *t, uint32_t key, uint32_t lgpos, int do_insert) {
    uint32_t b = LZ4_BKT_KEY(key);
    bucket *bk = &t->tab[b];
    uint32_t len = bk->len;
    cell *fp = NULL;
    if (len == LZ4_SLOTS) {
        if (bk->slots[4].key == key) fp = bk->slots + 4;
        else if (bk->slots[3].key == key) fp = bk->slots + 3;
        else if (bk->slots[2].key == key) fp = bk->slots + 2;
        else if (bk->slots[1].key == key) fp = bk->slots + 1;
        else if (bk->slots[0].key == key) fp = bk->slots;
    } else {
        for (cell *p = bk->slots + len; p != bk->slots;) {
            --p;
            if (p->key == key) { fp = p; break; }
        }
    }
    if (fp) {
        uint32_t occ_local = fp->occ;
        if (do_insert) {
            cell c;
            c.key = key;
            c.occ = lgpos;
            int found_i = (int)(fp - bk->slots);
            switch ((int)len - 1 - found_i) {
            case 0: break;
            case 1: bk->slots[found_i] = bk->slots[found_i + 1]; break;
            case 2:
                bk->slots[found_i] = bk->slots[found_i + 1];
                bk->slots[found_i + 1] = bk->slots[found_i + 2];
                break;
            case 3:
                bk->slots[found_i] = bk->slots[found_i + 1];
                bk->slots[found_i + 1] = bk->slots[found_i + 2];
                bk->slots[found_i + 2] = bk->slots[found_i + 3];
                break;
            default:
                bk->slots[found_i] = bk->slots[found_i + 1];
                bk->slots[found_i + 1] = bk->slots[found_i + 2];
                bk->slots[found_i + 2] = bk->slots[found_i + 3];
                bk->slots[found_i + 3] = bk->slots[found_i + 4];
                break;
            }
            bk->slots[len - 1] = c;
        }
        if (occ_local < lgpos && lgpos - occ_local <= 65535)
            return occ_local;
        return UINT32_MAX;
    }
    if (do_insert) {
        if (len < LZ4_SLOTS) {
            bk->slots[len].key = key;
            bk->slots[len].occ = lgpos;
            bk->len++;
        } else {
            bk->slots[0] = bk->slots[1];
            bk->slots[1] = bk->slots[2];
            bk->slots[2] = bk->slots[3];
            bk->slots[3] = bk->slots[4];
            bk->slots[4].key = key;
            bk->slots[4].occ = lgpos;
        }
    }
    return UINT32_MAX;
}

static __attribute__((always_inline)) inline void tab_put_key(tab *t, uint32_t key, uint32_t lgpos) {
    (void)tab_fio(t, key, lgpos, 1);
}

/* scan-only lookup (newest-first, same order as tab_fio): returns 1
 * and the slot index/occ when key is present in its bucket. */
static __attribute__((always_inline)) inline int tab_lookup(
    tab *t, uint32_t key, uint32_t *occ_out, int *found_i_out,
    bucket **bk_out) {
    uint32_t b = LZ4_BKT_KEY(key);
    bucket *bk = &t->tab[b];
    *bk_out = bk;
    uint32_t len = bk->len;
    cell *fp = NULL;
    if (len == LZ4_SLOTS) {
        if (bk->slots[4].key == key) fp = bk->slots + 4;
        else if (bk->slots[3].key == key) fp = bk->slots + 3;
        else if (bk->slots[2].key == key) fp = bk->slots + 2;
        else if (bk->slots[1].key == key) fp = bk->slots + 1;
        else if (bk->slots[0].key == key) fp = bk->slots;
        if (fp) {
            *occ_out = fp->occ;
            *found_i_out = (int)(fp - bk->slots);
            return 1;
        }
        return 0;
    }
    for (cell *p = bk->slots + len; p != bk->slots;) {
        --p;
        if (p->key == key) {
            *occ_out = p->occ;
            *found_i_out = (int)(p - bk->slots);
            return 1;
        }
    }
    return 0;
}

/* insert with a known scan outcome: found_i >= 0 moves that entry
 * to newest (caller guarantees the bucket is untouched since the
 * scan, so found_i is still valid); found_i < 0 inserts key as a
 * miss against the live bucket (append, or evict-oldest shift). */
static __attribute__((always_inline)) inline void tab_insert_known(
    bucket *bk, uint32_t key, uint32_t lgpos, int found_i) {
    uint32_t len = bk->len;
    if (found_i >= 0) {
        cell c;
        c.key = key;
        c.occ = lgpos;
        switch ((int)len - 1 - found_i) {
        case 0: break;
        case 1: bk->slots[found_i] = bk->slots[found_i + 1]; break;
        case 2:
            bk->slots[found_i] = bk->slots[found_i + 1];
            bk->slots[found_i + 1] = bk->slots[found_i + 2];
            break;
        case 3:
            bk->slots[found_i] = bk->slots[found_i + 1];
            bk->slots[found_i + 1] = bk->slots[found_i + 2];
            bk->slots[found_i + 2] = bk->slots[found_i + 3];
            break;
        default:
            bk->slots[found_i] = bk->slots[found_i + 1];
            bk->slots[found_i + 1] = bk->slots[found_i + 2];
            bk->slots[found_i + 2] = bk->slots[found_i + 3];
            bk->slots[found_i + 3] = bk->slots[found_i + 4];
            break;
        }
        bk->slots[len - 1] = c;
    } else if (len < LZ4_SLOTS) {
        bk->slots[len].key = key;
        bk->slots[len].occ = lgpos;
        bk->len++;
    } else {
        bk->slots[0] = bk->slots[1];
        bk->slots[1] = bk->slots[2];
        bk->slots[2] = bk->slots[3];
        bk->slots[3] = bk->slots[4];
        bk->slots[4].key = key;
        bk->slots[4].occ = lgpos;
    }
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
    if (blen > 0xFFFFFFF0u) return NULL;
    t.tab = xcalloc(LZ4_BUCKETS, sizeof(bucket));
    if (!t.tab) return NULL;
    nchb = blen / LZ4_CHUNK + (blen % LZ4_CHUNK != 0);
    if (!nchb) nchb = 1;
    chs = xcalloc(nchb, sizeof(lz4_chunk));
    if (!chs) {
        free(t.tab);
        return NULL;
    }
    /* One shared buffer holds every chunk tentatively framed
     * (12B header placeholder + compressed bytes, trailer at the
     * end): lz4_block_payload compacts it in place into the exact
     * framed payload and steals it, so chunk bytes exist only once.
     * Presize hint covers the stored bound (blen) plus per-chunk
     * slack; oneed still grows on demand past the hint. */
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
        size_t base = blk_off + bci * LZ4_CHUNK; /* absolute (gpos) chunk base */
        size_t n = blen - bci * LZ4_CHUNK > LZ4_CHUNK ? LZ4_CHUNK : blen - bci * LZ4_CHUNK;
        int fin = bci == nchb - 1;
        size_t ilim = fin ? SIZE_MAX : base + LZ4_CHUNK - LZ4_NEVER_K;
        size_t FBOUND = base + n >= LZ4_FBOUND_SUB ? base + n - LZ4_FBOUND_SUB : 0;
        size_t BBOUND = base + n >= LZ4_BBOUND_SUB ? base + n - LZ4_BBOUND_SUB : 0;
        size_t LIMB = base + n >= LZ4_LIMB_SUB ? base + n - LZ4_LIMB_SUB : 0;
        size_t hoff = o.n;
        if (oneed(&o, 12) != 0) goto oom;
        o.n += 12; /* header placeholder, backpatched after encode */
        size_t anchor = 0, ip = 0;
        /* mend scan cache: the mend lookup below scans the bucket
         * for the gram at mend; the next loop iteration probes the
         * same gram at the same gpos. When intervening e-puts did
         * not touch a found entry's bucket, the cached scan outcome
         * is still exact and the rescan is skipped. Absent-key
         * outcomes stay exact even if an e-put touched the bucket
         * (e-put keys differ from mend key when they run, and the
         * miss insert operates on the live bucket). */
        uint64_t mc_gpos = 0, mc_ret = UINT64_MAX;
        uint32_t mc_key = 0, mc_bkt = 0;
        int mc_found_i = -1, mc_valid = 0;
        bucket *mc_bk = NULL;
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
                if (mc_valid && gpos == mc_gpos) {
                    mc_valid = 0;
                    if (elig)
                        tab_insert_known(mc_bk, mc_key,
                                         (uint32_t)(gpos - (uint64_t)blk_off),
                                         mc_found_i);
                    occ = mc_ret;
                } else {
                    uint32_t ol = tab_fio(&t, LZ4_KEY(blk + (size_t)(gpos - blk_off)),
                                          (uint32_t)(gpos - (uint64_t)blk_off), elig);
                    occ = ol == UINT32_MAX ? UINT64_MAX
                                           : (uint64_t)blk_off + ol;
                }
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
                /* Extension: dst == gpos + ml invariant, off > 0.
                 * First step needs no cap check: occ is only set
                 * inside the probe gate (gpos+4 <= BBOUND =
                 * base+n-122), so dst+8 <= base+n-114 and the
                 * masked-tail path of the general loop is
                 * unreachable; later steps stop at LIMB exactly
                 * as before (dst+8<=LIMB precedes any load). */
                {
                    uint64_t a, b;
                    memcpy(&a, blk + (size_t)(dst - blk_off), 8);
                    memcpy(&b, blk + (size_t)(dst - off - blk_off), 8);
                    uint64_t diff = a ^ b;
                    if (diff) {
                        ml += diff_byte0(diff);
                    } else {
                        ml += 8;
                        dst += 8;
                        while (dst + 8 <= (uint64_t)LIMB) {
                            if ((uint64_t)LIMB - dst >= 16) {
                                uint64_t a0, b0, a1, b1;
                                memcpy(&a0, blk + (size_t)(dst - blk_off), 8);
                                memcpy(&b0, blk + (size_t)(dst - off - blk_off), 8);
                                if (a0 ^ b0) { ml += diff_byte0(a0 ^ b0); break; }
                                memcpy(&a1, blk + (size_t)(dst - blk_off) + 8, 8);
                                memcpy(&b1, blk + (size_t)(dst - off - blk_off) + 8, 8);
                                if (a1 ^ b1) { ml += 8 + diff_byte0(a1 ^ b1); break; }
                                ml += 16; dst += 16; continue;
                            }
                            {
                                uint64_t a2, b2;
                                memcpy(&a2, blk + (size_t)(dst - blk_off), 8);
                                memcpy(&b2, blk + (size_t)(dst - off - blk_off), 8);
                                uint64_t d2 = a2 ^ b2;
                                if (d2) { ml += diff_byte0(d2); break; }
                                ml += 8; dst += 8;
                            }
                        }
                    }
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
                        tab_put_key(&t, LZ4_KEY(blk + (size_t)(p1 - blk_off)), (uint32_t)(p1 - (uint64_t)blk_off));
                }
                if (rseed && gpos + 8 < mend) { /* P8 rescan-path seed */
                    uint64_t p8 = gpos + 8;
                    if (p8 < (uint64_t)ilim && p8 + 4 <= (uint64_t)blk_off + blen)
                        tab_put_key(&t, LZ4_KEY(blk + (size_t)(p8 - blk_off)), (uint32_t)(p8 - (uint64_t)blk_off));
                }
                /* n > 12 here (loop-top break), so n - 12 cannot wrap. */
                if (mend - (uint64_t)base < (uint64_t)(n - 12)) {
                    uint32_t mkey = LZ4_KEY(blk + (size_t)(mend - blk_off));
                    uint32_t mc_occ_tmp = 0;
                    int mc_found_tmp = -1;
                    bucket *mc_bk_tmp = NULL;
                    int mc_found = tab_lookup(&t, mkey, &mc_occ_tmp,
                                                &mc_found_tmp, &mc_bk_tmp);
                    uint32_t mc_lgpos =
                        (uint32_t)(mend - (uint64_t)blk_off);
                    uint64_t mc_ret_tmp =
                        (mc_found && mc_occ_tmp < mc_lgpos &&
                         mc_lgpos - mc_occ_tmp <= 65535)
                            ? (uint64_t)blk_off + mc_occ_tmp
                            : UINT64_MAX;
                    mc_gpos = mend;
                    mc_key = mkey;
                    mc_bk = mc_bk_tmp;
                    mc_bkt = LZ4_BKT_KEY(mkey);
                    mc_found_i = mc_found ? mc_found_tmp : -1;
                    mc_ret = mc_ret_tmp;
                    mc_valid = 1;
                    if (mc_ret_tmp == UINT64_MAX) {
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
                                e2 + 4 <= (uint64_t)blk_off + blen) {
                                uint32_t ek2 = LZ4_KEY(blk + (size_t)(e2 - blk_off));
                                tab_put_key(&t, ek2, (uint32_t)(e2 - (uint64_t)blk_off));
                                if (mc_found_i >= 0 &&
                                    LZ4_BKT_KEY(ek2) == mc_bkt)
                                    mc_valid = 0;
                            }
                            if (e1 > gpos + 1 && e1 < (uint64_t)ilim &&
                                e1 + 4 <= (uint64_t)blk_off + blen) {
                                uint32_t ek1 = LZ4_KEY(blk + (size_t)(e1 - blk_off));
                                tab_put_key(&t, ek1, (uint32_t)(e1 - (uint64_t)blk_off));
                                if (mc_found_i >= 0 &&
                                    LZ4_BKT_KEY(ek1) == mc_bkt)
                                    mc_valid = 0;
                            }
                        }
                    }
                }
                anchor = ip + ml;
                ip = anchor;
            } else {
                if (!put_done && gpos != 0 && gpos < (uint64_t)ilim &&
                    gpos + 4 <= (uint64_t)blk_off + blen) {
                    if (mc_valid && gpos == mc_gpos) {
                        mc_valid = 0;
                        tab_insert_known(mc_bk, mc_key,
                                         (uint32_t)(gpos - (uint64_t)blk_off),
                                         mc_found_i);
                    } else {
                        tab_put_key(&t, LZ4_KEY(blk + (size_t)(gpos - blk_off)), (uint32_t)(gpos - (uint64_t)blk_off));
                    }
                }
                ip++;
            }
        }
        if (emit_seq(&o, blk + (base - blk_off + anchor),
                     base + n - (base + anchor), 0, 0) != 0)
            goto oom;
        chs[bci].unc = n;
        chs[bci].blen = o.n - (hoff + 12);
        {
            uint8_t *h = o.p + hoff;
            if (chs[bci].blen < n) {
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
    free(t.tab);
    *nch_out = nchb;
    return chs;
oom:
    /* blk pointers stay NULL until the infallible fixup above, and
     * are interior pointers into the shared buffer afterwards. */
    free(o.p);
    free(t.tab);
    free(chs);
    return NULL;
}



/* framed-or-stored payload for one block: chunks framed
 * bv41/bv4- + bv4$ trailer, kept iff payn*16 <= u*15 else raw
 * slice stored. The framed length is precomputed exactly (per
 * chunk: 12+blen compressed, 8+unc stored-chunk, plus 4 trailer),
 * so the stored path copies blk once and never builds the framed
 * copy it would discard. When chunks carry the shared buffer
 * (own set by lz4_encode_block), the framed path compacts that
 * buffer in place and returns it directly (ownership transfers;
 * the chunks' blk/own are cleared -- see lz4c.h). Otherwise it
 * copies into a fresh exact-size buffer as before.
 * NULL on OOM/invalid args (*payn_out=0). */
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
            size_t addf = chs[j].blen < chs[j].unc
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
                if (chs[j].blen < chs[j].unc) {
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
    if (nch && chs[0].own) {
        free(chs[0].own); /* shared buffer; blk are interior pointers */
    } else {
        for (size_t i = 0; i < nch; i++) free(chs[i].blk);
    }
    free(chs);
}
