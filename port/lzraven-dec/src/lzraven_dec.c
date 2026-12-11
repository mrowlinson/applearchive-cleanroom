/* SPDX-License-Identifier: 0BSD
 *
 * lzraven_dec.c — portable C11 decoder for LZRAVEN (Apple Compression
 * algorithm 0xD05). Decode only. See ../README.md for the format summary,
 * provenance and the documents this implementation was written from.
 *
 * Shape of a stream:
 *   u32 magic 0xECCA002B | u32 params (low 26 bits zero, rest ignored)
 *   { u32 block header (size<<12 | flags) | payload }*   u32 0 terminator
 * Every block but the last decodes to exactly 512 KiB. A block is raw
 * (flag bit 0: payload copied) or entropy coded: 8-way interleaved
 * adaptive rANS (M = 2^14, 64-bit states, one forward u32 word stream)
 * driving an LZMA-like literal/match grammar with 14 states, 4 repeat
 * distances, and a 32-byte uncoded tail held in the final rANS states.
 * The model, the state byte and the repeat distances persist across
 * blocks; matches address the whole output buffer. After the last block,
 * optional ARM64 / x86 branch filters (flag bits 1 / 2) are undone per
 * 512 KiB chunk with absolute output offsets.
 */
#include "lzraven_dec.h"

#include <stdlib.h>
#include <string.h>

#if defined(__ARM_NEON) || defined(__ARM_NEON__)
#include <arm_neon.h>
#endif

#define RAV_MAGIC 0xECCA002Bu
#define RAV_BLOCK 0x80000u          /* 512 KiB */
#define RAV_MAX_OUT 0xFFFFFFFFu     /* 32-bit output positions */
#define RAV_NFLAGS 8192u            /* one flags word per 512 KiB, 4 GiB */
#define RAV_MIN_FILTER_BLOCK 64u    /* blocks below this skip x86/arm64 unfilter */

/* Literal-run context per state (0 = literal right after a match). */
static const uint8_t k_lam_ctx[14] = {4, 3, 3, 2, 1, 2, 1, 2, 1, 0, 0, 0, 0, 0};
/* Next state after a literal. */
static const uint8_t k_lit_next[14] = {0, 0, 0, 2, 3, 1, 5, 1, 7, 4, 6, 8, 6, 8};
/* Initial command frequencies (sum 64), literal states vs match states. */
static const uint8_t k_lit_cmd_freq[16] = {17, 1, 1, 1, 1, 1, 1, 17, 17, 1, 1, 1, 1, 1, 1, 1};
static const uint8_t k_mat_cmd_freq[16] = {17, 17, 17, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

typedef struct {
    uint16_t is_match[14][4];
    uint16_t cmd[14][16];
    uint16_t lam_hi[3][4][16][16];  /* [lamCtx][prev>>6][matchByte>>4] */
    uint16_t lam_lo[3][16][16];     /* [lamCtx][matchByte&15] */
    uint16_t lit_hi[4][4][16];      /* [posState][prev>>6] */
    uint16_t lit_lo[4][4][16][16];  /* [posState][prev>>6][hi] */
    uint16_t rep_short[4][16];
    uint16_t rep_r1[4][16];
    uint16_t rep_r2[4][16];
    uint16_t rep_e10[16];
    uint16_t rep_e14[16];
    uint16_t mat_r1[7][4][16];      /* [distance class][posState] */
    uint16_t mat_r2[4][16];
    uint16_t mat_e10[16];
    uint16_t mat_e14[16];
    uint16_t dist[7][2][16];
    uint32_t rep[4];
    uint32_t prev_size;
    uint32_t state;
    uint16_t flags[RAV_NFLAGS];
} rav_model;

typedef struct {
    uint64_t st[8];
    uint32_t next;
    int bad;
    const uint8_t *w;
    size_t wpos, wcount;
} rav_reader;

static uint32_t rd_le32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

static void wr_le32(uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
}

/* Renormalise before every read: a state below 2^32 pulls one word. */
static void renorm(rav_reader *r, uint64_t *x) {
    if ((*x >> 32) == 0) {
        if (r->wpos >= r->wcount) {
            r->bad = 1;
            return;
        }
        *x = (*x << 32) | rd_le32(r->w + 4 * r->wpos);
        r->wpos++;
    }
}

/* n raw bits (0..32) out of one specific state. */
static uint32_t bypass_on(rav_reader *r, uint64_t *x, unsigned n) {
    uint32_t v;
    renorm(r, x);
    if (n == 0) return 0;
    if (n >= 32) {
        v = (uint32_t)*x;
        *x >>= 32;
        return v;
    }
    v = (uint32_t)(*x & ((1u << n) - 1u));
    *x >>= n;
    return v;
}

/* n raw bits from the next state in the round-robin. */
static uint32_t bypass(rav_reader *r, unsigned n) {
    return bypass_on(r, &r->st[r->next++ & 7u], n);
}

/* Floor of d / 2^rate, unsigned ops only (no signed >>); the final
 * sign select is a data-dependent ternary on (ud>>31). Exact
 * for d in [-16384, 16384] (rates used here are 6 and 7). */
static int floor_shift(int d, unsigned rate) {
    unsigned ud = (unsigned)d;
    unsigned mask = 0u - (ud >> 31);            /* all-ones iff d < 0 */
    unsigned mag = (ud ^ mask) - mask;          /* |d| */
    unsigned q = (mag + (mask & ((1u << rate) - 1u))) >> rate;
    return (ud >> 31) ? -(int)q : (int)q;
}

/* One adaptive 16-ary symbol. cdf is ascending, cdf[15] == 16384. */
static unsigned sym16(rav_reader *r, uint16_t *cdf, unsigned rate) {
    uint64_t *xp = &r->st[r->next++ & 7u];
    uint32_t x, lo, f;
    unsigned s, j, lo_i = 0, hi_i = 15;
    unsigned bias = (1u << rate) - 1u;
    renorm(r, xp);
    x = (uint32_t)(*xp & 0x3FFFu);
    /* First index with cdf[idx] > x; cdf[15] = 16384 > x always. */
    while (lo_i < hi_i) {
        unsigned mid = (lo_i + hi_i) >> 1;
        if (cdf[mid] > x) hi_i = mid; else lo_i = mid + 1;
    }
    s = lo_i;
    lo = (s == 0) ? 0u : cdf[s - 1];
    f = (uint32_t)cdf[s] - lo;
    for (j = 0; j < 16; j++) {
        int t = (cdf[j] > x) ? (int)(15904u + 32u * j + bias)
                             : (int)(32u * (j + 1u));
        cdf[j] = (uint16_t)((int)cdf[j] + floor_shift(t - (int)cdf[j], rate));
    }
    *xp = (uint64_t)f * (*xp >> 14) + x - lo;
    return s;
}

/* One adaptive binary decision; p = probability of 0 (out of 16384). */
static unsigned bit1(rav_reader *r, uint16_t *p) {
    uint64_t *xp = &r->st[r->next++ & 7u];
    uint32_t x, f, cum;
    unsigned b;
    renorm(r, xp);
    x = (uint32_t)(*xp & 0x3FFFu);
    if (x < *p) {
        b = 0;
        f = *p;
        cum = 0;
        *p = (uint16_t)(*p + ((16384u - *p) >> 5));
    } else {
        b = 1;
        f = 16384u - *p;
        cum = *p;
        *p = (uint16_t)(*p - (*p >> 5));
    }
    *xp = (uint64_t)f * (*xp >> 14) + x - cum;
    return b;
}

/* Shared length ladder: value 0..330. */
static unsigned ladder(rav_reader *r, uint16_t *r1, uint16_t *e10, uint16_t *e14, uint16_t *r2) {
    unsigned s1 = sym16(r, r1, 6);
    if (s1 <= 9) return s1;
    if (s1 == 15) return 330;
    if (s1 == 10) return 10u + sym16(r, e10, 6);
    if (s1 == 14) {
        unsigned h = sym16(r, e14, 6) + 14u;
        return 16u * h + sym16(r, r2, 6) - 150u;
    }
    return 16u * s1 + sym16(r, r2, 6) - 150u;
}

static void cdf_uniform(uint16_t *cdf) {
    unsigned k;
    for (k = 0; k < 16; k++) cdf[k] = (uint16_t)(1024u * (k + 1u));
}

static void model_init(rav_model *m) {
    uint16_t lit_cdf[16], mat_cdf[16];
    unsigned i, k, acc_l = 0, acc_m = 0;
    /* No full memset: every field below is set before its first read.
     * flags[] is written per block in walk() before any read there. */
    for (i = 0; i < 14; i++)
        for (k = 0; k < 4; k++) m->is_match[i][k] = 8192;
    for (k = 0; k < 16; k++) {
        acc_l += k_lit_cmd_freq[k];
        acc_m += k_mat_cmd_freq[k];
        lit_cdf[k] = (uint16_t)(acc_l << 8);
        mat_cdf[k] = (uint16_t)(acc_m << 8);
    }
    for (i = 0; i < 14; i++) memcpy(m->cmd[i], i <= 8 ? lit_cdf : mat_cdf, sizeof(lit_cdf));
    /* Every other 16-ary context, lam_hi .. dist, starts uniform.
     * Initialise per field with nested indices: each cdf_uniform
     * call takes the address of one 16-element sub-array (no
     * pointer arithmetic beyond any subobject). */
    {
        unsigned a, b, c;
        for (a = 0; a < 3; a++)
            for (b = 0; b < 4; b++)
                for (c = 0; c < 16; c++) cdf_uniform(m->lam_hi[a][b][c]);
        for (a = 0; a < 3; a++)
            for (b = 0; b < 16; b++) cdf_uniform(m->lam_lo[a][b]);
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++) cdf_uniform(m->lit_hi[a][b]);
        for (a = 0; a < 4; a++)
            for (b = 0; b < 4; b++)
                for (c = 0; c < 16; c++) cdf_uniform(m->lit_lo[a][b][c]);
        for (a = 0; a < 4; a++) cdf_uniform(m->rep_short[a]);
        for (a = 0; a < 4; a++) cdf_uniform(m->rep_r1[a]);
        for (a = 0; a < 4; a++) cdf_uniform(m->rep_r2[a]);
        cdf_uniform(m->rep_e10);
        cdf_uniform(m->rep_e14);
        for (a = 0; a < 7; a++)
            for (b = 0; b < 4; b++) cdf_uniform(m->mat_r1[a][b]);
        for (a = 0; a < 4; a++) cdf_uniform(m->mat_r2[a]);
        cdf_uniform(m->mat_e10);
        cdf_uniform(m->mat_e14);
        for (a = 0; a < 7; a++)
            for (b = 0; b < 2; b++) cdf_uniform(m->dist[a][b]);
    }
    for (k = 0; k < 4; k++) m->rep[k] = 1;
    m->prev_size = 0;
    m->state = 0;
}

/* Seeds the eight states from the payload and reads the block's decoded
 * size. *prev_size carries the previous block's size (the size-only
 * pass keeps it in a plain uint32_t, no model needed). Returns 0 on
 * success. */
static int block_prologue(rav_reader *r, uint32_t *prev_size, const uint8_t *pay, size_t csize, uint32_t *size_out) {
    unsigned i, k;
    uint32_t value, size;
    if (csize < 8 || (csize & 3u) != 0) return LZRAVEN_E_CORRUPT;
    r->w = pay;
    r->wcount = csize / 4;
    r->wpos = 2;
    r->bad = 0;
    r->st[0] = ((uint64_t)rd_le32(pay) << 32) | rd_le32(pay + 4);
    for (i = 1; i <= 7; i++) {
        uint64_t lo = bypass_on(r, &r->st[0], 32);
        unsigned e = bypass_on(r, &r->st[0], 5);
        uint64_t hi = ((uint64_t)1 << e) + bypass_on(r, &r->st[0], e);
        r->st[i] = lo | (hi << 32);
    }
    k = bypass_on(r, &r->st[0], 5);
    if (k) {
        value = bypass_on(r, &r->st[1], k) + ((1u << k) - 1u);
        r->next = 2;
    } else {
        value = 0;
        r->next = 1;
    }
    if (r->bad) return LZRAVEN_E_CORRUPT;
    size = *prev_size + ((value >> 1) ^ (0u - (value & 1u)));
    if (size < 64 || size > RAV_BLOCK) return LZRAVEN_E_CORRUPT;
    *prev_size = size;
    *size_out = size;
    return LZRAVEN_OK;
}

static int decode_block(rav_model *m, uint8_t *dst, size_t cap, size_t out,
                        const uint8_t *pay, size_t csize, size_t *n_out) {
    rav_reader r;
    uint32_t size;
    size_t pos, end;
    unsigned i;
    int rc = block_prologue(&r, &m->prev_size, pay, csize, &size);
    if (rc) return rc;
    if (size > cap - out) return LZRAVEN_E_DST;
    pos = out;
    end = out + size - 32;
    if (pos == 0) dst[pos++] = (uint8_t)bypass(&r, 8);
    while (pos < end) {
        unsigned ps = (unsigned)(pos & 3u), st = m->state, c, len;
        uint32_t d;
        if (r.bad) return LZRAVEN_E_CORRUPT;
        if (bit1(&r, &m->is_match[st][ps])) {
            unsigned prev2 = dst[pos - 1] >> 6, lc = k_lam_ctx[st], hi, lo;
            if (lc >= 3) {
                hi = sym16(&r, m->lit_hi[ps][prev2], 7);
                lo = sym16(&r, m->lit_lo[ps][prev2][hi], 7);
            } else {
                unsigned mb;
                d = m->rep[0];
                if (d == 0 || d > pos) return LZRAVEN_E_CORRUPT;
                mb = dst[pos - d];
                hi = sym16(&r, m->lam_hi[lc][prev2][mb >> 4], 6);
                if (hi == (mb >> 4))
                    lo = sym16(&r, m->lam_lo[lc][mb & 15u], 6);
                else
                    lo = sym16(&r, m->lit_lo[ps][prev2][hi], 7);
            }
            dst[pos++] = (uint8_t)((hi << 4) | lo);
            m->state = k_lit_next[st];
            continue;
        }
        c = sym16(&r, m->cmd[st], 6);
        if (c <= 6) {
            unsigned s1, s2;
            len = 2u + ladder(&r, m->mat_r1[c][ps], m->mat_e10, m->mat_e14, m->mat_r2[ps]);
            s1 = sym16(&r, m->dist[c][0], 7);
            s2 = sym16(&r, m->dist[c][1], 7);
            if (c == 0) {
                d = (s1 << 4) + s2 + 1u;
            } else {
                unsigned kk = (s1 >> 2) + 4u * c;
                uint64_t extra = bypass(&r, kk - 2u);
                uint64_t dd = ((uint64_t)(4u | (s1 & 3u)) << (kk + 2u)) + (extra << 4) + s2 + 1u;
                if (dd > pos) return LZRAVEN_E_CORRUPT;
                d = (uint32_t)dd;
            }
            m->rep[3] = m->rep[2];
            m->rep[2] = m->rep[1];
            m->rep[1] = m->rep[0];
            m->rep[0] = d;
            m->state = (st <= 8) ? 11u : 13u;
        } else if (c == 7) {
            d = m->rep[0];
            len = 1;
            m->state = (st <= 8) ? 9u : 12u;
        } else {
            unsigned idx = (c - 8u) & 3u, j;
            if (c <= 11)
                len = 2u + sym16(&r, m->rep_short[ps], 6);
            else
                len = 18u + ladder(&r, m->rep_r1[ps], m->rep_e10, m->rep_e14, m->rep_r2[ps]);
            d = m->rep[idx];
            for (j = idx; j > 0; j--) m->rep[j] = m->rep[j - 1];
            m->rep[0] = d;
            m->state = (st <= 8) ? 10u : 12u;
        }
        if (r.bad) return LZRAVEN_E_CORRUPT;
        if (d == 0 || d > pos) return LZRAVEN_E_CORRUPT;
        if (len > end - pos) return LZRAVEN_E_CORRUPT;  /* may land exactly on end */
        {
            uint8_t *o = dst + pos;
            const uint8_t *s = o - d;
            if (d >= len) {
                memcpy(o, s, len);
            } else if (d >= 8 && len <= 348) {
                /* Expand the period-d pattern once (len <= 348 by
                 * the ladder/rep maxima), then one memcpy. tmp[t]
                 * for t >= d reuses tmp[t-d], which is exactly the
                 * sequential overlap semantics of o[t] = s[t]. */
                uint8_t tmp[348];
                unsigned t;
                for (t = 0; t < len; t++)
                    tmp[t] = (t < d) ? s[t] : tmp[t - d];
                memcpy(o, tmp, len);
            } else if (d >= 8) {
                /* Unreachable today (len <= 348); kept as the
                 * defined fallback if a ladder change raises len. */
                unsigned done = 0;
                while (done < len) {
                    unsigned chunk = len - done < d ? len - done : d;
                    memcpy(o + done, s + done, chunk);
                    done += chunk;
                }
            } else {
                unsigned t;
                for (t = 0; t < len; t++) o[t] = s[t];
            }
        }
        pos += len;
    }
    if (r.bad || pos != end || r.wpos != r.wcount) return LZRAVEN_E_CORRUPT;
    for (i = 0; i < 8; i++) {
        if ((r.st[i] >> 32) != 1) return LZRAVEN_E_CORRUPT;
        wr_le32(dst + end + 4u * i, (uint32_t)r.st[i]);
    }
    *n_out = size;
    return LZRAVEN_OK;
}

#if defined(__ARM_NEON) || defined(__ARM_NEON__)
/* Portable count-trailing-zeros for nonzero x (no compiler builtin,
 * so any C11 compiler builds the NEON path). */
static unsigned ctz_u32(unsigned x) {
    unsigned n = 0;
    if ((x & 0xFFFFu) == 0) { n += 16; x >>= 16; }
    if ((x & 0xFFu) == 0) { n += 8; x >>= 8; }
    if ((x & 0xFu) == 0) { n += 4; x >>= 4; }
    if ((x & 0x3u) == 0) { n += 2; x >>= 2; }
    if ((x & 1u) == 0) n += 1;
    return n;
}

/* Pack per-byte 0/1 lanes into a 16-bit candidate mask: gather the low
 * bit of each byte into the top byte of each 64-bit half by multiply.
 * Exact for all 65536 lane patterns (lane i -> bit i). */
static unsigned neon_mask16(uint8x16_t bits01) {
    uint64x2_t halves = vreinterpretq_u64_u8(bits01);
    uint64_t lo = vgetq_lane_u64(halves, 0);
    uint64_t hi = vgetq_lane_u64(halves, 1);
    unsigned mlo = (unsigned)(((lo & 0x0101010101010101ULL) * 0x0102040810204080ULL) >> 56) & 0xFFu;
    unsigned mhi = (unsigned)(((hi & 0x0101010101010101ULL) * 0x0102040810204080ULL) >> 56) & 0xFFu;
    return mlo | (mhi << 8);
}
#endif

/* One scalar x86-filter step at p: not a candidate -> p+1; candidate
 * with a bad rel32 high byte -> p+4; patched -> p+5.
 * Precondition (all callers guard): p + 5 <= end. */
static size_t patch_one(uint8_t *buf, size_t p, size_t end) {
    size_t q;
    uint32_t a, rel;
    (void)end;
    if ((buf[p] & 0xFEu) != 0xE8u) return p + 1;
    q = p + 1;
    if (buf[q + 3] != 0x00 && buf[q + 3] != 0xFF) return p + 4;
    a = ((uint32_t)buf[q] << 16) | ((uint32_t)buf[q + 1] << 8) | buf[q + 2] |
        ((uint32_t)(buf[q + 3] & 1u) << 24);
    rel = (a - (uint32_t)q) & 0x1FFFFFFu;
    if (rel & 0x1000000u) rel |= 0xFE000000u;  /* sign-extend 25 bits */
    wr_le32(buf + q, rel);
    return p + 5;
}

/* x86 CALL/JMP rel32 filter, inverse. Absolute output offsets. */
static void unfilter_x86(uint8_t *buf, size_t base, size_t end) {
    size_t p = base;
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
    /* NEON scan (ARM_NEON builds only): 16-byte candidate search, then
     * the identical patch/skip steps as the scalar loop below, in
     * order. Blocks with more than 4 candidates delegate to the
     * scalar step loop so dense-candidate input keeps scalar speed.
     * A block is loaded only when 20+ bytes remain, so every patch
     * read (candidate+4 at most) stays inside [base, end). The tail
     * (<20 bytes) runs the scalar loop. Non-NEON builds compile only
     * the scalar loop, unchanged. */
    {
        const uint8x16_t fe_mask = vdupq_n_u8((uint8_t)0xFEu);
        const uint8x16_t e8_val = vdupq_n_u8((uint8_t)0xE8u);
        while (end - p >= 20) {
            size_t block = p;
            uint8x16_t v = vld1q_u8(buf + p);
            uint8x16_t eq = vceqq_u8(vandq_u8(v, fe_mask), e8_val);
            uint8x16_t bits01 = vshrq_n_u8(eq, 7);
            unsigned cnt = vaddlvq_u8(bits01);
            unsigned m;
            if (cnt == 0) {
                p = block + 16;
                continue;
            }
            if (cnt > 4) {
                while (p < block + 16 && p + 5 <= end)
                    p = patch_one(buf, p, end);
                continue;
            }
            m = neon_mask16(bits01);
            while (m) {
                unsigned bit = ctz_u32(m);
                size_t cand = block + bit;
                m &= m - 1;
                if (cand < p) continue;
                /* cand is a NEON-proven candidate: patch_one's E8 test
                 * passes, so it returns cand+4 (bad high byte) or
                 * cand+5 (patched) -- the mask branch's old advances. */
                p = patch_one(buf, cand, end);
            }
            if (p < block + 16) p = block + 16;
        }
    }
#endif
    while (p + 5 <= end)
        p = patch_one(buf, p, end);
}

/* ARM64 BL / ADRP filter, inverse. Absolute output offsets. */
static void unfilter_arm64(uint8_t *buf, size_t base, size_t end, unsigned align) {
    size_t off;
    for (off = base + align; off + 4 <= end; off += 4) {
        uint32_t w = rd_le32(buf + off);
        if ((w & 0xFC000000u) == 0x94000000u) {
            uint32_t t, s;
            if (((w + 0x00800000u) & 0x03000000u) != 0) continue;
            t = (w - (uint32_t)(off >> 2)) & 0xFFFFFFu;
            s = (t >> 23) & 1u;
            wr_le32(buf + off, 0x94000000u | (s << 25) | (s << 24) | t);
        } else if ((w & 0x9F000000u) == 0x90000000u) {
            uint32_t immlo, immhi, u, v;
            if (((w + 0x00400000u) & 0x00800000u) != 0) continue;
            immlo = (w >> 29) & 3u;
            immhi = (w >> 5) & 0x7FFFFu;
            u = (immlo << 18) | (immhi & 0x3FFFFu);
            v = (u - (uint32_t)(off >> 12)) & 0xFFFFFu;
            immlo = v & 3u;
            immhi = ((v >> 2) & 0x3FFFFu) | (((v >> 19) & 1u) << 18);
            wr_le32(buf + off, (w & 0x9000001Fu) | (immlo << 29) | (immhi << 5));
        }
    }
}

static int check_header(const uint8_t *src, size_t n) {
    if (n < 12) return LZRAVEN_E_HEADER;
    if (rd_le32(src) != RAV_MAGIC) return LZRAVEN_E_HEADER;
    if (rd_le32(src + 4) & 0x03FFFFFFu) return LZRAVEN_E_HEADER;
    return LZRAVEN_OK;
}

size_t lzraven_decode_scratch_size(void) { return sizeof(rav_model) + 16; }

int lzraven_is_stream(const uint8_t *src, size_t n) {
    return src != NULL && n >= 4 && rd_le32(src) == RAV_MAGIC;
}

/* Shared block walk. dst == NULL: size-only pass (prologues, no
 * symbols; m may be NULL then -- only a stack prev_size is used,
 * and flags[] is never stored or read). */
static int walk(rav_model *m, const uint8_t *src, size_t n, uint8_t *dst, size_t cap, size_t *out_len) {
    size_t out = 0, hdr = 8;
    uint32_t size_prev = 0;
    int rc = check_header(src, n);
    if (rc) return rc;
    if (dst) model_init(m);
    for (;;) {
        uint32_t h, flags;
        /* Loop-top bound: check_header covers hdr=8 (n>=12) and the
         * previous iteration's tail check covers later headers;
         * state both at the read site. */
        if (n - hdr < 4) return LZRAVEN_E_FRAMING;
        h = rd_le32(src + hdr);
        size_t csize, pay, got = 0;
        if (h < 0x1000u) break;  /* terminator: any header with size 0 */
        if (out >= cap) return dst ? LZRAVEN_E_DST : LZRAVEN_E_FRAMING;
        if (out % RAV_BLOCK) return LZRAVEN_E_FRAMING;  /* only the last block may be short */
        csize = h >> 12;
        flags = h & 0xFFFu;
        pay = hdr + 4;
        if (csize > n - pay) return LZRAVEN_E_FRAMING;
        if (dst) m->flags[out >> 19] = (uint16_t)flags;
        if (flags & 1u) {
            if (csize > cap - out) return dst ? LZRAVEN_E_DST : LZRAVEN_E_FRAMING;
            if (dst) memcpy(dst + out, src + pay, csize);
            got = csize;
        } else if (dst) {
            rc = decode_block(m, dst, cap, out, src + pay, csize, &got);
            if (rc) return rc;
        } else {
            rav_reader r;
            uint32_t size;
            rc = block_prologue(&r, &size_prev, src + pay, csize, &size);
            if (rc) return rc;
            if (size > cap - out) return LZRAVEN_E_FRAMING;
            got = size;
        }
        out += got;
        hdr = pay + csize;
        if (hdr + 4 > n) return LZRAVEN_E_FRAMING;  /* terminator is mandatory */
    }
    if (dst && out != 0) {
        /* Block count via shift (no k*RAV_BLOCK wrap on 32-bit
         * size_t): out>=1 here, count = floor((out-1)/2^19)+1. */
        size_t k, count = ((out - 1) >> 19) + 1;
        if (count > RAV_NFLAGS) count = RAV_NFLAGS;
        for (k = 0; k < count; k++) {
            size_t b = k * RAV_BLOCK, e = b + RAV_BLOCK;
            unsigned f = m->flags[k];
            if (e > out) e = out;
            if (e - b < RAV_MIN_FILTER_BLOCK) continue;
            if (f & 4u) unfilter_x86(dst, b, e);
            if (f & 2u) unfilter_arm64(dst, b, e, (f >> 10) & 3u);
        }
    }
    *out_len = out;
    return LZRAVEN_OK;
}

static rav_model *align_scratch(void *scratch) {
    uintptr_t p = (uintptr_t)scratch;
    p = (p + 15u) & ~(uintptr_t)15u;
    return (rav_model *)p;
}

/* Shared entry lifecycle: scratch malloc/free (decode path only;
 * the size path needs no scratch at all) + zero *out_len on error.
 * dst == NULL means the size-only pass with cap RAV_MAX_OUT. */
static int run_walk(const uint8_t *src, size_t src_len, uint8_t *dst,
                    size_t cap, void *scratch, size_t *out_len) {
    void *mem = scratch;
    int rc;
    if (!dst) {
        rc = walk(NULL, src, src_len, NULL, cap, out_len);
        if (rc) *out_len = 0;
        return rc;
    }
    if (!mem) {
        mem = malloc(lzraven_decode_scratch_size());
        if (!mem) return LZRAVEN_E_NOMEM;
    }
    rc = walk(align_scratch(mem), src, src_len, dst, cap, out_len);
    if (mem != scratch) free(mem);
    if (rc) *out_len = 0;
    return rc;
}

int lzraven_decoded_size(const uint8_t *src, size_t src_len, size_t *out_len) {
    if (out_len) *out_len = 0;
    if (!out_len || (!src && src_len)) return LZRAVEN_E_ARG;
    if (!src) return LZRAVEN_E_HEADER;
    return run_walk(src, src_len, NULL, RAV_MAX_OUT, NULL, out_len);
}

int lzraven_decode(const uint8_t *src, size_t src_len, uint8_t *dst, size_t dst_cap,
                   void *scratch, size_t *out_len) {
    uint8_t none[1] = {0};
    if (out_len) *out_len = 0;
    if (!out_len || (!src && src_len) || (!dst && dst_cap)) return LZRAVEN_E_ARG;
    if (!src) return LZRAVEN_E_HEADER;
    if (dst_cap > RAV_MAX_OUT) dst_cap = RAV_MAX_OUT;
    /* dst may be NULL with cap 0: only the empty stream can succeed
     * (walk's out>=cap gate fires before any write). Mutable stack
     * byte, never a const object cast to mutable. */
    return run_walk(src, src_len, dst ? dst : none, dst_cap, scratch,
                    out_len);
}
