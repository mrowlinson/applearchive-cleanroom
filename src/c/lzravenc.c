/* lzravenc.c -- lzraven encoder. C port of ../lzraven.py.
 * Derived black-box from compression_tool I/O only. Tables via
 * lzraventab.h (generated from src/rgram.py). */
#include "lzravenc.h"
#include "lzraventab.h"
#include "pbzframe.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <pthread.h>
#include <sys/mman.h>
#if defined(__aarch64__)
#include <arm_neon.h>
#endif

static const uint8_t kMagic[4] = {0x2b, 0x00, 0xca, 0xec};
static const uint8_t kTrailer[4] = {0, 0, 0, 0};

/* payload templates (from lzraven.py _t0.._t3 hex literals) */
static const uint8_t T0a[] = {0x40,0x00,0x00,0x00,0x01,0x00,0x00,0x00,0x07,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0x00,0x00,0x00,0x28,0x00,0x00,0x04,0x00,0x18,0x00,0x04,0x00,0x00,0x00,0xe0,0x00,0x00,0x00};
static const uint8_t T0b[] = {0x00,0x04,0x00,0x00,0x7b,0x00,0x00,0x00,0x07,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xc0,0x01,0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x04,0x00,0x00,0x00,0x04,0x0e,0x00,0x00};
static const uint8_t T1[] = {0x00,0x08,0x00,0x00,0x01,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xc0,0x01,0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x04,0x00,0x18,0x00,0x04,0x10,0x00,0x00};
static const uint8_t T2a[] = {0x00,0x10,0x00,0x00,0x01,0x00,0x00,0x00,0x09,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xc0,0x01,0x04,0x00,0x00,0x00,0x00,0x00,0x02,0x00,0x04,0x00,0x18,0x00,0x04,0x12,0x00,0x00};
static const uint8_t T2b[] = {0x10,0x00,0x00,0x00,0xfb,0x00,0x00,0x00,0x09,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0x00,0x00,0x00,0x00,0x0f,0x00,0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x20,0x01,0x00,0x00};
static const uint8_t T2c[] = {0x00,0x08,0x00,0x00,0xfd,0x00,0x00,0x00,0x09,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0x00,0x00,0x00,0x3c,0x00,0x00,0x04,0x00,0x00,0x00,0x01,0xc0,0x0d,0x00,0x06,0x48,0x00,0x00};
static const uint8_t T2d[] = {0x00,0x80,0x00,0x00,0xff,0x00,0x00,0x00,0x09,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0e,0x00,0x06,0x48,0x00,0x00};
static const uint8_t T2e[] = {0x00,0x80,0x00,0x00,0x1f,0x01,0x00,0x00,0x09,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x82,0x20,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x48,0x00,0x01};
static const uint8_t T2f[] = {0x00,0x80,0x00,0x00,0x21,0x01,0x00,0x00,0x09,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x72,0x1e,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x48,0x6f,0x45};
static const uint8_t T2g[] = {0x00,0x00,0x08,0x00,0x33,0x01,0x00,0x00,0x0d,0x00,0x00,0x00,0x08,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x82,0x20,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x48,0x65,0x28};
static const uint8_t T2h[] = {0x10,0x00,0x80,0x00,0xb5,0x01,0x00,0x00,0x0d,0x00,0x00,0x00,0x0c,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x82,0x20,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x48,0x27,0x38};
static const uint8_t T3a[] = {0xe0,0x00,0x00,0x01,0x01,0x00,0x20,0x00,0x0e,0x00,0x00,0x00,0x0c,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x00,0x82,0x20,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0x27,0x38};
static const uint8_t T3b[] = {0x00,0x80,0x00,0x00,0xb3,0x01,0x00,0x00,0x0a,0x00,0x00,0x00,0x08,0x00,0x00,0x80,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x80,0x60,0x84,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0xb8,0xfd};
static const uint8_t T3c[] = {0x37,0x00,0x60,0x00,0xb5,0x01,0x00,0x00,0x0b,0x00,0x00,0x00,0x0e,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x00,0xe0,0x01,0x04,0x80,0x60,0x84,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0xb8,0xfd};
static const uint8_t T3d[] = {0x38,0x00,0x00,0x06,0xb7,0x01,0x00,0x00,0x0b,0x00,0x00,0x00,0x0e,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x05,0x00,0xf0,0x00,0x06,0x00,0xe0,0x01,0x04,0x80,0x60,0x84,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0xb8,0xfd};
static const uint8_t T3e[] = {0x3c,0x00,0x00,0x06,0xd7,0x01,0x00,0x00,0x0b,0x00,0x00,0x00,0x0e,0x00,0x00,0x00,0x80,0x00,0x42,0x08,0x25,0x00,0xf0,0x00,0x06,0x00,0xe0,0x01,0x04,0x80,0x60,0x84,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0xb8,0xfd};
static const uint8_t T3f[] = {0x3c,0x00,0x00,0x60,0xeb,0x01,0x00,0x00,0x0b,0x00,0x00,0x00,0x0e,0x00,0x00,0x00,0xd0,0x46,0xbe,0xff,0x05,0x00,0xf0,0x00,0x0a,0x00,0x00,0x1e,0x04,0x80,0x60,0x84,0x00,0x00,0x00,0x00,0x01,0x00,0x0f,0x00,0x06,0x50,0xb8,0xfd};

/* framing constants: 44-byte template payloads, 12-byte stream
 * header (magic+f2+f3), 4-byte trailer; all-zero slices up to
 * RV_RAW_MAX bytes are stored raw, longer ones framed. */
#define RV_PAY44_LEN 44u
#define RV_HDR_LEN 12u
#define RV_TRAILER_LEN 4u
#define RV_RAW_MAX 63u

/* template length guard: payload copies copy RV_PAY44_LEN bytes,
 * so a drifted template would silently truncate or overread. */
#define RV_ASSERT44(t) _Static_assert(sizeof(t) == RV_PAY44_LEN, #t " template must be 44 bytes")
RV_ASSERT44(T0a);
RV_ASSERT44(T0b);
RV_ASSERT44(T1);
RV_ASSERT44(T2a);
RV_ASSERT44(T2b);
RV_ASSERT44(T2c);
RV_ASSERT44(T2d);
RV_ASSERT44(T2e);
RV_ASSERT44(T2f);
RV_ASSERT44(T2g);
RV_ASSERT44(T2h);
RV_ASSERT44(T3a);
RV_ASSERT44(T3b);
RV_ASSERT44(T3c);
RV_ASSERT44(T3d);
RV_ASSERT44(T3e);
RV_ASSERT44(T3f);
#undef RV_ASSERT44

/* EN-24: per-field byte masks replacing the per-bit RMW loop. Each
 * helper clears exactly the field mask bits, then ORs the value bits
 * at the same positions the old position lists used (LSB-first).
 * P234 byte29 bits2-5; P275 byte34 bits3-6; P307 byte38 bits3-6
 * (P307B bits3-4); P270 byte33 bits6-7 + byte34 bits0-1; P5154 byte6
 * bits3-6; P249 byte31 bits1-5; PW332 byte41 bits4,6 <- v0,v1,
 * byte42 <- v2..v9, byte43 bits0,2-6 <- v10..v15. */
static void pw234(uint8_t *p, unsigned v) {
    p[29] = (uint8_t)((p[29] & 0xC3) | ((v & 15) << 2));
}
static void pw275(uint8_t *p, unsigned v) {
    p[34] = (uint8_t)((p[34] & 0x87) | ((v & 15) << 3));
}
static void pw307b(uint8_t *p, unsigned v) {
    p[38] = (uint8_t)((p[38] & 0xE7) | ((v & 3) << 3));
}
static void pw307(uint8_t *p, unsigned v) {
    p[38] = (uint8_t)((p[38] & 0x87) | ((v & 15) << 3));
}
static void pw270(uint8_t *p, unsigned v) {
    p[33] = (uint8_t)((p[33] & 0x3F) | ((v & 3) << 6));
    p[34] = (uint8_t)((p[34] & 0xFC) | ((v >> 2) & 3));
}
static void pw5154(uint8_t *p, unsigned v) {
    p[6] = (uint8_t)((p[6] & 0x87) | ((v & 15) << 3));
}
static void pw249(uint8_t *p, unsigned v) {
    p[31] = (uint8_t)((p[31] & 0xC1) | ((v & 31) << 1));
}
static void pw332(uint8_t *p, unsigned v) {
    p[41] = (uint8_t)((p[41] & 0xAF) | ((v & 1) << 4) |
                      (((v >> 1) & 1) << 6));
    p[42] = (uint8_t)((v >> 2) & 0xFF);
    p[43] = (uint8_t)((p[43] & 0x82) | ((v >> 10) & 1) |
                      (((v >> 11) & 31) << 2));
}

/* copy a 44-byte template into caller buffer p (length asserted above). */
static void dup44_into(uint8_t *p, const uint8_t *t) {
    memcpy(p, t, RV_PAY44_LEN);
}

static void set_p4(uint8_t *p, long off) {
    p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
}

/* clamp window-index kw into [0, hi]. */
static long clamp_kw(long kw, long hi) {
    if (kw < 0) return 0;
    if (kw > hi) return hi;
    return kw;
}


static void t0_into(uint8_t *p, long off) {
    if (off <= 60) {
        dup44_into(p, T0a);
        long op3 = off + 3;
        set_p4(p, off);
        pw234(p, (unsigned)(((op3 >> 4) & 1) |
                                       ((1 - ((op3 >> 5) & 1)) << 1) |
                                       (((op3 >> 5) & 1) << 2) | (1 << 3)));
        pw275(p, (unsigned)(op3 & 15));
        return;
    }
    dup44_into(p, T0b);
    long n = off + 64;
    set_p4(p, off);
    pw307b(p, (unsigned)(n - 125));
    return;
}

static void t1_into(uint8_t *p, long off) {
    dup44_into(p, T1);
    long op3 = off + 3;
    set_p4(p, off);
    pw307(p, (unsigned)(op3 & 15));
    pw270(p, (unsigned)((op3 >> 4) & 15));
    return;
}

static void t2_set_window(uint8_t *p, long off) {
    uint8_t e0, e1;
    if (off >= 143 && off <= 152) {
        if (off & 1) {
            e0 = 0x82;
            e1 = 0x10;
        } else {
            e0 = 0x72;
            e1 = 0x0f;
        }
    } else {
        long kw = clamp_kw((off - 153) >> 4, 4);
        e0 = LZRAV_T2W240[kw][0];
        e1 = LZRAV_T2W240[kw][1];
    }
    p[30] = e0;
    pw249(p, e1);
}

static void t2_into(uint8_t *p, long off) {
    if (off <= 124) {
        dup44_into(p, T2a);
        long op3 = off + 3;
        set_p4(p, off);
        pw307(p, (unsigned)(op3 & 15));
        pw270(p, (unsigned)(((op3 >> 4) | 8) & 15));
        return;
    }
    if (off == 125) { dup44_into(p, T2b); return; }
    if (off == 126) { dup44_into(p, T2c); return; }
    if (off <= 142) {
        dup44_into(p, T2d);
        set_p4(p, off);
        if (off >= 128)
            p[5] |= 0x01;
        else
            p[5] &= 0xFE;
        pw332(p, (unsigned)((((off - 127) & 15) << 11) | 2));
        return;
    }
    if (off == 143) { dup44_into(p, T2e); return; }
    if (off <= 152) {
        dup44_into(p, T2f);
        set_p4(p, off);
        p[5] |= 0x01;
        t2_set_window(p, off);
        pw332(p, LZRAV_T2SCRAM[off - 144]);
        return;
    }
    if (off <= 216) {
        dup44_into(p, T2g);
        long kw = clamp_kw((off - 153) >> 4, 4);
        set_p4(p, off);
        p[5] |= 0x01;
        pw5154(p, (unsigned)((off - 153) & 15));
        t2_set_window(p, off);
        pw332(p, LZRAV_T2W32[kw]);
        return;
    }
    if (off == 217) {
        dup44_into(p, T2g);
        p[0] = 0x00;
        p[1] = 0x00;
        p[2] = 0x80;
        set_p4(p, off);
        p[5] |= 0x01;
        p[12] = 0x0c;
        pw5154(p, 0);
        t2_set_window(p, off);
        pw332(p, LZRAV_T2W32[clamp_kw((off - 153) >> 4, 4)]);
        return;
    }
    dup44_into(p, T2h);
    p[0] = (uint8_t)((((off - 217) & 15) << 4) & 0xFF);
    set_p4(p, off);
    p[6] = (uint8_t)(off < 233 ? 0x00 : (off < 249 ? 0x08 : 0x10));
    t2_set_window(p, off);
    {
        long kw = clamp_kw((off - 153) >> 4, 4);
        pw332(p, LZRAV_T2W32[kw]);
    }
    return;
}

static void t3_into(uint8_t *p, long off) {
    if (off <= 216) {
        long c = off + 7;
        dup44_into(p, T3a);
        p[0] = (uint8_t)((c & 7) << 5);
        p[1] = (uint8_t)((c >> 3) & 1);
        set_p4(p, off);
        p[5] = (uint8_t)((off >> 7) & 0xFF);
        p[6] = (uint8_t)(((((c >> 4) + 2) & 15) << 4) & 0xFF);
        return;
    }
    if (off == 217) { dup44_into(p, T3b); return; }
    if (off == 218) { dup44_into(p, T3c); return; }
    if (off <= 234) {
        long cc = off - 219;
        dup44_into(p, T3d);
        set_p4(p, off);
        p[17] = (uint8_t)(((cc & 7) << 2) | ((cc & 8) << 3));
        return;
    }
    if (off <= 244) {
        dup44_into(p, T3e);
        set_p4(p, off);
        memcpy(p + 16, LZRAV_T3CASC[off - 235], 4);
        p[20] = (uint8_t)(off == 235 ? 0x25 : 0x05);
        return;
    }
    {
        dup44_into(p, T3f);
        long kw = clamp_kw((off - 245) >> 4, 3);
        set_p4(p, off);
        p[5] = (uint8_t)((off >> 7) & 0xFF);
        memcpy(p + 16, LZRAV_T3P245[kw], 4);
        p[23] = (uint8_t)(((off - 245) & 15) << 2);
        return;
    }
}

/* f2_expected: U*2^26 where U = #{uu: (4 + uu%4)*2^(14 + uu/4) <
 * rawlen}. Thresholds strictly increase in uu, so for rawlen >
 * 65536, with e = floor_log2(rawlen-1) and q = e-16: every
 * uu/4 < q block counts in full (4q), and partial block q adds
 * s-3 where s = (rawlen-1) >> (e-2) is in 4..7. */
static uint32_t f2_expected(uint64_t rawlen) {
    if (rawlen <= 65536) return 0;
    uint64_t x = rawlen - 1;
    unsigned e = 63 - (unsigned)__builtin_clzll(x);
    uint64_t q = (uint64_t)e - 16;
    uint64_t s = (rawlen - 1) >> (e - 2);
    uint64_t u = 4 * q + (s - 3);
    return (uint32_t)((u << 26) & 0xFFFFFFFFu);
}

/* ---- general framed encoder (non-zero slices, n>=64) ----
 * Black-box model of the oracle stream grammar (decoder-verified):
 * a slice is split into frames of <=524288 raw bytes; per frame,
 * chunk<64 stores raw, else an optimal-parse (forward DP with
 * parent-pointer backpointers; the best-path model per position
 * is materialized lazily from its parent at sweep time, match
 * lengths maximal per candidate dist) token stream is ANS-coded (8 interleaved
 * lanes, reverse-encoded from the frame tail) and kept iff the
 * coded payload is smaller than the chunk, else stored.  Frame
 * disposition is per chunk (tail chunks <64 store even when the
 * slice is compressible).  The adaptive model (CDFs, rep stack,
 * state) and prev_size carry across compressed frames; stored
 * frames leave them untouched.  Finder: rep dists, gram4 chain
 * walk (nearest-first, stop at len>=10 else longest; source 0
 * only within dist<=65536, sources 1..3 never indexed), and the
 * latest gram2 occurrence with source>=4 (short matches).  Parse:
 * forward DP with parent-pointer reconstruction and maximal
 * match lengths per candidate dist.  Fast finder (slices up to
 * 16MiB): exact-latest maps (prefix-3/4 hashmaps, prefix-k
 * hashmaps k=5..10, fx70) give the newest exact predecessor in
 * O(1) at every escalation stage.
 * Every path reproduces the plain-walk winner and its
 * 4096-step cap exactly (seq/counter ordinals). */
typedef struct {
    uint16_t is_match[14][4];
    uint16_t cmd[14][16];
    uint16_t lam_hi[3][4][16][16];
    uint16_t lam_lo[3][16][16];
    uint16_t lit_hi[4][4][16];
    uint16_t lit_lo[4][4][16][16];
    uint16_t rep_short[4][16];
    uint16_t rep_r1[4][16];
    uint16_t rep_r2[4][16];
    uint16_t rep_e10[16];
    uint16_t rep_e14[16];
    uint16_t mat_r1[7][4][16];
    uint16_t mat_r2[4][16];
    uint16_t mat_e10[16];
    uint16_t mat_e14[16];
    uint16_t dist[7][2][16];
    int32_t rep[4];
    uint8_t state;
} RvModel;

static const uint8_t kLamCtx[14] = {4,3,3,2,1,2,1,2,1,0,0,0,0,0};
static const uint8_t kLitNext[14] = {0,0,0,2,3,1,5,1,7,4,6,8,6,8};

static void rv_uni(uint16_t cdf[16]) {
    for (int k = 0; k < 16; k++) cdf[k] = (uint16_t)(1024 * (k + 1));
}
static void rv_cmd_init(uint16_t cdf[16], const uint8_t w[16]) {
    unsigned acc = 0;
    for (int k = 0; k < 16; k++) { acc += w[k]; cdf[k] = (uint16_t)(acc << 8); }
}
static void rv_model_init(RvModel *m) {
    static const uint8_t litcmd[16] = {17,1,1,1,1,1,1,17,17,1,1,1,1,1,1,1};
    static const uint8_t matcmd[16] = {17,17,17,1,1,1,1,1,1,1,1,1,1,1,1,1};
    memset(m, 0, sizeof *m);
    for (int i = 0; i < 14; i++)
        for (int j = 0; j < 4; j++) m->is_match[i][j] = 8192;
    for (int i = 0; i < 14; i++)
        rv_cmd_init(m->cmd[i], i <= 8 ? litcmd : matcmd);
    for (int a = 0; a < 3; a++)
        for (int b = 0; b < 4; b++)
            for (int c = 0; c < 16; c++) rv_uni(m->lam_hi[a][b][c]);
    for (int a = 0; a < 3; a++)
        for (int b = 0; b < 16; b++) rv_uni(m->lam_lo[a][b]);
    for (int a = 0; a < 4; a++)
        for (int b = 0; b < 4; b++) rv_uni(m->lit_hi[a][b]);
    for (int a = 0; a < 4; a++)
        for (int b = 0; b < 4; b++)
            for (int c = 0; c < 16; c++) rv_uni(m->lit_lo[a][b][c]);
    for (int a = 0; a < 4; a++) {
        rv_uni(m->rep_short[a]); rv_uni(m->rep_r1[a]); rv_uni(m->rep_r2[a]);
    }
    rv_uni(m->rep_e10); rv_uni(m->rep_e14);
    for (int a = 0; a < 7; a++)
        for (int b = 0; b < 4; b++) rv_uni(m->mat_r1[a][b]);
    for (int a = 0; a < 4; a++) rv_uni(m->mat_r2[a]);
    rv_uni(m->mat_e10); rv_uni(m->mat_e14);
    for (int a = 0; a < 7; a++)
        for (int b = 0; b < 2; b++) rv_uni(m->dist[a][b]);
    m->rep[0] = m->rep[1] = m->rep[2] = m->rep[3] = 1;
    m->state = 0;
}

/* sym/bit costs: -log2(f/16384), table over f in [0..16384]. */
static double rv_cost_tab[16385];
static pthread_once_t rv_cost_once = PTHREAD_ONCE_INIT;
static void rv_cost_init(void) {
    rv_cost_tab[0] = INFINITY;
    for (int f = 1; f <= 16384; f++)
        rv_cost_tab[f] = -log2((double)f / 16384.0);
}
static double rv_symcost(const uint16_t cdf[16], int sym) {
    int f = cdf[sym] - (sym ? cdf[sym - 1] : 0);
    if (f < 0) f = 0;
    if (f > 16384) f = 16384;
    return rv_cost_tab[f];
}
static double rv_bitcost(int p, int sym) {
    int f = sym ? 16384 - p : p;
    if (f < 0) f = 0;
    if (f > 16384) f = 16384;
    return rv_cost_tab[f];
}

/* CDF update: c += floor((t-c)/2^rate) (matches decoder-side
 * arithmetic shift; the arithmetic right shift below is exactly
 * that floor for both signs on clang/gcc targets).  Branchless
 * form of the former rv_fshift select; t's select folded to
 * 32*(j+1) + gt*(15872+bias). */
static void rv_upd_sym16(uint16_t cdf[16], int rate, int sym) {
    int x = sym ? cdf[sym - 1] : 0;
    int bias = (1 << rate) - 1;
    int bsel = 15872 + bias;
#if defined(__aarch64__)
    /* NEON form of the scalar loop below (identical integer
     * results: all intermediates fit int16 -- c,x in [0,16384],
     * bsel<=15999, t in [-15967,16511], t-c in [-32351,16511];
     * SSHR is arithmetic (floor) like the scalar >> on the
     * negative differences; vcgtq lanes are -1/0, hence the
     * subtraction for +gt*bsel). */
    static const int16_t k32lo[8] = {32, 64, 96, 128, 160, 192, 224, 256};
    static const int16_t k32hi[8] = {288, 320, 352, 384,
                                     416, 448, 480, 512};
    int16x8_t xv = vdupq_n_s16((int16_t)x);
    int16x8_t bv = vdupq_n_s16((int16_t)bsel);
    int16x8_t c0 = vld1q_s16((const int16_t *)cdf);
    int16x8_t g0 = vcgtq_s16(c0, xv);
    int16x8_t t0 = vsubq_s16(vld1q_s16(k32lo), vmulq_s16(g0, bv));
    int16x8_t d0 = vsubq_s16(t0, c0);
    int16x8_t c1 = vld1q_s16((const int16_t *)cdf + 8);
    int16x8_t g1 = vcgtq_s16(c1, xv);
    int16x8_t t1 = vsubq_s16(vld1q_s16(k32hi), vmulq_s16(g1, bv));
    int16x8_t d1 = vsubq_s16(t1, c1);
    int16x8_t n0, n1;
    /* AArch64 NEON has no per-lane-amount right shift; rates at
     * the call sites are 6 and 7 (5 tolerated), so branch on the
     * immediate.  Other rates fall through to the scalar loop
     * by leaving cdf untouched here via the default case. */
    switch (rate) {
    case 5:
        n0 = vaddq_s16(c0, vshrq_n_s16(d0, 5));
        n1 = vaddq_s16(c1, vshrq_n_s16(d1, 5));
        break;
    case 6:
        n0 = vaddq_s16(c0, vshrq_n_s16(d0, 6));
        n1 = vaddq_s16(c1, vshrq_n_s16(d1, 6));
        break;
    case 7:
        n0 = vaddq_s16(c0, vshrq_n_s16(d0, 7));
        n1 = vaddq_s16(c1, vshrq_n_s16(d1, 7));
        break;
    default:
        for (int j = 0; j < 16; j++) {
            int c = cdf[j];
            int gt = (c > x);
            int t = 32 * (j + 1) + gt * bsel;
            cdf[j] = (uint16_t)(c + ((t - c) >> rate));
        }
        return;
    }
    vst1q_s16((int16_t *)cdf, n0);
    vst1q_s16((int16_t *)cdf + 8, n1);
#else
    for (int j = 0; j < 16; j++) {
        int c = cdf[j];
        int gt = (c > x);
        int t = 32 * (j + 1) + gt * bsel;
        cdf[j] = (uint16_t)(c + ((t - c) >> rate));
    }
#endif
}
static void rv_upd_bit1(RvModel *m, int st, int ps, int sym) {
    int p = m->is_match[st][ps];
    if (sym == 0) p = p + ((16384 - p) >> 5);
    else p = p - (p >> 5);
    m->is_match[st][ps] = (uint16_t)p;
}

/* v in [0..330] -> ladder decomposition.  mode: s1 itself;
 * e10 used when s1==10, e14/r2 when s1==14, r2 when 11..13. */
static void rv_ladder_enc(int v, int *s1, int *e10, int *e14, int *r2) {
    *e10 = *e14 = *r2 = 0;
    if (v <= 9) *s1 = v;
    else if (v <= 25) { *s1 = 10; *e10 = v - 10; }
    else if (v <= 41) { *s1 = 11; *r2 = v - 26; }
    else if (v <= 57) { *s1 = 12; *r2 = v - 42; }
    else if (v <= 73) { *s1 = 13; *r2 = v - 58; }
    else if (v <= 329) {
        int h = 14 + (v - 74) / 16;
        *s1 = 14; *e14 = h - 14; *r2 = (v - 74) % 16;
    } else *s1 = 15;
}
static double rv_ladder_cost(const uint16_t r1[16], const uint16_t e10[16],
                             const uint16_t e14[16], const uint16_t r2[16],
                             int v) {
    int s1, e1, e4, r2v;
    rv_ladder_enc(v, &s1, &e1, &e4, &r2v);
    double c = rv_symcost(r1, s1);
    if (s1 == 10) c += rv_symcost(e10, e1);
    else if (s1 == 14) c += rv_symcost(e14, e4) + rv_symcost(r2, r2v);
    else if (s1 >= 11 && s1 <= 13) c += rv_symcost(r2, r2v);
    return c;
}
static void rv_dist_enc(int32_t d, int *c, int *s1, int *s2,
                        int *extra, int *kk) {
    if (d <= 256) {
        int t = d - 1;
        *c = 0; *s1 = t >> 4; *s2 = t & 15; *extra = 0; *kk = 0;
        return;
    }
    int t = d - 1;
    int B = 0;
    for (int x = t; x; x >>= 1) B++;
    int k = B - 5;
    int H = t >> (k + 2);
    *c = k / 4;
    *s1 = ((k % 4) << 2) | (H - 4);
    *s2 = t & 15;
    *extra = (t >> 4) & ((1 << (k - 2)) - 1);
    *kk = k;
}

/* tokens and forward-sim ops (kind: 0 lit, 1 rep1, 2 newmatch,
 * 3 repmatch; op kind: 0 bypass, 1 sym16, 2 bit1) */
enum { RV_LIT = 0, RV_REP1 = 1, RV_NEW = 2, RV_REP = 3 };
typedef struct {
    int32_t dist;
    int32_t len;
    uint8_t kind;
    uint8_t cmd;
    uint8_t idx;
    uint8_t byte;
} RvTok;
typedef struct {
    uint32_t f;
    uint32_t lo;
    uint32_t sym;
    uint8_t lane;
    uint8_t kind;
    uint8_t rate;
} RvOp;
typedef struct {
    RvOp *p;
    size_t len, cap;
    unsigned lane_ctr;
    int oom;
} RvOps;

static void rv_op_push(RvOps *o, const RvOp *op) {
    if (!o) return;
    if (o->len == o->cap) {
        size_t nc = o->cap ? o->cap * 2 : 1024;
        RvOp *np = realloc(o->p, nc * sizeof *np);
        if (!np) { o->oom = 1; return; }
        o->p = np; o->cap = nc;
    }
    o->p[o->len++] = *op;
}
static void rv_sim_sym16(RvModel *m, RvOps *o, uint16_t cdf[16], int rate,
                         int sym) {
    if (o && !o->oom) {
        RvOp op;
        op.lo = sym ? cdf[sym - 1] : 0;
        op.f = cdf[sym] - op.lo;
        op.sym = (uint32_t)sym;
        op.lane = (uint8_t)(o->lane_ctr++ & 7);
        op.kind = 1; op.rate = (uint8_t)rate;
        rv_op_push(o, &op);
    }
    rv_upd_sym16(cdf, rate, sym);
    (void)m;
}
static void rv_sim_bit1(RvModel *m, RvOps *o, int st, int ps, int sym) {
    if (o && !o->oom) {
        int p = m->is_match[st][ps];
        RvOp op;
        op.f = sym ? (uint32_t)(16384 - p) : (uint32_t)p;
        op.lo = sym ? (uint32_t)p : 0;
        op.sym = (uint32_t)sym;
        op.lane = (uint8_t)(o->lane_ctr++ & 7);
        op.kind = 2; op.rate = 0;
        rv_op_push(o, &op);
    }
    rv_upd_bit1(m, st, ps, sym);
}
static void rv_sim_bypass(RvOps *o, uint32_t sym, int rate) {
    if (o && !o->oom) {
        RvOp op;
        op.f = 0; op.lo = 0; op.sym = sym;
        op.lane = (uint8_t)(o->lane_ctr++ & 7);
        op.kind = 0; op.rate = (uint8_t)rate;
        rv_op_push(o, &op);
    }
}
static void rv_sim_ladder(RvModel *m, RvOps *o, uint16_t r1[16],
                          uint16_t e10[16], uint16_t e14[16],
                          uint16_t r2[16], int v) {
    int s1, e1, e4, r2v;
    rv_ladder_enc(v, &s1, &e1, &e4, &r2v);
    rv_sim_sym16(m, o, r1, 6, s1);
    if (s1 == 10) rv_sim_sym16(m, o, e10, 6, e1);
    else if (s1 == 14) {
        rv_sim_sym16(m, o, e14, 6, e4);
        rv_sim_sym16(m, o, r2, 6, r2v);
    } else if (s1 >= 11 && s1 <= 13) rv_sim_sym16(m, o, r2, 6, r2v);
}
/* apply one token to model m (recording ops when o!=NULL) */
static void rv_apply(RvModel *m, RvOps *o, const RvTok *t,
                     const uint8_t *d, int32_t pos) {
    int st = m->state;
    int ps = (int)(pos & 3);
    if (t->kind == RV_LIT) {
        rv_sim_bit1(m, o, st, ps, 1);
        int hi = t->byte >> 4, lo = t->byte & 15;
        int prev2 = d[pos - 1] >> 6;
        int lc = kLamCtx[st];
        if (lc >= 3) {
            rv_sim_sym16(m, o, m->lit_hi[ps][prev2], 7, hi);
            rv_sim_sym16(m, o, m->lit_lo[ps][prev2][hi], 7, lo);
        } else {
            int mb = d[pos - m->rep[0]];
            rv_sim_sym16(m, o, m->lam_hi[lc][prev2][mb >> 4], 6, hi);
            if (hi == (mb >> 4))
                rv_sim_sym16(m, o, m->lam_lo[lc][mb & 15], 6, lo);
            else
                rv_sim_sym16(m, o, m->lit_lo[ps][prev2][hi], 7, lo);
        }
        m->state = kLitNext[st];
    } else if (t->kind == RV_REP1) {
        rv_sim_bit1(m, o, st, ps, 0);
        rv_sim_sym16(m, o, m->cmd[st], 6, 7);
        m->state = st <= 8 ? 9 : 12;
    } else if (t->kind == RV_NEW) {
        int c = t->cmd, s1, s2, extra, kk;
        rv_sim_bit1(m, o, st, ps, 0);
        rv_sim_sym16(m, o, m->cmd[st], 6, c);
        rv_sim_ladder(m, o, m->mat_r1[c][ps], m->mat_e10, m->mat_e14,
                      m->mat_r2[ps], t->len - 2);
        rv_dist_enc(t->dist, &c, &s1, &s2, &extra, &kk);
        rv_sim_sym16(m, o, m->dist[t->cmd][0], 7, s1);
        rv_sim_sym16(m, o, m->dist[t->cmd][1], 7, s2);
        if (t->cmd >= 1) rv_sim_bypass(o, (uint32_t)extra, kk - 2);
        m->rep[3] = m->rep[2]; m->rep[2] = m->rep[1];
        m->rep[1] = m->rep[0]; m->rep[0] = t->dist;
        m->state = st <= 8 ? 11 : 13;
    } else {
        int c = t->cmd;
        rv_sim_bit1(m, o, st, ps, 0);
        rv_sim_sym16(m, o, m->cmd[st], 6, c);
        if (c <= 11) rv_sim_sym16(m, o, m->rep_short[ps], 6, t->len - 2);
        else rv_sim_ladder(m, o, m->rep_r1[ps], m->rep_e10, m->rep_e14,
                           m->rep_r2[ps], t->len - 18);
        int idx = t->idx;
        int32_t dd = m->rep[idx];
        for (int j = idx; j >= 1; j--) m->rep[j] = m->rep[j - 1];
        m->rep[0] = dd;
        m->state = st <= 8 ? 10 : 12;
    }
}

/* --- finder: gram4 hash chains over the whole slice --- */
#define RV_HEADSIZE 262144u
#define RV_HEADMASK (RV_HEADSIZE - 1u)
typedef struct {
    int32_t *prev;  /* gram4 chain prev, size n */
    int32_t *heads; /* gram4 online heads (latest inserted per bucket) */
    int32_t *prev2; /* gram2 chain prev, size n (src>=4 only) */
    int32_t *heads2; /* gram2 online heads, 65536 buckets by gram value */
    /* prefix-k skip indexes (fastk only, n<=RV_FAST_MAX_N):
     * per-position gram4/gram2 bucket sequence numbers, online
     * heads + insert counters.  The seq/counter pair gives each
     * candidate's exact ordinal in the gram4/gram2 chain (steps
     * cap) in O(1). */
    int32_t *seq4, *seq2;
    /* fx70: exact-latest maps for prefix k=5..10 (ki=k-5), one
     * open-addressing pos-only table per k (entry pos+1, same
     * packing as map4/d3; key recovered from bytes at stored pos).
     * Size = rv_map4_entries(n) (>=2n, cap 2^25): distinct keys
     * <= inserts <= n, load <=1/2 < 3/4 cap, so overflow is
     * unreachable in fastk; the overflow guard falls back to the
     * plain walks (identical winner).  Replaces the fx69 segment
     * bucket-chain walks: the newest exact prefix-k occurrence is
     * exactly the first beater in the nearest-first plain walk
     * (beaters must match prefix-(bestl+1) exactly; ordinal and
     * source-exclusion guards applied at query).  Insert set
     * mirrors the old segments: {0} U [4..] with pos+k<=n. */
    uint32_t *kmap[6];
    size_t kmap_entries;
    size_t kmap_count[6];
    int kmap_overflow[6];
    int32_t *cnt4;    /* online gram4 insert counts per bucket */
    int32_t *cnt2;    /* online gram2 insert counts per gram value */
    /* exact-latest maps (fastk only): map4 = open-addressing
     * gram4->latest inserted position (entry pos+1, 0 = empty;
     * fx22 pos-only: the key is recovered by comparing the
     * input bytes at the stored position); serves gram4 c1
     * search and gram2 prefix-4 stage (same 4-byte key).
     * d3 = open-addressing latest table by exact 3-byte prefix
     * (same pos-only packing); sized by slice n
     * (rv_d3_entries), load-capped: on overflow the gram2 k=3
     * stage falls back to the plain chain walk, which returns
     * the identical winner.  Both hold exactly the
     * online-inserted prefix [0,online_upto) while active. */
    uint32_t *map4;
    size_t map4mask;
    size_t map4entries;
    size_t map4count;
    int map4overflow;
    /* fx70 epoch maps: map entries are (epoch<<24)|(pos+1);
     * bump per build/rewind invalidates all 8 tables without
     * memset (wrap at 254: memset + back to 1).  pos+1<2^24 for
     * every inserted position (pos+k<=n<=16MiB, k>=2). */
    uint32_t map_epoch;
    uint32_t *d3;
    size_t d3mask;
    size_t d3entries;
    size_t d3count;
    int d3overflow;
    int fastk;
    int32_t online_upto; /* next position not yet online-inserted */
    size_t n;
    size_t cap_n; /* n-sized buffers (prev/prev2/seq4/seq2
                   * are sized for cap_n; recycled per thread */
} RvOcc;

/* Per-thread recycled finder workspace (fx18/A13): buffers are
 * allocated once per thread at the largest slice size seen and
 * retained across slices (rv_occ_build refills/clears them to
 * the same values fresh malloc/calloc produced).  Retained for
 * the thread's lifetime; reachable via TLS at process exit. */
static _Thread_local RvOcc rv_occ_tls;

static uint32_t rv_rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static uint32_t rv_hash32(uint32_t x) {
    x *= 0x9E3779B1u;
    return x ^ (x >> 16);
}
/* fastk indexes (enabled for slices up to 16MiB; larger slices
 * are sub-sliced to <=16MiB in rv_encode_general (fx40), so
 * every sub-slice gets fastk): seq4/seq2 ordinals, the
 * exact-latest maps below (incl. fx70 k=5..10), and online
 * insert counters.  The
 * 16MiB cap bounds the map allocation (wave8b: a 100MiB
 * slice previously attempted a 3200MiB allocation).  Allocation
 * failure falls back to the plain walks with identical results.
 * Exact per-slice bytes are exported via
 * lzraven_workspace_bytes for the aae thread budget (fx18). */
#define RV_FAST_MAX_N 16777216u
/* masked first k bytes at p as (w0,w1); caller ensures p+k<=n. */
static void rv_prefix_words(const uint8_t *d, int32_t p, int32_t k, size_t n,
                            uint64_t *w0, uint64_t *w1) {
    uint64_t a = 0, b = 0;
    if ((size_t)p + 8 <= n) {
        memcpy(&a, d + p, 8);
    } else {
        for (int32_t i = 0; i < k && i < 8; i++)
            a |= (uint64_t)d[p + i] << (8 * i);
    }
    if (k > 8) {
        b = (uint64_t)d[p + 8] | ((k > 9) ? ((uint64_t)d[p + 9] << 8) : 0);
    }
    if (k < 8) a &= (1ULL << (8 * k)) - 1;
    *w0 = a; *w1 = b;
}
/* fx18 (A13): d3 was a direct 2^24-entry int32 table (64MiB,
 * memset to -1/touched on every slice).  It is now an exact
 * open-addressing map keyed by the 24-bit prefix, sized by the
 * slice (entries >= 2n up to RV_D3_MAX_ENTRIES; distinct keys
 * <= insert positions <= n so small slices never overflow).
 * Insert overwrites the same key, preserving latest-wins
 * exactly.  If the distinct count passes a 3/4 load cap the
 * map is abandoned (d3overflow) and the gram2 prefix-3 stage
 * uses the plain chain walk -- the same fallback the k>=6
 * stage already uses, with the identical winner. */
#define RV_D3_MAX_ENTRIES (1u << 25)
/* fx18 (A13)+fx35: map4/d3 entries are pow2 >= 2n, both capped
 * at 2^25.  fastk slices are capped at RV_FAST_MAX_N (16MiB),
 * where 2n = 2^25 exactly, so neither cap binds inside the
 * fastk domain: entries >= 2n, distinct keys <= n <=
 * entries/2, load <= 1/2 < 3/4, and the 3/4 load-cap overflow
 * fallback (plain chain walks, identical winners) is
 * unreachable -- termination guard only.  fx35 (r25sniff B3):
 * d3 was capped at 2^24, so at >8MiB slices entries stuck at
 * 2^24 < 2n and the 3/4 cap fired on high-distinct inputs
 * (de Bruijn 16MiB, 100% distinct 3-grams: plain-walk
 * fallback, 6.11s vs 1.41s at -b1m; bytes unaffected).
 * Cost of the raised cap: a 16MiB slice sizes each map at
 * 2^25 entries * 4B = 128MiB (256MiB pair), charged exactly
 * via lzraven_workspace_bytes -> rv_d3_entries/
 * rv_map4_entries; at the default 4MiB block entries stay
 * 2^23 (32MiB each), unchanged.  Measured: triggering the
 * fallback on patterned data is catastrophic (plain walks),
 * so caps must not bind there. */
#define RV_MAP4_MAX_ENTRIES (1u << 25)
static size_t rv_map4_entries(size_t n) {
    size_t entries = 1024;
    while (entries < 2 * n && entries < RV_MAP4_MAX_ENTRIES) entries <<= 1;
    return entries;
}
static size_t rv_d3_entries(size_t n) {
    size_t entries = 1024;
    while (entries < 2 * n && entries < RV_D3_MAX_ENTRIES) entries <<= 1;
    return entries;
}
/* fx22 pos-only maps: entries hold pos+1 (0 = empty), halving
 * map4/d3 bytes (8B key|pos -> 4B pos).  A stored position's key
 * is exactly the input bytes at that position (inserts only at
 * pos+4<=n for map4, pos+3<=n for d3, and the slice is immutable
 * while active), so probing compares the query key against
 * rv_rd32(d+p) (map4) or the 3 bytes at p (d3) instead of a
 * stored key half.  Hash, linear probe order, empty sentinel,
 * overwrite-on-same-key and the 3/4 load-cap check are
 * unchanged, so slot placement and latest-wins results are
 * identical to the keyed form by induction on inserts. */
static uint32_t rv_k3_at(const uint8_t *d, int32_t p) {
    return (uint32_t)d[p] | ((uint32_t)d[p + 1] << 8) |
           ((uint32_t)d[p + 2] << 16);
}
static void rv_map_epoch_bump(RvOcc *occ) {
    occ->map_epoch++;
    if (occ->map_epoch >= 255) {
        if (occ->map4)
            memset(occ->map4, 0, occ->map4entries * sizeof(uint32_t));
        if (occ->d3)
            memset(occ->d3, 0, occ->d3entries * sizeof(uint32_t));
        for (int ki = 0; ki < 6; ki++)
            if (occ->kmap[ki])
                memset(occ->kmap[ki], 0,
                       occ->kmap_entries * sizeof(uint32_t));
        occ->map_epoch = 1;
    }
    occ->map4count = 0; occ->map4overflow = 0;
    occ->d3count = 0; occ->d3overflow = 0;
    for (int ki = 0; ki < 6; ki++) {
        occ->kmap_count[ki] = 0;
        occ->kmap_overflow[ki] = 0;
    }
}
static int32_t rv_d3_lookup(const RvOcc *occ, const uint8_t *d,
                            uint32_t key) {
    size_t i = (size_t)rv_hash32(key) & occ->d3mask;
    for (;;) {
        uint32_t e = occ->d3[i];
        if ((e >> 24) != occ->map_epoch) return -1;
        int32_t p = (int32_t)(e & 0xFFFFFFu) - 1;
        if (rv_k3_at(d, p) == key) return p;
        i = (i + 1) & occ->d3mask;
    }
}
static void rv_d3_insert(RvOcc *occ, const uint8_t *d, uint32_t key,
                         int32_t pos) {
    if (occ->d3overflow) return;
    size_t i = (size_t)rv_hash32(key) & occ->d3mask;
    uint32_t ep = occ->map_epoch << 24;
    for (;;) {
        uint32_t e = occ->d3[i];
        if ((e >> 24) != occ->map_epoch) {
            if ((occ->d3count + 1) * 4 > (occ->d3mask + 1) * 3) {
                occ->d3overflow = 1;
                return;
            }
            occ->d3count++;
            occ->d3[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu);
            return;
        }
        if (rv_k3_at(d, (int32_t)(e & 0xFFFFFFu) - 1) == key) {
            occ->d3[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu);
            return;
        }
        i = (i + 1) & occ->d3mask;
    }
}
/* fx70: exact-latest prefix-k maps (k=5..10, ki=k-5).  Same
 * pos-only open-addressing form as map4/d3: entry = pos+1, key
 * compared as masked prefix words at the stored position. */
static uint32_t rv_khash(uint64_t w0, uint64_t w1) {
    uint64_t h = (w0 ^ (w1 * 0x9E3779B97F4A7C15ULL)) * 0x9E3779B97F4A7C15ULL;
    return (uint32_t)(h ^ (h >> 32));
}
static int32_t rv_kmap_lookup(const RvOcc *occ, int ki, const uint8_t *d,
                              size_t n, int32_t k, uint64_t pw0,
                              uint64_t pw1) {
    size_t mask = occ->kmap_entries - 1;
    size_t i = (size_t)rv_khash(pw0, pw1) & mask;
    const uint32_t *tab = occ->kmap[ki];
    for (;;) {
        uint32_t e = tab[i];
        if ((e >> 24) != occ->map_epoch) return -1;
        int32_t pp = (int32_t)(e & 0xFFFFFFu) - 1;
        uint64_t qw0, qw1;
        rv_prefix_words(d, pp, k, n, &qw0, &qw1);
        if (qw0 == pw0 && qw1 == pw1) return pp;
        i = (i + 1) & mask;
    }
}
static void rv_kmap_insert(RvOcc *occ, int ki, const uint8_t *d, size_t n,
                           int32_t k, int32_t pos, uint64_t pw0,
                           uint64_t pw1) {
    if (occ->kmap_overflow[ki]) return;
    size_t mask = occ->kmap_entries - 1;
    size_t i = (size_t)rv_khash(pw0, pw1) & mask;
    uint32_t *tab = occ->kmap[ki];
    uint32_t ep = occ->map_epoch << 24;
    for (;;) {
        uint32_t e = tab[i];
        if ((e >> 24) != occ->map_epoch) {
            if ((occ->kmap_count[ki] + 1) * 4 > occ->kmap_entries * 3) {
                occ->kmap_overflow[ki] = 1;
                return;
            }
            occ->kmap_count[ki]++;
            tab[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu);
            return;
        }
        int32_t pp = (int32_t)(e & 0xFFFFFFu) - 1;
        uint64_t qw0, qw1;
        rv_prefix_words(d, pp, k, n, &qw0, &qw1);
        if (qw0 == pw0 && qw1 == pw1) { tab[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu); return; }
        i = (i + 1) & mask;
    }
}
static int32_t rv_map4_lookup(const RvOcc *occ, const uint8_t *d,
                              uint32_t key) {
    size_t i = (size_t)rv_hash32(key) & occ->map4mask;
    for (;;) {
        uint32_t e = occ->map4[i];
        if ((e >> 24) != occ->map_epoch) return -1;
        int32_t p = (int32_t)(e & 0xFFFFFFu) - 1;
        if (rv_rd32(d + p) == key) return p;
        i = (i + 1) & occ->map4mask;
    }
}
static void rv_map4_insert(RvOcc *occ, const uint8_t *d, uint32_t key,
                           int32_t pos) {
    if (occ->map4overflow) return;
    size_t i = (size_t)rv_hash32(key) & occ->map4mask;
    uint32_t ep = occ->map_epoch << 24;
    for (;;) {
        uint32_t e = occ->map4[i];
        if ((e >> 24) != occ->map_epoch) {
            if ((occ->map4count + 1) * 4 > (occ->map4mask + 1) * 3) {
                occ->map4overflow = 1;
                return;
            }
            occ->map4count++;
            occ->map4[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu);
            return;
        }
        if (rv_rd32(d + (int32_t)(e & 0xFFFFFFu) - 1) == key) {
            occ->map4[i] = ep | ((uint32_t)(pos + 1) & 0xFFFFFFu);
            return;
        }
        i = (i + 1) & occ->map4mask;
    }
}
/* Free the fastk-only buffers (alloc-failure fallback to the
 * plain walks, or oversized slice).  Retained/recycled buffers
 * are dropped so the next slice retries allocation, exactly as
 * the per-slice free did before fx18. */
static void rv_occ_free_fastk(RvOcc *occ) {
    free(occ->seq4); free(occ->seq2);
    free(occ->cnt4); free(occ->cnt2);
    free(occ->map4); free(occ->d3);
    for (int ki = 0; ki < 6; ki++) {
        free(occ->kmap[ki]);
        occ->kmap[ki] = NULL;
        occ->kmap_count[ki] = 0;
        occ->kmap_overflow[ki] = 0;
    }
    occ->kmap_entries = 0;
    occ->seq4 = occ->seq2 = NULL;
    occ->cnt4 = occ->cnt2 = NULL;
    occ->map4 = NULL; occ->d3 = NULL;
    occ->map4entries = 0; occ->d3entries = 0;
    occ->map4mask = 0; occ->d3mask = 0;
    occ->cap_n = 0;
    occ->map4count = 0; occ->map4overflow = 0;
    occ->d3count = 0; occ->d3overflow = 0;
    occ->fastk = 0;
}
static void rv_occ_free_nsized(RvOcc *occ) {
    free(occ->prev); free(occ->prev2);
    free(occ->seq4); free(occ->seq2);
    occ->prev = occ->prev2 = NULL;
    occ->seq4 = occ->seq2 = NULL;
    occ->cap_n = 0;
}
static int rv_occ_build(RvOcc *occ, const uint8_t *d, size_t n) {
    occ->n = n;
    occ->fastk = 0;
    occ->map4count = 0;
    occ->map4overflow = 0;
    occ->d3count = 0;
    occ->d3overflow = 0;
    /* n-sized buffers: recycle the per-thread set when it is
     * already sized for n (the aae pipeline uses one constant
     * blocksize per run); grow once when a larger slice arrives. */
    if (occ->cap_n < n || (n && (!occ->prev || !occ->prev2))) {
        rv_occ_free_nsized(occ);
        occ->prev = malloc(n * sizeof(int32_t));
        occ->prev2 = malloc(n * sizeof(int32_t));
        if (n <= RV_FAST_MAX_N && n > 0) {
            occ->seq4 = calloc(n, sizeof(int32_t));
            occ->seq2 = calloc(n, sizeof(int32_t));
        }
        if (!occ->prev || !occ->prev2) return -1;
        occ->cap_n = n;
    }
    if (!occ->heads) occ->heads = malloc(RV_HEADSIZE * sizeof(int32_t));
    if (!occ->heads2) occ->heads2 = malloc(65536 * sizeof(int32_t));
    if (!occ->heads || !occ->heads2) return -1;
    memset(occ->heads, 0xFF, RV_HEADSIZE * sizeof(int32_t));
    memset(occ->heads2, 0xFF, 65536 * sizeof(int32_t));
    /* fx69 fusion: prev/prev2 chain links are assigned online in
     * rv_find_insert (ascending sweep order; link = previous
     * same-bucket head, identical to the old ascending offline
     * build).  Heads start empty (memset at the end / above).
     * fx70: no -1 prefill loop -- chain walks only read prev[q]
     * for inserted q (assigned at insert; chain ends come from
     * the memset heads), so stale recycled values at
     * never-inserted positions are unreachable. */
    (void)0;
    occ->fastk = 0;
    if (n > 0 && n <= RV_FAST_MAX_N) {
        if (!occ->seq4) occ->seq4 = calloc(n, sizeof(int32_t));
        if (!occ->seq2) occ->seq2 = calloc(n, sizeof(int32_t));
        {
            size_t entries = rv_map4_entries(n);
            if (occ->kmap_entries < entries) {
                for (int ki = 0; ki < 6; ki++) {
                    free(occ->kmap[ki]);
                    occ->kmap[ki] = calloc(entries, sizeof(uint32_t));
                }
                occ->kmap_entries = entries;
                for (int ki = 0; ki < 6; ki++)
                    if (!occ->kmap[ki]) occ->kmap_entries = 0;
            }
        }
        if (!occ->cnt4) occ->cnt4 = calloc(RV_HEADSIZE, sizeof(int32_t));
        if (!occ->cnt2) occ->cnt2 = calloc(65536, sizeof(int32_t));
        {
            size_t entries = rv_map4_entries(n);
            if (occ->map4entries < entries) {
                free(occ->map4);
                occ->map4 = calloc(entries, sizeof(uint32_t));
                occ->map4entries = occ->map4 ? entries : 0;
            }
            if (occ->map4) occ->map4mask = occ->map4entries - 1;
        }
        {
            size_t entries = rv_d3_entries(n);
            if (occ->d3entries < entries) {
                free(occ->d3);
                occ->d3 = calloc(entries, sizeof(uint32_t));
                occ->d3entries = occ->d3 ? entries : 0;
            }
            if (occ->d3) occ->d3mask = occ->d3entries - 1;
        }
        if (occ->seq4 && occ->seq2 &&
            occ->cnt4 && occ->cnt2 && occ->map4 && occ->d3 &&
            occ->kmap[0] && occ->kmap[1] && occ->kmap[2] && occ->kmap[3] &&
            occ->kmap[4] && occ->kmap[5]) {
            /* Recycled buffers must present the same zeroed
             * counters/ordinals/maps fresh calloc gave. */
            memset(occ->cnt4, 0, RV_HEADSIZE * sizeof(int32_t));
            memset(occ->cnt2, 0, 65536 * sizeof(int32_t));
            /* fx70: no seq4/seq2 zeroing -- ordinals are read
             * only for inserted positions (assigned ++cnt at
             * insert before any query can return them; gram2
             * q<4 guards precede seq2 reads).  Stale recycled
             * values are unreachable. */
            /* fx70 epoch maps: bump invalidates map4/d3/kmap
             * contents and resets their counts (no memsets);
             * fresh calloc tables have epoch nibble 0 != epoch. */
            rv_map_epoch_bump(occ);
            /* fx69 fusion: seq4/seq2 ordinals are assigned online
             * in rv_find_insert (++cnt at insert, ascending order =
             * the old offline bucket rank for inserted positions). */
            memset(occ->cnt4, 0, RV_HEADSIZE * sizeof(int32_t));
            memset(occ->cnt2, 0, 65536 * sizeof(int32_t));
            occ->fastk = 1;
        }
        if (!occ->fastk) rv_occ_free_fastk(occ);
    } else {
        /* Empty slice (oversized slices arrive sub-sliced
         * <=RV_FAST_MAX_N, fx40): plain walks (pre-fx18 behavior
         * allocated no fastk buffers); drop any recycled set. */
        rv_occ_free_fastk(occ);
    }
    memset(occ->heads, 0xFF, RV_HEADSIZE * sizeof(int32_t));
    memset(occ->heads2, 0xFF, 65536 * sizeof(int32_t));
    occ->online_upto = 0;
    return 0;
}
/* Release is a no-op retain (fx18): the TLS workspace stays
 * allocated for the next slice on this thread.  Buffers are
 * refilled/cleared by rv_occ_build, so no stale state leaks
 * between slices. */
static void rv_occ_release(RvOcc *occ) { (void)occ; }
/* online finder state: heads hold latest inserted position < sweep.
 * Insert rules mirror the offline index: gram4 positions {0} U [4..],
 * gram2 positions [4..].  Callers query at pos before inserting pos. */
static void rv_find_insert(RvOcc *occ, const uint8_t *d, int32_t pos) {
    size_t n = occ->n;
    if ((pos == 0 || pos >= 4) && (size_t)pos + 4 <= n) {
        uint32_t b = rv_hash32(rv_rd32(d + pos)) & RV_HEADMASK;
        /* fx69 fusion: prev link + seq ordinal online (identical
         * values to the old ascending offline build). */
        occ->prev[pos] = occ->heads[b];
        occ->heads[b] = pos;
        if (occ->fastk) occ->seq4[pos] = ++occ->cnt4[b];
    }
    if (pos >= 4 && (size_t)pos + 2 <= n) {
        uint32_t g = ((uint32_t)d[pos] << 8) | d[pos + 1];
        occ->prev2[pos] = occ->heads2[g];
        occ->heads2[g] = pos;
        if (occ->fastk) occ->seq2[pos] = ++occ->cnt2[g];
    }
    if (occ->fastk) {
        if ((pos == 0 || pos >= 4) && (size_t)pos + 4 <= n)
            rv_map4_insert(occ, d, rv_rd32(d + pos), pos);
        if (pos >= 4 && (size_t)pos + 3 <= n) {
            uint32_t k3 = (uint32_t)d[pos] | ((uint32_t)d[pos + 1] << 8) |
                          ((uint32_t)d[pos + 2] << 16);
            rv_d3_insert(occ, d, k3, pos);
        }
        if ((pos == 0 || pos >= 4) && (size_t)pos + 5 <= n) {
            /* fx70: latest-map inserts k=5..10 from one word pair
             * (masked per k; per-k pos+k<=n guard as segments). */
            uint64_t a = 0, b = 0;
            if ((size_t)pos + 10 <= n) {
                memcpy(&a, d + pos, 8);
                memcpy(&b, d + pos + 8, 2);
            } else {
                for (int32_t i = 0; i < 10 && (size_t)(pos + i) < n; i++) {
                    if (i < 8) a |= (uint64_t)d[pos + i] << (8 * i);
                    else b |= (uint64_t)d[pos + i] << (8 * (i - 8));
                }
            }
            for (int ki = 0; ki < 6; ki++) {
                int32_t k = 5 + ki;
                if ((size_t)pos + (size_t)k > n) continue;
                uint64_t pw0 = (k < 8) ? (a & ((1ULL << (8 * k)) - 1)) : a;
                uint64_t pw1 = (k > 8) ? (b & (k == 9 ? 0xFFULL : 0xFFFFULL)) : 0;
                rv_kmap_insert(occ, ki, d, n, k, pos, pw0, pw1);
            }
        }
    }
    if (pos == occ->online_upto) occ->online_upto = pos + 1;
}
/* Online heads state is a pure function of the inserted prefix
 * [0,upto) inserted in order.  Frames advance monotonically, so
 * advancing [online_upto,upto) yields the identical state as the
 * from-scratch memset+reinsert (the previous sweep inserted a
 * prefix in order; appending the remainder in order reproduces
 * it).  Only a rewind (upto<online_upto) rebuilds from scratch.
 * Removes the O(n^2/frame) reinsertion per slice. */
static void rv_find_reset(RvOcc *occ, const uint8_t *d, int32_t upto) {
    if (upto < occ->online_upto) {
        memset(occ->heads, 0xFF, RV_HEADSIZE * sizeof(int32_t));
        memset(occ->heads2, 0xFF, 65536 * sizeof(int32_t));
        if (occ->fastk) {
            rv_map_epoch_bump(occ);
            memset(occ->cnt4, 0, RV_HEADSIZE * sizeof(int32_t));
            memset(occ->cnt2, 0, 65536 * sizeof(int32_t));
        }
        occ->online_upto = 0;
    }
    for (int32_t p = occ->online_upto; p < upto; p++)
        rv_find_insert(occ, d, p);
}
/* gram2 chain walk: see rv_gram2_dist after rv_mlen below. */
static int rv_mlen(const uint8_t *d, int32_t pos, int32_t dist, int32_t cap,
                   int32_t endpos) {
    int32_t lim = cap < endpos - pos ? cap : endpos - pos;
    int32_t l = 0;
    /* word-at-a-time lcp (little-endian ctz gives first diff byte);
     * loads stay within [0,endpos) as l+8<=lim<=endpos-pos. */
    while (l + 8 <= lim) {
        uint64_t a, b;
        memcpy(&a, d + pos + l, 8);
        memcpy(&b, d + pos + l - dist, 8);
        uint64_t x = a ^ b;
        if (x) {
            l += (int32_t)(__builtin_ctzll(x) >> 3);
            return l;
        }
        l += 8;
    }
    while (l < lim && d[pos + l] == d[pos + l - dist]) l++;
    return l;
}
/* rv_mlen with a guaranteed-equal prefix of startk bytes (exact
 * gram/prefix match at the caller): len>=startk (clamped to lim,
 * which is exact when startk>=lim since the first startk bytes
 * are equal).  Same word loop from l=startk. */
static int rv_mlen_k(const uint8_t *d, int32_t pos, int32_t dist,
                     int32_t cap, int32_t endpos, int32_t startk) {
    int32_t lim = cap < endpos - pos ? cap : endpos - pos;
    int32_t l = startk < lim ? startk : lim;
    while (l + 8 <= lim) {
        uint64_t a, b;
        memcpy(&a, d + pos + l, 8);
        memcpy(&b, d + pos + l - dist, 8);
        uint64_t x = a ^ b;
        if (x) {
            l += (int32_t)(__builtin_ctzll(x) >> 3);
            return l;
        }
        l += 8;
    }
    while (l < lim && d[pos + l] == d[pos + l - dist]) l++;
    return l;
}
/* gram2 chain walk (online heads, src>=4): nearest-first, stop
 * at first len>=10 else longest (nearest on tie).  Dist or -1. */
static int32_t rv_gram2_dist(const RvOcc *occ, const uint8_t *d,
                             int32_t pos, int32_t endpos) {
    uint32_t g = ((uint32_t)d[pos] << 8) | d[pos + 1];
    int32_t p0 = occ->heads2[g];
    int32_t bestd = -1;
    int bestl = 0;
    int steps = 0;
    int32_t lim = endpos - pos < 332 ? endpos - pos : 332;
    while (p0 >= 4 && steps < 4096) {
        steps++;
        int32_t nxt = occ->prev2[p0];
        if (bestl >= lim) break;
        int32_t dist = pos - p0;
        /* l>bestl requires a match at offset bestl; skip full lcp
         * otherwise (bestl<lim here, so offsets stay in range). */
        if (bestl > 0 && d[p0 + bestl] != d[pos + bestl]) { p0 = nxt; continue; }
        /* gram2-equal (>=2) + bestl-byte match => prefix>=startk */
        int l = rv_mlen_k(d, pos, dist, 332, endpos, bestl > 0 ? bestl + 1 : 2);
        if (l >= 10) return dist;
        if (l > bestl) { bestl = l; bestd = dist; }
        p0 = nxt;
    }
    return bestd;
}
/* gram4 chain walk: nearest-first; stop at first len>=10, else
 * longest seen (nearest on tie).  Returns dist or -1. */
static int32_t rv_gram4_dist(const RvOcc *occ, const uint8_t *d,
                             int32_t pos, int32_t endpos) {
    uint32_t key = rv_rd32(d + pos);
    int32_t p0 = occ->heads[rv_hash32(key) & RV_HEADMASK];
    int32_t bestd = -1;
    int bestl = 0;
    int steps = 0;
    int32_t lim = endpos - pos < 332 ? endpos - pos : 332;
    while (p0 >= 0 && steps < 4096) {
        steps++;
        int32_t nxt = occ->prev[p0];
        if (bestl >= lim) break;
        if (p0 < pos && rv_rd32(d + p0) == key &&
            !(p0 == 0 && pos > 65536)) {
            /* l>bestl requires a match at offset bestl (as above). */
            if (bestl > 0 && d[p0 + bestl] != d[pos + bestl]) { p0 = nxt; continue; }
            int32_t dist = pos - p0;
            int l = rv_mlen_k(d, pos, dist, 332, endpos, bestl > 0 ? bestl + 1 : 4);
            if (l >= 10) return dist;
            if (l > bestl) { bestl = l; bestd = dist; }
        }
        p0 = nxt;
    }
    return bestd;
}

/* Fast gram4 walk (exact same result as rv_gram4_dist): the
 * nearest gram-equal candidate comes from the exact-latest map
 * (ordinal cap via seq4/cnt4); if its len<10, beaters must match
 * the (bestl+1)-byte prefix -- the k=5 case scans the prefix-5
 * bucket chain, deeper stages fall back to the plain walk
 * (identical winner: first len>=10 nearest-first, else longest,
 * nearest on tie).  Falls back to the plain walk when lim<10.
 * On a non-negative return *len_out receives that candidate's
 * mlen.  *hint_out (fx18): when the exact-map lookup ran, the
 * map4-latest position for this key (-1 = absent); -2 when no
 * lookup ran (plain entry paths).  The gram2 prefix-4 stage
 * issues the identical query at the identical online state
 * (no insert intervenes in rv_candidates), so it reuses this
 * result instead of probing map4 a second time. */
static int32_t rv_gram4_fast(const RvOcc *occ, const uint8_t *d,
                             int32_t pos, int32_t endpos, int *len_out,
                             int32_t *hint_out) {
    *len_out = 0;
    *hint_out = -2;
    int32_t lim = endpos - pos < 332 ? endpos - pos : 332;
    if (lim < 10 || occ->map4overflow) {
        int32_t r = rv_gram4_dist(occ, d, pos, endpos);
        if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
        return r;
    }
    uint32_t key = rv_rd32(d + pos);
    uint32_t b4 = rv_hash32(key) & RV_HEADMASK;
    /* Nearest exact-gram predecessor via the exact-latest map
     * (holds precisely the online-inserted gram4 set).  The old
     * bucket-chain walk returned the newest exact node with
     * gram4 ordinal (total4-seq4+1) <= 4096, else -1, skipping
     * p0==0 when pos>65536 (0 is the earliest insert, so no
     * older exact node exists then).  Identical result. */
    int32_t c1 = rv_map4_lookup(occ, d, key);
    *hint_out = c1;
    if (c1 < 0) return -1;
    int32_t total4 = occ->cnt4[b4];
    if (occ->seq4[c1] == 0 || total4 - occ->seq4[c1] + 1 > 4096) return -1;
    if (c1 == 0 && pos > 65536) return -1;
    int l = rv_mlen_k(d, pos, pos - c1, 332, endpos, 4);
    if (l >= 10) { *len_out = l; return pos - c1; }
    int32_t bestd = pos - c1;
    int bestl = l;
    if (bestl >= lim) { *len_out = bestl; return bestd; }
    /* fx70 hybrid stage order: probe exact-10 first -- a hit
     * (newest exact-10 within the ordinal window, not excluded)
     * is exactly the plain walk's first len>=10 winner.  On
     * miss, ascending stages k=bestl+1..9 (10 known miss) find
     * the longest len<10 winner as before.  Overflow
     * (unreachable by sizing) falls back to the plain walk. */
    if (occ->kmap_overflow[5]) {
        int32_t r = rv_gram4_dist(occ, d, pos, endpos);
        if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
        return r;
    }
    {
        size_t n = occ->n;
        uint64_t pw0, pw1;
        rv_prefix_words(d, pos, 10, n, &pw0, &pw1);
        int32_t q = rv_kmap_lookup(occ, 5, d, n, 10, pw0, pw1);
        if (q >= 0 && occ->seq4[q] > 0 &&
            total4 - occ->seq4[q] + 1 <= 4096 &&
            !(q == 0 && pos > 65536)) {
            int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, 10);
            *len_out = lq; return pos - q;
        }
    }
    for (;;) {
        int k = bestl + 1;
        if (k >= 10) { *len_out = bestl; return bestd; }
        if (occ->kmap_overflow[k - 5]) {
            int32_t r = rv_gram4_dist(occ, d, pos, endpos);
            if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
            return r;
        }
        size_t n = occ->n;
        uint64_t pw0, pw1;
        rv_prefix_words(d, pos, k, n, &pw0, &pw1);
        int32_t q = rv_kmap_lookup(occ, k - 5, d, n, k, pw0, pw1);
        if (q < 0 || occ->seq4[q] == 0 ||
            total4 - occ->seq4[q] + 1 > 4096) {
            *len_out = bestl; return bestd;
        }
        if (q == 0 && pos > 65536) { *len_out = bestl; return bestd; }
        int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, k);
        if (lq >= 10) { *len_out = lq; return pos - q; }
        /* lq>=k>bestl guaranteed (exact prefix-k); next stage. */
        bestl = lq; bestd = pos - q;
        if (bestl >= lim) { *len_out = bestl; return bestd; }
    }
}

/* Fast gram2 walk (exact same result as rv_gram2_dist): nearest
 * candidate is the online head; beaters of bestl match the
 * (bestl+1)-byte prefix and are scanned on the prefix-k chain with
 * the gram2 ordinal cap (seq2/cnt2) on exact matches.  Prefix
 * escalation as in rv_gram4_fast; *len_out gets the winner's mlen
 * on a non-negative return.  r4hint (fx18): map4-latest for
 * this position's gram4 from rv_gram4_fast (-1 = absent,
 * -2 = unknown: probe map4 here). */
static int32_t rv_gram2_fast(const RvOcc *occ, const uint8_t *d,
                             int32_t pos, int32_t endpos, int *len_out,
                             int32_t r4hint) {
    *len_out = 0;
    int32_t lim = endpos - pos < 332 ? endpos - pos : 332;
    if (lim < 10) {
        int32_t r = rv_gram2_dist(occ, d, pos, endpos);
        if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
        return r;
    }
    uint32_t g = ((uint32_t)d[pos] << 8) | d[pos + 1];
    int32_t c1 = occ->heads2[g];
    if (c1 < 4) return -1;
    int32_t total2 = occ->cnt2[g];
    if (occ->seq2[c1] == 0 || total2 - occ->seq2[c1] + 1 > 4096) return -1;
    int l = rv_mlen_k(d, pos, pos - c1, 332, endpos, 2);
    if (l >= 10) { *len_out = l; return pos - c1; }
    int32_t bestd = pos - c1;
    int bestl = l;
    if (bestl >= lim) { *len_out = bestl; return bestd; }
    /* fx70 hybrid: exact-10 probe first (as rv_gram4_fast);
     * ascending stages below then cap at k<=9 (k==10 known
     * miss, unless overflow: the k>=5 block plain-walks). */
    if (!occ->kmap_overflow[5]) {
        size_t n = occ->n;
        uint64_t pw0, pw1;
        rv_prefix_words(d, pos, 10, n, &pw0, &pw1);
        int32_t q = rv_kmap_lookup(occ, 5, d, n, 10, pw0, pw1);
        if (q >= 4 && occ->seq2[q] > 0 &&
            total2 - occ->seq2[q] + 1 <= 4096) {
            int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, 10);
            *len_out = lq; return pos - q;
        }
    }
    /* Stage reduction (exact): in the old prefix-k scan every
     * exact-prefix candidate has len>=k=bestl+1>bestl, so the
     * first exact candidate inside the gram2-ordinal window is
     * the stage beater -- the newest exact prefix-(bestl+1)
     * occurrence inserted before pos with ordinal <=4096.
     * k=3 via d3 (plain walk on overflow, fx18), k=4 via map4
     * (latest==0 => only occurrence is position 0, excluded by
     * the q>=4 filter), k=5..10 via exact-latest maps (fx70;
     * plain walk on overflow). */
    for (;;) {
        int32_t k = bestl + 1;
        if (k >= 10 && !occ->kmap_overflow[5]) {
            *len_out = bestl; return bestd;
        }
        if (k == 3 && !occ->d3overflow) {
            uint32_t k3 = (uint32_t)d[pos] | ((uint32_t)d[pos + 1] << 8) |
                          ((uint32_t)d[pos + 2] << 16);
            int32_t r = rv_d3_lookup(occ, d, k3);
            if (r < 4) { *len_out = bestl; return bestd; }
            if (total2 - occ->seq2[r] + 1 > 4096) {
                *len_out = bestl; return bestd;
            }
            int lq = rv_mlen_k(d, pos, pos - r, 332, endpos, 3);
            if (lq >= 10) { *len_out = lq; return pos - r; }
            bestl = lq; bestd = pos - r;
            if (bestl >= lim) { *len_out = bestl; return bestd; }
            continue;
        }
        if (k == 4 && !occ->map4overflow) {
            int32_t r = (r4hint != -2) ? r4hint
                                       : rv_map4_lookup(occ, d, rv_rd32(d + pos));
            if (r < 4) { *len_out = bestl; return bestd; }
            if (total2 - occ->seq2[r] + 1 > 4096) {
                *len_out = bestl; return bestd;
            }
            int lq = rv_mlen_k(d, pos, pos - r, 332, endpos, 4);
            if (lq >= 10) { *len_out = lq; return pos - r; }
            bestl = lq; bestd = pos - r;
            if (bestl >= lim) { *len_out = bestl; return bestd; }
            continue;
        }
        if (k >= 5 && k <= 10) {
            /* fx70: exact-latest map stage (equivalence as in
             * rv_gram4_fast; gram2 source filter q>=4: latest
             * overall <4 => no q>=4 exact occurrence exists). */
            if (occ->kmap_overflow[k - 5]) {
                int32_t r = rv_gram2_dist(occ, d, pos, endpos);
                if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
                return r;
            }
            size_t n = occ->n;
            uint64_t pw0, pw1;
            rv_prefix_words(d, pos, k, n, &pw0, &pw1);
            int32_t q = rv_kmap_lookup(occ, k - 5, d, n, k, pw0, pw1);
            if (q < 4 || occ->seq2[q] == 0 ||
                total2 - occ->seq2[q] + 1 > 4096) {
                *len_out = bestl; return bestd;
            }
            int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, k);
            if (lq >= 10) { *len_out = lq; return pos - q; }
            bestl = lq; bestd = pos - q;
            if (bestl >= lim) { *len_out = bestl; return bestd; }
            continue;
        }
        {
            /* unreachable (k<=10 above); defensive plain walk */
            int32_t r = rv_gram2_dist(occ, d, pos, endpos);
            if (r >= 0) *len_out = rv_mlen(d, pos, r, 332, endpos);
            return r;
        }
    }
}

/* --- forward DP (maxlen tokens, parent-pointer ring) --- */
#define RV_RING 512
/* max DP span: frame chunk <= 524288, span = chunk-31. */
#define RV_DP_MAX_SPAN 524257u
typedef struct {
    int32_t prev;
    RvTok tok;
} RvBack;
typedef struct {
    int32_t endpos;
    int32_t fs;
    double *dp;
    RvBack *back;
    /* fx69 commit: longest match (>=64) relaxed at the current
     * sweep position and whether it improved its endpoint arrival;
     * reset per rv_candidates call, read by the sweep. */
    int32_t commit_len;
    int commit_imp;
    /* fx69 R4 rep-mlen memo, fx70 per-rep-idx prev-pos cache:
     * (dist,len) computed at pos-1 per rep slot idx (mask bits),
     * reused at pos via identity L(p,d)=L(p-1,d)-1 for
     * 1<=L(p-1,d)<348 (348 cap excluded by the guard).  Pure
     * cache: identical results to recomputing rv_mlen. */
    int32_t memo_dist[4];
    int32_t memo_len[4];
    int32_t memo_pos1;
    int memo_mask;
    /* fx70 veto bitset: bit (q-fs) set iff current back[q] token
     * has len>=8 and its prev < current sweep pos.  Improving
     * relaxes clear the bit (back replaced) and, for len>=8,
     * record the endpoint in vpend[]; the sweep flushes vpend
     * into vbits at the top of the next position (prev==pos-1
     * becomes < pos), rechecking back[] (a same-pos overwrite
     * with a short token must not activate).  Mirrors the old
     * per-commit scan predicate exactly (dp finite is implied:
     * back[q] is only written by an improving relax). */
    uint64_t *vbits;
    int32_t vpend[16];
    int vpend_n;
} RvDpCtx;

static int rv_relax(RvDpCtx *cx, const uint8_t *d, int32_t pos,
                    const RvTok *t, double cost) {
    int32_t ln = (t->kind == RV_LIT || t->kind == RV_REP1) ? 1 : t->len;
    int32_t np = pos + ln;
    if (np > cx->endpos) return 0;
    double nc = cx->dp[pos - cx->fs] + cost;
    double *slot = &cx->dp[np - cx->fs];
    if (nc < *slot - 1e-12) {
        /* parent-pointer only: the model snapshot for np is
         * materialized lazily at sweep time from back[np] (once,
         * instead of a full copy+apply per improving relax). */
        *slot = nc;
        cx->back[np - cx->fs].prev = pos;
        cx->back[np - cx->fs].tok = *t;
        /* fx70: veto-bit maintenance (see RvDpCtx.vbits). */
        cx->vbits[(size_t)(np - cx->fs) >> 6] &=
            ~(1ULL << ((np - cx->fs) & 63));
        if (ln >= 8 && cx->vpend_n < 16)
            cx->vpend[cx->vpend_n++] = np;
        (void)d;
        return 1;
    }
    return 0;
}
/* COW block model for the DP sweep: every CDF16 of RvModel is one
 * 32-byte block in a per-frame arena; a sweep model holds uint32
 * block indices (588) plus is_match/rep/state by value (~2.5KB vs
 * 18948B). Materializing a position copies the parent struct and
 * copies only the blocks rv_apply touches (<=6 per token); shared
 * blocks are never mutated in place. Values are identical to the
 * full-copy model at every position; sim_encode keeps RvModel. */
#define RVB_CMD(s) (s)
#define RVB_LAMHI(a, b, c) (14 + (((a) * 4 + (b)) * 16 + (c)))
#define RVB_LAMLO(a, b) (206 + ((a) * 16 + (b)))
#define RVB_LITHI(a, b) (254 + ((a) * 4 + (b)))
#define RVB_LITLO(a, b, c) (270 + (((a) * 4 + (b)) * 16 + (c)))
#define RVB_REPSHORT(a) (526 + (a))
#define RVB_REPR1(a) (530 + (a))
#define RVB_REPR2(a) (534 + (a))
#define RVB_REPE10 538
#define RVB_REPE14 539
#define RVB_MATR1(a, b) (540 + ((a) * 4 + (b)))
#define RVB_MATR2(a) (568 + (a))
#define RVB_MATE10 572
#define RVB_MATE14 573
#define RVB_DIST(a, b) (574 + ((a) * 2 + (b)))
#define RVB_N 588
typedef struct {
    uint32_t blk[RVB_N];
    uint16_t is_match[14][4];
    int32_t rep[4];
    uint8_t state;
} RvModelC;
typedef struct {
    uint16_t *base;
    size_t next, cap;
    int oom;
} RvCowArena;
static const uint16_t *rvb_src(const RvModel *m, int idx) {
    if (idx < 14) return ((const uint16_t *)m->cmd) + idx * 16;
    if (idx < 206) return ((const uint16_t *)m->lam_hi) + (idx - 14) * 16;
    if (idx < 254) return ((const uint16_t *)m->lam_lo) + (idx - 206) * 16;
    if (idx < 270) return ((const uint16_t *)m->lit_hi) + (idx - 254) * 16;
    if (idx < 526) return ((const uint16_t *)m->lit_lo) + (idx - 270) * 16;
    if (idx < 530) return ((const uint16_t *)m->rep_short) + (idx - 526) * 16;
    if (idx < 534) return ((const uint16_t *)m->rep_r1) + (idx - 530) * 16;
    if (idx < 538) return ((const uint16_t *)m->rep_r2) + (idx - 534) * 16;
    if (idx == RVB_REPE10) return m->rep_e10;
    if (idx == RVB_REPE14) return m->rep_e14;
    if (idx < 568) return ((const uint16_t *)m->mat_r1) + (idx - 540) * 16;
    if (idx < 572) return ((const uint16_t *)m->mat_r2) + (idx - 568) * 16;
    if (idx == RVB_MATE10) return m->mat_e10;
    if (idx == RVB_MATE14) return m->mat_e14;
    return ((const uint16_t *)m->dist) + (idx - 574) * 16;
}
static void rv_cow_from_model(RvCowArena *a, const RvModel *m, RvModelC *out) {
    memcpy(out->is_match, m->is_match, sizeof out->is_match);
    memcpy(out->rep, m->rep, sizeof out->rep);
    out->state = m->state;
    for (int i = 0; i < RVB_N; i++) {
        out->blk[i] = (uint32_t)a->next++;
        memcpy(a->base + (size_t)out->blk[i] * 16, rvb_src(m, i), 32);
    }
}
static uint16_t *rv_cow_touch(RvCowArena *a, RvModelC *m, int b) {
    uint32_t old = m->blk[b];
    if (a->next >= a->cap) { a->oom = 1; return a->base + (size_t)old * 16; }
    uint32_t ni = (uint32_t)a->next++;
    memcpy(a->base + (size_t)ni * 16, a->base + (size_t)old * 16, 32);
    m->blk[b] = ni;
    return a->base + (size_t)ni * 16;
}
static void rv_cow_sym16(RvCowArena *a, RvModelC *m, int b, int rate, int sym) {
    rv_upd_sym16(rv_cow_touch(a, m, b), rate, sym);
}
static void rv_cow_bit1(RvModelC *m, int st, int ps, int sym) {
    int p = m->is_match[st][ps];
    if (sym == 0) p = p + ((16384 - p) >> 5);
    else p = p - (p >> 5);
    m->is_match[st][ps] = (uint16_t)p;
}
static void rv_cow_ladder(RvCowArena *a, RvModelC *m, int r1, int e10,
                          int e14, int r2, int v) {
    int s1, e1, e4, r2v;
    rv_ladder_enc(v, &s1, &e1, &e4, &r2v);
    rv_cow_sym16(a, m, r1, 6, s1);
    if (s1 == 10) rv_cow_sym16(a, m, e10, 6, e1);
    else if (s1 == 14) {
        rv_cow_sym16(a, m, e14, 6, e4);
        rv_cow_sym16(a, m, r2, 6, r2v);
    } else if (s1 >= 11 && s1 <= 13) rv_cow_sym16(a, m, r2, 6, r2v);
}
/* rv_apply with ops==NULL, on the COW model (same branches/rates). */
static void rv_apply_cow(RvCowArena *a, RvModelC *m, const RvTok *t,
                         const uint8_t *d, int32_t pos) {
    int st = m->state;
    int ps = (int)(pos & 3);
    if (t->kind == RV_LIT) {
        rv_cow_bit1(m, st, ps, 1);
        int hi = t->byte >> 4, lo = t->byte & 15;
        int prev2 = d[pos - 1] >> 6;
        int lc = kLamCtx[st];
        if (lc >= 3) {
            rv_cow_sym16(a, m, RVB_LITHI(ps, prev2), 7, hi);
            rv_cow_sym16(a, m, RVB_LITLO(ps, prev2, hi), 7, lo);
        } else {
            int mb = d[pos - m->rep[0]];
            rv_cow_sym16(a, m, RVB_LAMHI(lc, prev2, mb >> 4), 6, hi);
            if (hi == (mb >> 4))
                rv_cow_sym16(a, m, RVB_LAMLO(lc, mb & 15), 6, lo);
            else
                rv_cow_sym16(a, m, RVB_LITLO(ps, prev2, hi), 7, lo);
        }
        m->state = kLitNext[st];
    } else if (t->kind == RV_REP1) {
        rv_cow_bit1(m, st, ps, 0);
        rv_cow_sym16(a, m, RVB_CMD(st), 6, 7);
        m->state = st <= 8 ? 9 : 12;
    } else if (t->kind == RV_NEW) {
        int c = t->cmd, s1, s2, extra, kk;
        rv_cow_bit1(m, st, ps, 0);
        rv_cow_sym16(a, m, RVB_CMD(st), 6, c);
        rv_cow_ladder(a, m, RVB_MATR1(c, ps), RVB_MATE10, RVB_MATE14,
                      RVB_MATR2(ps), t->len - 2);
        rv_dist_enc(t->dist, &c, &s1, &s2, &extra, &kk);
        rv_cow_sym16(a, m, RVB_DIST(t->cmd, 0), 7, s1);
        rv_cow_sym16(a, m, RVB_DIST(t->cmd, 1), 7, s2);
        (void)extra; (void)kk;
        m->rep[3] = m->rep[2]; m->rep[2] = m->rep[1];
        m->rep[1] = m->rep[0]; m->rep[0] = t->dist;
        m->state = st <= 8 ? 11 : 13;
    } else {
        int c = t->cmd;
        rv_cow_bit1(m, st, ps, 0);
        rv_cow_sym16(a, m, RVB_CMD(st), 6, c);
        if (c <= 11) rv_cow_sym16(a, m, RVB_REPSHORT(ps), 6, t->len - 2);
        else rv_cow_ladder(a, m, RVB_REPR1(ps), RVB_REPE10, RVB_REPE14,
                           RVB_REPR2(ps), t->len - 18);
        int idx = t->idx;
        int32_t dd = m->rep[idx];
        for (int j = idx; j >= 1; j--) m->rep[j] = m->rep[j - 1];
        m->rep[0] = dd;
        m->state = st <= 8 ? 10 : 12;
    }
}
static int rv_in_rep_c(const RvModelC *m, int32_t dist) {
    return m->rep[0] == dist || m->rep[1] == dist ||
           m->rep[2] == dist || m->rep[3] == dist;
}
#define RVBPTR(m, b) (arena + (size_t)(m)->blk[b] * 16)
static void rv_candidates(RvDpCtx *cx, RvOcc *occ, const uint8_t *d,
                          int32_t pos, const RvModelC *m,
                          const uint16_t *arena) {
    cx->commit_len = 0; cx->commit_imp = 0;
    int ps = (int)(pos & 3);
    int st = m->state;
    /* literal */
    {
        uint8_t byte = d[pos];
        int hi = byte >> 4, lo = byte & 15;
        int prev2 = d[pos - 1] >> 6;
        int lc = kLamCtx[st];
        double c = rv_bitcost(m->is_match[st][ps], 1);
        if (lc >= 3) {
            c += rv_symcost(RVBPTR(m, RVB_LITHI(ps, prev2)), hi);
            c += rv_symcost(RVBPTR(m, RVB_LITLO(ps, prev2, hi)), lo);
        } else {
            int mb = d[pos - m->rep[0]];
            c += rv_symcost(RVBPTR(m, RVB_LAMHI(lc, prev2, mb >> 4)), hi);
            if (hi == (mb >> 4))
                c += rv_symcost(RVBPTR(m, RVB_LAMLO(lc, mb & 15)), lo);
            else
                c += rv_symcost(RVBPTR(m, RVB_LITLO(ps, prev2, hi)), lo);
        }
        RvTok t = {0};
        t.kind = RV_LIT; t.byte = byte; t.len = 1;
        rv_relax(cx, d, pos, &t, c);
    }
    /* rep1: offered only when the rep0 match is len1 (oracle offers
     * the maximal rep0 token only; len>=2 goes to REPS/REPL below). */
    if (m->rep[0] <= pos && d[pos] == d[pos - m->rep[0]] &&
        rv_mlen(d, pos, m->rep[0], 2, cx->endpos) < 2) {
        double c = rv_bitcost(m->is_match[st][ps], 0) +
                   rv_symcost(RVBPTR(m, RVB_CMD(st)), 7);
        RvTok t = {0};
        t.kind = RV_REP1; t.cmd = 7; t.len = 1; t.dist = m->rep[0];
        rv_relax(cx, d, pos, &t, c);
    }
    /* rep matches, maxlen */
    {
        int use_memo = (cx->memo_pos1 == pos - 1);
        int memo_mask = 0;
        int32_t prev_dist = -1;
        int prev_len = 0;
        for (int idx = 0; idx < 4; idx++) {
            int32_t dist = m->rep[idx];
            if (dist > pos) continue;
            /* first-byte mismatch => mlen 0 < 2 (skip the call);
             * duplicate dist in the rep stack reuses its len. */
            if (d[pos] != d[pos - dist]) continue;
            int l;
            if (dist == prev_dist) {
                l = prev_len;
            } else {
                if (use_memo && (cx->memo_mask & (1 << idx)) &&
                    cx->memo_dist[idx] == dist &&
                    cx->memo_len[idx] >= 1 && cx->memo_len[idx] < 348) {
                    l = cx->memo_len[idx] - 1;
                } else {
                    l = rv_mlen(d, pos, dist, 348, cx->endpos);
                }
                prev_dist = dist; prev_len = l;
            }
            cx->memo_dist[idx] = dist;
            cx->memo_len[idx] = l;
            memo_mask |= (1 << idx);
            if (l < 2) continue;
            RvTok t = {0};
            t.kind = RV_REP; t.idx = (uint8_t)idx; t.dist = dist; t.len = l;
            double c;
            if (l <= 17) {
                t.cmd = (uint8_t)(8 + idx);
                c = rv_bitcost(m->is_match[st][ps], 0) +
                    rv_symcost(RVBPTR(m, RVB_CMD(st)), t.cmd) +
                    rv_symcost(RVBPTR(m, RVB_REPSHORT(ps)), l - 2);
            } else {
                t.cmd = (uint8_t)(12 + idx);
                c = rv_bitcost(m->is_match[st][ps], 0) +
                    rv_symcost(RVBPTR(m, RVB_CMD(st)), t.cmd) +
                    rv_ladder_cost(RVBPTR(m, RVB_REPR1(ps)),
                                   RVBPTR(m, RVB_REPE10), RVBPTR(m, RVB_REPE14),
                                   RVBPTR(m, RVB_REPR2(ps)), l - 18);
            }
            {
                int imp = rv_relax(cx, d, pos, &t, c);
                if (l >= 64 && l > cx->commit_len) {
                    cx->commit_len = l; cx->commit_imp = imp;
                }
            }
        }
        if (memo_mask) {
            cx->memo_mask = memo_mask;
            cx->memo_pos1 = pos;
        }
    }
    /* new matches: gram4 walk + gram2 walk (src>=4) */
    int glen4 = 0;
    int32_t gw;
    int32_t g4hint = -2;
    if (occ->fastk) {
        gw = rv_gram4_fast(occ, d, pos, cx->endpos, &glen4, &g4hint);
    } else {
        gw = rv_gram4_dist(occ, d, pos, cx->endpos);
        if (gw >= 0) glen4 = rv_mlen(d, pos, gw, 332, cx->endpos);
    }
    if (gw >= 0 && !rv_in_rep_c(m, gw)) {
        int l = glen4;
        if (l >= 2) {
            int cc, s1, s2, extra, kk;
            rv_dist_enc(gw, &cc, &s1, &s2, &extra, &kk);
            double c = rv_bitcost(m->is_match[st][ps], 0) +
                       rv_symcost(RVBPTR(m, RVB_CMD(st)), cc) +
                       rv_symcost(RVBPTR(m, RVB_DIST(cc, 0)), s1) +
                       rv_symcost(RVBPTR(m, RVB_DIST(cc, 1)), s2) +
                       (cc >= 1 ? (double)(kk - 2) : 0.0) +
                       rv_ladder_cost(RVBPTR(m, RVB_MATR1(cc, ps)),
                                      RVBPTR(m, RVB_MATE10),
                                      RVBPTR(m, RVB_MATE14),
                                      RVBPTR(m, RVB_MATR2(ps)), l - 2);
            RvTok t = {0};
            t.kind = RV_NEW; t.cmd = (uint8_t)cc; t.dist = gw; t.len = l;
            {
                int imp = rv_relax(cx, d, pos, &t, c);
                if (l >= 64 && l > cx->commit_len) {
                    cx->commit_len = l; cx->commit_imp = imp;
                }
            }
        }
    }
    /* fx70 (L3): gram2 search skipped when the gram4 candidate
     * already has len>=10 (measured: golden117+parity cells
     * byte-identical, text16m token identity vs oracle
     * 0.7187 -> 0.7218; saves the gram2 stages at ~73% of
     * expanded positions on text). */
    if (glen4 < 10) {
        /* gram2-walk candidate (src>=4; short matches) */
        int glen2 = 0;
        int32_t dist;
        if (occ->fastk) {
            dist = rv_gram2_fast(occ, d, pos, cx->endpos, &glen2, g4hint);
        } else {
            dist = rv_gram2_dist(occ, d, pos, cx->endpos);
            if (dist >= 0) glen2 = rv_mlen(d, pos, dist, 332, cx->endpos);
        }
        if (dist >= 0) {
            if (dist != gw && !rv_in_rep_c(m, dist)) {
                int l = glen2;
                if (l >= 2) {
                    int cc, s1, s2, extra, kk;
                    rv_dist_enc(dist, &cc, &s1, &s2, &extra, &kk);
                    double c = rv_bitcost(m->is_match[st][ps], 0) +
                               rv_symcost(RVBPTR(m, RVB_CMD(st)), cc) +
                               rv_symcost(RVBPTR(m, RVB_DIST(cc, 0)), s1) +
                               rv_symcost(RVBPTR(m, RVB_DIST(cc, 1)), s2) +
                               (cc >= 1 ? (double)(kk - 2) : 0.0) +
                               rv_ladder_cost(RVBPTR(m, RVB_MATR1(cc, ps)),
                                              RVBPTR(m, RVB_MATE10),
                                              RVBPTR(m, RVB_MATE14),
                                              RVBPTR(m, RVB_MATR2(ps)), l - 2);
                    RvTok t = {0};
                    t.kind = RV_NEW; t.cmd = (uint8_t)cc;
                    t.dist = dist; t.len = l;
                    {
                        int imp = rv_relax(cx, d, pos, &t, c);
                        if (l >= 64 && l > cx->commit_len) {
                            cx->commit_len = l; cx->commit_imp = imp;
                        }
                    }
                }
            }
        }
    }
}
#undef RVBPTR

/* --- reverse ANS encode of one frame's ops --- */
typedef struct {
    uint32_t *p;
    size_t len, cap;
} RvU32Vec;
static int rv_u32_push(RvU32Vec *v, uint32_t x) {
    if (v->len == v->cap) {
        size_t nc = v->cap ? v->cap * 2 : 4096;
        uint32_t *np = realloc(v->p, nc * sizeof *np);
        if (!np) return -1;
        v->p = np; v->cap = nc;
    }
    v->p[v->len++] = x;
    return 0;
}
static uint64_t rv_thr_of(const RvOp *op) {
    if (op->kind == 0) {
        int n = op->rate;
        return n >= 32 ? 1u : (1ULL << (32 - n));
    }
    return (uint64_t)op->f << 18;
}
static int rv_rev_bypass(uint64_t st[8], RvU32Vec *em, int lane,
                         uint32_t sym, int n) {
    RvOp op;
    op.kind = 0; op.rate = (uint8_t)n; op.f = 0; op.lo = 0; op.sym = sym;
    if ((st[lane] >> 32) >= rv_thr_of(&op)) {
        if (rv_u32_push(em, (uint32_t)st[lane])) return -1;
        st[lane] >>= 32;
    }
    if (n >= 32) st[lane] = (st[lane] << 32) | sym;
    else if (n > 0) st[lane] = (st[lane] << n) | sym;
    return 0;
}
/* reverse ops + prologue; tail = last 32 raw bytes of chunk.
 * Returns malloc'd payload (plen bytes) or NULL on failure. */
static uint8_t *rv_reverse_encode(const RvOps *ops,
                                  const uint8_t *tail32, int k,
                                  uint32_t vb, size_t *plen, int *oom) {
    uint64_t st[8];
    uint64_t seeded[8];
    /* fx18 (A13): emit vector + payload buffer recycled per
     * thread.  The returned payload is TLS-owned: valid until
     * the next frame encode on this thread; the sole caller
     * (rv_encode_general) copies it into the stream buffer
     * before the next frame.  Contents fully rewritten. */
    static _Thread_local uint32_t *rv_em_tls;
    static _Thread_local size_t rv_em_cap_tls;
    static _Thread_local uint8_t *rv_out_tls;
    static _Thread_local size_t rv_out_cap_tls;
    *oom = 0;
    RvU32Vec em = {0};
    em.p = rv_em_tls;
    em.cap = rv_em_cap_tls;
    for (int i = 0; i < 8; i++)
        st[i] = (1ULL << 32) | rv_rd32(tail32 + 4 * i);
    for (size_t ii = ops->len; ii-- > 0;) {
        const RvOp *op = &ops->p[ii];
        int lane = op->lane;
        if ((st[lane] >> 32) >= rv_thr_of(op)) {
            if (rv_u32_push(&em, (uint32_t)st[lane])) goto oom;
            st[lane] >>= 32;
        }
        if (op->kind == 0) {
            int n = op->rate;
            if (n >= 32) st[lane] = (st[lane] << 32) | op->sym;
            else if (n > 0) st[lane] = (st[lane] << n) | op->sym;
        } else {
            uint64_t x = st[lane];
            st[lane] = ((x / op->f) << 14) | (op->lo + (x % op->f));
        }
    }
    for (int i = 2; i < 8; i++) seeded[i] = st[i];
    if (k > 0 && rv_rev_bypass(st, &em, 1, vb, k)) goto oom;
    seeded[1] = st[1];
    if (rv_rev_bypass(st, &em, 0, (uint32_t)k, 5)) goto oom;
    for (int i = 7; i >= 1; i--) {
        uint64_t sd = seeded[i];
        uint32_t hiv = (uint32_t)(sd >> 32);
        if (hiv == 0) { rv_em_tls = em.p; rv_em_cap_tls = em.cap; return NULL; }
        int e = 31 - __builtin_clz(hiv);
        uint32_t hb = hiv - (1u << e);
        if (rv_rev_bypass(st, &em, 0, hb, e)) goto oom;
        if (rv_rev_bypass(st, &em, 0, (uint32_t)e, 5)) goto oom;
        if (rv_rev_bypass(st, &em, 0, (uint32_t)sd, 32)) goto oom;
    }
    {
        size_t nw = em.len + 2;
        if (nw * 4 > rv_out_cap_tls) {
            uint8_t *np = realloc(rv_out_tls, nw * 4);
            if (!np) goto oom;
            rv_out_tls = np;
            rv_out_cap_tls = nw * 4;
        }
        uint8_t *out = rv_out_tls;
        uint32_t w0 = (uint32_t)(st[0] >> 32);
        uint32_t w1 = (uint32_t)st[0];
        memcpy(out, &w0, 4);
        memcpy(out + 4, &w1, 4);
        for (size_t i = 0; i < em.len; i++) {
            uint32_t w = em.p[em.len - 1 - i];
            memcpy(out + 8 + 4 * i, &w, 4);
        }
        rv_em_tls = em.p;
        rv_em_cap_tls = em.cap;
        *plen = nw * 4;
        return out;
    }
oom:
    *oom = 1;
    rv_em_tls = em.p;
    rv_em_cap_tls = em.cap;
    return NULL;
}

/* token list node (forward order after reconstruction) */
typedef struct {
    int32_t pos;
    RvTok tok;
} RvTokNode;

/* forward DP parse of one frame (parent-pointer DP: candidates
 * costed from the best-path model at each position, materialized
 * lazily from back[np] at sweep time).
 * On success the out params hold the malloc'd token list
 * (forward order).  Returns 0/-1. */
static int rv_dp_parse(const uint8_t *d, RvOcc *occ, int32_t fs,
                       int32_t chunk, const RvModel *m_in, int at_start,
                       RvTokNode **out, size_t *cnt_out, int *oom_out) {
    int32_t endpos = fs + chunk - 32;
    /* at_start (absolute slice first frame, fx40): byte 0 rides
     * the bypass in rv_sim_encode and the DP starts at 1.  A
     * sub-slice first frame (fs==0, !at_start) starts at 0 like
     * any mid-slice frame. */
    int32_t startpos = at_start ? 1 : fs;
    size_t span = (size_t)(endpos - fs) + 1;
    /* fx18 (A13): per-frame buffers recycled per thread instead
     * of malloc/free per frame (134MiB arena reserve churned
     * 8x per slice).  Contents are rewritten every frame (dp
     * INFINITY fill, back zeroed, ring overwritten, arena next
     * reset), so recycled values are identical.  The arena is
     * an mmap reserve at the maximum frame cap: untouched
     * reserve pages stay non-resident; the per-frame cap (and
     * thus the oom threshold / stored-frame decision) is
     * unchanged. */
    static _Thread_local double *rv_dp_tls;
    static _Thread_local RvBack *rv_back_tls;
    static _Thread_local RvModelC *rv_ring_tls;
    static _Thread_local uint16_t *rv_arena_tls;
    static _Thread_local uint64_t *rv_vbits_tls;
    if (!rv_dp_tls) rv_dp_tls = malloc(RV_DP_MAX_SPAN * sizeof(double));
    if (!rv_back_tls) rv_back_tls = calloc(RV_DP_MAX_SPAN, sizeof(RvBack));
    if (!rv_ring_tls) rv_ring_tls = malloc(RV_RING * sizeof(RvModelC));
    if (!rv_vbits_tls)
        rv_vbits_tls = malloc((RV_DP_MAX_SPAN / 64 + 1) * sizeof(uint64_t));
    if (!rv_arena_tls) {
        size_t bytes = ((size_t)RV_DP_MAX_SPAN * 8 + 4096) * 32;
        void *m = mmap(NULL, bytes, PROT_READ | PROT_WRITE,
                       MAP_PRIVATE | MAP_ANON, -1, 0);
        rv_arena_tls = (m == MAP_FAILED) ? NULL : (uint16_t *)m;
    }
    double *dp = rv_dp_tls;
    RvBack *back = rv_back_tls;
    RvModelC *ring = rv_ring_tls;
    RvCowArena arena;
    /* <=6 blocks touched per apply, <=span applies per frame. */
    arena.cap = span * 8 + 4096;
    arena.next = 0;
    arena.oom = 0;
    arena.base = rv_arena_tls;
    RvTokNode *nodes = NULL;
    int rc = -1;
    *oom_out = 0;
    if (!dp || !back || !ring || !arena.base || !rv_vbits_tls) { *oom_out = 1; goto done; }
    /* fx70: no back memset -- back[q] is read only where dp[q]
     * is finite (written by the improving relax that set it),
     * plus the reconstruction chain from endpos and veto-flush
     * endpoints recorded by relaxes; stale slots unreachable. */
    memset(rv_vbits_tls, 0, ((span + 63) / 64) * sizeof(uint64_t));
    for (size_t i = 0; i < span; i++) dp[i] = INFINITY;
    {
        RvDpCtx cx;
        cx.endpos = endpos; cx.fs = fs; cx.dp = dp; cx.back = back;
        cx.vbits = rv_vbits_tls; cx.vpend_n = 0;
        cx.commit_len = 0; cx.commit_imp = 0;
        cx.memo_pos1 = -2; cx.memo_mask = 0;
        for (int mi = 0; mi < 4; mi++) {
            cx.memo_dist[mi] = -1; cx.memo_len[mi] = 0;
        }
        /* fx69 commit (N=64, measured oracle truncation cliff):
         * when a >=64 match relaxed at pos improves its endpoint
         * arrival, positions inside it are covered: the sweep still
         * inserts them (oracle insertion probe: interior positions
         * are findable) but expands no candidates there.  Matches
         * are maximal by construction here (oracle never truncates
         * >=64 either). */
        int32_t cover_until = startpos;
        dp[startpos - fs] = 0.0;
        rv_cow_from_model(&arena, m_in,
                          &ring[(size_t)startpos & (RV_RING - 1)]);
        rv_find_reset(occ, d, fs);
        for (int32_t p = (at_start ? 0 : fs); p < startpos; p++)
            rv_find_insert(occ, d, p);
        for (int32_t pos = startpos; pos < endpos; pos++) {
            /* fx70: activate veto bits recorded at pos-1. */
            if (cx.vpend_n) {
                for (int vi = 0; vi < cx.vpend_n; vi++) {
                    int32_t np = cx.vpend[vi];
                    const RvTok *bt = &back[np - fs].tok;
                    int32_t bl = (bt->kind == RV_LIT ||
                                  bt->kind == RV_REP1) ? 1 : bt->len;
                    if (bl >= 8)
                        cx.vbits[(size_t)(np - fs) >> 6] |=
                            (1ULL << ((np - fs) & 63));
                }
                cx.vpend_n = 0;
            }
            if (pos < cover_until) {
                rv_find_insert(occ, d, pos);
                continue;
            }
            /* Prefetch the exact-map lines the sweep will touch
             * a few positions ahead (addresses depend only on
             * the data bytes, not on DP state).  Prefetch only:
             * no semantic effect.  Fastk slices only (map4/d3
             * exist only then; gram walks need lines for the
             * gram4 lookup, gram2 k=3/k=4 stages, and the
             * k=5 heads + insert stores). */
            if (occ->fastk && pos + 8 < endpos) {
                int32_t qp = pos + 3;
                __builtin_prefetch(&occ->map4[(size_t)rv_hash32(rv_rd32(d + qp)) &
                                              occ->map4mask], 0, 1);
                uint32_t k3 = (uint32_t)d[qp] |
                              ((uint32_t)d[qp + 1] << 8) |
                              ((uint32_t)d[qp + 2] << 16);
                __builtin_prefetch(&occ->d3[(size_t)rv_hash32(k3) &
                                            occ->d3mask], 1, 1);
                /* fx70 R5: prefix-k latest-map lines (k=5..10);
                 * rw=1: the insert at qp stores to the same line. */
                {
                    uint64_t a = 0, b = 0;
                    if ((size_t)qp + 10 <= occ->n) {
                        memcpy(&a, d + qp, 8);
                        memcpy(&b, d + qp + 8, 2);
                    } else {
                        for (int32_t ii = 0; ii < 10 &&
                             (size_t)(qp + ii) < occ->n; ii++) {
                            if (ii < 8) a |= (uint64_t)d[qp + ii] << (8 * ii);
                            else b |= (uint64_t)d[qp + ii] << (8 * (ii - 8));
                        }
                    }
                    size_t kmask = occ->kmap_entries - 1;
                    for (int ki = 0; ki < 6; ki++) {
                        int32_t k = 5 + ki;
                        uint64_t pw0 = (k < 8) ? (a & ((1ULL << (8 * k)) - 1)) : a;
                        uint64_t pw1 = (k > 8) ? (b & (k == 9 ? 0xFFULL : 0xFFFFULL)) : 0;
                        __builtin_prefetch(&occ->kmap[ki][(size_t)rv_khash(pw0, pw1) & kmask], 1, 1);
                    }
                }
            }
            if (dp[pos - fs] == INFINITY) {
                rv_find_insert(occ, d, pos);
                continue;
            }
            /* materialize this position's best-path model once:
             * parent slot is still live (parent >= pos-348 and the
             * ring holds 512 slots, overwritten in sweep order). */
            if (pos != startpos) {
                RvModelC *snap = &ring[(size_t)pos & (RV_RING - 1)];
                const RvBack *bk = &back[pos - fs];
                *snap = ring[(size_t)bk->prev & (RV_RING - 1)];
                rv_apply_cow(&arena, snap, &bk->tok, d, bk->prev);
                if (arena.oom) goto done;
            }
            const RvModelC *m = &ring[(size_t)pos & (RV_RING - 1)];
            rv_candidates(&cx, occ, d, pos, m, arena.base);
            if (cx.commit_len >= 64 && cx.commit_imp) {
                int32_t cu = pos + cx.commit_len;
                /* fx69 veto: do not cover if a >=8-byte token from
                 * before pos already lands strictly inside the
                 * match (its endpoint path must stay expandable;
                 * measured src3_65536 regression without it). */
                /* fx70: any vbits bit in (pos,cu) == old scan hit
                 * (len>=8 token landing in range with prev<pos). */
                int veto = 0;
                {
                    size_t wi = (size_t)(pos + 1 - fs) >> 6;
                    size_t wj = (size_t)(cu - 1 - fs) >> 6;
                    for (size_t w = wi; w <= wj; w++) {
                        uint64_t word = cx.vbits[w];
                        if (w == wi)
                            word &= ~0ULL << ((pos + 1 - fs) & 63);
                        if (w == wj && ((cu - 1 - fs) & 63) != 63)
                            word &= ((1ULL << (((cu - 1 - fs) & 63) + 1)) - 1);
                        if (word) { veto = 1; break; }
                    }
                }
                if (!veto && cu > cover_until) cover_until = cu;
            }
            rv_find_insert(occ, d, pos);
        }
    }
    if (dp[endpos - fs] == INFINITY) goto done;
    {
        /* fx18: token list buffer recycled per thread (TLS-owned;
         * rv_encode_frame reads it before the next frame and
         * must not free it).  Tokens <= span <= 524257 < cap, so
         * the grow branch is unreachable but kept identical. */
        static _Thread_local RvTokNode *rv_nodes_tls;
        if (!rv_nodes_tls)
            rv_nodes_tls = malloc(524288 * sizeof(RvTokNode));
        size_t cap = 524288, cnt = 0;
        nodes = rv_nodes_tls;
        if (!nodes) { *oom_out = 1; goto done; }
        int32_t p = endpos;
        while (p > startpos) {
            if (cnt == cap) {
                cap *= 2;
                RvTokNode *nn = realloc(nodes, cap * sizeof *nn);
                if (!nn) { *oom_out = 1; goto done; }
                nodes = nn;
                rv_nodes_tls = nn;
            }
            nodes[cnt].tok = back[p - fs].tok;
            nodes[cnt].pos = back[p - fs].prev;
            cnt++;
            p = back[p - fs].prev;
        }
        for (size_t i = 0; i < cnt / 2; i++) {
            RvTokNode tmp = nodes[i];
            nodes[i] = nodes[cnt - 1 - i];
            nodes[cnt - 1 - i] = tmp;
        }
        *out = nodes;
        *cnt_out = cnt;
        nodes = NULL;
        rc = 0;
    }
done:
    /* dp/back/ring/arena/nodes are TLS-recycled (fx18):
     * retained (nodes is NULL or the TLS buffer here). */
    return rc;
}

/* forward-sim + validate + reverse-encode one token list.
 * Validation: every match token must really match the data at its
 * position under the simulated rep stack (defensive; DP
 * tokens are valid by construction).
 * Returns payload or NULL (invalid/OOM); *m_out set on success. */
static uint8_t *rv_sim_encode(const RvTokNode *nodes, size_t cnt,
                              const uint8_t *d, int32_t fs, int32_t chunk,
                              const RvModel *m_in, int32_t prev_size,
                              int at_start, RvModel *m_out, size_t *plen,
                              int *oom) {
    int32_t endpos = fs + chunk - 32;
    /* fx18 (A13): ops vector recycled per thread (realloc
     * growth churn stranded ~100MiB/slice of fresh pages in
     * the allocator).  len resets; contents rewritten. */
    static _Thread_local RvOp *rv_ops_tls;
    static _Thread_local size_t rv_ops_cap_tls;
    RvOps ops = {0};
    ops.p = rv_ops_tls;
    ops.cap = rv_ops_cap_tls;
    uint8_t *payload = NULL;
    int32_t delta = chunk - prev_size;
    uint32_t value = delta >= 0 ? (uint32_t)(delta << 1)
                                 : (uint32_t)(((-delta) << 1) - 1);
    int k = 0;
    if (value > 0) {
        uint32_t v1 = value + 1;
        while (v1 >>= 1) k++;
    }
    uint32_t vb = k ? value - ((1u << k) - 1u) : 0;
    *m_out = *m_in;
    ops.lane_ctr = k ? 2 : 1;
    if (at_start) rv_sim_bypass(&ops, d[0], 8);
    for (size_t i = 0; i < cnt && !ops.oom; i++) {
        const RvTokNode *nd = &nodes[i];
        int32_t pos = nd->pos;
        const RvTok *t = &nd->tok;
        if (t->kind == RV_REP) {
            int32_t dd = m_out->rep[t->idx];
            if (dd > pos || rv_mlen(d, pos, dd, 348, endpos) < t->len)
                goto done;
        } else if (t->kind == RV_REP1) {
            if (m_out->rep[0] > pos || d[pos] != d[pos - m_out->rep[0]])
                goto done;
        } else if (t->kind == RV_NEW) {
            if (rv_mlen(d, pos, t->dist, 332, endpos) < t->len)
                goto done;
        }
        rv_apply(m_out, &ops, t, d, pos);
    }
    if (ops.oom)
        *oom = 1;
    else
        payload = rv_reverse_encode(&ops, d + fs + chunk - 32, k, vb, plen,
                                    oom);
done:
    rv_ops_tls = ops.p;
    rv_ops_cap_tls = ops.cap;
    return payload;
}

/* DP-parse + encode one frame chunk [fs, fs+chunk).
 * Forward parent-pointer DP (best-path models materialized lazily
 * from backpointers; the finder heads are maintained online as
 * the sweep advances).  On success
 * returns the TLS-owned payload buffer (*plen bytes; fx18: valid
 * until the next frame encode on this thread, caller copies it
 * out first) and sets *m_out; NULL on failure sets *oom only for
 * allocation failures (fx63cli P15-3: caller errors) while
 * capacity/verify NULLs keep the legacy stored-frame path. */
static uint8_t *rv_encode_frame(const uint8_t *d, RvOcc *occ,
                                int32_t fs, int32_t chunk,
                                const RvModel *m_in, int32_t prev_size,
                                int at_start, RvModel *m_out, size_t *plen,
                                int *oom) {
    uint8_t *payload = NULL;
    RvTokNode *nodes = NULL;
    size_t cnt = 0;
    *oom = 0;
    if (rv_dp_parse(d, occ, fs, chunk, m_in, at_start, &nodes, &cnt, oom) != 0)
        return NULL;
    payload = rv_sim_encode(nodes, cnt, d, fs, chunk, m_in, prev_size,
                            at_start, m_out, plen, oom);
    /* nodes is TLS-owned (fx18): retained, not freed. */
    return payload;
}

/* growable byte buffer for the general stream */
typedef struct {
    uint8_t *p;
    size_t len, cap;
} RvBuf;
static int rv_buf_put(RvBuf *b, const void *src, size_t n) {
    if (b->len + n > b->cap) {
        size_t nc = b->cap ? b->cap : 4096;
        while (nc < b->len + n) nc *= 2;
        uint8_t *np = realloc(b->p, nc);
        if (!np) return -1;
        b->p = np; b->cap = nc;
    }
    memcpy(b->p + b->len, src, n);
    b->len += n;
    return 0;
}
static int rv_buf_u32le(RvBuf *b, uint32_t v) {
    uint8_t tmp[4] = {(uint8_t)v, (uint8_t)(v >> 8), (uint8_t)(v >> 16),
                      (uint8_t)(v >> 24)};
    return rv_buf_put(b, tmp, 4);
}
static int rv_append_stored(RvBuf *b, const uint8_t *chunk, size_t clen) {
    if (rv_buf_u32le(b, (uint32_t)(clen << 12) | 1u)) return -1;
    return rv_buf_put(b, chunk, clen);
}

/* general multi-frame stream for a non-zero slice (n>=64) */
static uint8_t *rv_encode_general(const uint8_t *d, size_t n, size_t *on,
                                  char *err, size_t errcap) {
    /* fx18: recycled per-thread finder workspace (rv_occ_tls). */
    RvOcc *occ = &rv_occ_tls;
    RvModel model;
    RvBuf buf = {0};
    uint8_t *result = NULL;
    pthread_once(&rv_cost_once, rv_cost_init);
    rv_model_init(&model);
    /* fx18: presize the stream buffer to its exact upper bound
     * (n + 12 + 4/frame) so rv_buf_put never realloc-grows
     * (repeated doubling churn stranded allocator pages). */
    {
        size_t need = n + 16 + 4 * ((n + 524287) / 524288);
        uint8_t *np = realloc(buf.p, need);
        if (!np) {
            snprintf(err, errcap, "lzraven: out of memory");
            goto done;
        }
        buf.p = np;
        buf.cap = need;
    }
    if (rv_buf_put(&buf, kMagic, 4) ||
        rv_buf_u32le(&buf, f2_expected((uint64_t)n))) {
        snprintf(err, errcap, "lzraven: out of memory");
        goto done;
    }
    {
        int32_t prev_size = 0;
        /* fx40 (B2'): a slice >RV_FAST_MAX_N is encoded as
         * sequential <=RV_FAST_MAX_N sub-slices inside the one
         * stream: the finder occ is rebuilt per sub-slice (fastk
         * indexes in every sub-slice; finder/online state resets
         * there), while 524288B frame emission and the adaptive
         * model/prev_size carry across sub-slices unchanged (the
         * decoder tracks them across frames of the one stream).
         * Sub-slice starts are frame aligned (RV_FAST_MAX_N is a
         * multiple of 524288), so no frame spans a sub-slice
         * boundary; gram candidates never reference a previous
         * sub-slice.  Rep tokens are dist<=pos guarded in
         * rv_candidates; the literal LAM context byte at
         * pos-rep[0] reads the same contiguous input byte there
         * as the whole-slice finder did; the frame-0 bypass
         * byte and DP startpos=1 key on the absolute slice
         * start (at_start), so a sub-slice first frame parses
         * from its byte 0 like any mid-slice frame.  For
         * n<=RV_FAST_MAX_N
         * this is the single-iteration path, byte-identical to
         * the former occ_build(d, n) + frame loop. */
        for (size_t sub = 0; sub < n;) {
            size_t sub_n = n - sub > RV_FAST_MAX_N ? RV_FAST_MAX_N
                                                   : n - sub;
            if (rv_occ_build(occ, d + sub, sub_n) != 0) {
                snprintf(err, errcap, "lzraven: out of memory");
                goto done;
            }
            for (size_t fs = 0; fs < sub_n;) {
                size_t chunk = sub_n - fs > 524288 ? 524288 : sub_n - fs;
                int done_frame = 0;
                if (chunk >= 64) {
                    RvModel m_out;
                    size_t plen = 0;
                    int frame_oom = 0;
                    uint8_t *pay = rv_encode_frame(
                        d + sub, occ, (int32_t)fs, (int32_t)chunk,
                        &model, prev_size, sub == 0 && fs == 0, &m_out,
                        &plen, &frame_oom);
                    if (!pay && frame_oom) {
                        /* fx63cli P15-3: alloc failure = hard
                         * error (err -> rc1), never silent stored;
                         * capacity (arena.oom/INF) and verify NULLs
                         * keep the legacy stored path below. */
                        snprintf(err, errcap, "lzraven: out of memory");
                        goto done;
                    }
                    if (pay) {
                        if (plen < chunk) {
                            if (rv_buf_u32le(&buf,
                                             (uint32_t)(plen << 12)) ||
                                rv_buf_put(&buf, pay, plen)) {
                                snprintf(err, errcap,
                                         "lzraven: out of memory");
                                goto done;
                            }
                            model = m_out;
                            prev_size = (int32_t)chunk;
                            done_frame = 1;
                        }
                        /* pay is TLS-owned (fx18): copied out
                         * above, retained for the next frame. */
                    }
                }
                if (!done_frame &&
                    rv_append_stored(&buf, d + sub + fs, chunk)) {
                    snprintf(err, errcap, "lzraven: out of memory");
                    goto done;
                }
                fs += chunk;
            }
            sub += sub_n;
        }
    }
    if (rv_buf_put(&buf, kTrailer, 4)) {
        snprintf(err, errcap, "lzraven: out of memory");
        goto done;
    }
    result = buf.p;
    buf.p = NULL;
    *on = buf.len;
done:
    free(buf.p);
    rv_occ_release(occ);
    return result;
}

/* Exact per-slice finder workspace (fx18/A13): the allocation
 * bytes rv_occ_build retains for a slice of n bytes.  Arrays
 * are written over the whole slice; map4/d3 are counted at
 * their full table bytes (open-addressing inserts scatter
 * across essentially all pages for high-entropy slices; for
 * low-distinct slices the resident set is smaller).
 * fx32: per-frame TLS resident is charged here too (was a flat
 * 16MiB allowance in aae.c, ~63MiB/worker short of measured).
 * Derivation at a full 524288-byte frame (span = chunk-31 =
 * 524257), instrumented on patterned-64MiB t1 (scratch build,
 * byte-identical output): dp touched span*sizeof(double) =
 * 4194056 (INF fill, rv_dp_parse); back span*sizeof(RvBack) =
 * 8388112 (memset); ring RV_RING*sizeof(RvModelC) = 1271808
 * (all 512 slots cycled); arena touched (RVB_N + 2*span) blocks
 * x 32B = 33571264, measured max next=1050459 blocks =
 * 33614528B (initial cow 588 blocks, lit apply touches 2
 * blocks/token and patterned tokens are lit-dominated:
 * cnt_max=524255 of span 524257); token nodes
 * span*sizeof(RvTokNode) = 8388112 (cnt<=span, alloc cap
 * 524288); ops touched 3*span*sizeof(RvOp) = 25164336 (lit
 * token emits 3 ops in rv_apply; measured len_max=1572765,
 * cap 2097152) -- data-dependent: NEW tokens emit 5-8 ops but
 * then cnt<<span; the patterned-gate value is charged; emit
 * vector + out buffer measured caps 524288+436524 = 960812B
 * (rv_u32_push / rv_reverse_encode growth).  Frame total at
 * full span: 81938500B (78.14MiB).  Buffers are allocated at
 * max span but only span pages are touched, so resident is
 * charged at touched span, not allocation cap (arena reserve
 * 134340864B virtual is the extreme case).  Slices <64 bytes
 * never reach rv_dp_parse, so their frame charge is 0. */
static size_t rv_frame_resident_bytes(size_t n) {
    size_t chunk = n > 524288 ? 524288 : n;
    size_t span, slots;
    if (chunk < 64) return 0;
    span = chunk - 31;
    slots = span < RV_RING ? span : RV_RING;
    return span * sizeof(double) + span * sizeof(RvBack) +
           slots * sizeof(RvModelC) +
           ((size_t)RVB_N + 2 * span) * 32 +
           span * sizeof(RvTokNode) + 3 * span * sizeof(RvOp) +
           (524288 + 436524);
}
size_t lzraven_workspace_bytes(size_t n) {
    /* fx40 (B2'): for n > RV_FAST_MAX_N the retained finder
     * workspace is the <=RV_FAST_MAX_N sub-slice set (occ rebuilt
     * per sub-slice over buffers retained at the first sub-slice
     * size, fx18 recycling), and the measured per-frame TLS
     * resident is touched by one frame at a time -- both terms
     * are slice-count independent.  The charge is therefore
     * exactly the RV_FAST_MAX_N-slice charge.  The n-sized stream
     * output buffer presized in rv_encode_general is not charged
     * here for any n; aae covers it (and the input slot copy) via
     * its +2*blocksize slot term in per_job_bytes. */
    if (n > RV_FAST_MAX_N) return lzraven_workspace_bytes(RV_FAST_MAX_N);
    size_t bytes = 2 * n * sizeof(int32_t) +
                   RV_HEADSIZE * sizeof(int32_t) +
                   65536 * sizeof(int32_t);
    if (n > 0 && n <= RV_FAST_MAX_N) {
        /* fx69/fx70: seq4/seq2 (2*n int32) + exact-latest maps
         * map4+d3+kmap[6] (8 tables x entries(n) u32; map4/d3
         * entry counts are the same function value). */
        bytes += 2 * n * sizeof(int32_t) +
                 RV_HEADSIZE * sizeof(int32_t) +
                 65536 * sizeof(int32_t) +
                 8 * rv_map4_entries(n) * sizeof(uint32_t);
    }
    return bytes + rv_frame_resident_bytes(n);
}

/* Boundary map (wave7 perf7-P1, oracle ct/aa parity corpus):
 * match iff n==0 (12B empty), n<64 (stored frame), all-zero
 * 64..820 (template payload T0..T3), or a slice whose
 * general framed encode lands byte-identical (compressed frames
 * kept iff coded plen < chunk; else stored — random/greet/text-64
 * cells store exactly as before).  Landed classes (aa dir parity):
 * beds empty/one-empty/one-byte, random at all swept sizes,
 * structured file content <=65B.  Remaining divergent classes
 * (sizes/shas in the lane report): text-bearing inners (DP
 * micro-divergences: the oracle parse is exact-cost cheaper by
 * ~10b/stream on those);
 * structured content >=100B (micro-diffs, and at >=64KiB ours
 * compresses smaller — finder finds matches the oracle misses);
 * oracle match lengths shorter than maximal for a dist
 * (decoy class: len4 where 10 available). */

/* Write one framed stream into o (caller sized it).
 * n==0 writes the 12-byte empty stream. */
static void emit_stream_into(uint8_t *o, const uint8_t *d, size_t n,
                             size_t payn, int store, int allzero) {
    if (n == 0) {
        memcpy(o, kMagic, 4);
        memset(o + 4, 0, 8);
        return;
    }
    uint8_t tmp44[RV_PAY44_LEN];
    const uint8_t *pay = d;
    if (allzero && n > RV_RAW_MAX) {
        long nn = (long)n;
        if (nn <= 127)
            t0_into(tmp44, nn - 64);
        else if (nn <= 255)
            t1_into(tmp44, nn - 128);
        else if (nn <= 511)
            t2_into(tmp44, nn - 256);
        else
            t3_into(tmp44, nn - 512);
        pay = tmp44;
    }
    uint32_t f3 = (uint32_t)(payn * 4096 + (size_t)store);
    uint32_t f2 = f2_expected((uint64_t)n);
    memcpy(o, kMagic, 4);
    o[4] = (uint8_t)f2;
    o[5] = (uint8_t)(f2 >> 8);
    o[6] = (uint8_t)(f2 >> 16);
    o[7] = (uint8_t)(f2 >> 24);
    o[8] = (uint8_t)f3;
    o[9] = (uint8_t)(f3 >> 8);
    o[10] = (uint8_t)(f3 >> 16);
    o[11] = (uint8_t)(f3 >> 24);
    if (payn) memcpy(o + RV_HDR_LEN, pay, payn);
    memcpy(o + RV_HDR_LEN + payn, kTrailer, RV_TRAILER_LEN);
}

uint8_t *lzraven_encode_stream(const uint8_t *d, size_t n, size_t *on,
                               char *err, size_t errcap) {
    int allzero = 1;
    for (size_t i = 0; i < n; i++) {
        if (d[i]) { allzero = 0; break; }
    }
    /* All-zero slices past the T0..T3 template scope (820) route to
     * the general framed encoder: the oracle never refuses (1GiB
     * zeros rc0, black-box proven); 820 is only the template scope. */
    if (n >= 64 && (!allzero || n > (size_t)LZRAVEN_SCOPE_MAX))
        return rv_encode_general(d, n, on, err, errcap);
    {
        /* n==0 empty, n<64 stored, all-zero 64..820 template: the
         * single-frame paths byte-identical to the proto encoder. */
        size_t payn = (allzero && n > RV_RAW_MAX) ? RV_PAY44_LEN : n;
        int store = (allzero && n > RV_RAW_MAX) ? 0 : 1;
        if (payn > (UINT32_MAX - (size_t)store) / 4096) {
            snprintf(err, errcap,
                     "lzraven: slice %zu too large for f3 field", payn);
            return NULL;
        }
        size_t total = (n == 0) ? RV_HDR_LEN
                                : RV_HDR_LEN + payn + RV_TRAILER_LEN;
        uint8_t *o = malloc(total);
        if (!o) {
            snprintf(err, errcap, "lzraven: out of memory");
            return NULL;
        }
        emit_stream_into(o, d, n, payn, store, allzero);
        *on = total;
        return o;
    }
}

