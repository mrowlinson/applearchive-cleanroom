/* lzravenc.c -- lzraven encoder. C port of ../lzraven.py.
 * Derived black-box from compression_tool I/O only. Tables via
 * lzraventab.h (generated from src/rgram.py). */
#include "lzravenc.h"
#include "lzraventab.h"
#include "pbzframe.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
        p[0] = (uint8_t)((((c & 7) << 5) | 0x00) & 0xFF);
        p[1] = (uint8_t)((((c >> 3) & 1) | ((c == 224 ? 1 : 0) << 7)) & 0xFF);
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

/* EN-06: disposition (payn/store) is known before any alloc, so the
 * pbzm wrapper can decide the 15/16 store rule up front and emit the
 * raw slice (or the framed stream) straight into the final output.
 * Returns 0 ok, -1 on refusal (err set, same bytes as before). */
static int slice_disposition(const uint8_t *d, size_t n, size_t *payn,
                             int *store, int *allzero, char *err,
                             size_t errcap) {
    int az = 1;
    for (size_t i = 0; i < n; i++) {
        if (d[i]) {
            az = 0;
            break;
        }
    }
    *allzero = az;
    if (az && n > (size_t)LZRAVEN_SCOPE_MAX) {
        snprintf(err, errcap, "zeros N=%zu beyond proto scope %d",
                 n, LZRAVEN_SCOPE_MAX);
        return -1;
    }
    if (az && n > RV_RAW_MAX) {
        /* all-zero past the raw-store limit: framed template payload */
        *payn = RV_PAY44_LEN;
        *store = 0;
    } else {
        /* raw store: all-zero n <= RV_RAW_MAX, any non-zero slice
         * (n >= 64 non-zero is STORED-GUESS, proto gap kept loud:
         * byte-identical iff the oracle stores this input).
         * Boundary (clean6 bed Q1 + lane probe2, CT stream vs C
         * harness, sizes 0..2000): match iff n < 64, all-zero
         * 64..820, or the oracle itself stores the slice (random
         * 64..2000, text-64). Non-zero n >= 64 that the oracle
         * compresses (byte/period repeats, text >= 100, mixed
         * random/zero halves, structured AAR inners: 217B inner ->
         * 168B oracle stream, plen 152 store=0) mismatches: no
         * framed attempt is made here (payn = n), so the wrap
         * 15/16 rule can only store raw. Closing this class needs
         * the general match/bitstream encoder, not a disposition
         * tweak; forcing the stored payload into a frame would
         * break the pinned random/greet stored cells. */
        *payn = n;
        *store = 1;
    }
    return 0;
}

/* Write one framed stream into o (caller sized it via disposition).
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
    size_t payn = 0;
    int store = 0;
    int allzero = 0;
    if (slice_disposition(d, n, &payn, &store, &allzero, err, errcap) != 0)
        return NULL;
    size_t total = (n == 0) ? RV_HDR_LEN : RV_HDR_LEN + payn + RV_TRAILER_LEN;
    uint8_t *o = malloc(total);
    if (!o) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    emit_stream_into(o, d, n, payn, store, allzero);
    *on = total;
    return o;
}

uint8_t *lzraven_wrap_pbzm(const uint8_t *inner, size_t ilen,
                           size_t blocksize, size_t *on,
                           char *err, size_t errcap) {
    size_t nch = (ilen + blocksize - 1) / blocksize;
    if (nch == 0) nch = 1; /* unreachable via encode path (inner never
                            * empty: always holds the root entry) */
    size_t *ul = calloc(nch, sizeof *ul);
    size_t *cl = calloc(nch, sizeof *cl);
    uint8_t *framed = calloc(nch, sizeof *framed);
    size_t *payns = calloc(nch, sizeof *payns);
    uint8_t *stores = calloc(nch, sizeof *stores);
    uint8_t *allzeros = calloc(nch, sizeof *allzeros);
    if (!ul || !cl || !framed || !payns || !stores || !allzeros) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    /* decide 15/16 store rule from disposition before alloc; pass-1
     * payn/store/allzero are cached for pass 2 (no re-disposition). */
    size_t total = 12 + 16 * nch; /* prefix + one 16B header per block */
    for (size_t i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t m = (ilen > off) ? ilen - off : 0;
        if (m > blocksize) m = blocksize;
        ul[i] = m;
        size_t payn = 0;
        int store = 0;
        int allzero = 0;
        if (slice_disposition(inner + off, m, &payn, &store, &allzero,
                              err, errcap) != 0) {
            free(ul);
            free(cl);
            free(framed);
            free(payns);
            free(stores);
            free(allzeros);
            return NULL;
        }
        payns[i] = payn;
        stores[i] = (uint8_t)store;
        allzeros[i] = (uint8_t)allzero;
        size_t cn = (m == 0) ? RV_HDR_LEN : RV_HDR_LEN + payn + RV_TRAILER_LEN;
        if (pbz_is_stored(cn, m)) {
            /* 15/16 store rule (NOTE-008): keep raw slice */
            framed[i] = 0;
            cl[i] = m;
        } else {
            framed[i] = 1;
            cl[i] = cn;
        }
        total += cl[i];
    }
    uint8_t *o = malloc(total ? total : 1);
    if (!o) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    uint8_t *p = o;
    pbz_write_prefix(&p, "pbzm", (uint32_t)blocksize,
                     (uint32_t)ul[0], (uint32_t)cl[0]);
    for (size_t i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t m = ul[i];
        if (framed[i]) {
            emit_stream_into(p, inner + off, m, payns[i], stores[i],
                             allzeros[i]);
            p += cl[i];
        } else if (m) {
            memcpy(p, inner + off, m);
            p += m;
        }
        if (i + 1 < nch) {
            pbz_write_sep(&p, (uint32_t)ul[i + 1], (uint32_t)cl[i + 1]);
        }
    }
    free(ul);
    free(cl);
    free(framed);
    free(payns);
    free(stores);
    free(allzeros);
    *on = total;
    return o;
}
