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
 * parent-pointer backpointers in RV_DP_CHUNK chunks priced from
 * a frozen model snapshot, fx71; match tokens offered at every
 * length 2..min(len,64) plus len) token stream is ANS-coded (8 interleaved
 * lanes, reverse-encoded from the frame tail) and kept iff the
 * coded payload is smaller than the chunk, else stored.  Frame
 * disposition is per chunk (tail chunks <64 store even when the
 * slice is compressible).  The adaptive model (CDFs, rep stack,
 * state) and prev_size carry across compressed frames; stored
 * frames leave them untouched.  Finder: rep dists, gram4 chain
 * walk (nearest-first, stop at len>=10 else longest; source 0
 * only within dist<=65536, sources 1..3 never indexed), and the
 * latest gram2 occurrence with source>=4 (short matches).  Parse:
 * forward DP with parent-pointer reconstruction (fx71 chunked,
 * all-lengths offers).  Fast finder (slices up to 16MiB):
 * exact-latest maps (prefix-4 hashmap + prefix-10 hashmap, fx71;
 * the fx70 prefix-3 and prefix-5..9 maps are retained/charged
 * but no longer inserted or probed) give the newest exact
 * predecessor in O(1).  Plain walks keep their 4096-step cap;
 * fast-path exact candidates are no longer ordinal-capped
 * (fx71, measured size-neutral-to-positive). */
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
    int B = 32 - __builtin_clz((unsigned)t);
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
     * heads + insert counters.  fx71: retained/allocated and
     * charged, but no longer maintained or read (fast-path
     * ordinal caps dropped). */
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
    int32_t k10memo_pos; int32_t k10memo_q; /* fx74: per-pos k10 lookup memo (pos>0) */
    int32_t h16cache_pos; uint32_t h16cache_val; /* fx77: per-pos s16 hash memo (candidates->insert) */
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
 * every sub-slice gets fastk): the exact-latest maps below
 * (map4 + k=10 map used; d3/k=5..9 maps retained but unused,
 * fx71), seq4/seq2/cnt buffers retained but unmaintained.  The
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
static int32_t rv_k10_memo(const RvOcc *occ, const uint8_t *d, size_t n, int32_t pos, uint64_t pw0, uint64_t pw1) {
    RvOcc *m = (RvOcc *)occ;
    if (pos > 0 && m->k10memo_pos == pos) return m->k10memo_q;
    int32_t q = rv_kmap_lookup(occ, 5, d, n, 10, pw0, pw1);
    m->k10memo_pos = pos; m->k10memo_q = q;
    return q;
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
            /* fx70/fx71: no seq4/seq2 zeroing (unmaintained). */
            /* fx70 epoch maps: bump invalidates map4/d3/kmap
             * contents and resets their counts (no memsets);
             * fresh calloc tables have epoch nibble 0 != epoch. */
            rv_map_epoch_bump(occ);
            /* fx71: cnt4/cnt2 zeroed below for occupancy parity
             * (values no longer assigned at insert). */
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
    occ->h16cache_pos = -1;
    return 0;
}
/* Release is a no-op retain (fx18): the TLS workspace stays
 * allocated for the next slice on this thread.  Buffers are
 * refilled/cleared by rv_occ_build, so no stale state leaks
 * between slices. */
static void rv_occ_release(RvOcc *occ) { (void)occ; }
/* fx74 M2 (from fx73 7c7bec76): sampled exact16 table in kmap[0]
 * storage (unused in v5: only kmap[5]=k10 inserted): 2-way buckets
 * x2 entries (epoch<<24)|(pos+1); buckets = min(entries/2, 2^20)
 * (pow2). Anchor: content-defined (khash16 & RV74_S16_MASK)==0;
 * bucket from bits 2+ (decorrelated from anchor low bits). */
#define RV74_S16_MASK 0u
static inline size_t rv74_s16_buckets(const RvOcc *occ) {
    size_t b = occ->kmap_entries >> 1;
    if (b > (1u << 20)) b = 1u << 20;
    return b;
}
static inline int rv74_s16_anchor(uint32_t h) { return (h & RV74_S16_MASK) == 0; }
/* online finder state: heads hold latest inserted position < sweep.
 * Insert rules mirror the offline index: gram4 positions {0} U [4..],
 * gram2 positions [4..].  Callers query at pos before inserting pos. */
static void rv_find_insert(RvOcc *occ, const uint8_t *d, int32_t pos) {
    size_t n = occ->n;
    if ((pos == 0 || pos >= 4) && (size_t)pos + 4 <= n) {
        uint32_t b = rv_hash32(rv_rd32(d + pos)) & RV_HEADMASK;
        /* fx69 fusion: prev link online (identical values to
         * the old ascending offline build). */
        occ->prev[pos] = occ->heads[b];
        occ->heads[b] = pos;
        /* fx71: seq4/cnt4 ordinal maintenance removed (fast-path ordinal cap dropped; measured -176B on text4m). */
    }
    if (pos >= 4 && (size_t)pos + 2 <= n) {
        uint32_t g = ((uint32_t)d[pos] << 8) | d[pos + 1];
        occ->prev2[pos] = occ->heads2[g];
        occ->heads2[g] = pos;
        /* fx71: seq2/cnt2 ordinal maintenance removed (see seq4). */
    }
    if (occ->fastk) {
        if ((pos == 0 || pos >= 4) && (size_t)pos + 4 <= n)
            rv_map4_insert(occ, d, rv_rd32(d + pos), pos);
        /* fx71: d3 inserts removed -- no lookup remains (the
         * gram2 k=3 stage is gone); the d3 table is still
         * allocated and charged (workspace accounting
         * unchanged) but untouched. */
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
            /* fx71: only the k=10 map (ki=5) is inserted; ki=0..4
             * tables are retained/allocated but carry no entries
             * (their stage lookups are removed). */
            for (int ki = 5; ki < 6; ki++) {
                int32_t k = 5 + ki;
                if ((size_t)pos + (size_t)k > n) continue;
                uint64_t pw0 = (k < 8) ? (a & ((1ULL << (8 * k)) - 1)) : a;
                uint64_t pw1 = (k > 8) ? (b & (k == 9 ? 0xFFULL : 0xFFFFULL)) : 0;
                rv_kmap_insert(occ, ki, d, n, k, pos, pw0, pw1);
            }
            if ((size_t)pos + 16 <= n) {
                uint32_t h16;
                if (occ->h16cache_pos == pos) {
                    h16 = occ->h16cache_val;
                } else {
                    uint64_t a16, b16;
                    memcpy(&a16, d + pos, 8);
                    memcpy(&b16, d + pos + 8, 8);
                    h16 = rv_khash(a16, b16);
                }
                if (rv74_s16_anchor(h16)) {
                    size_t bk = (size_t)(h16 >> 2) & (rv74_s16_buckets(occ) - 1);
                    uint32_t *e2 = &occ->kmap[0][bk << 1];
                    e2[1] = e2[0];
                    e2[0] = (occ->map_epoch << 24) | ((uint32_t)(pos + 1) & 0xFFFFFFu);
                }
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
#if RV_FX89_MLENFB
    if (lim >= 16 && d[pos] != d[pos - dist]) return 0;
#endif
    /* word-at-a-time lcp (little-endian ctz gives first diff byte);
     * loads stay within [0,endpos) as l+8<=lim<=endpos-pos. */
    while (l + 16 <= lim) {
        uint64_t a, b, a2, b2;
        memcpy(&a, d + pos + l, 8);
        memcpy(&b, d + pos + l - dist, 8);
        memcpy(&a2, d + pos + l + 8, 8);
        memcpy(&b2, d + pos + l + 8 - dist, 8);
        uint64_t x = a ^ b;
        if (x) {
            l += (int32_t)(__builtin_ctzll(x) >> 3);
            return l;
        }
        uint64_t x2 = a2 ^ b2;
        if (x2) {
            l += 8 + (int32_t)(__builtin_ctzll(x2) >> 3);
            return l;
        }
        l += 16;
    }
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
    while (l + 16 <= lim) {
        uint64_t a, b, a2, b2;
        memcpy(&a, d + pos + l, 8);
        memcpy(&b, d + pos + l - dist, 8);
        memcpy(&a2, d + pos + l + 8, 8);
        memcpy(&b2, d + pos + l + 8 - dist, 8);
        uint64_t x = a ^ b;
        if (x) {
            l += (int32_t)(__builtin_ctzll(x) >> 3);
            return l;
        }
        uint64_t x2 = a2 ^ b2;
        if (x2) {
            l += 8 + (int32_t)(__builtin_ctzll(x2) >> 3);
            return l;
        }
        l += 16;
    }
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

/* Fast gram4 walk: the nearest exact-gram predecessor via
 * the exact-latest map; if its len<10, probe the newest
 * exact-10 occurrence (fx71: no ascending stages, no ordinal
 * cap).  Falls back to the plain walk when lim<10 or on map
 * overflow.  On a non-negative return *len_out receives that
 * candidate's mlen.  *hint_out (fx18): the map4-latest
 * position for this key (-1 = absent, -2 = no lookup ran);
 * used by the second-candidate walk in rv_candidates. */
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
    /* Nearest exact-gram predecessor via the exact-latest map
     * (holds precisely the online-inserted gram4 set),
     * skipping p0==0 when pos>65536 (0 is the earliest insert,
     * so no older exact node exists then). */
    int32_t c1 = rv_map4_lookup(occ, d, key);
    *hint_out = c1;
    if (c1 < 0) return -1;
    /* fx71: no ordinal cap on the exact-latest candidate. */
    if (c1 == 0 && pos > 65536) return -1;
    int l = rv_mlen_k(d, pos, pos - c1, 332, endpos, 4);
    if (l >= 10) { *len_out = l; return pos - c1; }
    int32_t bestd = pos - c1;
    int bestl = l;
    if (bestl >= lim) { *len_out = bestl; return bestd; }
    /* fx71: exact-10 probe only -- a hit (newest exact-10,
     * not excluded) is the plain
     * walk's first len>=10 winner.  On miss return the c1
     * winner (len<10); the fx70 ascending prefix stages
     * k=bestl+1..9 were measured size-neutral on text corpora
     * (text4m -520B without them) and are removed.  Overflow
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
        int32_t q = rv_k10_memo(occ, d, n, pos, pw0, pw1);
        if (q >= 0 && !(q == 0 && pos > 65536)) {
            int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, 10);
            *len_out = lq; return pos - q;
        }
    }
    *len_out = bestl; return bestd;
}
/* Fast gram2 walk: the newest gram2 occurrence (online
 * head); if its len<10, probe the newest exact-10 occurrence
 * (fx71: no ascending stages, no ordinal cap, source>=4).
 * Falls back to the plain walk when lim<10.  *len_out gets
 * the winner's mlen on a non-negative return. */
static int32_t rv_gram2_fast(const RvOcc *occ, const uint8_t *d,
                             int32_t pos, int32_t endpos, int *len_out) {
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
    /* fx71: no ordinal cap on the newest gram2 candidate. */
    int l = rv_mlen_k(d, pos, pos - c1, 332, endpos, 2);
    if (l >= 10) { *len_out = l; return pos - c1; }
    int32_t bestd = pos - c1;
    int bestl = l;
    if (bestl >= lim) { *len_out = bestl; return bestd; }
    /* fx71: exact-10 probe only (as rv_gram4_fast); on miss
     * return the c1 winner (fx70 ascending stages removed,
     * measured size-neutral). */
    if (!occ->kmap_overflow[5]) {
        size_t n = occ->n;
        uint64_t pw0, pw1;
        rv_prefix_words(d, pos, 10, n, &pw0, &pw1);
        int32_t q = rv_k10_memo(occ, d, n, pos, pw0, pw1);
        if (q >= 4) {
            int lq = rv_mlen_k(d, pos, pos - q, 332, endpos, 10);
            *len_out = lq; return pos - q;
        }
    }
    /* fx71: ascending prefix stages removed (see rv_gram4_fast). */
    *len_out = bestl; return bestd;
}
/* --- forward DP (chunked, parent-pointer) --- */
/* max DP span: frame chunk <= 524288, span = chunk-31. */
#define RV_DP_MAX_SPAN 524257u
/* fx71: DP chunk (oracle P0 chunk bound 0x1000 positions):
 * prices are frozen per chunk; at each chunk end the frozen
 * snapshot is refreshed from the model along the best path
 * to that point (DP continues unreset, fx71 no-commit form:
 * measured text4m -1352B / canonical-struct4m -3860B vs the
 * committing form at equal speed). */
#define RV_DP_CHUNK 2048
typedef struct {
    int32_t prev;
    RvTok tok;
    /* fx71: best-path rep stack + state at the position this
     * node lands on (written by the improving relax; chunked
     * DP reads them instead of materializing a full model). */
    int32_t reps[4];
    uint8_t state;
    uint8_t pad[3];
    /* fx74 M1 composite (from fx73 5de8bba0): cmid>0 => tok is REP0
     * continuation at prev (=e+g); chain expands ctok@cprev, literals
     * cmid=e..prev-1, then tok. Cleared on every normal relax. */
    int32_t cmid;
    int32_t cprev;
    RvTok ctok;
} RvBack;
typedef struct RvLadCache RvLadCache;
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
    uint32_t lad_gen;
    RvLadCache *ladcache;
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

/* fx71: rep-stack/state transition for one token (mirrors
 * rv_apply's rep/state updates without touching CDFs). */
static inline void rv_child_node(const int32_t *preps, int pst,
                                 const RvTok *t, int32_t *oreps, uint8_t *ost) {
    if (t->kind == RV_LIT) {
        memcpy(oreps, preps, sizeof(int32_t) * 4);
        *ost = (uint8_t)kLitNext[pst];
    } else if (t->kind == RV_REP1) {
        memcpy(oreps, preps, sizeof(int32_t) * 4);
        *ost = (uint8_t)(pst <= 8 ? 9 : 12);
    } else if (t->kind == RV_NEW) {
        oreps[0] = t->dist; oreps[1] = preps[0];
        oreps[2] = preps[1]; oreps[3] = preps[2];
        *ost = (uint8_t)(pst <= 8 ? 11 : 13);
    } else {
        int32_t dd = preps[t->idx];
        memcpy(oreps, preps, sizeof(int32_t) * 4);
        for (int j = t->idx; j >= 1; j--) oreps[j] = preps[j - 1];
        oreps[0] = dd;
        *ost = (uint8_t)(pst <= 8 ? 10 : 12);
    }
}
static int rv_relax(RvDpCtx *cx, const uint8_t *d, int32_t pos,
                    const RvTok *t, double cost) {
    int32_t ln = (t->kind == RV_LIT || t->kind == RV_REP1) ? 1 : t->len;
    int32_t np = pos + ln;
    if (np > cx->endpos) return 0;
    double nc = cx->dp[pos - cx->fs] + cost;
    double *slot = &cx->dp[np - cx->fs];
    if (nc < *slot - 1e-12) {
        *slot = nc;
        RvBack *bk = &cx->back[np - cx->fs];
        int32_t creps[4]; uint8_t cst;
        rv_child_node(cx->back[pos - cx->fs].reps,
                      cx->back[pos - cx->fs].state, t, creps, &cst);
        bk->prev = pos;
        bk->tok = *t;
        memcpy(bk->reps, creps, sizeof creps);
        bk->state = cst;
        bk->cmid = 0;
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
/* fx71: ladder-cost segments.  rv_ladder_enc cost for value v
 * is symcost(r1,s1) plus at most two segment symcosts (e10 for
 * s1=10, r2 for s1=11..13, e14+r2 for s1=14); precomputing the
 * 4x16 symcost arrays once per candidate/position turns each
 * length's ladder cost into 1-3 array loads. */
typedef struct { double r1[16], e10[16], e14[16], r2[16]; } RvLad;
static void rv_lad_pre(const uint16_t *r1, const uint16_t *e10,
                       const uint16_t *e14, const uint16_t *r2, RvLad *o) {
    for (int i = 0; i < 16; i++) {
        o->r1[i] = rv_symcost(r1, i);
        o->e10[i] = rv_symcost(e10, i);
        o->e14[i] = rv_symcost(e14, i);
        o->r2[i] = rv_symcost(r2, i);
    }
}
static void rv_lad_pre2(const uint16_t *r1, const uint16_t *e10,
                        const uint16_t *e14, const uint16_t *r2, RvLad *o, int vmax) {
    int r1n = vmax <= 9 ? vmax + 1 : vmax <= 25 ? 11 : vmax <= 41 ? 12 : vmax <= 57 ? 13 : vmax <= 73 ? 14 : vmax <= 329 ? 15 : 16;
    for (int i = 0; i < r1n; i++) o->r1[i] = rv_symcost(r1, i);
    if (vmax >= 10) { int n = vmax - 10 < 15 ? vmax - 10 : 15; for (int i = 0; i <= n; i++) o->e10[i] = rv_symcost(e10, i); }
    if (vmax >= 74) { int n = (vmax - 74) >> 4; if (n > 15) n = 15; for (int i = 0; i <= n; i++) o->e14[i] = rv_symcost(e14, i); }
    if (vmax >= 41) { for (int i = 0; i < 16; i++) o->r2[i] = rv_symcost(r2, i); }
    else if (vmax >= 26) { for (int i = 0; i <= vmax - 26; i++) o->r2[i] = rv_symcost(r2, i); }
}
static inline double rv_lad_v(const RvLad *o, int v) {
    if (v <= 9) return o->r1[v];
    if (v <= 25) return o->r1[10] + o->e10[v - 10];
    if (v <= 41) return o->r1[11] + o->r2[v - 26];
    if (v <= 57) return o->r1[12] + o->r2[v - 42];
    if (v <= 73) return o->r1[13] + o->r2[v - 58];
    if (v <= 329) return o->r1[14] + o->e14[(v - 74) >> 4] + o->r2[(v - 74) & 15];
    return o->r1[15];
}
/* fx77 ladcache: rv_lad_pre2/rv_lad_pre results memoised per
 * frozen-model generation (cx.lad_gen bumped at each chunk
 * refresh and per rv_dp_parse).  Cached entries computed with
 * vmax_cached>=vmax cover every entry rv_lad_v(vmax) reads
 * (rv_lad_pre2 fills supersets), so results are identical. */
struct RvLadCache {
    RvLad mat[7][4];
    int16_t mat_vmax[7][4];
    uint32_t mat_gen[7][4];
    RvLad rep[4];
    uint32_t rep_gen[4];
    uint32_t next_gen;
    double repRS[4][16];
    uint32_t repRS_gen[4];
    double cmdrep[14][4][2];
    uint32_t cmdrep_gen[14];
};
static _Thread_local RvLadCache rv_ladcache_tls;
static inline const RvLad *rv_lad_mat(RvDpCtx *cx, const RvModel *fm, int cc, int ps, int vmax) {
    if (cx->ladcache->mat_gen[cc][ps] != cx->lad_gen || cx->ladcache->mat_vmax[cc][ps] < vmax) {
        rv_lad_pre2(fm->mat_r1[cc][ps], fm->mat_e10, fm->mat_e14, fm->mat_r2[ps], &cx->ladcache->mat[cc][ps], vmax);
        cx->ladcache->mat_gen[cc][ps] = cx->lad_gen;
        cx->ladcache->mat_vmax[cc][ps] = (int16_t)vmax;
    }
    return &cx->ladcache->mat[cc][ps];
}
static inline const RvLad *rv_lad_rep(RvDpCtx *cx, const RvModel *fm, int ps) {
    if (cx->ladcache->rep_gen[ps] != cx->lad_gen) {
        rv_lad_pre(fm->rep_r1[ps], fm->rep_e10, fm->rep_e14, fm->rep_r2[ps], &cx->ladcache->rep[ps]);
        cx->ladcache->rep_gen[ps] = cx->lad_gen;
    }
    return &cx->ladcache->rep[ps];
}
static inline const double *rv_repRS(RvDpCtx *cx, const RvModel *fm, int ps) {
    if (cx->ladcache->repRS_gen[ps] != cx->lad_gen) {
        for (int si = 0; si < 16; si++) cx->ladcache->repRS[ps][si] = rv_symcost(fm->rep_short[ps], si);
        cx->ladcache->repRS_gen[ps] = cx->lad_gen;
    }
    return cx->ladcache->repRS[ps];
}
static inline double rv_cmdrep(RvDpCtx *cx, const RvModel *fm, int st, int idx, int lng) {
    if (cx->ladcache->cmdrep_gen[st] != cx->lad_gen) {
        for (int i = 0; i < 4; i++) {
            cx->ladcache->cmdrep[st][i][0] = rv_symcost(fm->cmd[st], 8 + i);
            cx->ladcache->cmdrep[st][i][1] = rv_symcost(fm->cmd[st], 12 + i);
        }
        cx->ladcache->cmdrep_gen[st] = cx->lad_gen;
    }
    return cx->ladcache->cmdrep[st][idx][lng];
}
/* rv_relax specialized for match tokens of a given length with
 * the dp[pos] base hoisted by the caller (fx71 all-lengths
 * loops); identical improve/veto bookkeeping to rv_relax. */
static inline int rv_relax_len(RvDpCtx *cx, int32_t pos, double base,
                               const int32_t *preps, int pst,
                               uint8_t kind, uint8_t cmd, uint8_t idx,
                               int32_t dist, int32_t len, double cost) {
    int32_t np = pos + len;
    double nc = base + cost;
    double *slot = &cx->dp[np - cx->fs];
    if (nc < *slot - 1e-12) {
        *slot = nc;
        RvBack *bk = &cx->back[np - cx->fs];
        RvTok t;
        int32_t creps[4]; uint8_t cst;
        t.dist = dist; t.len = len; t.kind = kind;
        t.cmd = cmd; t.idx = idx; t.byte = 0;
        rv_child_node(preps, pst, &t, creps, &cst);
        bk->prev = pos;
        bk->tok = t;
        memcpy(bk->reps, creps, sizeof creps);
        bk->state = cst;
        bk->cmid = 0;
        cx->vbits[(size_t)(np - cx->fs) >> 6] &=
            ~(1ULL << ((np - cx->fs) & 63));
        if (len >= 8 && cx->vpend_n < 16)
            cx->vpend[cx->vpend_n++] = np;
        return 1;
    }
    return 0;
}
/* fx71: chunk-frozen pricing replaces the fx69 COW model:
 * candidate costs read the frozen chunk snapshot (an RvModel
 * copy refreshed every RV_DP_CHUNK positions from the evolving
 * emission model); per-position rep stacks/state live in the
 * back nodes (RvBack.reps/state).  Measured on text4m: frozen
 * 4096 pricing 597184B vs adaptive-materialized 597524B. */

/* fx74 M1: literal cost at pos under (st,reps) -- mirrors the
 * rv_candidates literal pricing exactly. */
static double rv_lit_cost74(const RvModel *fm, const uint8_t *d, int32_t pos,
                            int st, const int32_t *reps) {
    uint8_t byte = d[pos];
    int ps = (int)(pos & 3);
    int hi = byte >> 4, lo = byte & 15;
    int prev2 = d[pos - 1] >> 6;
    int lc = kLamCtx[st];
    double c = rv_bitcost(fm->is_match[st][ps], 1);
    if (lc >= 3) {
        c += rv_symcost(fm->lit_hi[ps][prev2], hi);
        c += rv_symcost(fm->lit_lo[ps][prev2][hi], lo);
    } else {
        int mb = d[pos - reps[0]];
        c += rv_symcost(fm->lam_hi[lc][prev2][mb >> 4], hi);
        if (hi == (mb >> 4))
            c += rv_symcost(fm->lam_lo[lc][mb & 15], lo);
        else
            c += rv_symcost(fm->lit_lo[ps][prev2][hi], lo);
    }
    return c;
}
/* fx74 M1: composite continuation edge match(ft) + g literals
 * + REP0(c), g in {1,2}. First-byte gate then rv_mlen; relaxes
 * e+g+c arriving with ft dist on rep top (child of REP0). */
static void rv_composite74(RvDpCtx *cx, const uint8_t *d, int32_t pos,
                           const RvModel *fm, const int32_t *preps, int pst,
                           const RvTok *ft, double matchcost) {
    int32_t distd = ft->dist;
    int32_t e = pos + ft->len;
    if (e >= cx->endpos || distd <= 0) return;
    double base = cx->dp[pos - cx->fs];
    int32_t reps2[4]; uint8_t st2; int have2 = 0;
    for (int g = 1; g <= 2; g++) {
        int32_t q = e + g;
        if (q >= cx->endpos) break;
        int c;
        if (q + 8 <= cx->endpos) {
            uint64_t wa, wb;
            memcpy(&wa, d + q, 8); memcpy(&wb, d + q - distd, 8);
            uint64_t x = wa ^ wb;
            if (x) { c = (int)(__builtin_ctzll(x) >> 3); if (c < 2) continue; }
            else c = rv_mlen_k(d, q, distd, 256, cx->endpos, 8);
        } else {
            if (d[q] != d[q - distd]) continue;
            c = rv_mlen(d, q, distd, 256, cx->endpos);
            if (c < 2) continue;
        }
        if (!have2) { rv_child_node(preps, pst, ft, reps2, &st2); have2 = 1; }
        int stc = st2;
        double cost = matchcost;
        for (int32_t i = 0; i < g; i++) {
            cost += rv_lit_cost74(fm, d, e + i, stc, reps2);
            stc = kLitNext[stc];
        }
        int ps = (int)(q & 3);
        double rc = rv_bitcost(fm->is_match[stc][ps], 0);
        RvTok rt;
        rt.dist = distd; rt.len = c; rt.kind = RV_REP; rt.idx = 0; rt.byte = 0;
        if (c <= 17) {
            rt.cmd = 8;
            rc += rv_symcost(fm->cmd[stc], 8) + rv_symcost(fm->rep_short[ps], c - 2);
        } else {
            rt.cmd = 12;
            rc += rv_symcost(fm->cmd[stc], 12) + rv_lad_v(rv_lad_rep(cx, fm, ps), c - 18);
        }
        cost += rc;
        int32_t np = q + c;
        double nc = base + cost;
        double *slot = &cx->dp[np - cx->fs];
        if (nc < *slot - 1e-12) {
            *slot = nc;
            RvBack *bk = &cx->back[np - cx->fs];
            int32_t creps[4]; uint8_t cst;
            rv_child_node(reps2, (uint8_t)stc, &rt, creps, &cst);
            bk->prev = q;
            bk->tok = rt;
            memcpy(bk->reps, creps, sizeof creps);
            bk->state = cst;
            bk->cmid = e;
            bk->cprev = pos;
            bk->ctok = *ft;
            cx->vbits[(size_t)(np - cx->fs) >> 6] &=
                ~(1ULL << ((np - cx->fs) & 63));
            if (c >= 8 && cx->vpend_n < 16)
                cx->vpend[cx->vpend_n++] = np;
        }
    }
}
static int rv_in_rep_c(const int32_t *reps, int32_t dist) {
    return reps[0] == dist || reps[1] == dist ||
           reps[2] == dist || reps[3] == dist;
}
/* fx71: candidate generation priced from the chunk-frozen
 * model snapshot fm; rep dists/state come from the caller
 * (back-node values for this position).  Match tokens are
 * offered at every length 2..min(len,64) plus len itself
 * (oracle P5/P6 relax every length). */
static void rv_candidates(RvDpCtx *cx, RvOcc *occ, const uint8_t *d,
                          int32_t pos, const RvModel *fm,
                          const int32_t *reps, int pst) {
    cx->commit_len = 0; cx->commit_imp = 0;
    int bestlen74 = 0; RvTok besttok74; double bestcost74 = 0;
    /* fx77 M2 prefetch pipeline: issue the exact16 probe's
     * d+q16 line prefetches at the top of rv_candidates so the
     * latency overlaps the rep/gram candidate work below; the
     * M2 block itself recomputes and verifies (pure prefetch,
     * identical results). */
    uint64_t a16p = 0, b16p = 0;
    size_t bkp = 0;
    int m2pf_ok = 0;
    if (occ->fastk && occ->kmap[0] && (size_t)pos + 16 <= occ->n) {
        memcpy(&a16p, d + pos, 8); memcpy(&b16p, d + pos + 8, 8);
        uint32_t h16p = rv_khash(a16p, b16p);
        occ->h16cache_pos = pos; occ->h16cache_val = h16p;
        if (rv74_s16_anchor(h16p)) {
            m2pf_ok = 1;
            bkp = (size_t)(h16p >> 2) & (rv74_s16_buckets(occ) - 1);
            for (int way = 0; way < 2; way++) {
                uint32_t e16p = occ->kmap[0][(bkp << 1) + (size_t)way];
                if ((e16p >> 24) != occ->map_epoch) continue;
                int32_t q16p = (int32_t)(e16p & 0xFFFFFFu) - 1;
                if (q16p < 0 || q16p >= pos) continue;
                __builtin_prefetch(d + q16p, 0, 1);
                __builtin_prefetch(d + q16p + 8, 0, 1);
            }
        }
    }
    int ps = (int)(pos & 3);
    int st = pst;
    double bit0 = rv_bitcost(fm->is_match[st][ps], 0);
    /* literal */
    {
        uint8_t byte = d[pos];
        int hi = byte >> 4, lo = byte & 15;
        int prev2 = d[pos - 1] >> 6;
        int lc = kLamCtx[st];
        double c = rv_bitcost(fm->is_match[st][ps], 1);
        if (lc >= 3) {
            c += rv_symcost(fm->lit_hi[ps][prev2], hi);
            c += rv_symcost(fm->lit_lo[ps][prev2][hi], lo);
        } else {
            int mb = d[pos - reps[0]];
            c += rv_symcost(fm->lam_hi[lc][prev2][mb >> 4], hi);
            if (hi == (mb >> 4))
                c += rv_symcost(fm->lam_lo[lc][mb & 15], lo);
            else
                c += rv_symcost(fm->lit_lo[ps][prev2][hi], lo);
        }
        RvTok t = {0};
        t.kind = RV_LIT; t.byte = byte; t.len = 1;
        rv_relax(cx, d, pos, &t, c);
    }
    /* rep1: offered only when the rep0 match is len1 (oracle offers
     * the maximal rep0 token only; len>=2 goes to REPS/REPL below). */
    if (reps[0] <= pos && d[pos] == d[pos - reps[0]] &&
        rv_mlen(d, pos, reps[0], 2, cx->endpos) < 2) {
        double c = bit0 + rv_symcost(fm->cmd[st], 7);
        RvTok t = {0};
        t.kind = RV_REP1; t.cmd = 7; t.len = 1; t.dist = reps[0];
        rv_relax(cx, d, pos, &t, c);
    }
    /* rep matches: every length 2..min(len,64) plus len itself. */
    {
        const double *repRS;
        const RvLad *repLad;
        int rep_rs_ready = 0, rep_lad_ready = 0;
        int use_memo = (cx->memo_pos1 == pos - 1);
        int memo_mask = 0;
        int32_t prev_dist = -1;
        int prev_len = 0;
        for (int idx = 0; idx < 4; idx++) {
            int32_t dist = reps[idx];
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
            {
                double cshort = bit0 + rv_cmdrep(cx, fm, st, idx, 0);
                double clong = bit0 + rv_cmdrep(cx, fm, st, idx, 1);
                if (!rep_rs_ready) { repRS = rv_repRS(cx, fm, ps); rep_rs_ready = 1; }
                if (l > 17 && !rep_lad_ready) { repLad = rv_lad_rep(cx, fm, ps); rep_lad_ready = 1; }
                double base = cx->dp[pos - cx->fs];
                int llmax = l < 64 ? l : 64;
                /* fx77 segment split: short lengths (direct repRS)
                 * then long lengths (ladder); same relax order. */
                int llshort = llmax < 17 ? llmax : 17;
                for (int ll = 2; ll <= llshort; ll++) {
                    double c = cshort + repRS[ll - 2];
                    (void)rv_relax_len(cx, pos, base, reps, st, RV_REP, (uint8_t)(8 + idx), (uint8_t)idx, dist, ll, c);
                }
                for (int ll = llshort + 1; ll <= llmax; ll++) {
                    double c = clong + rv_lad_v(repLad, ll - 18);
                    int imp = rv_relax_len(cx, pos, base, reps, st, RV_REP, (uint8_t)(12 + idx), (uint8_t)idx, dist, ll, c);
                    if (ll == l && l >= 64 && l > cx->commit_len) {
                        cx->commit_len = l; cx->commit_imp = imp;
                    }
                }
                if (l > 64) {
                    double c = clong + rv_lad_v(repLad, l - 18);
                    int imp = rv_relax_len(cx, pos, base, reps, st, RV_REP, (uint8_t)(12 + idx), (uint8_t)idx, dist, l, c);
                    if (l >= 64 && l > cx->commit_len) {
                        cx->commit_len = l; cx->commit_imp = imp;
                    }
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
    if (gw >= 0 && !rv_in_rep_c(reps, gw)) {
        int l = glen4;
        if (l >= 2) {
            int cc, s1, s2, extra, kk;
            rv_dist_enc(gw, &cc, &s1, &s2, &extra, &kk);
            double c0 = bit0 +
                       rv_symcost(fm->cmd[st], cc) +
                       rv_symcost(fm->dist[cc][0], s1) +
                       rv_symcost(fm->dist[cc][1], s2) +
                       (cc >= 1 ? (double)(kk - 2) : 0.0);
            double base = cx->dp[pos - cx->fs];
            if (l <= 11) {
                const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, l - 2);
                for (int ll = 2; ll <= l; ll++) {
                    double c = c0 + ladp->r1[ll - 2];
                    int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, gw, ll, c);
                    if (ll == l && l >= 10) { RvTok ft74; ft74.dist = gw; ft74.len = ll; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                    if (ll == l && l >= 64 && l > cx->commit_len) {
                        cx->commit_len = l; cx->commit_imp = imp;
                    }
                }
            } else {
                const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, (l > 64 ? l - 2 : (l < 64 ? l : 64) - 2));
                int llmax = l < 64 ? l : 64;
                for (int ll = 2; ll <= llmax; ll++) {
                    double c = c0 + rv_lad_v(ladp, ll - 2);
                    int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, gw, ll, c);
                    if (ll == l && l >= 10) { RvTok ft74; ft74.dist = gw; ft74.len = ll; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                    if (ll == l && l >= 64 && l > cx->commit_len) {
                        cx->commit_len = l; cx->commit_imp = imp;
                    }
                }
                if (l > 64) {
                    double c = c0 + rv_lad_v(ladp, l - 2);
                    int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, gw, l, c);
                    { RvTok ft74; ft74.dist = gw; ft74.len = l; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                    if (l >= 64 && l > cx->commit_len) {
                        cx->commit_len = l; cx->commit_imp = imp;
                    }
                }
            }
        }
    }
    /* fx70 (L3): gram2 search skipped when the gram4 candidate
     * already has len>=10. */
    if (glen4 < 8) {
        /* gram2-walk candidate (src>=4; short matches) */
        int glen2 = 0;
        int32_t dist;
        if (occ->fastk) {
            dist = rv_gram2_fast(occ, d, pos, cx->endpos, &glen2);
        } else {
            dist = rv_gram2_dist(occ, d, pos, cx->endpos);
            if (dist >= 0) glen2 = rv_mlen(d, pos, dist, 332, cx->endpos);
        }
        if (dist >= 0) {
            if (dist != gw && !rv_in_rep_c(reps, dist)) {
                int l = glen2;
                if (l >= 2) {
                    int cc, s1, s2, extra, kk;
                    rv_dist_enc(dist, &cc, &s1, &s2, &extra, &kk);
                    double c0 = bit0 +
                               rv_symcost(fm->cmd[st], cc) +
                               rv_symcost(fm->dist[cc][0], s1) +
                               rv_symcost(fm->dist[cc][1], s2) +
                               (cc >= 1 ? (double)(kk - 2) : 0.0);
                    double base = cx->dp[pos - cx->fs];
                    if (l <= 11) {
                        const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, l - 2);
                        for (int ll = 2; ll <= l; ll++) {
                            double c = c0 + ladp->r1[ll - 2];
                            int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, dist, ll, c);
                            if (ll == l && l >= 10) { RvTok ft74; ft74.dist = dist; ft74.len = ll; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                            if (ll == l && l >= 64 && l > cx->commit_len) {
                                cx->commit_len = l; cx->commit_imp = imp;
                            }
                        }
                    } else {
                        const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, (l > 64 ? l - 2 : (l < 64 ? l : 64) - 2));
                        int llmax = l < 64 ? l : 64;
                        for (int ll = 2; ll <= llmax; ll++) {
                            double c = c0 + rv_lad_v(ladp, ll - 2);
                            int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, dist, ll, c);
                            if (ll == l && l >= 64 && l > cx->commit_len) {
                                cx->commit_len = l; cx->commit_imp = imp;
                            }
                        }
                        if (l > 64) {
                            double c = c0 + rv_lad_v(ladp, l - 2);
                            int imp = rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, dist, l, c);
                            { RvTok ft74; ft74.dist = dist; ft74.len = l; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                            if (l >= 64 && l > cx->commit_len) {
                                cx->commit_len = l; cx->commit_imp = imp;
                            }
                        }
                    }
                }
            }
        }
    }
    /* fx74 M2: sampled exact16 probe (anchors only), 2-way,
     * back-extend <=15B, inject at p-b. */
    if (occ->fastk && occ->kmap[0] && glen4 < 16 && m2pf_ok) {
        const uint64_t a16 = a16p, b16 = b16p;
        {
            size_t bk = bkp;
            for (int way = 0; way < 2; way++) {
                uint32_t e16 = occ->kmap[0][(bk << 1) + (size_t)way];
                if ((e16 >> 24) != occ->map_epoch) continue;
                int32_t q16 = (int32_t)(e16 & 0xFFFFFFu) - 1;
                if (q16 < 0 || q16 >= pos || (q16 == 0 && pos > 65536)) continue;
                uint64_t qa, qb;
                memcpy(&qa, d + q16, 8);
                memcpy(&qb, d + q16 + 8, 8);
                if (qa != a16 || qb != b16) continue;
                int32_t dist16 = pos - q16;
                int flen = rv_mlen_k(d, pos, dist16, 332, cx->endpos, 16);
                int32_t bb = 0;
                while (bb + 8 <= 63 && pos - bb - 8 >= cx->fs && q16 - bb - 8 >= 0) {
                    uint64_t wa, wb;
                    memcpy(&wa, d + pos - bb - 8, 8);
                    memcpy(&wb, d + q16 - bb - 8, 8);
                    uint64_t x = wa ^ wb;
                    if (!x) { bb += 8; continue; }
                    bb += 7 - ((63 - __builtin_clzll(x)) >> 3);
                    break;
                }
                while (bb < 63 && pos - bb - 1 >= cx->fs && q16 - bb - 1 >= 0 &&
                       d[pos - bb - 1] == d[q16 - bb - 1]) bb++;
                int32_t p2 = pos - bb;
                int total = bb + flen;
                if (total > 332) total = 332; /* NEW validation cap */
                if (cx->dp[p2 - cx->fs] == INFINITY) continue;
                const int32_t *reps2p = cx->back[p2 - cx->fs].reps;
                if (rv_in_rep_c(reps2p, dist16)) continue;
                int st2p = cx->back[p2 - cx->fs].state;
                int ps2 = (int)(p2 & 3);
                int cc, s1, s2, extra, kk;
                rv_dist_enc(dist16, &cc, &s1, &s2, &extra, &kk);
                double bit0p = rv_bitcost(fm->is_match[st2p][ps2], 0);
                double c0 = bit0p +
                            rv_symcost(fm->cmd[st2p], cc) +
                            rv_symcost(fm->dist[cc][0], s1) +
                            rv_symcost(fm->dist[cc][1], s2) +
                            (cc >= 1 ? (double)(kk - 2) : 0.0);
                double base2 = cx->dp[p2 - cx->fs];
                const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps2, (total > 64 ? total - 2 : (total < 64 ? total : 64) - 2));
                int llmax = total < 64 ? total : 64;
                for (int ll = bb + 2; ll <= llmax; ll++) {
                    double c = c0 + rv_lad_v(ladp, ll - 2);
                    (void)rv_relax_len(cx, p2, base2, reps2p, st2p, RV_NEW, (uint8_t)cc, 0, dist16, ll, c);
                }
                if (total > 64) {
                    double c = c0 + rv_lad_v(ladp, total - 2);
                    (void)rv_relax_len(cx, p2, base2, reps2p, st2p, RV_NEW, (uint8_t)cc, 0, dist16, total, c);
                }
                if (flen >= 10 && flen > bestlen74) {
                    double c0p = bit0 +
                                 rv_symcost(fm->cmd[st], cc) +
                                 rv_symcost(fm->dist[cc][0], s1) +
                                 rv_symcost(fm->dist[cc][1], s2) +
                                 (cc >= 1 ? (double)(kk - 2) : 0.0);
                    double cfl = c0p + rv_lad_v(rv_lad_mat(cx, fm, cc, ps, flen - 2), flen - 2);
                    RvTok ft74; ft74.dist = dist16; ft74.len = flen; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0;
                    besttok74 = ft74; bestcost74 = cfl; bestlen74 = flen;
                }
            }
        }
    }
    /* fx71: second-newest exact gram4 occurrence (prev bucket
     * chain below the map4 latest) as an additional NEW
     * candidate -- measured -0.3% size on text4m.  Cap 128
     * bucket steps. */
    {
        int32_t edist = -1;
        if (g4hint >= 0 && glen4 < 16) {
            uint32_t keyx = rv_rd32(d + pos);
            int32_t qx = occ->prev[g4hint];
            int stx = 0;
            while (qx >= 0 && stx < 1) {
                stx++;
                if (rv_rd32(d + qx) == keyx && !(qx == 0 && pos > 65536)) { edist = pos - qx; break; }
                qx = occ->prev[qx];
            }
        }
        if (edist >= 0 && edist != gw && !rv_in_rep_c(reps, edist)) {
            int l = rv_mlen(d, pos, edist, 332, cx->endpos);
            if (l >= 2) {
                int cc, s1, s2, extra, kk;
                rv_dist_enc(edist, &cc, &s1, &s2, &extra, &kk);
                double c0 = bit0 +
                            rv_symcost(fm->cmd[st], cc) +
                            rv_symcost(fm->dist[cc][0], s1) +
                            rv_symcost(fm->dist[cc][1], s2) +
                            (cc >= 1 ? (double)(kk - 2) : 0.0);
                double base = cx->dp[pos - cx->fs];
                if (l <= 11) {
                    const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, l - 2);
                    for (int ll = 2; ll <= l; ll++) {
                        double c = c0 + ladp->r1[ll - 2];
                        (void)rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, edist, ll, c);
                        if (ll == l && l >= 10) { RvTok ft74; ft74.dist = edist; ft74.len = ll; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                    }
                } else {
                    const RvLad *ladp = rv_lad_mat(cx, fm, cc, ps, (l > 64 ? l - 2 : (l < 64 ? l : 64) - 2));
                    int llmax = l < 64 ? l : 64;
                    { double c = c0 + rv_lad_v(ladp, llmax - 2); (void)rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, edist, llmax, c); }
                    if (l > 64) {
                        double c = c0 + rv_lad_v(ladp, l - 2);
                        (void)rv_relax_len(cx, pos, base, reps, st, RV_NEW, (uint8_t)cc, 0, edist, l, c);
                        { RvTok ft74; ft74.dist = edist; ft74.len = l; ft74.kind = RV_NEW; ft74.cmd = (uint8_t)cc; ft74.idx = 0; ft74.byte = 0; if (ft74.len > bestlen74) { besttok74 = ft74; bestcost74 = c; bestlen74 = ft74.len; } }
                    }
                }
            }
        }
    }
    /* fx74 M1 pass: composite for the longest NEW candidate. */
    if (bestlen74 >= 10)
        rv_composite74(cx, d, pos, fm, reps, st, &besttok74, bestcost74);
}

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

/* forward DP parse of one frame (fx71 chunked): DP runs in
 * RV_DP_CHUNK-position chunks priced from a frozen snapshot
 * of the evolving emission model; the best path to each chunk
 * end is committed (tokens appended to the output list, the
 * emission model advanced in place via rv_apply) and prices
 * re-frozen.  Per-position rep stacks/state ride in the back
 * nodes, so no per-position model materialization is needed.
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
     * of malloc/free per frame.  Contents are rewritten every
     * frame (dp INFINITY fill, vbits zeroed, nodes overwritten). */
    static _Thread_local double *rv_dp_tls;
    static _Thread_local RvBack *rv_back_tls;
    static _Thread_local uint64_t *rv_vbits_tls;
    static _Thread_local RvTokNode *rv_nodes_tls;
    static _Thread_local RvTokNode *rv_ctmp_tls;
    if (!rv_dp_tls) rv_dp_tls = malloc(RV_DP_MAX_SPAN * sizeof(double));
    if (!rv_back_tls) rv_back_tls = calloc(RV_DP_MAX_SPAN, sizeof(RvBack));
    if (!rv_vbits_tls)
        rv_vbits_tls = malloc((RV_DP_MAX_SPAN / 64 + 1) * sizeof(uint64_t));
    if (!rv_nodes_tls) rv_nodes_tls = malloc(524288 * sizeof(RvTokNode));
    if (!rv_ctmp_tls) rv_ctmp_tls = malloc(8192 * sizeof(RvTokNode));
    double *dp = rv_dp_tls;
    RvBack *back = rv_back_tls;
    RvTokNode *cnodes = rv_nodes_tls;
    RvTokNode *ctmp = rv_ctmp_tls;
    int rc = -1;
    *oom_out = 0;
    if (!dp || !back || !rv_vbits_tls || !cnodes || !ctmp) { *oom_out = 1; goto done; }
    memset(rv_vbits_tls, 0, ((span + 63) / 64) * sizeof(uint64_t));
    for (size_t i = 0; i < span; i++) dp[i] = INFINITY;
    {
        int32_t chunk_start = startpos;
        RvModel model = *m_in;
        RvModel frozen = model;
        RvDpCtx cx;
        cx.endpos = endpos; cx.fs = fs; cx.dp = dp; cx.back = back;
        cx.vbits = rv_vbits_tls; cx.vpend_n = 0;
        cx.commit_len = 0; cx.commit_imp = 0;
        cx.memo_pos1 = -2; cx.memo_mask = 0;
        cx.ladcache = &rv_ladcache_tls;
        cx.lad_gen = ++cx.ladcache->next_gen; if (!cx.lad_gen) cx.lad_gen = ++cx.ladcache->next_gen;
        for (int mi = 0; mi < 4; mi++) {
            cx.memo_dist[mi] = -1; cx.memo_len[mi] = 0;
        }
        /* fx71 commit (N=64): when a >=64 match relaxed at pos
         * improves its endpoint arrival, positions inside it
         * are covered: the sweep still inserts them (oracle
         * insertion probe: interior positions are findable)
         * but expands no candidates there. */
        int32_t cover_until = startpos;
        dp[startpos - fs] = 0.0;
        back[startpos - fs].prev = startpos;
        memcpy(back[startpos - fs].reps, model.rep, sizeof model.rep);
        back[startpos - fs].state = model.state;
        back[startpos - fs].cmid = 0;
        rv_find_reset(occ, d, fs);
        for (int32_t pp = (at_start ? 0 : fs); pp < startpos; pp++)
            rv_find_insert(occ, d, pp);
        int32_t chunk_end = endpos < startpos + RV_DP_CHUNK
                                ? endpos : startpos + RV_DP_CHUNK;
        for (int32_t pos = startpos; pos < endpos; pos++) {
            if (pos == chunk_end) {
                if (dp[pos - fs] == INFINITY) {
                    chunk_end = pos + 1;
                } else {
                    /* Refresh frozen prices from the best-path
                     * model at pos: walk the segment back-chain
                     * and apply its tokens (from chunk_start) to
                     * the snapshot taken at chunk_start.  A front
                     * token crossing chunk_start is skipped for
                     * refresh purposes only (pricing snapshot;
                     * validity unaffected).  No DP reset. */
                    int tc = 0;
                    int32_t q = pos;
                    while (q > chunk_start && tc < 8192) {
                        RvBack *bq = &back[q - fs];
                        if (bq->cmid > 0) {
                            ctmp[tc].tok = bq->tok; ctmp[tc].pos = bq->prev; tc++;
                            for (int32_t li = bq->prev - 1; li >= bq->cmid && tc < 8192; li--) {
                                RvTok lt74; lt74.dist = 0; lt74.len = 1; lt74.kind = RV_LIT; lt74.cmd = 0; lt74.idx = 0; lt74.byte = d[li];
                                ctmp[tc].tok = lt74; ctmp[tc].pos = li; tc++;
                            }
                            if (tc < 8192) { ctmp[tc].tok = bq->ctok; ctmp[tc].pos = bq->cprev; tc++; }
                            q = bq->cprev;
                        } else {
                            ctmp[tc].tok = bq->tok;
                            ctmp[tc].pos = bq->prev;
                            tc++; q = bq->prev;
                        }
                    }
                    if (tc < 8192) {
                        /* fx77: snap==frozen invariant (both held the
                         * chunk_start model) -- apply in place into
                         * frozen, identical values, no struct copies. */
                        for (int ti = tc - 1; ti >= 0; ti--) {
                            if (ctmp[ti].pos >= chunk_start)
                                rv_apply(&frozen, NULL, &ctmp[ti].tok, d, ctmp[ti].pos);
                        }
                        cx.lad_gen = ++cx.ladcache->next_gen; if (!cx.lad_gen) cx.lad_gen = ++cx.ladcache->next_gen;
                    }
                    chunk_start = pos;
                    chunk_end = endpos < pos + RV_DP_CHUNK ? endpos : pos + RV_DP_CHUNK;
                }
            }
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
             * the data bytes, not on DP state).  Fastk slices
             * only (map4/k10 exist only then). */
            if (occ->fastk && pos + 8 < endpos) {
                int32_t qp = pos + 3;
                { uint32_t h32qp = rv_hash32(rv_rd32(d + qp));
                  __builtin_prefetch(&occ->map4[(size_t)h32qp & occ->map4mask], 0, 1);
                  __builtin_prefetch(&occ->heads[h32qp & RV_HEADMASK], 1, 1); }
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
                    __builtin_prefetch(&occ->kmap[5][(size_t)rv_khash(a, b) & kmask], 1, 1);
                }
                if ((size_t)pos + 64 + 16 <= occ->n) {
                    uint64_t a64, b64;
                    memcpy(&a64, d + pos + 64, 8);
                    memcpy(&b64, d + pos + 72, 8);
                    uint32_t h64 = rv_khash(a64, b64);
                    if (rv74_s16_anchor(h64))
                        __builtin_prefetch(&occ->kmap[0][((size_t)(h64 >> 2) & (rv74_s16_buckets(occ) - 1)) << 1], 1, 1);
                }
            }
            if (dp[pos - fs] == INFINITY) {
                rv_find_insert(occ, d, pos);
                continue;
            }
            rv_candidates(&cx, occ, d, pos, &frozen,
                          back[pos - fs].reps, back[pos - fs].state);
            if (cx.commit_len >= 64 && cx.commit_imp) {
                int32_t cu = pos + cx.commit_len;
                /* fx69 veto: do not cover if a >=8-byte token from
                 * before pos already lands strictly inside the
                 * match (fx70 veto bitset check). */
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
        if (dp[endpos - fs] != INFINITY) {
            /* Two-pass collect of the whole-frame best path
             * (count, then fill cnodes back-to-front). */
            size_t cnt = 0;
            int32_t q = endpos;
            while (q > startpos && cnt <= 524288) {
                RvBack *bq = &back[q - fs];
                if (bq->cmid > 0) { cnt += 2 + (size_t)(bq->prev - bq->cmid); q = bq->cprev; }
                else { cnt++; q = bq->prev; }
            }
            if (q == startpos && cnt <= 524288) {
                size_t idx = cnt;
                q = endpos;
                while (q > startpos) {
                    RvBack *bq = &back[q - fs];
                    idx--;
                    cnodes[idx].tok = bq->tok;
                    cnodes[idx].pos = bq->prev;
                    if (bq->cmid > 0) {
                        for (int32_t li = bq->prev - 1; li >= bq->cmid; li--) {
                            idx--;
                            cnodes[idx].tok.dist = 0; cnodes[idx].tok.len = 1;
                            cnodes[idx].tok.kind = RV_LIT; cnodes[idx].tok.cmd = 0;
                            cnodes[idx].tok.idx = 0; cnodes[idx].tok.byte = d[li];
                            cnodes[idx].pos = li;
                        }
                        idx--;
                        cnodes[idx].tok = bq->ctok;
                        cnodes[idx].pos = bq->cprev;
                        q = bq->cprev;
                    } else {
                        q = bq->prev;
                    }
                }
                *out = cnodes;
                *cnt_out = cnt;
                rc = 0;
            }
        }
    }
done:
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


/* --- fx81 oracle-spec finder/parse (clauses2, rea2-ravev) ---
 * Finder: tables A u16[8192] / B u16[65536] / C u32[1048576]
 * (clauses2 sec.2, mult 0x97654321, word@pos+3 registered pos+2,
 * epoch-extended u16 heads), 4 rep banks literal cycle (sec.3),
 * suffix-ordered chain splice budget 48/walk window 2^23
 * (sec.4), search rep len2/len3 fast paths + walk1 recording
 * preset best=3 (sec.5), insert-every-position catch-up (sec.6).
 * Parse (sec.7-8): best_rep>=64 rep commit, hashlen>=64 hash
 * commit, else full DP relax. DP in 0x1000 chunks (4096 class),
 * frozen pricing per chunk refreshed along committed best path
 * (sec.9 cadence adaptation). Pricing: exact -log2 CDF table =
 * closed form of sec.9 curve cumdiff (512 entries measured);
 * literal integer builders not replicable (X3 unknown).
 * Short blocks <=63B raw via existing dispatch (sec.12).
 * Backend rv_sim_encode/rv_reverse_encode unchanged. */
#ifndef RV_USE_ONLINE
#define RV_USE_ONLINE 1
#endif
#if RV_USE_ONLINE
#ifndef RV_FX81_MASK
/* fx89: finder slot window right-sized to 2MiB (slots 16MiB/slice
 * vs 32MiB at 8MiB window): FP per-thread peak halves, walk budget
 * spends on nearer candidates (dir4/dir16 sizes improve slightly,
 * planted <=2MiB-window cells unchanged). */
#define RV_FX81_MASK 0x1fffffu
#endif
#ifndef RV_FX81_BUDGET
#define RV_FX81_BUDGET 48
#endif
#define RV_FX81_MAXLEN 64
#ifndef RV_FX81_THR
#define RV_FX81_THR 64
#endif
#ifndef RV_FX81_HASHMIN_BR
#define RV_FX81_HASHMIN_BR 1
#endif
#ifndef RV_FX81_TMP
#define RV_FX81_TMP 16384
#endif
#ifndef RV_FX81_AUG
#define RV_FX81_AUG 0
#endif
#ifndef RV_FX81_CONT
#define RV_FX81_CONT 0
#endif
#ifndef RV_FX81_CLEAN
#define RV_FX81_CLEAN 0
#endif
#ifndef RV_FX81_TAILMODE
#define RV_FX81_TAILMODE 0
#endif
#ifndef RV_FX81_WALK1B
#define RV_FX81_WALK1B 0
#endif
#ifndef RV_FX81_BMODE
#define RV_FX81_BMODE 0
#endif
#ifndef RV_FX81_SKIPFIND
#define RV_FX81_SKIPFIND 1000000
#endif
#ifndef RV_FX81_COMP
#define RV_FX81_COMP 1
#endif
#ifndef RV_FX81_LAZY
#define RV_FX81_LAZY 1
#endif
#ifndef RV_FX81_NOSPLICEINS
#define RV_FX81_NOSPLICEINS 0
#endif
#ifndef RV_FX81_BADV
#define RV_FX81_BADV 0
#endif
#ifndef RV_FX81_PF
#define RV_FX81_PF 1
#endif
#ifndef RV_FX81_MEMO
#define RV_FX81_MEMO 0
#endif
#ifndef RV_FX81_COMP3
#define RV_FX81_COMP3 0
#endif
#ifndef RV_FX81_FORCE
#define RV_FX81_FORCE 0
#endif
#ifndef RV_FX81_S16
#define RV_FX81_S16 0
#endif
#ifndef RV_FX81_S16MASK
#define RV_FX81_S16MASK 0u
#endif
#ifndef RV_FX81_REFRESH
#define RV_FX81_REFRESH 2048
#endif
#ifndef RV_FX81_CHUNK
#define RV_FX81_CHUNK 4096
#endif
#define RV_FX81_WIN (RV_FX81_CHUNK + 512)
#ifndef RV_FX84_PF1
#define RV_FX84_PF1 0
#endif
#ifndef RV_FX88_PFBOTH
#define RV_FX88_PFBOTH 0
#endif
#ifndef RV_FX88_LCP16
#define RV_FX88_LCP16 1
#endif
#ifndef RV_FX88_EXTGATE
/* fx91: baked on (bound-skip in ext_relax, byte-identical; paired
 * vs fx91 ARM B base 0.9898 kept12). */
#define RV_FX88_EXTGATE 1
#endif
#ifndef RV_FX88_CHHOIST
#define RV_FX88_CHHOIST 0
#endif
#ifndef RV_FX88_PPTR
#define RV_FX88_PPTR 0
#endif
#ifndef RV_FX89_EARLY1
#define RV_FX89_EARLY1 0
#endif
#ifndef RV_FX89_EARLY2
#define RV_FX89_EARLY2 0
#endif
#ifndef RV_FX89_DRAIN
#define RV_FX89_DRAIN 0
#endif
#ifndef RV_FX89_BW1
#define RV_FX89_BW1 48
#endif
#ifndef RV_FX89_BINS
#define RV_FX89_BINS 48
#endif
#ifndef RV_FX89_THR
#define RV_FX89_THR 0
#endif
#ifndef RV_FX89_THRBOTH
#define RV_FX89_THRBOTH 1
#endif
#ifndef RV_FX89_LCPH
#define RV_FX89_LCPH 0
#endif
#ifndef RV_FX89_LCP8
#define RV_FX89_LCP8 0
#endif
#ifndef RV_FX89_HOT
#define RV_FX89_HOT 0
#endif
#ifndef RV_FX89_PFINS
#define RV_FX89_PFINS 1
#endif
#ifndef RV_FX89_PF1INS
#define RV_FX89_PF1INS 0
#endif
#ifndef RV_FX89_MEMGUARD
#define RV_FX89_MEMGUARD 1
#endif
#ifndef RV_FX89_MLENFB
#define RV_FX89_MLENFB 0
#endif
#ifndef RV_FX91_IL2
#define RV_FX91_IL2 1
#endif
#ifndef RV_FX91_BLEAN
#define RV_FX91_BLEAN 1
#endif
#ifndef RV_FX92_IL2S
#define RV_FX92_IL2S 1
#ifndef RV_FX104_ORACLE
#define RV_FX104_ORACLE 1
#endif
#ifndef RV_FX104_LOOPCTL
#define RV_FX104_LOOPCTL 0
#endif
#endif
#ifndef RV_FX106_DIR
#define RV_FX106_DIR 1
#endif
#ifndef RV_FX106_NOPF
#define RV_FX106_NOPF 1
#endif
#ifndef RV_FX106_REC
#define RV_FX106_REC 1
#endif
#ifndef RV_FX110_LENIMP
#define RV_FX110_LENIMP 0
#endif
#ifndef RV_FX110_EXTINL
#define RV_FX110_EXTINL 1
#endif
#ifndef RV_FX110_FILL
#define RV_FX110_FILL 1
#endif
#if RV_FX91_BLEAN && (RV_FX87_LLASC || RV_FX88_CHHOIST || RV_FX88_PPTR)
#error RV_FX91_BLEAN requires RV_FX87_LLASC, RV_FX88_CHHOIST, RV_FX88_PPTR off
#endif
#ifndef RV_FX84_PF2
#define RV_FX84_PF2 0
#endif
#ifndef RV_FX84_TAILPF
#define RV_FX84_TAILPF 0
#endif
#ifndef RV_FX84_NOGUARD
#define RV_FX84_NOGUARD 0
#endif
#ifndef RV_FX84_PFLOC
#define RV_FX84_PFLOC 3
#endif
#ifndef RV_FX84_UNROLL2
#define RV_FX84_UNROLL2 0
#endif
#ifndef RV_FX84_HCFAST
#define RV_FX84_HCFAST 0
#endif
#ifndef RV_FX84_FINLINE
#define RV_FX84_FINLINE 0
#endif
#ifndef RV_FX87_PRICING
#define RV_FX87_PRICING 1
#endif
#ifndef RV_FX87_FORCEC
#define RV_FX87_FORCEC 1
#endif
#ifndef RV_FX87_EXTCAP
#define RV_FX87_EXTCAP 1
#endif
#ifndef RV_FX87_EXT
#define RV_FX87_EXT 1
#endif
#ifndef RV_FX87_LAZYGATE
#define RV_FX87_LAZYGATE 1
#endif
#ifndef RV_FX87_INFINIT
#define RV_FX87_INFINIT 1
#endif
#ifndef RV_FX87_LLASC
#define RV_FX87_LLASC 0
#endif
#if RV_FX87_EXT && RV_FX87_PRICING == 1
#define RV_FX87_MARGIN 420
#else
#define RV_FX87_MARGIN 640
#endif
#ifndef RV_FX87_REP1CNT
#define RV_FX87_REP1CNT 0
#endif
#ifndef RV_FX87_EXT1
#define RV_FX87_EXT1 1
#endif
#ifndef RV_FX88_U32
#define RV_FX88_U32 1
#endif
#if RV_FX88_U32 && RV_FX87_PRICING != 1
#error RV_FX88_U32 requires RV_FX87_PRICING==1
#endif
#if RV_FX88_U32
typedef uint32_t Fx88Cost;
#define FX88_INF ((Fx88Cost)0xffffffffu)
#define FX88_LT(a, b) ((a) < (b))
#else
typedef double Fx88Cost;
#define FX88_INF INFINITY
#define FX88_LT(a, b) ((a) < (b) - 1e-12)
#endif
#if RV_FX84_FINLINE
#define RV84_SPLICE_ATTR inline __attribute__((always_inline))
#elif RV_FX89_HOT
#define RV84_SPLICE_ATTR __attribute__((hot))
#else
#define RV84_SPLICE_ATTR
#endif
typedef struct { uint32_t dist; uint32_t len; } RvFx81Pair;
typedef struct {
    uint16_t *tabA;
    uint16_t *tabB;
    uint32_t *tabC;
    uint32_t bank[4][3];
    uint32_t *slots;
    size_t slots_cap;
    uint32_t limit;
    uint32_t next_insert;
    size_t slice_n;
    RvFx81Pair pairs[332];
#if RV_FX81_S16
    uint32_t *s16tab;
    uint32_t s16epoch;
    int32_t h16pos;
    uint32_t h16val;
#endif
#if RV_FX81_AUG
    int32_t *heads2;
    uint32_t *ex4;
    uint32_t *ex3;
#endif
    int pair_count;
    int32_t cache_pos;
    int32_t cache_len;
#if RV_FX92_IL2S
    int32_t spec_pos;
    int32_t spec_len;
    int spec_count;
    RvFx81Pair spec_pairs[332];
#endif
} RvFx81Find;
static _Thread_local RvFx81Find rv_fx81_tls;
#ifdef RV_FX81_STATS
static long rv_fx81_st[16];
#define FX81ST(i) rv_fx81_st[i]++
#define FX81ADD(i,v) do{rv_fx81_st[i]+=(v);}while(0)
#else
#define FX81ST(i) ((void)0)
#define FX81ADD(i,v) ((void)0)
#endif
static _Thread_local RvTokNode *rv_fx81_nodes_tls;
typedef struct {
    int32_t prev;
    RvTok tok;
    int32_t reps[4];
    uint8_t state;
    int32_t cmid;
    int32_t cprev;
    RvTok ctok;
} RvFx81Back;
typedef struct {
    RvLad mat[7][4];
    uint8_t mv[7][4];
    RvLad rep[4];
    uint8_t rv_[4];
    double repRS[4][16];
    uint8_t rrs[4];
} RvFx81LadCache;
typedef struct {
    int32_t memo_dist[4];
    int32_t memo_len[4];
    int32_t memo_pos1;
    int memo_mask;
} RvFx81Memo;
static int rv_fx81_build(size_t n) {
    RvFx81Find *f = &rv_fx81_tls;
#if RV_FX81_AUG
    if (!f->heads2) {
        f->heads2 = malloc(65536 * sizeof(int32_t));
        f->ex4 = malloc(262144 * sizeof(uint32_t));
        f->ex3 = malloc(131072 * sizeof(uint32_t));
        if (!f->heads2 || !f->ex4 || !f->ex3) return -1;
    }
    memset(f->heads2, 0xFF, 65536 * sizeof(int32_t));
    memset(f->ex4, 0, 262144 * sizeof(uint32_t));
    memset(f->ex3, 0, 131072 * sizeof(uint32_t));
#endif
#if RV_FX81_S16
    if (!f->s16tab) {
        f->s16tab = malloc(2 * (1u << 20) * sizeof(uint32_t));
        if (!f->s16tab) return -1;
        memset(f->s16tab, 0, 2 * (1u << 20) * sizeof(uint32_t));
        f->s16epoch = 0;
    }
    f->s16epoch++;
    if (f->s16epoch >= 255) {
        memset(f->s16tab, 0, 2 * (1u << 20) * sizeof(uint32_t));
        f->s16epoch = 1;
    }
    f->h16pos = -1;
#endif
    if (!f->tabA) {
        f->tabA = malloc(8192 * sizeof(uint16_t));
        f->tabB = malloc(65536 * sizeof(uint16_t));
        f->tabC = malloc(1048576 * sizeof(uint32_t));
        if (!f->tabA || !f->tabB || !f->tabC) return -1;
    }
    size_t entries = n > 32 ? n - 32 : 0;
    if (entries > (size_t)(RV_FX81_MASK + 1u)) entries = (size_t)(RV_FX81_MASK + 1u);
#if RV_FX81_CLEAN
    entries += 4;
#endif
    if (f->slots_cap < 2 * entries) {
        uint32_t *np = realloc(f->slots, 2 * entries * sizeof(uint32_t));
        if (!np) return -1;
        f->slots = np;
        f->slots_cap = 2 * entries;
    }
    if (entries) memset(f->slots, 0, 2 * entries * sizeof(uint32_t));
    memset(f->tabA, 0, 8192 * sizeof(uint16_t));
    memset(f->tabB, 0, 65536 * sizeof(uint16_t));
    memset(f->tabC, 0, 1048576 * sizeof(uint32_t));
    memset(f->bank, 0, sizeof f->bank);
    f->limit = n > 32 ? (uint32_t)(n - 32) : 0;
    f->next_insert = 1;
    f->slice_n = n;
    f->pair_count = 0;
    f->cache_pos = -1;
    f->cache_len = 0;
#if RV_FX92_IL2S
    f->spec_pos = -1;
    f->spec_len = 0;
    f->spec_count = 0;
#endif
    return 0;
}
static inline void rv_fx81_hashes(uint32_t w, uint32_t *hA, uint32_t *hB,
                                  uint32_t *hC) {
    *hA = ((w >> 8) & 0xffu) ^ (((w & 0xffu) * 0x97654321u) >> 19);
    *hB = ((w >> 8) & 0xffffu) ^ (((w & 0xffu) * 0x97654321u) >> 16);
    *hC = (((w & 0xffffu) * 0x97654321u) >> 12) ^ (w >> 16);
}
static inline uint32_t rv_fx81_ext(uint32_t v, uint32_t entry) {
    uint32_t ext = (v & 0xffff0000u) | entry;
    if (ext >= v) ext -= 0x10000u;
    if (ext > v) ext = 0;
    return ext;
}
static void rv_fx81_tail(RvFx81Find *f, const uint8_t *d, uint32_t p) {
    uint32_t v = p + 2;
    int b = (int)((p & 3u) ^ 2u);
    uint32_t hA = f->bank[b][0], hB = f->bank[b][1], hC = f->bank[b][2];
    f->bank[b][0] = rv_fx81_ext(v, f->tabA[hA]);
    f->bank[b][1] = rv_fx81_ext(v, f->tabB[hB]);
    f->bank[b][2] = f->tabC[hC];
#if RV_FX81_CLEAN
    f->slots[2 * (v & RV_FX81_MASK)] = v;
    f->slots[2 * (v & RV_FX81_MASK) + 1] = f->bank[b][2];
#endif
    f->tabA[hA] = (uint16_t)v;
    f->tabB[hB] = (uint16_t)v;
    f->tabC[hC] = v;
    uint32_t w;
    memcpy(&w, d + p + 3, 4);
    uint32_t nA, nB, nC;
    rv_fx81_hashes(w, &nA, &nB, &nC);
#if RV_FX81_PF
    __builtin_prefetch(&f->tabA[nA], 1, RV_FX84_PFLOC);
    __builtin_prefetch(&f->tabB[nB], 1, RV_FX84_PFLOC);
    __builtin_prefetch(&f->tabC[nC], 1, RV_FX84_PFLOC);
#endif
    int wb = (int)((p - 1) & 3u);
    f->bank[wb][0] = nA;
    f->bank[wb][1] = nB;
    f->bank[wb][2] = nC;
#if RV_FX81_AUG
    if ((size_t)p + 2 <= f->slice_n)
        f->heads2[(uint32_t)d[p] | ((uint32_t)d[p + 1] << 8)] = (int32_t)p;
    if ((size_t)p + 3 <= f->slice_n) {
        uint32_t k3 = (uint32_t)d[p] | ((uint32_t)d[p + 1] << 8) |
                      ((uint32_t)d[p + 2] << 16);
        f->ex3[(size_t)rv_hash32(k3) & 131071u] = p + 1;
    }
    if ((size_t)p + 4 <= f->slice_n) {
        uint32_t w4;
        memcpy(&w4, d + p, 4);
        uint32_t *e2 = &f->ex4[((size_t)rv_hash32(w4) & 131071u) << 1];
        e2[1] = e2[0];
        e2[0] = p + 1;
    }
#endif
#if RV_FX81_S16
    if ((size_t)p + 16 <= f->slice_n) {
        uint32_t h16;
        if (f->h16pos == (int32_t)p) {
            h16 = f->h16val;
        } else {
            uint64_t a16, b16;
            memcpy(&a16, d + p, 8);
            memcpy(&b16, d + p + 8, 8);
            h16 = rv_khash(a16, b16);
        }
        if ((h16 & RV_FX81_S16MASK) == 0) {
            size_t bk = (size_t)(h16 >> 2) & ((1u << 20) - 1);
            uint32_t *e2 = &f->s16tab[bk << 1];
            e2[1] = e2[0];
            e2[0] = (f->s16epoch << 24) | ((p + 1) & 0xFFFFFFu);
        }
    }
#endif
#if RV_FX84_TAILPF
    if (p + 1 < f->limit) {
        uint32_t cn = f->bank[(p + 1) & 3u][2];
        if (cn <= p) {
            __builtin_prefetch(&f->slots[2 * (cn & RV_FX81_MASK)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + cn, 0, RV_FX84_PFLOC);
        }
    }
#endif
}
static int rv_fx81_lcp(const uint8_t *d, int32_t pos, int32_t cand,
                       int32_t start, int32_t maxl) {
    int32_t cap = maxl - start;
    if (cap <= 0) return start;
    return start + rv_mlen(d, pos + start, pos - cand, cap, pos + maxl);
}
static inline int32_t rv_fx84_lcp0(const uint8_t *restrict d, int32_t pos,
                                   uint32_t cand, int32_t maxl) {
    int32_t ll = 0;
    int32_t rem = maxl;
    while (rem >= 8) {
        uint64_t wa, wb;
        memcpy(&wa, d + pos + ll, 8);
        memcpy(&wb, d + (int32_t)cand + ll, 8);
        uint64_t x = wa ^ wb;
        if (x) { ll += (int32_t)(__builtin_ctzll(x) >> 3); return ll; }
        ll += 8;
        rem -= 8;
    }
    while (ll < maxl && d[pos + ll] == d[(int32_t)cand + ll]) ll++;
    return ll;
}
static RV84_SPLICE_ATTR void rv_fx81_splice(RvFx81Find *f, const uint8_t *restrict d, int32_t pos,
                           int32_t cand0, int32_t maxl, int mode,
                           int32_t *best_io) {
#if RV_FX81_CLEAN
    if (mode != 1) return;
    {
        uint32_t low2 = (uint32_t)pos > RV_FX81_MASK ? (uint32_t)pos - RV_FX81_MASK : 0;
        int32_t budget2 = RV_FX81_BUDGET;
        uint32_t cand2 = (uint32_t)cand0;
        while (budget2-- > 0 && cand2 > low2 && cand2 < (uint32_t)pos) {
            int32_t l = rv_fx81_lcp(d, pos, (int32_t)cand2, 0, maxl);
            if (best_io && l > *best_io) {
                if (f->pair_count < 332) {
                    f->pairs[f->pair_count].dist = (uint32_t)pos - cand2;
                    f->pairs[f->pair_count].len = (uint32_t)l;
                    f->pair_count++;
                }
                *best_io = l;
                if (l >= maxl) break;
            }
            cand2 = f->slots[2 * (cand2 & RV_FX81_MASK) + 1];
        }
    }
    return;
#endif
    uint32_t mask = RV_FX81_MASK;
    uint32_t *restrict slots = f->slots;
    uint32_t low = (uint32_t)pos > mask ? (uint32_t)pos - mask : 0;
    int32_t budget = (mode == 1 ? RV_FX89_BW1 : RV_FX89_BINS);
    uint32_t cand = (uint32_t)cand0;
    if (budget == 0 || cand <= low || cand >= (uint32_t)pos) return;
    uint32_t *entry = &f->slots[2 * ((uint32_t)pos & mask)];
    uint32_t *linkp = &entry[1];
    uint32_t *curE = entry;
    uint32_t tail_saved = entry[1];
    uint32_t tail_live = entry[1];
    uint32_t boundA = 0, boundB = 0;
    const uint8_t *fx106_dpos = d + pos;
#if RV_FX89_EARLY1 || RV_FX89_EARLY2 || RV_FX89_THR
    int fx89_seenA = 0, fx89_seenB = 0;
    int32_t fx89_since = 0;
#endif
    int32_t pend_lcp =
#if RV_FX84_UNROLL2
        rv_fx84_lcp0(d, pos, cand, maxl);
#else
        -2;
#endif
    uint32_t *e = NULL;
    int head_copy = 0;
#if RV_FX84_HCFAST
    {
        int32_t l0 =
#if RV_FX84_UNROLL2
            pend_lcp;
#else
            rv_fx84_lcp0(d, pos, cand, maxl);
#endif
        if (l0 >= maxl) {
            uint32_t *e0 = &slots[2 * (cand & mask)];
            if (mode == 1 && best_io && l0 > *best_io) {
                if (f->pair_count < 332) {
                    f->pairs[f->pair_count].dist = (uint32_t)pos - cand;
                    f->pairs[f->pair_count].len = (uint32_t)l0;
                    f->pair_count++;
                }
                *best_io = l0;
            }
            entry[0] = e0[0];
            entry[1] = e0[1];
            return;
        }
    }
#endif
    for (;;) {
        FX81ST(7);
        FX81ADD(mode == 1 ? 12 : 13, 1);
#if RV_FX89_EARLY1 || RV_FX89_EARLY2
        if (fx89_seenA && fx89_seenB &&
            ((mode == 1 && RV_FX89_EARLY1) || (mode != 1 && RV_FX89_EARLY2)) &&
            fx89_since >= RV_FX89_DRAIN)
            break;
#endif
#if RV_FX89_THR
        if (mode == 1 && best_io && *best_io >= RV_FX89_THR &&
            (!RV_FX89_THRBOTH || (fx89_seenA && fx89_seenB)))
            break;
#endif
        budget--;
        e = &slots[2 * (cand & mask)];
        tail_live = e[1];
        int32_t spec_a = -1, spec_b = -1;
#if RV_FX84_UNROLL2
        {
            uint32_t na2 = e[0], nb2 = e[1];
            if (na2 > low && na2 < (uint32_t)pos) {
                __builtin_prefetch(&slots[2 * (na2 & mask)], 0, RV_FX84_PFLOC);
                spec_a = rv_fx84_lcp0(d, pos, na2, maxl);
            }
            if (nb2 > low && nb2 < (uint32_t)pos) {
                __builtin_prefetch(&slots[2 * (nb2 & mask)], 0, RV_FX84_PFLOC);
                spec_b = rv_fx84_lcp0(d, pos, nb2, maxl);
            }
        }
#elif RV_FX84_PF1
        if (!RV_FX89_PF1INS || mode != 1) {
            uint32_t na = e[0], nb = e[1];
            if (na > low && na < (uint32_t)pos) {
                __builtin_prefetch(&slots[2 * (na & mask)], 0, RV_FX84_PFLOC);
                __builtin_prefetch(d + na, 0, RV_FX84_PFLOC);
            }
            if (nb > low && nb < (uint32_t)pos) {
                __builtin_prefetch(&slots[2 * (nb & mask)], 0, RV_FX84_PFLOC);
                __builtin_prefetch(d + nb, 0, RV_FX84_PFLOC);
            }
#if RV_FX84_PF2
            if (na > low && na < (uint32_t)pos) {
                uint32_t a0 = slots[2 * (na & mask)];
                uint32_t a1 = slots[2 * (na & mask) + 1];
                if (a0 > low && a0 < (uint32_t)pos) {
                    __builtin_prefetch(&slots[2 * (a0 & mask)], 0, RV_FX84_PFLOC);
                    __builtin_prefetch(d + a0, 0, RV_FX84_PFLOC);
                }
                if (a1 > low && a1 < (uint32_t)pos) {
                    __builtin_prefetch(&slots[2 * (a1 & mask)], 0, RV_FX84_PFLOC);
                    __builtin_prefetch(d + a1, 0, RV_FX84_PFLOC);
                }
            }
            if (nb > low && nb < (uint32_t)pos) {
                uint32_t b0 = slots[2 * (nb & mask)];
                uint32_t b1 = slots[2 * (nb & mask) + 1];
                if (b0 > low && b0 < (uint32_t)pos) {
                    __builtin_prefetch(&slots[2 * (b0 & mask)], 0, RV_FX84_PFLOC);
                    __builtin_prefetch(d + b0, 0, RV_FX84_PFLOC);
                }
                if (b1 > low && b1 < (uint32_t)pos) {
                    __builtin_prefetch(&slots[2 * (b1 & mask)], 0, RV_FX84_PFLOC);
                    __builtin_prefetch(d + b1, 0, RV_FX84_PFLOC);
                }
            }
#endif
        }
#endif
        const uint8_t *fx106_dcand = d + (int32_t)cand;
        uint32_t start = boundA < boundB ? boundA : boundB;
        int32_t l;
#if RV_FX84_UNROLL2
        if (pend_lcp >= (int32_t)start) {
            l = pend_lcp;
        } else
#endif
        {
            if (RV_FX104_ORACLE) {
                int32_t ll2 = (int32_t)start;
                for (;;) {
                    uint64_t wa2, wb2;
                    memcpy(&wa2, RV_FX106_DIR ? fx106_dpos + ll2 : d + pos + ll2, 8);
                    memcpy(&wb2, RV_FX106_DIR ? fx106_dcand + ll2 : d + (int32_t)cand + ll2, 8);
                    uint64_t x2 = wa2 ^ wb2;
                    if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; }
                    ll2 += 8;
                    if (ll2 >= maxl) break;
                }
                l = ll2 < maxl ? ll2 : maxl;
            } else {
            int32_t ll2 = (int32_t)start;
            int32_t rem2 = maxl - ll2;
#if RV_FX88_LCP16
#if RV_FX89_LCPH
            if (rem2 >= 8) {
                uint64_t wh1, wh2;
                memcpy(&wh1, d + pos + ll2, 8);
                memcpy(&wh2, d + (int32_t)cand + ll2, 8);
                uint64_t xh = wh1 ^ wh2;
                if (xh) { ll2 += (int32_t)(__builtin_ctzll(xh) >> 3); rem2 = 0; }
                else { ll2 += 8; rem2 -= 8; }
            }
#endif
#if RV_FX89_LCP8
            while (rem2 >= 8) {
                uint64_t wa2, wb2;
                memcpy(&wa2, d + pos + ll2, 8);
                memcpy(&wb2, d + (int32_t)cand + ll2, 8);
                uint64_t x2 = wa2 ^ wb2;
                if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); rem2 = 0; break; }
                ll2 += 8; rem2 -= 8;
            }
            if (ll2 < maxl && rem2 < 8) {
                while (ll2 < maxl && d[pos + ll2] == d[(int32_t)cand + ll2]) ll2++;
            }
#else
            while (rem2 >= 16) {
                uint64_t wa2, wb2, wa3, wb3;
                memcpy(&wa2, d + pos + ll2, 8);
                memcpy(&wb2, d + (int32_t)cand + ll2, 8);
                memcpy(&wa3, d + pos + ll2 + 8, 8);
                memcpy(&wb3, d + (int32_t)cand + ll2 + 8, 8);
                uint64_t x2 = wa2 ^ wb2;
                if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); rem2 = 0; break; }
                uint64_t x3 = wa3 ^ wb3;
                if (x3) { ll2 += 8 + (int32_t)(__builtin_ctzll(x3) >> 3); rem2 = 0; break; }
                ll2 += 16;
                rem2 -= 16;
            }
#endif
            if (ll2 < maxl && rem2 >= 16) rem2 = 15;
            while (rem2 >= 8) {
                uint64_t wa2, wb2;
                memcpy(&wa2, d + pos + ll2, 8);
                memcpy(&wb2, d + (int32_t)cand + ll2, 8);
                uint64_t x2 = wa2 ^ wb2;
                if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; }
                ll2 += 8;
                rem2 -= 8;
            }
            if (ll2 < maxl && rem2 < 8) {
                while (ll2 < maxl && d[pos + ll2] == d[(int32_t)cand + ll2]) ll2++;
            }
#endif
            l = ll2;
            }
        }
        FX81ADD(14, l - (int32_t)start);
        if (mode == 1 && (RV_FX106_REC || best_io) && l > *best_io) {
            if (f->pair_count < 332) {
                f->pairs[f->pair_count].dist = (uint32_t)pos - cand;
                f->pairs[f->pair_count].len = (uint32_t)l;
                f->pair_count++;
            }
            *best_io = l;
#if RV_FX89_EARLY1 || RV_FX89_EARLY2
            fx89_since = 0;
        } else if (mode == 1) fx89_since++;
        if (mode != 1 && fx89_seenA && fx89_seenB) fx89_since++;
#else
        }
#endif
        if (l >= maxl) {
            *curE = e[0];
            *linkp = e[1];
            tail_saved = e[1];
            head_copy = 1;
            break;
        }
        if (RV_FX106_DIR ? fx106_dpos[l] < fx106_dcand[l] : d[pos + l] < d[(int32_t)cand + l]) {
#if RV_FX89_EARLY1 || RV_FX89_EARLY2 || RV_FX89_THR
            fx89_seenA = 1;
#endif
            *linkp = cand;
            linkp = &e[0];
            boundA = (uint32_t)l;
#if RV_FX84_UNROLL2
            pend_lcp = spec_a;
#endif
#if RV_FX81_BADV
            e = &e[1];
#endif
        } else {
#if RV_FX89_EARLY1 || RV_FX89_EARLY2 || RV_FX89_THR
            fx89_seenB = 1;
#endif
            *curE = cand;
            e = &e[1];
            curE = e;
            if (mode == 1) boundB = (uint32_t)l;
#if RV_FX84_UNROLL2
            pend_lcp = spec_b;
#endif
        }
        if (budget == 0) break;
        cand = e[0];
#if RV_FX81_PF && (!RV_FX84_PF1 || RV_FX88_PFBOTH)
        if (!RV_FX106_NOPF && cand > low && cand < (uint32_t)pos) {
            __builtin_prefetch(&slots[2 * (cand & mask)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + cand, 0, RV_FX84_PFLOC);
        }
#endif
#if RV_FX81_BMODE == 1
        (void)start;
#elif RV_FX81_WALK1B
        boundB = start;
#else
        if (mode != 1) boundB = start;
#endif
#if RV_FX104_LOOPCTL
        if (cand <= low) break;
#elif RV_FX84_NOGUARD
        if (cand <= low) break;
#else
        if (cand <= low || cand >= (uint32_t)pos) break;
#endif
    }
    if (!head_copy) {
        *curE = 0;
#if RV_FX81_TAILMODE == 1
        tail_saved = tail_live;
#endif
    }
    *linkp = tail_saved;
}
#if RV_FX91_IL2 && (RV_FX84_UNROLL2 || RV_FX81_BADV || !RV_FX88_LCP16)
#error RV_FX91_IL2 requires RV_FX84_UNROLL2 and RV_FX81_BADV off, RV_FX88_LCP16 on
#endif
#if RV_FX91_IL2
/* fx91 ARM A: branched 2-lane insert-only interleave. Per-lane body is the
 * mode-2 rv_fx81_splice loop verbatim (direction branch kept so speculative
 * child loads supply MLP, scalar LCP tail); scalar lane state in registers.
 * Byte-identical by hazard checks in catchup: distinct heads + cross
 * exclusion => disjoint bucket trees. */
#if RV_FX81_PF && !RV_FX106_NOPF
#define FX91_PF(K) \
    if (icand##K > ilow##K && icand##K < (uint32_t)ipos##K) { \
        __builtin_prefetch(&slots[2 * (icand##K & mask)], 0, RV_FX84_PFLOC); \
        __builtin_prefetch(d + icand##K, 0, RV_FX84_PFLOC); \
    }
#else
#define FX91_PF(K) ((void)0);
#endif
#define FX91_STEP(K) { \
    ient##K = 1; \
    ibud##K--; \
    uint32_t *e = &slots[2 * (icand##K & mask)]; \
    const uint8_t *fx106_dp##K = d + ipos##K; \
    const uint8_t *fx106_dc##K = d + (int32_t)icand##K; \
    uint32_t start = ibndA##K < ibndB##K ? ibndA##K : ibndB##K; \
    int32_t l; \
    { \
        if (RV_FX104_ORACLE) { \
        int32_t ll2 = (int32_t)start; \
        for (;;) { \
            uint64_t wa2, wb2; \
            memcpy(&wa2, RV_FX106_DIR ? fx106_dp##K + ll2 : d + ipos##K + ll2, 8); \
            memcpy(&wb2, RV_FX106_DIR ? fx106_dc##K + ll2 : d + (int32_t)icand##K + ll2, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; } \
            ll2 += 8; \
            if (ll2 >= imaxl##K) break; \
        } \
        l = ll2 < imaxl##K ? ll2 : imaxl##K; \
    } else { \
        int32_t ll2 = (int32_t)start; \
        int32_t rem2 = imaxl##K - ll2; \
        while (rem2 >= 16) { \
            uint64_t wa2, wb2, wa3, wb3; \
            memcpy(&wa2, d + ipos##K + ll2, 8); \
            memcpy(&wb2, d + (int32_t)icand##K + ll2, 8); \
            memcpy(&wa3, d + ipos##K + ll2 + 8, 8); \
            memcpy(&wb3, d + (int32_t)icand##K + ll2 + 8, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); rem2 = 0; break; } \
            uint64_t x3 = wa3 ^ wb3; \
            if (x3) { ll2 += 8 + (int32_t)(__builtin_ctzll(x3) >> 3); rem2 = 0; break; } \
            ll2 += 16; \
            rem2 -= 16; \
        } \
        if (ll2 < imaxl##K && rem2 >= 16) rem2 = 15; \
        while (rem2 >= 8) { \
            uint64_t wa2, wb2; \
            memcpy(&wa2, d + ipos##K + ll2, 8); \
            memcpy(&wb2, d + (int32_t)icand##K + ll2, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; } \
            ll2 += 8; \
            rem2 -= 8; \
        } \
        if (ll2 < imaxl##K && rem2 < 8) { \
            while (ll2 < imaxl##K && d[ipos##K + ll2] == d[(int32_t)icand##K + ll2]) ll2++; \
        } \
        l = ll2; \
        } \
    } \
    if (l >= imaxl##K) { \
        *icur##K = e[0]; \
        *ilink##K = e[1]; \
        itail##K = e[1]; \
        ihead##K = 1; \
        iact##K = 0; \
    } else { \
        if (RV_FX106_DIR ? fx106_dp##K[l] < fx106_dc##K[l] : d[ipos##K + l] < d[(int32_t)icand##K + l]) { \
            *ilink##K = icand##K; \
            ilink##K = &e[0]; \
            ibndA##K = (uint32_t)l; \
        } else { \
            *icur##K = icand##K; \
            e = &e[1]; \
            icur##K = e; \
        } \
        if (ibud##K == 0) { \
            iact##K = 0; \
        } else { \
            icand##K = e[0]; \
            FX91_PF(K) \
            ibndB##K = start; \
            if (icand##K <= ilow##K || (!RV_FX104_LOOPCTL && icand##K >= (uint32_t)ipos##K)) iact##K = 0; \
        } \
    } \
}
static void rv_fx91_insert_pair(RvFx81Find *f, const uint8_t *restrict d, int32_t p) {
    uint32_t *restrict slots = f->slots;
    uint32_t mask = RV_FX81_MASK;
    int32_t ipos0, ipos1, imaxl0, imaxl1, ibud0, ibud1;
    uint32_t icand0, icand1, ilow0, ilow1;
    uint32_t *icur0, *icur1, *ilink0, *ilink1;
    uint32_t ibndA0, ibndA1, ibndB0, ibndB1, itail0, itail1;
    int iact0, iact1, ihead0, ihead1, ient0, ient1;
    {
        int32_t pp = p + 0;
        FX81ST(5);
        ipos0 = pp;
        int32_t maxl = (int32_t)(f->limit - (uint32_t)pp);
        if (maxl > RV_FX81_MAXLEN) maxl = RV_FX81_MAXLEN;
        imaxl0 = maxl;
        icand0 = f->bank[pp & 3][2];
#if RV_FX89_PFINS
        if (icand0 < (uint32_t)pp) {
            __builtin_prefetch(&slots[2 * (icand0 & mask)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + icand0, 0, RV_FX84_PFLOC);
        }
#endif
        ilow0 = (uint32_t)pp > mask ? (uint32_t)pp - mask : 0;
        ibud0 = RV_FX89_BINS;
        ibndA0 = 0;
        ibndB0 = 0;
        uint32_t *entry = &slots[2 * ((uint32_t)pp & mask)];
        icur0 = entry;
        ilink0 = &entry[1];
        itail0 = entry[1];
        ihead0 = 0;
        ient0 = 0;
        iact0 = !(ibud0 == 0 || icand0 <= ilow0 || icand0 >= (uint32_t)pp);
    }
    {
        int32_t pp = p + 1;
        FX81ST(5);
        ipos1 = pp;
        int32_t maxl = (int32_t)(f->limit - (uint32_t)pp);
        if (maxl > RV_FX81_MAXLEN) maxl = RV_FX81_MAXLEN;
        imaxl1 = maxl;
        icand1 = f->bank[pp & 3][2];
#if RV_FX89_PFINS
        if (icand1 < (uint32_t)pp) {
            __builtin_prefetch(&slots[2 * (icand1 & mask)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + icand1, 0, RV_FX84_PFLOC);
        }
#endif
        ilow1 = (uint32_t)pp > mask ? (uint32_t)pp - mask : 0;
        ibud1 = RV_FX89_BINS;
        ibndA1 = 0;
        ibndB1 = 0;
        uint32_t *entry = &slots[2 * ((uint32_t)pp & mask)];
        icur1 = entry;
        ilink1 = &entry[1];
        itail1 = entry[1];
        ihead1 = 0;
        ient1 = 0;
        iact1 = !(ibud1 == 0 || icand1 <= ilow1 || icand1 >= (uint32_t)pp);
    }
    while (iact0 || iact1) {
        if (iact0) FX91_STEP(0)
        if (iact1) FX91_STEP(1)
    }
    if (ient0 && !ihead0) { *icur0 = 0; *ilink0 = itail0; }
    if (ient1 && !ihead1) { *icur1 = 0; *ilink1 = itail1; }
    rv_fx81_tail(f, d, (uint32_t)p);
    rv_fx81_tail(f, d, (uint32_t)(p + 1));
}
#undef FX91_STEP
#undef FX91_PF
#endif
#if RV_FX92_IL2S
/* fx92 STEP1: branched 2-lane search interleave. Lane0 = search(pos) serial
 * semantics, lane1 = speculative search(pos+1) (pairs cached in spec_*).
 * Unified mode1 lanes (mode2 rep-full lane records nothing, best>=maxl;
 * mode1/mode2 tree equality at default BW1=BINS=48 per fx92 STEP0 probe).
 * noinline: register isolation from inlined cands context (measured).
 * Hazard:
 * exact hC buckets distinct + distinct heads + cross checks (wrapper), so
 * walks touch disjoint slot sets. Tails sequential after both walks.
 * insert_only(pos+1) later discards spec (wrapper) with tree already done:
 * mode1/mode2 splice tree equivalence per fx92 STEP0 checksum probe. */
#if RV_FX81_PF && !RV_FX106_NOPF
#define FX92_PF(K) \
    if (scand##K > slow##K && scand##K < (uint32_t)spos##K) { \
        __builtin_prefetch(&slots[2 * (scand##K & mask)], 0, RV_FX84_PFLOC); \
        __builtin_prefetch(d + scand##K, 0, RV_FX84_PFLOC); \
    }
#else
#define FX92_PF(K) ((void)0);
#endif
#define FX92_PRELUDE(K, PP) { \
    int32_t pp = (PP); \
    spos##K = pp; \
    int32_t maxl = (int32_t)(f->limit - (uint32_t)pp); \
    if (maxl > RV_FX81_MAXLEN) maxl = RV_FX81_MAXLEN; \
    smaxl##K = maxl; \
    uint32_t s0 = f->bank[pp & 3][0]; \
    uint32_t s1 = f->bank[pp & 3][1]; \
    scand##K = f->bank[pp & 3][2]; \
    if (scand##K < (uint32_t)pp) { \
        __builtin_prefetch(&slots[2 * (scand##K & mask)], 0, RV_FX84_PFLOC); \
        __builtin_prefetch(d + scand##K, 0, RV_FX84_PFLOC); \
    } \
    sbest##K = 3; \
    scnt##K = 0; \
    int rep_path = 0; \
    if (s0 != s1 && s0 < (uint32_t)pp && d[pp] == d[s0] && d[pp + 1] == d[s0 + 1]) { \
        spair##K[scnt##K].dist = (uint32_t)pp - s0; \
        spair##K[scnt##K].len = 2; \
        scnt##K++; \
        rep_path = 1; \
        uint32_t extcand = s0; \
        int extoff = 2; \
        if (s1 < (uint32_t)pp && ((rv_rd32(d + pp) ^ rv_rd32(d + s1)) & 0xffffffu) == 0) { \
            spair##K[scnt##K].dist = (uint32_t)pp - s1; \
            spair##K[scnt##K].len = 3; \
            scnt##K++; \
            extcand = s1; \
            extoff = 3; \
        } \
        sbest##K = rv_fx81_lcp(d, pp, (int32_t)extcand, extoff, maxl); \
        spair##K[scnt##K - 1].len = (uint32_t)sbest##K; \
    } else if (s1 < (uint32_t)pp && ((rv_rd32(d + pp) ^ rv_rd32(d + s1)) & 0xffffffu) == 0) { \
        spair##K[scnt##K].dist = (uint32_t)pp - s1; \
        spair##K[scnt##K].len = 3; \
        scnt##K++; \
        rep_path = 1; \
        sbest##K = rv_fx81_lcp(d, pp, (int32_t)s1, 3, maxl); \
        spair##K[scnt##K - 1].len = (uint32_t)sbest##K; \
    } \
    if (!rep_path) sbest##K = 3; \
    slow##K = (uint32_t)pp > mask ? (uint32_t)pp - mask : 0; \
    sbud##K = RV_FX89_BW1; \
    sbndA##K = 0; \
    sbndB##K = 0; \
    uint32_t *entry = &slots[2 * ((uint32_t)pp & mask)]; \
    scur##K = entry; \
    slink##K = &entry[1]; \
    stail##K = entry[1]; \
    shead##K = 0; \
    sent##K = 0; \
    sact##K = !(sbud##K == 0 || scand##K <= slow##K || scand##K >= (uint32_t)pp); \
}
#define FX92_STEP(K) { \
    sent##K = 1; \
    sbud##K--; \
    uint32_t *e = &slots[2 * (scand##K & mask)]; \
    const uint8_t *fx106_dp##K = d + spos##K; \
    const uint8_t *fx106_dc##K = d + (int32_t)scand##K; \
    uint32_t start = sbndA##K < sbndB##K ? sbndA##K : sbndB##K; \
    int32_t l; \
    { \
        if (RV_FX104_ORACLE) { \
        int32_t ll2 = (int32_t)start; \
        for (;;) { \
            uint64_t wa2, wb2; \
            memcpy(&wa2, RV_FX106_DIR ? fx106_dp##K + ll2 : d + spos##K + ll2, 8); \
            memcpy(&wb2, RV_FX106_DIR ? fx106_dc##K + ll2 : d + (int32_t)scand##K + ll2, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; } \
            ll2 += 8; \
            if (ll2 >= smaxl##K) break; \
        } \
        l = ll2 < smaxl##K ? ll2 : smaxl##K; \
    } else { \
        int32_t ll2 = (int32_t)start; \
        int32_t rem2 = smaxl##K - ll2; \
        while (rem2 >= 16) { \
            uint64_t wa2, wb2, wa3, wb3; \
            memcpy(&wa2, d + spos##K + ll2, 8); \
            memcpy(&wb2, d + (int32_t)scand##K + ll2, 8); \
            memcpy(&wa3, d + spos##K + ll2 + 8, 8); \
            memcpy(&wb3, d + (int32_t)scand##K + ll2 + 8, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); rem2 = 0; break; } \
            uint64_t x3 = wa3 ^ wb3; \
            if (x3) { ll2 += 8 + (int32_t)(__builtin_ctzll(x3) >> 3); rem2 = 0; break; } \
            ll2 += 16; \
            rem2 -= 16; \
        } \
        if (ll2 < smaxl##K && rem2 >= 16) rem2 = 15; \
        while (rem2 >= 8) { \
            uint64_t wa2, wb2; \
            memcpy(&wa2, d + spos##K + ll2, 8); \
            memcpy(&wb2, d + (int32_t)scand##K + ll2, 8); \
            uint64_t x2 = wa2 ^ wb2; \
            if (x2) { ll2 += (int32_t)(__builtin_ctzll(x2) >> 3); break; } \
            ll2 += 8; \
            rem2 -= 8; \
        } \
        if (ll2 < smaxl##K && rem2 < 8) { \
            while (ll2 < smaxl##K && d[spos##K + ll2] == d[(int32_t)scand##K + ll2]) ll2++; \
        } \
        l = ll2; \
        } \
    } \
    if (l > sbest##K) { \
        if (scnt##K < 332) { \
            spair##K[scnt##K].dist = (uint32_t)spos##K - scand##K; \
            spair##K[scnt##K].len = (uint32_t)l; \
            scnt##K++; \
        } \
        sbest##K = l; \
    } \
    if (l >= smaxl##K) { \
        *scur##K = e[0]; \
        *slink##K = e[1]; \
        stail##K = e[1]; \
        shead##K = 1; \
        sact##K = 0; \
    } else { \
        if (RV_FX106_DIR ? fx106_dp##K[l] < fx106_dc##K[l] : d[spos##K + l] < d[(int32_t)scand##K + l]) { \
            *slink##K = scand##K; \
            slink##K = &e[0]; \
            sbndA##K = (uint32_t)l; \
        } else { \
            *scur##K = scand##K; \
            e = &e[1]; \
            scur##K = e; \
            sbndB##K = (uint32_t)l; \
        } \
        if (sbud##K == 0) { \
            sact##K = 0; \
        } else { \
            scand##K = e[0]; \
            FX92_PF(K) \
            if (scand##K <= slow##K || (!RV_FX104_LOOPCTL && scand##K >= (uint32_t)spos##K)) sact##K = 0; \
        } \
    } \
}
static __attribute__((noinline)) int32_t rv_fx92_search_pair(RvFx81Find *f, const uint8_t *restrict d, int32_t pos) {
    uint32_t *restrict slots = f->slots;
    uint32_t mask = RV_FX81_MASK;
    RvFx81Pair *spair0 = f->pairs;
    RvFx81Pair *spair1 = f->spec_pairs;
    int32_t spos0, spos1, smaxl0, smaxl1, sbud0, sbud1, sbest0, sbest1;
    uint32_t scand0, scand1, slow0, slow1;
    uint32_t *scur0, *scur1, *slink0, *slink1;
    uint32_t sbndA0, sbndB0, sbndA1, sbndB1, stail0, stail1;
    int sact0, sact1, shead0, shead1, sent0, sent1, scnt0, scnt1;
    f->next_insert = (uint32_t)pos + 1;
    FX92_PRELUDE(0, pos)
    FX92_PRELUDE(1, pos + 1)
    f->next_insert = (uint32_t)pos + 2;
    while (sact0 || sact1) {
        if (sact0) FX92_STEP(0)
        if (sact1) FX92_STEP(1)
    }
    if (sent0 && !shead0) { *scur0 = 0; *slink0 = stail0; }
    if (sent1 && !shead1) { *scur1 = 0; *slink1 = stail1; }
    rv_fx81_tail(f, d, (uint32_t)pos);
    rv_fx81_tail(f, d, (uint32_t)(pos + 1));
    FX81ST(4);
    FX81ADD(6, scnt0);
    int32_t result0 = 0;
    if (scnt0 > 0 && (int32_t)spair0[scnt0 - 1].len >= 64) {
        int32_t cap = (int32_t)f->limit - pos;
        if (cap > 332) cap = 332;
        int32_t dist = (int32_t)spair0[scnt0 - 1].dist;
        spair0[scnt0 - 1].len = (uint32_t)rv_mlen(d, pos, dist, cap, (int32_t)f->slice_n);
    }
    if (scnt0 > 0) result0 = (int32_t)spair0[scnt0 - 1].len;
    f->pair_count = scnt0;
    f->cache_pos = pos;
    f->cache_len = result0;
    int32_t result1 = 0;
    if (scnt1 > 0 && (int32_t)spair1[scnt1 - 1].len >= 64) {
        int32_t cap = (int32_t)f->limit - (pos + 1);
        if (cap > 332) cap = 332;
        int32_t dist = (int32_t)spair1[scnt1 - 1].dist;
        spair1[scnt1 - 1].len = (uint32_t)rv_mlen(d, pos + 1, dist, cap, (int32_t)f->slice_n);
    }
    if (scnt1 > 0) result1 = (int32_t)spair1[scnt1 - 1].len;
    f->spec_count = scnt1;
    f->spec_len = result1;
    f->spec_pos = pos + 1;
    return result0;
}
#undef FX92_PRELUDE
#undef FX92_STEP
#undef FX92_PF
#endif
static void rv_fx81_insert_only(RvFx81Find *f, const uint8_t *d, int32_t p) {
    FX81ST(5);
#if RV_FX92_IL2S
    if (f->spec_pos == p) { f->spec_pos = -1; return; }
#endif
    if (p < 1 || (uint32_t)p >= f->limit) return;
    int32_t maxl = (int32_t)(f->limit - (uint32_t)p);
    if (maxl > RV_FX81_MAXLEN) maxl = RV_FX81_MAXLEN;
#if RV_FX89_PFINS
    {
        uint32_t hd = f->bank[p & 3][2];
        if (hd < (uint32_t)p) {
            __builtin_prefetch(&f->slots[2 * (hd & RV_FX81_MASK)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + hd, 0, RV_FX84_PFLOC);
        }
    }
#endif
#if !RV_FX81_NOSPLICEINS
    rv_fx81_splice(f, d, p, (int32_t)f->bank[p & 3][2], maxl, 2, NULL);
#endif
    rv_fx81_tail(f, d, (uint32_t)p);
}
static void rv_fx81_catchup(RvFx81Find *f, const uint8_t *d, int32_t pos) {
    while (f->next_insert < (uint32_t)pos) {
#if RV_FX91_IL2
        {
            uint32_t p = f->next_insert;
            if (p >= 1 && p + 1 < (uint32_t)pos && p < f->limit &&
                p + 1 < f->limit && f->bank[p & 3][2] != f->bank[(p + 1) & 3][2] &&
                f->bank[(p + 1) & 3][2] != p && f->bank[p & 3][2] != p + 1) {
                rv_fx91_insert_pair(f, d, (int32_t)p);
                f->next_insert += 2;
                continue;
            }
        }
#endif
        rv_fx81_insert_only(f, d, (int32_t)f->next_insert);
        f->next_insert++;
    }
}
static int32_t rv_fx81_search(RvFx81Find *f, const uint8_t *d, int32_t pos) {
    FX81ST(0);
#if RV_FX92_IL2S
    if (pos == f->spec_pos) {
        int32_t r = f->spec_len;
        memcpy(f->pairs, f->spec_pairs, sizeof f->spec_pairs[0] * (size_t)f->spec_count);
        f->pair_count = f->spec_count;
        f->spec_pos = -1;
        f->spec_count = 0;
        f->cache_pos = pos;
        f->cache_len = r;
        return r;
    }
#endif
    if (pos == f->cache_pos) return f->cache_len;
    rv_fx81_catchup(f, d, pos);
#if RV_FX92_IL2S
    if (pos > 0 && (uint32_t)(pos + 1) < f->limit && f->spec_pos != pos + 1) {
        int32_t mx0 = (int32_t)f->limit - pos;
        if (mx0 > RV_FX81_MAXLEN) mx0 = RV_FX81_MAXLEN;
        int32_t mx1 = (int32_t)f->limit - (pos + 1);
        if (mx1 > RV_FX81_MAXLEN) mx1 = RV_FX81_MAXLEN;
        uint32_t head0 = f->bank[pos & 3][2];
        uint32_t head1 = f->bank[(pos + 1) & 3][2];
        uint32_t w0, w1, ha, hb, hc0, hc1;
        memcpy(&w0, d + pos, 4);
        memcpy(&w1, d + pos + 1, 4);
        rv_fx81_hashes(w0, &ha, &hb, &hc0);
        rv_fx81_hashes(w1, &ha, &hb, &hc1);
        if (mx0 > 0 && mx1 > 0 && hc0 != hc1 && head0 != head1 &&
            head1 != (uint32_t)pos && head0 != (uint32_t)(pos + 1))
            return rv_fx92_search_pair(f, d, pos);
    }
#endif
    f->next_insert = (uint32_t)pos + 1;
    f->pair_count = 0;
    int32_t result = 0;
    int32_t maxl = (int32_t)f->limit - pos;
    if (maxl > RV_FX81_MAXLEN) maxl = RV_FX81_MAXLEN;
    if (maxl > 0 && pos > 0) {
        uint32_t s0 = f->bank[pos & 3][0];
        uint32_t s1 = f->bank[pos & 3][1];
        uint32_t s2 = f->bank[pos & 3][2];
#if RV_FX81_PF
        if (s2 < (uint32_t)pos) {
            __builtin_prefetch(&f->slots[2 * (s2 & RV_FX81_MASK)], 0, RV_FX84_PFLOC);
            __builtin_prefetch(d + s2, 0, RV_FX84_PFLOC);
        }
        if (s0 < (uint32_t)pos) __builtin_prefetch(d + s0, 0, RV_FX84_PFLOC);
        if (s1 < (uint32_t)pos) __builtin_prefetch(d + s1, 0, RV_FX84_PFLOC);
#endif
        int32_t best = 3;
        int rep_path = 0;
        if (s0 != s1 && s0 < (uint32_t)pos &&
            d[pos] == d[s0] && d[pos + 1] == d[s0 + 1]) {
            f->pairs[f->pair_count].dist = (uint32_t)pos - s0;
            f->pairs[f->pair_count].len = 2;
            f->pair_count++;
            rep_path = 1;
            uint32_t extcand = s0;
            int extoff = 2;
            if (s1 < (uint32_t)pos &&
                ((rv_rd32(d + pos) ^ rv_rd32(d + s1)) & 0xffffffu) == 0) {
                f->pairs[f->pair_count].dist = (uint32_t)pos - s1;
                f->pairs[f->pair_count].len = 3;
                f->pair_count++;
                extcand = s1;
                extoff = 3;
            }
            best = rv_fx81_lcp(d, pos, (int32_t)extcand, extoff, maxl);
            f->pairs[f->pair_count - 1].len = (uint32_t)best;
        } else if (s1 < (uint32_t)pos &&
                   ((rv_rd32(d + pos) ^ rv_rd32(d + s1)) & 0xffffffu) == 0) {
            f->pairs[f->pair_count].dist = (uint32_t)pos - s1;
            f->pairs[f->pair_count].len = 3;
            f->pair_count++;
            rep_path = 1;
            best = rv_fx81_lcp(d, pos, (int32_t)s1, 3, maxl);
            f->pairs[f->pair_count - 1].len = (uint32_t)best;
        }
        if (rep_path) {
            if (best >= maxl)
                rv_fx81_splice(f, d, pos, (int32_t)s2, maxl, 2, NULL);
            else
                rv_fx81_splice(f, d, pos, (int32_t)s2, maxl, 1, &best);
        } else {
            best = 3;
            rv_fx81_splice(f, d, pos, (int32_t)s2, maxl, 1, &best);
        }
        rv_fx81_tail(f, d, (uint32_t)pos);
        if (f->pair_count > 0 &&
            (int32_t)f->pairs[f->pair_count - 1].len >= 64) {
            int32_t cap = (int32_t)f->limit - pos;
            if (cap > 332) cap = 332;
            int32_t dist = (int32_t)f->pairs[f->pair_count - 1].dist;
            f->pairs[f->pair_count - 1].len =
                (uint32_t)rv_mlen(d, pos, dist, cap, (int32_t)f->slice_n);
        }
        result = f->pair_count ? (int32_t)f->pairs[f->pair_count - 1].len : 0;
    }
    FX81ST(4);
    FX81ADD(6, f->pair_count);
#ifdef RV_FX81_TRACEPOS
    if (pos == RV_FX81_TRACEPOS) {
        fprintf(stderr, "TRACE pos=%d pairs=", pos);
        for (int i2 = 0; i2 < f->pair_count; i2++)
            fprintf(stderr, "(%u,%u) ", f->pairs[i2].dist, f->pairs[i2].len);
        fprintf(stderr, "\n");
    }
#endif
    f->cache_pos = pos;
    f->cache_len = result;
    return result;
}
/* --- fx87 integer pricing (rea3-price clauses3; builders/cadence
 * ported from fx86 a95b682f, adapted to chunk-live state: chunked
 * 4096 clamp+reset parse, force-commit segment breaks, single live
 * pm model aliased as fm during each segment sweep) ---
 * CURVE[i]=floor(1024*log2(512/(i+0.5))), i<512 else 0 (2048 u16).
 * term(a,b)=CURVE[((u32)(a-(b&0x3fff))>>5)&0x7ff]. Len builder rows:
 * Tneg=rep_short[pc], Tmid=rep_r1[pc], Thigh[pc]=rep_r2[pc],
 * Thigh[4]=rep_e10. Dist builder: Tmain=mat_r1[cc][pc],
 * Tsecond[pc]=mat_r2[pc], Tsecond[4]=mat_e10. Price region layout
 * oracle: len classes pc*0x80B (256 u16), dist classes at 256 u16
 * +cc*256+pc*64; flat reads spill within region (len<=348 rep,
 * len<=332 hash), slack zeroed past 0x1000B region (clauses3 U4
 * finder-sub garbage unknowable; zero = documented deviation).
 * Cadence: build32 per >63B block from current cumdists; per
 * emitted token entry0 countdown -> single-class rebuild at 0,
 * else inline entry[len] recompute for len<=63 (len>63 stale).
 * All fx81 DP terms in CURVE units (1/1024 bit). */
static uint16_t rv_fx87_curve[2048];
static pthread_once_t rv_fx87_once = PTHREAD_ONCE_INIT;
static void rv_fx87_curve_init(void) {
    for (int i = 0; i < 2048; i++)
        rv_fx87_curve[i] = i < 512 ? (uint16_t)(1024.0 * log2(512.0 / (i + 0.5))) : 0;
}
static inline uint32_t rv_fx87_term(uint32_t a, uint32_t b) {
    uint32_t diff = a - (b & 0x3fffu);
    return rv_fx87_curve[(diff >> 5) & 0x7ff];
}
static inline Fx88Cost rv_fx87_symint_raw(const uint16_t cdf[16], int sym) {
    return (Fx88Cost)rv_fx87_term(cdf[sym], cdf[(sym - 1) & 15]);
}
static inline Fx88Cost rv_fx87_bitint_raw(int p, int sym) {
    int f = sym ? 16384 - p : p;
    if (f < 0) f = 0;
    if (f > 16384) f = 16384;
    return (Fx88Cost)rv_fx87_curve[(f >> 5) & 0x7ff];
}
/* mode1: all terms CURVE-integer; mode2: builders integer (/1024
 * via lenp/distp), other terms exact -log2; mode0: all exact. */
static inline Fx88Cost rv_fx87_symc(const uint16_t cdf[16], int sym) {
#if RV_FX87_PRICING == 1
    return rv_fx87_symint_raw(cdf, sym);
#else
    return rv_symcost(cdf, sym);
#endif
}
static inline Fx88Cost rv_fx87_bitc(int p, int sym) {
#if RV_FX87_PRICING == 1
    return rv_fx87_bitint_raw(p, sym);
#else
    return rv_bitcost(p, sym);
#endif
}
#define RV_FX87_PW 2560
typedef struct { uint16_t w[RV_FX87_PW]; } RvFx87Price;
static _Thread_local RvFx87Price rv_fx87_price_tls;
static inline Fx88Cost rv_fx87_lenp(int pc, int32_t len) {
    int idx = pc * 64 + (int)len;
    Fx88Cost v = (Fx88Cost)((idx >= 0 && idx < RV_FX87_PW) ? rv_fx87_price_tls.w[idx] : 0);
#if RV_FX87_PRICING == 2
    return v * (1.0 / 1024.0);
#else
    return v;
#endif
}
static inline Fx88Cost rv_fx87_distp(int cc, int pc, int32_t len) {
    int idx = 256 + cc * 256 + pc * 64 + (int)len;
    Fx88Cost v = (Fx88Cost)((idx >= 0 && idx < RV_FX87_PW) ? rv_fx87_price_tls.w[idx] : 0);
#if RV_FX87_PRICING == 2
    return v * (1.0 / 1024.0);
#else
    return v;
#endif
}
static uint32_t rv_fx87_len_entry(const RvModel *m, int pc, int len) {
    int s = len - 18;
    if (s < 0)
        return rv_fx87_term(m->rep_short[pc][s + 16], m->rep_short[pc][(s - 1) & 15]);
    if (s < 10)
        return rv_fx87_term(m->rep_r1[pc][s], m->rep_r1[pc][(s - 1) & 15]);
    int x = s - 10;
    uint32_t t1 = rv_fx87_term(m->rep_r1[pc][(x >> 4) + 10],
                               m->rep_r1[pc][((x >> 4) + 9) & 15]);
    const uint16_t *Th = x < 16 ? m->rep_e10 : m->rep_r2[pc];
    uint32_t t2 = rv_fx87_term(Th[x & 15], Th[(s + 0x15) & 15]);
    return (t1 + t2) & 0xffffu;
}
static uint32_t rv_fx87_dist_entry(const RvModel *m, int cc, int pc, int len) {
    int s = len - 2;
    if (s < 10)
        return rv_fx87_term(m->mat_r1[cc][pc][s], m->mat_r1[cc][pc][(s - 1) & 15]);
    int x = s - 10;
    int q = ((x >> 3) & ~1) >> 1;
    uint32_t t1 = rv_fx87_term(m->mat_r1[cc][pc][10 + q], m->mat_r1[cc][pc][9 + q]);
    const uint16_t *Ts = x < 16 ? m->mat_e10 : m->mat_r2[pc];
    uint32_t t2 = rv_fx87_term(Ts[x & 15], Ts[(s + 5) & 15]);
    return (t1 + t2) & 0xffffu;
}
static void rv_fx87_build_len_cls(RvFx87Price *p, const RvModel *m, int pc) {
    uint16_t *o = &p->w[pc * 64];
    o[0] = 16; o[1] = 0;
    for (int len = 2; len < 64; len++) o[len] = (uint16_t)rv_fx87_len_entry(m, pc, len);
}
static void rv_fx87_build_dist_cls(RvFx87Price *p, const RvModel *m, int cc, int pc) {
    uint16_t *o = &p->w[256 + cc * 256 + pc * 64];
    o[0] = 16; o[1] = 0;
    for (int len = 2; len < 64; len++) o[len] = (uint16_t)rv_fx87_dist_entry(m, cc, pc, len);
}
static void rv_fx87_build32(const RvModel *m) {
    RvFx87Price *p = &rv_fx87_price_tls;
    pthread_once(&rv_fx87_once, rv_fx87_curve_init);
    memset(p, 0, sizeof *p);
    for (int pc = 0; pc < 4; pc++) rv_fx87_build_len_cls(p, m, pc);
    for (int cc = 0; cc < 7; cc++)
        for (int pc = 0; pc < 4; pc++) rv_fx87_build_dist_cls(p, m, cc, pc);
}
/* emitter cadence per applied token (m already advanced by rv_apply) */
static void rv_fx87_price_apply(const RvModel *m, const RvTok *t, int32_t pos) {
#if RV_FX87_PRICING
    RvFx87Price *p = &rv_fx87_price_tls;
    if (t->kind == RV_REP || (RV_FX87_REP1CNT && t->kind == RV_REP1)) {
        int pc = (int)(pos & 3);
        uint16_t *o = &p->w[pc * 64];
        uint16_t c = (uint16_t)(o[0] - 1);
        o[0] = c;
        if (c == 0) rv_fx87_build_len_cls(p, m, pc);
        else if (t->len >= 2 && t->len <= 63)
            o[t->len] = (uint16_t)rv_fx87_len_entry(m, pc, (int)t->len);
    } else if (t->kind == RV_NEW) {
        int cc = t->cmd;
        int pc = (int)(pos & 3);
        uint16_t *o = &p->w[256 + cc * 256 + pc * 64];
        uint16_t c = (uint16_t)(o[0] - 1);
        o[0] = c;
        if (c == 0) rv_fx87_build_dist_cls(p, m, cc, pc);
        else if (t->len >= 2 && t->len <= 63)
            o[t->len] = (uint16_t)rv_fx87_dist_entry(m, cc, pc, (int)t->len);
    }
#else
    (void)m; (void)t; (void)pos;
#endif
}
static Fx88Cost rv_fx87_lit_cost(const RvModel *fm, const uint8_t *d, int32_t pos,
                               int st, const int32_t *reps) {
    uint8_t byte = d[pos];
    int ps = (int)(pos & 3);
    int hi = byte >> 4, lo = byte & 15;
    int prev2 = d[pos - 1] >> 6;
    int lc = kLamCtx[st];
    Fx88Cost c = rv_fx87_bitint_raw(fm->is_match[st][ps], 1);
    if (lc >= 3) {
        c += rv_fx87_symint_raw(fm->lit_hi[ps][prev2], hi);
        c += rv_fx87_symint_raw(fm->lit_lo[ps][prev2][hi], lo);
    } else {
        int mb = d[pos - reps[0]];
        c += rv_fx87_symint_raw(fm->lam_hi[lc][prev2][mb >> 4], hi);
        if (hi == (mb >> 4))
            c += rv_fx87_symint_raw(fm->lam_lo[lc][mb & 15], lo);
        else
            c += rv_fx87_symint_raw(fm->lit_lo[ps][prev2][hi], lo);
    }
    return c;
}
static Fx88Cost rv_fx87_lit_any(const RvModel *fm, const uint8_t *d, int32_t pos,
                              int st, const int32_t *reps) {
#if RV_FX87_PRICING == 1
    return rv_fx87_lit_cost(fm, d, pos, st, reps);
#else
    return rv_lit_cost74(fm, d, pos, st, reps);
#endif
}
static _Thread_local Fx88Cost rv_fx81_dp_tls[RV_FX81_WIN];
static _Thread_local RvFx81Back rv_fx81_back_tls[RV_FX81_WIN];
static _Thread_local RvTokNode rv_fx81_tmp_tls[RV_FX81_TMP];
#if RV_FX88_CHHOIST
typedef struct { int32_t reps[4]; uint8_t st; int done; } Fx88Ch;
/* relax_len with lazy-cached child reps/state: within one rep-k or
 * hash-pair length loop the child node depends only on (kind, idx)
 * resp. (kind, dist), so compute it on first improvement only. */
static inline int rv_fx88_relax_ch(Fx88Cost *dp, RvFx81Back *back,
                                   int32_t base, int32_t pos,
                                   Fx88Cost basecost, const int32_t *preps,
                                   int pst, uint8_t kind, uint8_t cmd,
                                   uint8_t idx, int32_t dist, int32_t len,
                                   Fx88Cost cost, int32_t cend, Fx88Ch *ch) {
    int32_t np = pos + len;
    if (np > cend) return 0;
    Fx88Cost nc = basecost + cost;
    Fx88Cost *slot = &dp[np - base];
    if (FX88_LT(nc, *slot)) {
        *slot = nc;
        RvFx81Back *bk = &back[np - base];
        if (!ch->done) {
            RvTok tt;
            ch->done = 1;
            tt.dist = dist; tt.len = len; tt.kind = kind;
            tt.cmd = cmd; tt.idx = idx; tt.byte = 0;
            rv_child_node(preps, pst, &tt, ch->reps, &ch->st);
        }
        bk->prev = pos;
        bk->tok.dist = dist; bk->tok.len = len; bk->tok.kind = kind;
        bk->tok.cmd = cmd; bk->tok.idx = idx; bk->tok.byte = 0;
        memcpy(bk->reps, ch->reps, sizeof ch->reps);
        bk->state = ch->st;
        bk->cmid = 0;
        return 1;
    }
    return 0;
}
#endif
static inline int rv_fx81_relax_len(Fx88Cost *dp, RvFx81Back *back,
                                    int32_t base, int32_t pos,
                                    Fx88Cost basecost, const int32_t *preps,
                                    int pst, uint8_t kind, uint8_t cmd,
                                    uint8_t idx, int32_t dist, int32_t len,
                                    Fx88Cost cost, int32_t cend) {
    int32_t np = pos + len;
    if (np > cend) return 0;
    Fx88Cost nc = basecost + cost;
    Fx88Cost *slot = &dp[np - base];
    if (FX88_LT(nc, *slot)) {
        RvTok t;
        t.dist = dist; t.len = len; t.kind = kind;
        t.cmd = cmd; t.idx = idx; t.byte = 0;
        *slot = nc;
        RvFx81Back *bk = &back[np - base];
        bk->prev = pos; bk->tok = t;
        rv_child_node(preps, pst, &t, bk->reps, &bk->state);
        bk->cmid = 0;
        return 1;
    }
    return 0;
}
static inline int rv_fx81_relax(Fx88Cost *dp, RvFx81Back *back, int32_t base,
                                int32_t pos, const RvTok *t, Fx88Cost cost,
                                const int32_t *preps, int pst, int32_t cend) {
    int32_t ln = (t->kind == RV_LIT || t->kind == RV_REP1) ? 1 : t->len;
    int imp = rv_fx81_relax_len(dp, back, base, pos, dp[pos - base], preps,
                                pst, t->kind, t->cmd, t->idx, t->dist, ln,
                                cost, cend);
    if (imp && t->kind == RV_LIT) back[pos + ln - base].tok.byte = t->byte;
    return imp;
}
static void rv_fx81_composite(const RvModel *fm, const uint8_t *d,
                              int32_t q, int32_t cend, Fx88Cost *dp,
                              RvFx81Back *back, int32_t base,
                              const int32_t *reps, int pst,
                              const RvTok *ft, Fx88Cost matchcost,
                              RvFx81LadCache *lc) {
    int32_t distd = ft->dist;
    int32_t e = q + ft->len;
    if (e >= cend || distd <= 0) return;
#if RV_FX87_EXTCAP
    if (ft->kind == RV_REP) {
        uint32_t u1, u2;
        if (distd + 4 > q) return;
        memcpy(&u1, d + q - 4, 4);
        memcpy(&u2, d + q - 4 - distd, 4);
        if (u1 == u2) return;
    }
#endif
    Fx88Cost basecost = dp[q - base];
    int32_t reps2[4];
    uint8_t st2;
    int have2 = 0;
#if RV_FX87_EXTCAP
    int gmax = ft->kind == RV_REP ? 3 : 2;
#else
    int gmax = (RV_FX81_COMP3 && ft->kind == RV_REP) ? 3 : 2;
#endif
    for (int g = 1; g <= gmax; g++) {
        int32_t qq = e + g;
        if (qq >= cend) break;
#if RV_FX87_EXTCAP
        int32_t capv = cend - qq < 63 ? cend - qq : 63;
#else
        int32_t capv = 256;
#endif
        int c;
        if (qq + 8 <= cend) {
            uint64_t wa, wb;
            memcpy(&wa, d + qq, 8);
            memcpy(&wb, d + qq - distd, 8);
            uint64_t x = wa ^ wb;
            if (x) { c = (int)(__builtin_ctzll(x) >> 3); if (c < 2) continue; }
            else c = rv_mlen_k(d, qq, distd, capv, cend, 8);
        } else {
            if (d[qq] != d[qq - distd]) continue;
            c = rv_mlen(d, qq, distd, capv, cend);
            if (c < 2) continue;
        }
        if (!have2) { rv_child_node(reps, pst, ft, reps2, &st2); have2 = 1; }
        int stc = st2;
        Fx88Cost cost = matchcost;
        for (int i2 = 0; i2 < g; i2++) {
#if RV_FX87_PRICING
            cost += rv_fx87_lit_any(fm, d, e + i2, stc, reps2);
#else
            cost += rv_lit_cost74(fm, d, e + i2, stc, reps2);
#endif
            stc = kLitNext[stc];
        }
        int ps = (int)(qq & 3);
#if RV_FX87_PRICING
        Fx88Cost rc = rv_fx87_bitc(fm->is_match[stc][ps], 0);
        RvTok rt;
        rt.dist = distd; rt.len = c; rt.kind = RV_REP; rt.idx = 0; rt.byte = 0;
        (void)lc;
        if (c <= 17) {
            rt.cmd = 8;
            rc += rv_fx87_symc(fm->cmd[stc], 8) + rv_fx87_lenp(ps, c);
        } else {
            rt.cmd = 12;
            rc += rv_fx87_symc(fm->cmd[stc], 12) + rv_fx87_lenp(ps, c);
        }
#else
        Fx88Cost rc = rv_bitcost(fm->is_match[stc][ps], 0);
        RvTok rt;
        rt.dist = distd; rt.len = c; rt.kind = RV_REP; rt.idx = 0; rt.byte = 0;
        if (c <= 17) {
            rt.cmd = 8;
            rc += rv_symcost(fm->cmd[stc], 8) + rv_symcost(fm->rep_short[ps], c - 2);
        } else {
            rt.cmd = 12;
            if (!lc->rv_[ps]) { rv_lad_pre(fm->rep_r1[ps], fm->rep_e10, fm->rep_e14, fm->rep_r2[ps], &lc->rep[ps]); lc->rv_[ps] = 1; }
            rc += rv_symcost(fm->cmd[stc], 12) + rv_lad_v(&lc->rep[ps], c - 18);
        }
#endif
        cost += rc;
        int32_t np = qq + c;
        if (np > cend) continue;
        Fx88Cost nc = basecost + cost;
        Fx88Cost *slot = &dp[np - base];
        if (FX88_LT(nc, *slot)) {
            *slot = nc;
            RvFx81Back *bk = &back[np - base];
            int32_t creps[4];
            uint8_t cst;
            rv_child_node(reps2, (uint8_t)stc, &rt, creps, &cst);
            bk->prev = qq; bk->tok = rt;
            memcpy(bk->reps, creps, sizeof creps);
            bk->state = cst;
            bk->cmid = e; bk->cprev = q; bk->ctok = *ft;
        }
    }
}
/* Hash dist price (oracle dec hash section + clauses2 sec8):
 * bit(cum>>4) + cmd kind cumdiff(cc) + two @0x4830 cumdiffs
 * (dist[cc][0][s1], dist[cc][1][s2]; sidx formula there reduces
 * exactly to (cc,s1) here) + magnitude term
 * mag=(31-clz(d-1))*1024-1536, zero if d-1<256.  mag equals
 * (kk-2)*1024 for d-1>=256 (kk=B-5, B=bitlen(d-1)) and 0 below,
 * i.e. exactly the bypass extra-bit count coded by rv_apply
 * (rv_dist_enc kk-2 bits); priced once below, not double-counted. */
static inline Fx88Cost rv_fx81_new_cost0(const RvModel *m, int st, int ps,
                                       int32_t dist, int *cc_out) {
    int cc, s1, s2, extra, kk;
    rv_dist_enc(dist, &cc, &s1, &s2, &extra, &kk);
    if (cc_out) *cc_out = cc;
#if RV_FX87_PRICING
    return rv_fx87_bitc(m->is_match[st][ps], 0) + rv_fx87_symc(m->cmd[st], cc) +
           rv_fx87_symc(m->dist[cc][0], s1) + rv_fx87_symc(m->dist[cc][1], s2) +
           (cc >= 1 ? (Fx88Cost)(kk - 2) * (Fx88Cost)(RV_FX87_PRICING == 1 ? 1024 : 1) : (Fx88Cost)0);
#else
    return rv_bitcost(m->is_match[st][ps], 0) + rv_symcost(m->cmd[st], cc) +
           rv_symcost(m->dist[cc][0], s1) + rv_symcost(m->dist[cc][1], s2) +
           (cc >= 1 ? (double)(kk - 2) : 0.0);
#endif
}
/* fx87 oracle ext token (clauses2 sec8 + clauses3 sec6): after a
 * first match of length ft->len (rep k or hash pair), if a gap of
 * 1..3 (rep) / 1..2 (hash) bytes then re-matches at same dist,
 * relax ft + gap literals + rep0 ext match (extlen 1..63 cap63
 * snapshot). Rep gate: dist+4<=q && u32@q-4 != u32@q-4-dist &&
 * q+len<cend. Hash gate: q+ll1<cend. Pricing (integer mode):
 * fcost already includes first-match price; gap literals priced
 * under child state of ft; ext match priced as rep0 (bit+kind
 * cumdiff+static lenp, kind7 form for extlen==1). Node stored
 * composite-style (cmid=q+ft->len, ctok=ft) for backtrace. */
/* fx91 ARM B: exact ext_relax gap pre-gate. ext_relax finds a gap iff
 * byte0 mismatches and a later byte (1..2 hash / 1..3 rep) matches;
 * u32 xor test decides may-gap without the byte scan. Returns 1
 * (maybe) whenever the fixed-size probe is out of range. */
static inline int rv_fx91_ext_maybe(const uint8_t *d, int32_t e, int32_t dist,
                                    int32_t cend, int isrep) {
    if (dist <= 0 || e + 4 > cend) return 1;
    uint32_t va, vb;
    memcpy(&va, d + e, 4);
    memcpy(&vb, d + e - dist, 4);
    uint32_t x = va ^ vb;
    if ((x & 0xffu) == 0) return 0;
    uint32_t m = x >> 8;
    if ((m & 0xffu) == 0) return 1;
    if ((m & 0xff00u) == 0) return 1;
    if (isrep && (m & 0xff0000u) == 0) return 1;
    return 0;
}
#if RV_FX110_EXTINL
static inline __attribute__((always_inline)) void rv_fx87_ext_relax(const RvModel *fm, const uint8_t *d,
#else
static inline void rv_fx87_ext_relax(const RvModel *fm, const uint8_t *d,
#endif
                              int32_t q, int32_t cend, int32_t fend,
                              Fx88Cost *dp, RvFx81Back *back, int32_t base,
                              const int32_t *reps, int pst,
                              const RvTok *ft, Fx88Cost fcost) {
    (void)fend;
    int32_t dist = ft->dist;
    int32_t e = q + ft->len;
    int isrep = (ft->kind == RV_REP || ft->kind == RV_REP1);
    if (e >= cend || dist <= 0) return;
    int gap = -1;
    int gmax_scan = isrep ? 2 : 1;
    for (int i = 0; i <= gmax_scan + 1; i++) {
        if (d[e + i] == d[e + i - dist]) { if (i > 0) gap = i; break; }
        if (!(e + i + 1 < cend && i <= gmax_scan)) break;
    }
    if (gap < 0) return;
    if (isrep) {
        uint32_t u1, u2;
        if (dist + 4 > q) return;
        memcpy(&u1, d + q - 4, 4);
        memcpy(&u2, d + q - 4 - dist, 4);
        if (u1 == u2) return;
    }
    int32_t qq = e + gap;
    int32_t capv = cend - qq < 63 ? cend - qq : 63;
    if (capv < 1) return;
    int32_t extlen;
    if (qq + 8 <= cend) {
        uint64_t wa, wb;
        memcpy(&wa, d + qq, 8);
        memcpy(&wb, d + qq - dist, 8);
        uint64_t x = wa ^ wb;
        if (x) extlen = (int)(__builtin_ctzll(x) >> 3);
        else extlen = rv_mlen_k(d, qq, dist, capv, cend, 8);
    } else {
        extlen = rv_mlen(d, qq, dist, capv, cend);
    }
    if (extlen < 1) return;
    if (extlen > capv) extlen = capv;
#if RV_FX88_EXTGATE
    { /* optimistic bound: gap-literal costs are >=0 (integer curve
       * terms), so true nc >= dp[q]+fcost+rc. Skip lit pricing and
       * child-node work when even the bound cannot improve slot. */
        int st2g;
        if (ft->kind == RV_LIT) st2g = kLitNext[pst];
        else if (ft->kind == RV_REP1) st2g = pst <= 8 ? 9 : 12;
        else if (ft->kind == RV_NEW) st2g = pst <= 8 ? 11 : 13;
        else st2g = pst <= 8 ? 10 : 12;
        int stcg = st2g;
        for (int i = 0; i < gap; i++) stcg = kLitNext[stcg];
        int psxg = (int)(qq & 3);
        Fx88Cost rcg = rv_fx87_bitc(fm->is_match[stcg][psxg], 0);
        if (extlen == 1) rcg += rv_fx87_symc(fm->cmd[stcg], 7);
        else if (extlen <= 17) rcg += rv_fx87_symc(fm->cmd[stcg], 8) + rv_fx87_lenp(psxg, extlen);
        else rcg += rv_fx87_symc(fm->cmd[stcg], 12) + rv_fx87_lenp(psxg, extlen);
        int32_t npg = qq + extlen;
        if (npg > cend) return;
        if (!FX88_LT(dp[q - base] + fcost + rcg, dp[npg - base])) return;
    }
#endif
    int32_t reps2[4]; uint8_t st2;
    rv_child_node(reps, pst, ft, reps2, &st2);
    Fx88Cost cost = fcost;
    int stc = st2;
    for (int i = 0; i < gap; i++) {
        cost += rv_fx87_lit_any(fm, d, e + i, (uint8_t)stc, reps2);
        stc = kLitNext[stc];
    }
    int psx = (int)(qq & 3);
    RvTok rt;
    rt.dist = dist; rt.len = extlen; rt.kind = RV_REP; rt.idx = 0; rt.byte = 0;
    Fx88Cost rc = rv_fx87_bitc(fm->is_match[stc][psx], 0);
    if (extlen == 1) {
        rt.kind = RV_REP1; rt.cmd = 7;
        rc += rv_fx87_symc(fm->cmd[stc], 7);
    } else if (extlen <= 17) {
        rt.cmd = 8;
        rc += rv_fx87_symc(fm->cmd[stc], 8) + rv_fx87_lenp(psx, extlen);
    } else {
        rt.cmd = 12;
        rc += rv_fx87_symc(fm->cmd[stc], 12) + rv_fx87_lenp(psx, extlen);
    }
    cost += rc;
    int32_t np = qq + extlen;
    if (np > cend) return;
    Fx88Cost nc = dp[q - base] + cost;
    Fx88Cost *slot = &dp[np - base];
    if (FX88_LT(nc, *slot)) {
        *slot = nc;
        RvFx81Back *bk = &back[np - base];
        int32_t creps[4]; uint8_t cst;
        rv_child_node(reps2, (uint8_t)stc, &rt, creps, &cst);
        bk->prev = qq; bk->tok = rt;
        memcpy(bk->reps, creps, sizeof creps);
        bk->state = cst;
        bk->cmid = e; bk->cprev = q; bk->ctok = *ft;
    }
}
static int32_t rv_fx81_cands(RvFx81Find *f, const RvModel *fm,
                             const uint8_t *d, int32_t q, int32_t cend,
                             int32_t fend, Fx88Cost *dp, RvFx81Back *back,
                             int32_t base, const int32_t *reps, int pst,
                             RvFx81LadCache *lc, RvFx81Memo *memo) {
    int32_t chunk_rem = cend - q;
    int32_t repdist[4];
    int32_t replen[4];
    int32_t rep0_len = 0;
    int32_t best_rep = 0;
    int bestk = -1;
    int32_t repcap = chunk_rem < 348 ? chunk_rem : 348;
    int memo_use = RV_FX81_MEMO && memo && q > base && memo->memo_pos1 == q - 1;
    int memo_mask = 0;
    int32_t prev_dist_m = -1;
    int32_t prev_len_m = 0;
    for (int k = 0; k < 4; k++) {
        int32_t dist = reps[k];
        repdist[k] = dist;
        replen[k] = 0;
        if (dist <= 0 || dist > q) continue;
        int32_t l;
        if (dist == prev_dist_m) {
            l = prev_len_m;
        } else {
            if (memo_use && (memo->memo_mask & (1 << k)) &&
                memo->memo_dist[k] == dist && memo->memo_len[k] >= 1 &&
                memo->memo_len[k] <= repcap && memo->memo_len[k] < 348)
                l = memo->memo_len[k] - 1;
            else
                l = rv_mlen(d, q, dist, repcap, fend);
            prev_dist_m = dist;
            prev_len_m = l;
        }
#if RV_FX89_MEMGUARD
        if (memo && RV_FX81_MEMO) { memo->memo_dist[k] = dist; memo->memo_len[k] = l; memo_mask |= (1 << k); }
#else
        if (memo) { memo->memo_dist[k] = dist; memo->memo_len[k] = l; memo_mask |= (1 << k); }
#endif
        if (k == 0) rep0_len = l;
        if (l == 1 && k > 0) l = 0;
        replen[k] = l;
        if (l > best_rep) { best_rep = l; bestk = k; }
    }
    if (memo && memo_mask) { memo->memo_mask = memo_mask; memo->memo_pos1 = q; }
    int ps = (int)(q & 3);
#if RV_FX87_PRICING
    Fx88Cost bit0 = rv_fx87_bitc(fm->is_match[pst][ps], 0);
#else
    Fx88Cost bit0 = rv_bitcost(fm->is_match[pst][ps], 0);
#endif
    Fx88Cost basecost = dp[q - base];
    if (best_rep >= RV_FX81_THR) {
        FX81ST(1);
        int32_t len = best_rep;
#if RV_FX87_PRICING
        Fx88Cost c = bit0 + rv_fx87_symc(fm->cmd[pst], 12 + bestk) +
                   rv_fx87_lenp(ps, len);
#else
        if (!lc->rv_[ps]) { rv_lad_pre(fm->rep_r1[ps], fm->rep_e10, fm->rep_e14, fm->rep_r2[ps], &lc->rep[ps]); lc->rv_[ps] = 1; }
        Fx88Cost c = bit0 + rv_symcost(fm->cmd[pst], 12 + bestk) +
                   rv_lad_v(&lc->rep[ps], len - 18);
#endif
#if RV_FX87_FORCEC
        (void)c;
        {
            RvTok t;
            int32_t creps[4];
            uint8_t cst;
            RvFx81Back *bk = &back[q + len - base];
            t.dist = repdist[bestk]; t.len = len; t.kind = RV_REP;
            t.cmd = (uint8_t)(12 + bestk); t.idx = (uint8_t)bestk; t.byte = 0;
            rv_child_node(reps, pst, &t, creps, &cst);
            bk->prev = q; bk->tok = t;
            memcpy(bk->reps, creps, sizeof creps);
            bk->state = cst;
            bk->cmid = 0;
            dp[q + len - base] = basecost;
        }
        rv_fx81_insert_only(f, d, q);
        f->next_insert = (uint32_t)q + 1;
        return -(q + len);
#else
#if RV_FX81_FORCE
        dp[q + len - base] = FX88_INF;
#endif
        int imp = rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                    RV_REP, (uint8_t)(12 + bestk),
                                    (uint8_t)bestk, repdist[bestk], len, c,
                                    cend);
        rv_fx81_insert_only(f, d, q);
        f->next_insert = (uint32_t)q + 1;
        return imp ? q + len : 0;
#endif
    }
    int32_t finder_ret = 0;
    int32_t hashlen = 0;
    if (best_rep >= RV_FX81_SKIPFIND) {
        f->pair_count = 0;
        rv_fx81_insert_only(f, d, q);
        f->next_insert = (uint32_t)q + 1;
    } else {
        finder_ret = rv_fx81_search(f, d, q);
        hashlen = finder_ret < chunk_rem ? finder_ret : chunk_rem;
    }
    if (hashlen >= RV_FX81_THR && f->pair_count > 0) {
        FX81ST(2);
        int32_t dist = (int32_t)f->pairs[f->pair_count - 1].dist;
        int cc;
        Fx88Cost c0 = rv_fx81_new_cost0(fm, pst, ps, dist, &cc);
#if RV_FX87_PRICING
        Fx88Cost c = c0 + rv_fx87_distp(cc, ps, hashlen);
#else
        if (!lc->mv[cc][ps]) {
            rv_lad_pre2(fm->mat_r1[cc][ps], fm->mat_e10, fm->mat_e14,
                        fm->mat_r2[ps], &lc->mat[cc][ps], 330);
            lc->mv[cc][ps] = 1;
        }
        Fx88Cost c = c0 + rv_lad_v(&lc->mat[cc][ps], hashlen - 2);
#endif
#if RV_FX87_FORCEC
        (void)c;
        {
            RvTok t;
            int32_t creps[4];
            uint8_t cst;
            RvFx81Back *bk = &back[q + hashlen - base];
            t.dist = dist; t.len = hashlen; t.kind = RV_NEW;
            t.cmd = (uint8_t)cc; t.idx = 0; t.byte = 0;
            rv_child_node(reps, pst, &t, creps, &cst);
            bk->prev = q; bk->tok = t;
            memcpy(bk->reps, creps, sizeof creps);
            bk->state = cst;
            bk->cmid = 0;
            dp[q + hashlen - base] = basecost;
        }
        return -(q + hashlen);
#else
#if RV_FX81_FORCE
        dp[q + hashlen - base] = FX88_INF;
#endif
        int imp = rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                    RV_NEW, (uint8_t)cc, 0, dist, hashlen, c,
                                    cend);
        return imp ? q + hashlen : 0;
#endif
    }
    FX81ST(3);
    int bestlen74 = 0;
    RvTok besttok74;
    Fx88Cost bestcost74 = 0;
    {
        RvTok t = {0};
        t.kind = RV_LIT; t.byte = d[q]; t.len = 1;
#if RV_FX87_PRICING
        rv_fx81_relax(dp, back, base, q, &t,
                      rv_fx87_lit_any(fm, d, q, pst, reps), reps, pst, cend);
#else
        rv_fx81_relax(dp, back, base, q, &t,
                      rv_lit_cost74(fm, d, q, pst, reps), reps, pst, cend);
#endif
    }
    if (rep0_len == 1) {
        RvTok t = {0};
        t.kind = RV_REP1; t.cmd = 7; t.len = 1; t.dist = reps[0];
#if RV_FX87_PRICING
        rv_fx81_relax(dp, back, base, q, &t,
                      bit0 + rv_fx87_symc(fm->cmd[pst], 7), reps, pst, cend);
#else
        rv_fx81_relax(dp, back, base, q, &t,
                      bit0 + rv_symcost(fm->cmd[pst], 7), reps, pst, cend);
#endif
    }
    if (RV_FX81_LAZY && rep0_len == 0 && q > base && reps[0] > 0 && reps[0] <= q + 1 &&
#if RV_FX87_LAZYGATE
        back[q + 1 - base].tok.kind != RV_LIT && q + 1 < cend) {
#else
        back[q - base].tok.kind != RV_LIT && q + 1 < cend) {
#endif
        int32_t cap1 = chunk_rem - 1 < 63 ? chunk_rem - 1 : 63;
        int32_t l1 = cap1 > 0 ? rv_mlen(d, q + 1, reps[0], cap1, fend) : 0;
        if (l1 > 0) {
            int st1 = kLitNext[pst];
            int ps1 = (int)((q + 1) & 3);
#if RV_FX87_PRICING
            Fx88Cost c = rv_fx87_lit_any(fm, d, q, pst, reps) +
                       rv_fx87_bitc(fm->is_match[st1][ps1], 0);
#else
            Fx88Cost c = rv_lit_cost74(fm, d, q, pst, reps) +
                       rv_bitcost(fm->is_match[st1][ps1], 0);
#endif
            RvTok rt;
            rt.dist = reps[0]; rt.len = l1; rt.kind = RV_REP; rt.idx = 0; rt.byte = 0;
#if RV_FX87_PRICING
            if (l1 == 1) {
                rt.kind = RV_REP1; rt.cmd = 7;
                c += rv_fx87_symc(fm->cmd[st1], 7);
            } else if (l1 <= 17) {
                rt.cmd = 8;
                c += rv_fx87_symc(fm->cmd[st1], 8) + rv_fx87_lenp(ps1, l1);
            } else {
                rt.cmd = 12;
                c += rv_fx87_symc(fm->cmd[st1], 12) + rv_fx87_lenp(ps1, l1);
            }
#else
            if (l1 == 1) {
                rt.kind = RV_REP1; rt.cmd = 7;
                c += rv_symcost(fm->cmd[st1], 7);
            } else if (l1 <= 17) {
                rt.cmd = 8;
                c += rv_symcost(fm->cmd[st1], 8) + rv_symcost(fm->rep_short[ps1], l1 - 2);
            } else {
                rt.cmd = 12;
                if (!lc->rv_[ps1]) { rv_lad_pre(fm->rep_r1[ps1], fm->rep_e10, fm->rep_e14, fm->rep_r2[ps1], &lc->rep[ps1]); lc->rv_[ps1] = 1; }
                c += rv_symcost(fm->cmd[st1], 12) + rv_lad_v(&lc->rep[ps1], l1 - 18);
            }
#endif
            int32_t np = q + 1 + l1;
            Fx88Cost nc = basecost + c;
            Fx88Cost *slot = &dp[np - base];
            if (FX88_LT(nc, *slot)) {
                *slot = nc;
                RvFx81Back *bk = &back[np - base];
                int32_t creps[4];
                uint8_t cst;
                rv_child_node(reps, (uint8_t)st1, &rt, creps, &cst);
                bk->prev = q + 1; bk->tok = rt;
                memcpy(bk->reps, creps, sizeof creps);
                bk->state = cst;
                bk->cmid = q + 1; bk->cprev = q;
                bk->ctok.dist = 0; bk->ctok.len = 1; bk->ctok.kind = RV_LIT;
                bk->ctok.cmd = 0; bk->ctok.idx = 0; bk->ctok.byte = d[q];
            }
        }
    }
    {
        int32_t minlen = rep0_len > 0 ? 1 : 2;
        (void)minlen;
#if !RV_FX87_PRICING
        if (!lc->rrs[ps]) {
            for (int si = 0; si < 16; si++)
                lc->repRS[ps][si] = rv_symcost(fm->rep_short[ps], si);
            lc->rrs[ps] = 1;
        }
#endif
        for (int k = 0; k < 4; k++) {
            int32_t l = replen[k];
#if RV_FX87_EXT1 && RV_FX87_PRICING == 1
            if (l == 1 && k == 0) {
                RvTok ft;
                ft.dist = repdist[k]; ft.len = 1; ft.kind = RV_REP1;
                ft.cmd = 7; ft.idx = 0; ft.byte = 0;
                if (rv_fx91_ext_maybe(d, q + 1, ft.dist, cend, 1))
                rv_fx87_ext_relax(fm, d, q, cend, fend, dp, back, base, reps, pst,
                                  &ft, bit0 + rv_fx87_symc(fm->cmd[pst], 7));
                continue;
            }
#endif
            if (l < 2) continue;
#if RV_FX87_PRICING
            Fx88Cost cshort = bit0 + rv_fx87_symc(fm->cmd[pst], 8 + k);
            Fx88Cost clong = bit0 + rv_fx87_symc(fm->cmd[pst], 12 + k);
#if RV_FX88_PPTR
            const uint16_t *lpp88 = &rv_fx87_price_tls.w[ps * 64];
#endif
#if RV_FX88_CHHOIST
            Fx88Ch chrep; chrep.done = 0;
#endif
#if RV_FX91_BLEAN
            {
                const uint16_t *lpt = &rv_fx87_price_tls.w[ps * 64];
                Fx88Cost *dps = dp + (q - base);
#if RV_FX110_LENIMP
                RvFx81Back *bks110 = back + (q - base);
                int32_t creps110[4]; uint8_t cst110; int done110 = 0;
#endif
                int32_t ll = l;
                for (; ll > 17; ll--) {
                    Fx88Cost nc = basecost + clong + (Fx88Cost)lpt[ll];
                    if (FX88_LT(nc, dps[ll])) {
#if RV_FX110_LENIMP
                        RvFx81Back *bk110 = &bks110[ll];
                        dps[ll] = nc; bk110->prev = q;
                        bk110->tok.dist = repdist[k]; bk110->tok.len = ll; bk110->tok.kind = RV_REP; bk110->tok.cmd = (uint8_t)(12 + k); bk110->tok.idx = (uint8_t)k; bk110->tok.byte = 0;
                        if (!done110) { int32_t dd110 = reps[k]; creps110[0] = dd110; for (int j110 = k; j110 >= 1; j110--) creps110[j110] = reps[j110 - 1]; for (int j110 = k + 1; j110 < 4; j110++) creps110[j110] = reps[j110]; cst110 = (uint8_t)(pst <= 8 ? 10 : 12); done110 = 1; }
                        memcpy(bk110->reps, creps110, sizeof creps110); bk110->state = cst110; bk110->cmid = 0;
#else
                        Fx88Cost c = clong + (Fx88Cost)lpt[ll];
                        rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                          RV_REP, (uint8_t)(12 + k), (uint8_t)k,
                                          repdist[k], ll, c, cend);
#endif
                    }
                }
                for (; ll >= 2; ll--) {
                    Fx88Cost nc = basecost + cshort + (Fx88Cost)lpt[ll];
                    if (FX88_LT(nc, dps[ll])) {
#if RV_FX110_LENIMP
                        RvFx81Back *bk110 = &bks110[ll];
                        dps[ll] = nc; bk110->prev = q;
                        bk110->tok.dist = repdist[k]; bk110->tok.len = ll; bk110->tok.kind = RV_REP; bk110->tok.cmd = (uint8_t)(8 + k); bk110->tok.idx = (uint8_t)k; bk110->tok.byte = 0;
                        if (!done110) { int32_t dd110 = reps[k]; creps110[0] = dd110; for (int j110 = k; j110 >= 1; j110--) creps110[j110] = reps[j110 - 1]; for (int j110 = k + 1; j110 < 4; j110++) creps110[j110] = reps[j110]; cst110 = (uint8_t)(pst <= 8 ? 10 : 12); done110 = 1; }
                        memcpy(bk110->reps, creps110, sizeof creps110); bk110->state = cst110; bk110->cmid = 0;
#else
                        Fx88Cost c = cshort + (Fx88Cost)lpt[ll];
                        rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                          RV_REP, (uint8_t)(8 + k), (uint8_t)k,
                                          repdist[k], ll, c, cend);
#endif
                    }
                }
            }
#else
#if RV_FX87_LLASC
            for (int32_t ll = 2; ll <= l; ll++) {
#else
            for (int32_t ll = l; ll >= 2; ll--) {
#endif
#if RV_FX88_PPTR
                Fx88Cost c = (ll <= 17 ? cshort : clong) + (Fx88Cost)lpp88[ll];
#else
                Fx88Cost c = (ll <= 17 ? cshort : clong) + rv_fx87_lenp(ps, ll);
#endif
#endif
#else
            Fx88Cost cshort = bit0 + rv_symcost(fm->cmd[pst], 8 + k);
            Fx88Cost clong = bit0 + rv_symcost(fm->cmd[pst], 12 + k);
            const RvLad *ladp = NULL;
            if (l > 17) {
                if (!lc->rv_[ps]) { rv_lad_pre(fm->rep_r1[ps], fm->rep_e10, fm->rep_e14, fm->rep_r2[ps], &lc->rep[ps]); lc->rv_[ps] = 1; }
                ladp = &lc->rep[ps];
            }
            for (int32_t ll = 2; ll <= l; ll++) {
                Fx88Cost c = ll <= 17 ? cshort + lc->repRS[ps][ll - 2]
                                    : clong + rv_lad_v(ladp, ll - 18);
#endif
#if !RV_FX91_BLEAN || !RV_FX87_PRICING
#if RV_FX88_CHHOIST
                rv_fx88_relax_ch(dp, back, base, q, basecost, reps, pst,
                                 RV_REP, (uint8_t)(ll <= 17 ? 8 + k : 12 + k),
                                 (uint8_t)k, repdist[k], ll, c, cend, &chrep);
#else
                rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                  RV_REP, (uint8_t)(ll <= 17 ? 8 + k : 12 + k),
                                  (uint8_t)k, repdist[k], ll, c, cend);
#endif
            }
#endif
#if RV_FX87_EXT && RV_FX87_PRICING == 1
            { RvTok ft;
              ft.dist = repdist[k]; ft.len = l; ft.kind = RV_REP;
              ft.cmd = (uint8_t)(l <= 17 ? 8 + k : 12 + k);
              ft.idx = (uint8_t)k; ft.byte = 0;
              if (rv_fx91_ext_maybe(d, q + l, ft.dist, cend, 1))
              rv_fx87_ext_relax(fm, d, q, cend, fend, dp, back, base, reps, pst,
                                &ft, (l <= 17 ? cshort : clong) + rv_fx87_lenp(ps, l)); }
#endif
            if (l >= 10 && l > bestlen74) {
                RvTok ft;
                ft.dist = repdist[k]; ft.len = l; ft.kind = RV_REP;
                ft.cmd = (uint8_t)(l <= 17 ? 8 + k : 12 + k);
                ft.idx = (uint8_t)k; ft.byte = 0;
                besttok74 = ft;
#if RV_FX87_PRICING
                bestcost74 = (l <= 17 ? cshort : clong) + rv_fx87_lenp(ps, l);
#else
                bestcost74 = l <= 17 ? cshort + lc->repRS[ps][l - 2]
                                     : clong + rv_lad_v(ladp, l - 18);
#endif
                bestlen74 = l;
            }
        }
    }
    if (f->pair_count > 0 && hashlen > 1) {
        int32_t ll0min = RV_FX81_HASHMIN_BR ? (best_rep + 1 < 2 ? 2 : best_rep + 1) : 2;
        for (int ci = 0; ci < f->pair_count; ci++) {
            int32_t dist = (int32_t)f->pairs[ci].dist;
            int32_t Ld = (int32_t)f->pairs[ci].len;
            if (dist <= 0 || dist > q) continue;
            int32_t ll1 = Ld < hashlen ? Ld : hashlen;
            if (ll1 < ll0min) continue;
            int cc;
            Fx88Cost c0 = rv_fx81_new_cost0(fm, pst, ps, dist, &cc);
#if RV_FX88_CHHOIST
            Fx88Ch chhash; chhash.done = 0;
#endif
#if RV_FX87_PRICING
#if RV_FX88_PPTR
            const uint16_t *dpp88 = &rv_fx87_price_tls.w[256 + cc * 256 + ps * 64];
#endif
#if RV_FX91_BLEAN
            {
                const uint16_t *dpt = &rv_fx87_price_tls.w[256 + cc * 256 + ps * 64];
                Fx88Cost *dps = dp + (q - base);
#if RV_FX110_LENIMP
                RvFx81Back *bks110 = back + (q - base);
                int32_t creps110[4]; uint8_t cst110; int done110 = 0;
#endif
                for (int32_t ll = ll1; ll >= ll0min; ll--) {
                    Fx88Cost nc = basecost + c0 + (Fx88Cost)dpt[ll];
                    if (FX88_LT(nc, dps[ll])) {
#if RV_FX110_LENIMP
                        RvFx81Back *bk110 = &bks110[ll];
                        dps[ll] = nc; bk110->prev = q;
                        bk110->tok.dist = dist; bk110->tok.len = ll; bk110->tok.kind = RV_NEW; bk110->tok.cmd = (uint8_t)cc; bk110->tok.idx = 0; bk110->tok.byte = 0;
                        if (!done110) { creps110[0] = dist; creps110[1] = reps[0]; creps110[2] = reps[1]; creps110[3] = reps[2]; cst110 = (uint8_t)(pst <= 8 ? 11 : 13); done110 = 1; }
                        memcpy(bk110->reps, creps110, sizeof creps110); bk110->state = cst110; bk110->cmid = 0;
#else
                        Fx88Cost c = c0 + (Fx88Cost)dpt[ll];
                        rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                          RV_NEW, (uint8_t)cc, 0, dist, ll, c, cend);
#endif
                    }
                }
            }
#else
#if RV_FX87_LLASC
            for (int32_t ll = ll0min; ll <= ll1; ll++) {
#else
            for (int32_t ll = ll1; ll >= ll0min; ll--) {
#endif
#if RV_FX88_PPTR
                Fx88Cost c = c0 + (Fx88Cost)dpp88[ll];
#else
                Fx88Cost c = c0 + rv_fx87_distp(cc, ps, ll);
#endif
#endif
#else
            if (!lc->mv[cc][ps]) {
                rv_lad_pre2(fm->mat_r1[cc][ps], fm->mat_e10, fm->mat_e14,
                            fm->mat_r2[ps], &lc->mat[cc][ps], 330);
                lc->mv[cc][ps] = 1;
            }
            const RvLad *ladp = &lc->mat[cc][ps];
            for (int32_t ll = ll0min; ll <= ll1; ll++) {
                Fx88Cost c = c0 + rv_lad_v(ladp, ll - 2);
#endif
#if !RV_FX91_BLEAN || !RV_FX87_PRICING
#if RV_FX88_CHHOIST
                rv_fx88_relax_ch(dp, back, base, q, basecost, reps, pst,
                                 RV_NEW, (uint8_t)cc, 0, dist, ll, c, cend, &chhash);
#else
                rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                  RV_NEW, (uint8_t)cc, 0, dist, ll, c, cend);
#endif
            }
#endif
#if RV_FX87_EXT && RV_FX87_PRICING == 1
            { RvTok ft;
              ft.dist = dist; ft.len = ll1; ft.kind = RV_NEW;
              ft.cmd = (uint8_t)cc; ft.idx = 0; ft.byte = 0;
              if (rv_fx91_ext_maybe(d, q + ll1, ft.dist, cend, 0))
              rv_fx87_ext_relax(fm, d, q, cend, fend, dp, back, base, reps, pst,
                                &ft, c0 + rv_fx87_distp(cc, ps, ll1)); }
#endif
            if (ll1 >= 10 && ll1 > bestlen74) {
                RvTok ft;
                ft.dist = dist; ft.len = ll1; ft.kind = RV_NEW;
                ft.cmd = (uint8_t)cc; ft.idx = 0; ft.byte = 0;
                besttok74 = ft;
#if RV_FX87_PRICING
                bestcost74 = c0 + rv_fx87_distp(cc, ps, ll1);
#else
                bestcost74 = c0 + rv_lad_v(ladp, ll1 - 2);
#endif
                bestlen74 = ll1;
            }
        }
    }
#if RV_FX81_AUG
    {
        int32_t augd[4];
        int augl[4];
        int naug = 0;
        if ((size_t)q + 4 <= f->slice_n) {
            uint32_t w4;
            memcpy(&w4, d + q, 4);
            size_t bk4 = (size_t)rv_hash32(w4) & 131071u;
            for (int wy = 0; wy < 2; wy++) {
                uint32_t ep = f->ex4[(bk4 << 1) + (size_t)wy];
                if (!ep) continue;
                int32_t qq = (int32_t)ep - 1;
                if (qq < 0 || qq >= q) continue;
                if (rv_rd32(d + qq) != w4) continue;
                int ll = rv_mlen(d, q, q - qq, 64, fend);
                if (ll == 64) ll = rv_mlen_k(d, q, q - qq, 332, fend, 64);
                if (ll >= 2) { augd[naug] = q - qq; augl[naug] = ll; naug++; }
            }
        }
        if ((size_t)q + 2 <= f->slice_n) {
            int32_t qq = f->heads2[(uint32_t)d[q] | ((uint32_t)d[q + 1] << 8)];
            if (qq >= 0 && qq < q) {
                int ll = rv_mlen(d, q, q - qq, 64, fend);
                if (ll == 64) ll = rv_mlen_k(d, q, q - qq, 332, fend, 16);
                if (ll >= 2) { augd[naug] = q - qq; augl[naug] = ll; naug++; }
            }
        }
        if ((size_t)q + 3 <= f->slice_n) {
            uint32_t k3 = (uint32_t)d[q] | ((uint32_t)d[q + 1] << 8) |
                          ((uint32_t)d[q + 2] << 16);
            uint32_t ep3 = f->ex3[(size_t)rv_hash32(k3) & 131071u];
            if (ep3) {
                int32_t qq = (int32_t)ep3 - 1;
                if (qq >= 0 && qq < q && qq + 2 < q &&
                    ((uint32_t)d[qq] | ((uint32_t)d[qq + 1] << 8) |
                     ((uint32_t)d[qq + 2] << 16)) == k3) {
                    int ll = rv_mlen(d, q, q - qq, 64, fend);
                    if (ll == 64) ll = rv_mlen_k(d, q, q - qq, 332, fend, 16);
                    if (ll >= 3) { augd[naug] = q - qq; augl[naug] = ll; naug++; }
                }
            }
        }
        for (int ai = 0; ai < naug; ai++) {
            int32_t dist = augd[ai];
            int32_t ll0 = augl[ai];
            if (dist <= 0 || rv_in_rep_c(reps, dist)) continue;
            int dup = 0;
            for (int ci = 0; ci < f->pair_count; ci++)
                if ((int32_t)f->pairs[ci].dist == dist) { dup = 1; break; }
            if (dup) continue;
            int cc;
            Fx88Cost c0 = rv_fx81_new_cost0(fm, pst, ps, dist, &cc);
#if RV_FX87_PRICING
            int32_t llmax = ll0 < 64 ? ll0 : 64;
            for (int32_t ll = 2; ll <= llmax; ll++) {
                Fx88Cost c = c0 + rv_fx87_distp(cc, ps, ll);
                rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                  RV_NEW, (uint8_t)cc, 0, dist, ll, c, cend);
            }
            if (ll0 > 64) {
                Fx88Cost c = c0 + rv_fx87_distp(cc, ps, ll0);
#else
            if (!lc->mv[cc][ps]) {
                rv_lad_pre2(fm->mat_r1[cc][ps], fm->mat_e10, fm->mat_e14,
                            fm->mat_r2[ps], &lc->mat[cc][ps], 330);
                lc->mv[cc][ps] = 1;
            }
            const RvLad *ladp = &lc->mat[cc][ps];
            int32_t llmax = ll0 < 64 ? ll0 : 64;
            for (int32_t ll = 2; ll <= llmax; ll++) {
                Fx88Cost c = c0 + rv_lad_v(ladp, ll - 2);
                rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                  RV_NEW, (uint8_t)cc, 0, dist, ll, c, cend);
            }
            if (ll0 > 64) {
                Fx88Cost c = c0 + rv_lad_v(ladp, ll0 - 2);
#endif
                rv_fx81_relax_len(dp, back, base, q, basecost, reps, pst,
                                  RV_NEW, (uint8_t)cc, 0, dist, ll0, c, cend);
            }
            if (ll0 >= 10 && ll0 > bestlen74) {
                RvTok ft;
                ft.dist = dist; ft.len = ll0; ft.kind = RV_NEW;
                ft.cmd = (uint8_t)cc; ft.idx = 0; ft.byte = 0;
                besttok74 = ft;
#if RV_FX87_PRICING
                bestcost74 = c0 + rv_fx87_distp(cc, ps, ll0);
#else
                bestcost74 = c0 + rv_lad_v(ladp, ll0 - 2);
#endif
                bestlen74 = ll0;
            }
        }
    }
#endif
#if RV_FX81_S16
    if (hashlen < 16 && bestlen74 < 16 && (size_t)q + 16 <= f->slice_n) {
        uint64_t a16, b16;
        memcpy(&a16, d + q, 8);
        memcpy(&b16, d + q + 8, 8);
        uint32_t h16 = rv_khash(a16, b16);
        f->h16pos = q;
        f->h16val = h16;
        size_t bk = (size_t)(h16 >> 2) & ((1u << 20) - 1);
        for (int way = 0; way < 2; way++) {
            uint32_t e16 = f->s16tab[(bk << 1) + (size_t)way];
            if ((e16 >> 24) != f->s16epoch) continue;
            int32_t q16 = (int32_t)(e16 & 0xFFFFFFu) - 1;
            if (q16 < 0 || q16 >= q) continue;
            uint64_t qa, qb;
            memcpy(&qa, d + q16, 8);
            memcpy(&qb, d + q16 + 8, 8);
            if (qa != a16 || qb != b16) continue;
            int32_t dist16 = q - q16;
            int flen = rv_mlen_k(d, q, dist16, 332, fend, 16);
            int32_t bb = 0;
            while (bb + 8 <= 63 && q - bb - 8 >= base && q16 - bb - 8 >= 0) {
                uint64_t wa, wb;
                memcpy(&wa, d + q - bb - 8, 8);
                memcpy(&wb, d + q16 - bb - 8, 8);
                uint64_t x = wa ^ wb;
                if (!x) { bb += 8; continue; }
                bb += 7 - ((63 - __builtin_clzll(x)) >> 3);
                break;
            }
            while (bb < 63 && q - bb - 1 >= base && q16 - bb - 1 >= 0 &&
                   d[q - bb - 1] == d[q16 - bb - 1]) bb++;
            int32_t p2 = q - bb;
            int total = bb + flen;
            if (total > 332) total = 332;
            if (dp[p2 - base] == FX88_INF) continue;
            const int32_t *reps2p = back[p2 - base].reps;
            if (rv_in_rep_c(reps2p, dist16)) continue;
            int st2p = back[p2 - base].state;
            int ps2 = (int)(p2 & 3);
            int cc;
            Fx88Cost c0 = rv_fx81_new_cost0(fm, st2p, ps2, dist16, &cc);
#if !RV_FX87_PRICING
            if (!lc->mv[cc][ps2]) {
                rv_lad_pre2(fm->mat_r1[cc][ps2], fm->mat_e10, fm->mat_e14,
                            fm->mat_r2[ps2], &lc->mat[cc][ps2], 330);
                lc->mv[cc][ps2] = 1;
            }
            const RvLad *ladp = &lc->mat[cc][ps2];
#else
            const RvLad *ladp = NULL;
            (void)ladp;
#endif
            int llmax = total < 64 ? total : 64;
            Fx88Cost basecost2 = dp[p2 - base];
            for (int ll = bb + 2; ll <= llmax; ll++) {
#if RV_FX87_PRICING
                Fx88Cost c = c0 + rv_fx87_distp(cc, ps2, ll);
#else
                Fx88Cost c = c0 + rv_lad_v(ladp, ll - 2);
#endif
                rv_fx81_relax_len(dp, back, base, p2, basecost2, reps2p, st2p,
                                  RV_NEW, (uint8_t)cc, 0, dist16, ll, c, cend);
            }
            if (total > 64) {
#if RV_FX87_PRICING
                Fx88Cost c = c0 + rv_fx87_distp(cc, ps2, total);
#else
                Fx88Cost c = c0 + rv_lad_v(ladp, total - 2);
#endif
                rv_fx81_relax_len(dp, back, base, p2, basecost2, reps2p, st2p,
                                  RV_NEW, (uint8_t)cc, 0, dist16, total, c, cend);
            }
            if (flen >= 10 && flen > bestlen74) {
                Fx88Cost c0p = rv_fx81_new_cost0(fm, pst, ps, dist16, &cc);
                RvTok ft;
                ft.dist = dist16; ft.len = flen; ft.kind = RV_NEW;
                ft.cmd = (uint8_t)cc; ft.idx = 0; ft.byte = 0;
                besttok74 = ft;
#if RV_FX87_PRICING
                bestcost74 = c0p + rv_fx87_distp(cc, ps, flen);
#else
                bestcost74 = c0p + rv_lad_v(&lc->mat[cc][ps], flen - 2);
#endif
                bestlen74 = flen;
            }
        }
    }
#endif
#if RV_FX87_EXT && RV_FX87_PRICING == 1
    (void)bestlen74;
#else
    if (RV_FX81_COMP && bestlen74 >= 10)
        rv_fx81_composite(fm, d, q, cend, dp, back, base, reps, pst,
                          &besttok74, bestcost74, lc);
#endif
    return 0;
}
static int rv_fx81_parse(const uint8_t *d, RvFx81Find *f, int32_t fs,
                         int32_t chunk, const RvModel *m_in, int at_start,
                         RvTokNode **out, size_t *cnt_out) {
    int32_t endpos = fs + chunk - 32;
    int32_t startpos = at_start ? 1 : fs;
    if (!rv_fx81_nodes_tls)
        rv_fx81_nodes_tls = malloc(524288 * sizeof(RvTokNode));
    if (!rv_fx81_nodes_tls) return -1;
    RvTokNode *nodes = rv_fx81_nodes_tls;
    size_t cnt = 0;
    RvModel pm = *m_in;
#if RV_FX87_PRICING
    if (chunk > 63) rv_fx87_build32(m_in);
#endif
    int32_t chunk_start = startpos;
    RvFx81Memo memo;
    memo.memo_pos1 = -2; memo.memo_mask = 0;
    for (int mi = 0; mi < 4; mi++) { memo.memo_dist[mi] = -1; memo.memo_len[mi] = 0; }
    Fx88Cost *dp = rv_fx81_dp_tls;
    RvFx81Back *back = rv_fx81_back_tls;
    while (chunk_start < endpos) {
        int32_t chunk_end = endpos < chunk_start + RV_FX81_CHUNK
                                ? endpos : chunk_start + RV_FX81_CHUNK;
#if RV_FX87_INFINIT
        /* oracle-style incremental INF extension: furthest grows
         * monotonically within a segment; init only [start, q+640]
         * (max relax reach: rep348/ext414/composite607 < 640). */
        int32_t clamp_end = chunk_end;
        int32_t init_up = chunk_start + 1;
        dp[0] = FX88_INF; back[0].cmid = 0;
#else
        size_t span = (size_t)(chunk_end - chunk_start) + 1;
        for (size_t i = 0; i < span; i++) { dp[i] = FX88_INF; back[i].cmid = 0; }
#endif
        dp[0] = 0.0;
        back[0].prev = chunk_start;
        memcpy(back[0].reps, pm.rep, sizeof pm.rep);
        back[0].state = pm.state;
        back[0].cmid = 0;
#if RV_FX87_INFINIT
        RvModel *fmp = &pm; /* live single state: pm const during sweep */
#else
        RvModel fm = pm;
        RvModel *fmp = &fm;
#endif
        RvFx81LadCache lc;
        memset(lc.mv, 0, sizeof lc.mv);
        memset(lc.rv_, 0, sizeof lc.rv_);
        memset(lc.rrs, 0, sizeof lc.rrs);
        int32_t cover = chunk_start;
        for (int32_t q = chunk_start; q < chunk_end; q++) {
#if RV_FX87_INFINIT
            { int32_t want = q + RV_FX87_MARGIN + 1;
              if (want > clamp_end + 1) want = clamp_end + 1;
              while (init_up < want) {
                  dp[init_up - chunk_start] = FX88_INF;
#if !RV_FX110_FILL
                  back[init_up - chunk_start].cmid = 0;
#endif
                  init_up++;
              } }
#endif
            rv_fx81_catchup(f, d, q);
            if (q < cover) {
                rv_fx81_insert_only(f, d, q);
                f->next_insert = (uint32_t)q + 1;
                continue;
            }
            if (dp[q - chunk_start] == FX88_INF) {
                rv_fx81_insert_only(f, d, q);
                f->next_insert = (uint32_t)q + 1;
                continue;
            }
            int32_t cov = rv_fx81_cands(f, fmp, d, q, chunk_end, endpos, dp,
                                        back, chunk_start,
                                        back[q - chunk_start].reps,
                                        back[q - chunk_start].state, &lc,
                                        &memo);
#if RV_FX87_FORCEC
            if (cov < 0) { chunk_end = -cov; break; }
#endif
            if (cov > cover) cover = cov;
        }
        if (dp[chunk_end - chunk_start] == FX88_INF) return -1;
        int tc = 0;
        int32_t qq = chunk_end;
        while (qq > chunk_start) {
            RvFx81Back *bq = &back[qq - chunk_start];
            if (bq->cmid > 0) {
                if (tc >= RV_FX81_TMP - 4) return -1;
                rv_fx81_tmp_tls[tc].tok = bq->tok;
                rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                for (int32_t li = bq->prev - 1; li >= bq->cmid; li--) {
                    RvTok lt;
                    lt.dist = 0; lt.len = 1; lt.kind = RV_LIT;
                    lt.cmd = 0; lt.idx = 0; lt.byte = d[li];
                    rv_fx81_tmp_tls[tc].tok = lt; rv_fx81_tmp_tls[tc].pos = li; tc++;
                }
                rv_fx81_tmp_tls[tc].tok = bq->ctok;
                rv_fx81_tmp_tls[tc].pos = bq->cprev; tc++;
                qq = bq->cprev;
            } else {
                if (tc >= RV_FX81_TMP) return -1;
                rv_fx81_tmp_tls[tc].tok = bq->tok;
                rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                qq = bq->prev;
            }
        }
        if (qq != chunk_start) return -1;
        if (cnt + (size_t)tc > 524288) return -1;
        for (int ti = 0; ti < tc; ti++) {
            RvTokNode *nd = &rv_fx81_tmp_tls[tc - 1 - ti];
            FX81ST(8 + nd->tok.kind);
            nodes[cnt] = *nd;
            rv_apply(&pm, NULL, &nd->tok, d, nd->pos);
            rv_fx87_price_apply(&pm, &nd->tok, nd->pos);
            cnt++;
        }
        chunk_start = chunk_end;
    }
    rv_fx81_catchup(f, d, endpos);
    *out = nodes;
    *cnt_out = cnt;
    return 0;
}
#if RV_FX81_CONT
static double *rv_fx81_cdp_tls;
static RvFx81Back *rv_fx81_cback_tls;
static int rv_fx81_parse_cont(const uint8_t *d, RvFx81Find *f, int32_t fs,
                              int32_t chunk, const RvModel *m_in,
                              int at_start, RvTokNode **out,
                              size_t *cnt_out) {
    int32_t endpos = fs + chunk - 32;
    int32_t startpos = at_start ? 1 : fs;
    if (!rv_fx81_nodes_tls)
        rv_fx81_nodes_tls = malloc(524288 * sizeof(RvTokNode));
    if (!rv_fx81_cdp_tls) rv_fx81_cdp_tls = malloc(524288 * sizeof(double));
    if (!rv_fx81_cback_tls) rv_fx81_cback_tls = calloc(524288, sizeof(RvFx81Back));
    if (!rv_fx81_nodes_tls || !rv_fx81_cdp_tls || !rv_fx81_cback_tls) return -1;
    RvTokNode *nodes = rv_fx81_nodes_tls;
    double *dp = rv_fx81_cdp_tls;
    RvFx81Back *back = rv_fx81_cback_tls;
    size_t span = (size_t)(endpos - fs) + 1;
    for (size_t i = 0; i < span; i++) dp[i] = INFINITY;
    dp[startpos - fs] = 0.0;
    {
        RvFx81Back *b0 = &back[startpos - fs];
        b0->prev = startpos;
        memcpy(b0->reps, m_in->rep, sizeof m_in->rep);
        b0->state = m_in->state;
        b0->cmid = 0;
    }
    RvModel fm = *m_in;
#if RV_FX87_PRICING
    if (chunk > 63) rv_fx87_build32(m_in);
#endif
    RvFx81LadCache lc;
    memset(lc.mv, 0, sizeof lc.mv);
    memset(lc.rv_, 0, sizeof lc.rv_);
    memset(lc.rrs, 0, sizeof lc.rrs);
    int32_t chunk_start = startpos;
    int32_t chunk_end = endpos < startpos + RV_FX81_REFRESH
                            ? endpos : startpos + RV_FX81_REFRESH;
    int32_t cover = startpos;
    RvFx81Memo memo;
    memo.memo_pos1 = -2; memo.memo_mask = 0;
    for (int mi = 0; mi < 4; mi++) { memo.memo_dist[mi] = -1; memo.memo_len[mi] = 0; }
    for (int32_t q = startpos; q < endpos; q++) {
        if (q == chunk_end) {
            if (dp[q - fs] == INFINITY) {
                chunk_end = q + 1;
            } else {
                int tc = 0;
                int32_t qq = q;
                while (qq > chunk_start) {
                    RvFx81Back *bq = &back[qq - fs];
                    if (bq->cmid > 0) {
                        if (tc >= RV_FX81_TMP - 4) return -1;
                        rv_fx81_tmp_tls[tc].tok = bq->tok;
                        rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                        for (int32_t li = bq->prev - 1; li >= bq->cmid; li--) {
                            RvTok lt;
                            lt.dist = 0; lt.len = 1; lt.kind = RV_LIT;
                            lt.cmd = 0; lt.idx = 0; lt.byte = d[li];
                            rv_fx81_tmp_tls[tc].tok = lt;
                            rv_fx81_tmp_tls[tc].pos = li; tc++;
                        }
                        rv_fx81_tmp_tls[tc].tok = bq->ctok;
                        rv_fx81_tmp_tls[tc].pos = bq->cprev; tc++;
                        qq = bq->cprev;
                    } else {
                        if (tc >= RV_FX81_TMP) return -1;
                        rv_fx81_tmp_tls[tc].tok = bq->tok;
                        rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                        qq = bq->prev;
                    }
                }
                for (int ti = tc - 1; ti >= 0; ti--) {
                    rv_apply(&fm, NULL, &rv_fx81_tmp_tls[ti].tok, d,
                             rv_fx81_tmp_tls[ti].pos);
                    rv_fx87_price_apply(&fm, &rv_fx81_tmp_tls[ti].tok,
                                        rv_fx81_tmp_tls[ti].pos);
                }
                memset(lc.mv, 0, sizeof lc.mv);
                memset(lc.rv_, 0, sizeof lc.rv_);
                memset(lc.rrs, 0, sizeof lc.rrs);
                chunk_start = q;
                chunk_end = endpos < q + RV_FX81_REFRESH ? endpos
                                                         : q + RV_FX81_REFRESH;
            }
        }
        rv_fx81_catchup(f, d, q);
        if (q < cover) {
            rv_fx81_insert_only(f, d, q);
            f->next_insert = (uint32_t)q + 1;
            continue;
        }
        if (dp[q - fs] == INFINITY) {
            rv_fx81_insert_only(f, d, q);
            f->next_insert = (uint32_t)q + 1;
            continue;
        }
        int32_t cov = rv_fx81_cands(f, &fm, d, q, endpos, endpos, dp, back,
                                    fs, back[q - fs].reps,
                                    back[q - fs].state, &lc, &memo);
#if RV_FX87_FORCEC
        if (cov < 0) {
            int32_t tend = -cov;
            int tc = 0;
            int32_t qq = q;
            while (qq > chunk_start) {
                RvFx81Back *bq = &back[qq - fs];
                if (bq->cmid > 0) {
                    if (tc >= RV_FX81_TMP - 4) return -1;
                    rv_fx81_tmp_tls[tc].tok = bq->tok;
                    rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                    for (int32_t li = bq->prev - 1; li >= bq->cmid; li--) {
                        RvTok lt;
                        lt.dist = 0; lt.len = 1; lt.kind = RV_LIT;
                        lt.cmd = 0; lt.idx = 0; lt.byte = d[li];
                        rv_fx81_tmp_tls[tc].tok = lt;
                        rv_fx81_tmp_tls[tc].pos = li; tc++;
                    }
                    rv_fx81_tmp_tls[tc].tok = bq->ctok;
                    rv_fx81_tmp_tls[tc].pos = bq->cprev; tc++;
                    qq = bq->cprev;
                } else {
                    if (tc >= RV_FX81_TMP) return -1;
                    rv_fx81_tmp_tls[tc].tok = bq->tok;
                    rv_fx81_tmp_tls[tc].pos = bq->prev; tc++;
                    qq = bq->prev;
                }
            }
            /* CONT refresh walks tolerate chains crossing chunk_start
             * (stale absolute-dp nodes from prior segments); mirror it. */
            for (int ti = tc - 1; ti >= 0; ti--) {
                rv_apply(&fm, NULL, &rv_fx81_tmp_tls[ti].tok, d,
                         rv_fx81_tmp_tls[ti].pos);
                rv_fx87_price_apply(&fm, &rv_fx81_tmp_tls[ti].tok,
                                    rv_fx81_tmp_tls[ti].pos);
            }
            {
                RvTok *ct = &back[tend - fs].tok;
                rv_apply(&fm, NULL, ct, d, q);
                rv_fx87_price_apply(&fm, ct, q);
            }
            memset(lc.mv, 0, sizeof lc.mv);
            memset(lc.rv_, 0, sizeof lc.rv_);
            memset(lc.rrs, 0, sizeof lc.rrs);
            memo.memo_pos1 = -2; memo.memo_mask = 0;
            for (int mi = 0; mi < 4; mi++) { memo.memo_dist[mi] = -1; memo.memo_len[mi] = 0; }
            chunk_start = tend;
            dp[tend - fs] = 0.0;
            for (int32_t ci = tend + 1; ci <= tend + 348 && ci < endpos; ci++) {
                dp[ci - fs] = INFINITY;
                back[ci - fs].cmid = 0;
            }
            /* forced node at tend keeps prev=q + commit tok: final
             * assembly walks through it; segment backtraces stop at
             * chunk_start==tend before reading it, and cands at tend
             * reads its child reps/state as root state. */
            chunk_end = endpos < tend + RV_FX81_REFRESH ? endpos
                                                        : tend + RV_FX81_REFRESH;
            cover = tend;
            continue;
        }
#endif
        if (cov > cover) cover = cov;
    }
    if (dp[endpos - fs] == INFINITY) return -1;
    size_t cnt = 0;
    int32_t q = endpos;
    while (q > startpos) {
        RvFx81Back *bq = &back[q - fs];
        if (bq->cmid > 0) { cnt += 2 + (size_t)(bq->prev - bq->cmid); q = bq->cprev; }
        else { cnt++; q = bq->prev; }
        if (cnt > 524288) return -1;
    }
    if (q != startpos) return -1;
    size_t idx = cnt;
    q = endpos;
    while (q > startpos) {
        RvFx81Back *bq = &back[q - fs];
        idx--;
        nodes[idx].tok = bq->tok; nodes[idx].pos = bq->prev;
        if (bq->cmid > 0) {
            for (int32_t li = bq->prev - 1; li >= bq->cmid; li--) {
                idx--;
                nodes[idx].tok.dist = 0; nodes[idx].tok.len = 1;
                nodes[idx].tok.kind = RV_LIT; nodes[idx].tok.cmd = 0;
                nodes[idx].tok.idx = 0; nodes[idx].tok.byte = d[li];
                nodes[idx].pos = li;
            }
            idx--;
            nodes[idx].tok = bq->ctok; nodes[idx].pos = bq->cprev;
            q = bq->cprev;
        } else q = bq->prev;
    }
    rv_fx81_catchup(f, d, endpos);
    *out = nodes;
    *cnt_out = cnt;
    return 0;
}
#endif
static uint8_t *rv_encode_frame_onl(const uint8_t *d, RvFx81Find *f0,
                                    int32_t fs, int32_t chunk,
                                    const RvModel *m_in, int32_t prev_size,
                                    int at_start, RvModel *m_out,
                                    size_t *plen, int *oom) {
    RvTokNode *nodes = NULL;
    size_t cnt = 0;
    *oom = 0;
#if RV_FX81_CONT
    if (rv_fx81_parse_cont(d, f0, fs, chunk, m_in, at_start, &nodes, &cnt) != 0) {
#else
    if (rv_fx81_parse(d, f0, fs, chunk, m_in, at_start, &nodes, &cnt) != 0) {
#endif
        *oom = 1;
        return NULL;
    }
    return rv_sim_encode(nodes, cnt, d, fs, chunk, m_in, prev_size,
                         at_start, m_out, plen, oom);
}
#endif /* RV_USE_ONLINE */


/* DP-parse + encode one frame chunk [fs, fs+chunk).
 * Forward parent-pointer DP (fx71 chunked frozen pricing; the
 * finder heads are maintained online as the sweep advances).
 * On success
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
#if RV_USE_ONLINE
            if (rv_fx81_build(sub_n) != 0) {
                snprintf(err, errcap, "lzraven: out of memory");
                goto done;
            }
#else
            if (rv_occ_build(occ, d + sub, sub_n) != 0) {
                snprintf(err, errcap, "lzraven: out of memory");
                goto done;
            }
#endif
            for (size_t fs = 0; fs < sub_n;) {
                size_t chunk = sub_n - fs > 524288 ? 524288 : sub_n - fs;
                int done_frame = 0;
                if (chunk >= 64) {
                    RvModel m_out;
                    size_t plen = 0;
                    int frame_oom = 0;
#if RV_USE_ONLINE
                    uint8_t *pay = rv_encode_frame_onl(
                        d + sub, &rv_fx81_tls, (int32_t)fs, (int32_t)chunk,
                        &model, prev_size, sub == 0 && fs == 0, &m_out,
                        &plen, &frame_oom);
#else
                    uint8_t *pay = rv_encode_frame(
                        d + sub, occ, (int32_t)fs, (int32_t)chunk,
                        &model, prev_size, sub == 0 && fs == 0, &m_out,
                        &plen, &frame_oom);
#endif
                    if (!pay && frame_oom) {
                        /* fx63cli P15-3: alloc failure = hard
                         * error (err -> rc1), never silent stored;
                         * capacity (disallowed payload) and verify NULLs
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
#ifdef RV_FX81_STATS
    fprintf(stderr, "FX81ST searches=%ld pathR=%ld pathH=%ld pathF=%ld insert_only=%ld pairs=%ld splice_iters=%ld tokLIT=%ld tokREP1=%ld tokNEW=%ld tokREP=%ld walk1it=%ld insit=%ld lcpbytes=%ld repeatcand=%ld\n", rv_fx81_st[0],rv_fx81_st[1],rv_fx81_st[2],rv_fx81_st[3],rv_fx81_st[5],rv_fx81_st[6],rv_fx81_st[7],rv_fx81_st[8],rv_fx81_st[9],rv_fx81_st[10],rv_fx81_st[11],rv_fx81_st[12],rv_fx81_st[13],rv_fx81_st[14],rv_fx81_st[15]);
#endif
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
 * fx71: the COW ring/arena charges are gone (chunk-frozen
 * pricing: one RvModel snapshot + evolving model, charged
 * once below); back nodes grew by the per-position rep/state
 * fields (charged via sizeof(RvBack)); the chunk temp buffer
 * (8192 token nodes) is charged at its cap.  Slices <64 bytes
 * never reach rv_dp_parse, so their frame charge is 0. */
static size_t rv_frame_resident_bytes(size_t n) {
    size_t chunk = n > 524288 ? 524288 : n;
    size_t span;
    if (chunk < 64) return 0;
    span = chunk - 31;
    return span * sizeof(double) + span * sizeof(RvBack) +
           span * sizeof(RvTokNode) + 3 * span * sizeof(RvOp) +
           (524288 + 436524) + sizeof(RvModel) +
           8192 * sizeof(RvTokNode);
}
size_t lzraven_workspace_bytes(size_t n) {
#if RV_USE_ONLINE
    if (n > RV_FAST_MAX_N) return lzraven_workspace_bytes(RV_FAST_MAX_N);
    {
        size_t chunk = n > 524288 ? 524288 : n;
        size_t span = chunk >= 64 ? chunk - 31 : 0;
        size_t entries = n > 32 ? n - 32 : 0;
        if (entries > (size_t)(RV_FX81_MASK + 1u)) entries = (size_t)(RV_FX81_MASK + 1u);
        size_t bytes = 8192 * sizeof(uint16_t) +
                       65536 * sizeof(uint16_t) +
                       1048576 * sizeof(uint32_t) + sizeof(RvFx81Find) +
                       entries * 8;
        if (chunk >= 64)
            bytes += 524288 * sizeof(RvTokNode) +
                     RV_FX81_WIN * (sizeof(double) + sizeof(RvFx81Back)) +
                     16384 * sizeof(RvTokNode) +
                     3 * span * sizeof(RvOp) + sizeof(RvModel) +
                     (524288 + 436524);
        return bytes;
    }
#endif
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

