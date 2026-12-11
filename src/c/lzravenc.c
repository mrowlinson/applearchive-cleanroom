/* lzravenc.c -- lzraven encoder. C port of ../lzraven.py.
 * Derived black-box from compression_tool I/O only. Tables via
 * lzraventab.h (generated from src/rgram.py). */
#include "lzravenc.h"
#include "lzraventab.h"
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

static uint8_t *dup44(const uint8_t *t) {
    uint8_t *p = malloc(44);
    if (!p) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    memcpy(p, t, 44);
    return p;
}

static uint8_t *t0(long off) {
    if (off <= 60) {
        uint8_t *p = dup44(T0a);
        long op3 = off + 3;
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        pw234(p, (unsigned)(((op3 >> 4) & 1) |
                                       ((1 - ((op3 >> 5) & 1)) << 1) |
                                       (((op3 >> 5) & 1) << 2) | (1 << 3)));
        pw275(p, (unsigned)(op3 & 15));
        return p;
    }
    uint8_t *p = dup44(T0b);
    long n = off + 64;
    p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
    pw307b(p, (unsigned)(n - 125));
    return p;
}

static uint8_t *t1(long off) {
    uint8_t *p = dup44(T1);
    long op3 = off + 3;
    p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
    pw307(p, (unsigned)(op3 & 15));
    pw270(p, (unsigned)((op3 >> 4) & 15));
    return p;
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
        long kw = (off - 153) >> 4;
        if (kw < 0) kw = 0;
        if (kw > 4) kw = 4;
        e0 = LZRAV_T2W240[kw][0];
        e1 = LZRAV_T2W240[kw][1];
    }
    p[30] = e0;
    pw249(p, e1);
}

static uint8_t *t2(long off) {
    if (off <= 124) {
        uint8_t *p = dup44(T2a);
        long op3 = off + 3;
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        pw307(p, (unsigned)(op3 & 15));
        pw270(p, (unsigned)(((op3 >> 4) | 8) & 15));
        return p;
    }
    if (off == 125) return dup44(T2b);
    if (off == 126) return dup44(T2c);
    if (off <= 142) {
        uint8_t *p = dup44(T2d);
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        if (off >= 128)
            p[5] |= 0x01;
        else
            p[5] &= 0xFE;
        pw332(p, (unsigned)((((off - 127) & 15) << 11) | 2));
        return p;
    }
    if (off == 143) return dup44(T2e);
    if (off <= 152) {
        uint8_t *p = dup44(T2f);
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[5] |= 0x01;
        t2_set_window(p, off);
        pw332(p, LZRAV_T2SCRAM[off - 144]);
        return p;
    }
    if (off <= 216) {
        uint8_t *p = dup44(T2g);
        long kw = (off - 153) >> 4;
        if (kw > 4) kw = 4;
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[5] |= 0x01;
        pw5154(p, (unsigned)((off - 153) & 15));
        t2_set_window(p, off);
        pw332(p, LZRAV_T2W32[kw]);
        return p;
    }
    if (off == 217) {
        uint8_t *p = dup44(T2g);
        p[0] = 0x00;
        p[1] = 0x00;
        p[2] = 0x80;
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[5] |= 0x01;
        p[12] = 0x0c;
        pw5154(p, 0);
        t2_set_window(p, off);
        pw332(p, LZRAV_T2W32[(off - 153) >> 4 > 4 ? 4 : (off - 153) >> 4]);
        return p;
    }
    uint8_t *p = dup44(T2h);
    p[0] = (uint8_t)((((off - 217) & 15) << 4) & 0xFF);
    p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
    p[6] = (uint8_t)(off < 233 ? 0x00 : (off < 249 ? 0x08 : 0x10));
    t2_set_window(p, off);
    {
        long kw = (off - 153) >> 4;
        if (kw > 4) kw = 4;
        pw332(p, LZRAV_T2W32[kw]);
    }
    return p;
}

static uint8_t *t3(long off) {
    if (off <= 216) {
        long c = off + 7;
        uint8_t *p = dup44(T3a);
        p[0] = (uint8_t)((((c & 7) << 5) | 0x00) & 0xFF);
        p[1] = (uint8_t)((((c >> 3) & 1) | ((c == 224 ? 1 : 0) << 7)) & 0xFF);
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[5] = (uint8_t)((off >> 7) & 0xFF);
        p[6] = (uint8_t)(((((c >> 4) + 2) & 15) << 4) & 0xFF);
        return p;
    }
    if (off == 217) return dup44(T3b);
    if (off == 218) return dup44(T3c);
    if (off <= 234) {
        long cc = off - 219;
        uint8_t *p = dup44(T3d);
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[17] = (uint8_t)(((cc & 7) << 2) | ((cc & 8) << 3));
        return p;
    }
    if (off <= 244) {
        uint8_t *p = dup44(T3e);
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        memcpy(p + 16, LZRAV_T3CASC[off - 235], 4);
        p[20] = (uint8_t)(off == 235 ? 0x25 : 0x05);
        return p;
    }
    {
        uint8_t *p = dup44(T3f);
        long kw = (off - 245) >> 4;
        if (kw > 3) kw = 3;
        p[4] = (uint8_t)(((off << 1) | 1) & 0xFF);
        p[5] = (uint8_t)((off >> 7) & 0xFF);
        memcpy(p + 16, LZRAV_T3P245[kw], 4);
        p[23] = (uint8_t)(((off - 245) & 15) << 2);
        return p;
    }
}

/* f2_expected (NOTE-w2s4-9): U*2^26, thresholds (4+U%4)*2^(14+U//4).
 * EN-25 closed form: thresholds strictly increase, so the scan result
 * is u = #{uu: (4+uu%4)*2^(14+uu/4) < rawlen}. For rawlen > 65536 let
 * e = floor_log2(rawlen-1) and q = e-16: every block uu/4 < q counts
 * in full (4q), and the partial block q contributes s-3 where
 * s = (rawlen-1) >> (e-2) is in 4..7. Same u for every rawlen. */
static uint32_t f2_expected(uint64_t rawlen) {
    if (rawlen <= 65536) return 0;
    uint64_t x = rawlen - 1;
    unsigned e = 0;
    if (x >= (1ULL << 32)) { e += 32; x >>= 32; }
    if (x >= (1ULL << 16)) { e += 16; x >>= 16; }
    if (x >= (1ULL << 8))  { e += 8;  x >>= 8; }
    if (x >= (1ULL << 4))  { e += 4;  x >>= 4; }
    if (x >= (1ULL << 2))  { e += 2;  x >>= 2; }
    if (x >= (1ULL << 1))  { e += 1; }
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
    if (az) {
        if (n <= 63) {
            *payn = n;
            *store = 1;
        } else if (n <= (size_t)LZRAVEN_SCOPE_MAX) {
            *payn = 44;
            *store = 0;
        } else {
            snprintf(err, errcap, "zeros N=%zu beyond proto scope %d",
                     n, LZRAVEN_SCOPE_MAX);
            return -1;
        }
    } else if (n < 64) {
        *payn = n;
        *store = 1;
    } else {
        /* STORED-GUESS (proto gap, kept loud): byte-identical iff the
         * oracle stores this input; divergent inputs stay RED. */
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
    uint8_t *tmp = NULL;
    const uint8_t *pay = d;
    if (allzero && n > 63) {
        long nn = (long)n;
        if (nn <= 127)
            tmp = t0(nn - 64);
        else if (nn <= 255)
            tmp = t1(nn - 128);
        else if (nn <= 511)
            tmp = t2(nn - 256);
        else
            tmp = t3(nn - 512);
        pay = tmp;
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
    if (payn) memcpy(o + 12, pay, payn);
    memcpy(o + 12 + payn, kTrailer, 4);
    free(tmp);
}

uint8_t *lzraven_encode_stream(const uint8_t *d, size_t n, size_t *on,
                               char *err, size_t errcap) {
    size_t payn = 0;
    int store = 0;
    int allzero = 0;
    if (slice_disposition(d, n, &payn, &store, &allzero, err, errcap) != 0)
        return NULL;
    size_t total = (n == 0) ? 12 : 12 + payn + 4;
    uint8_t *o = malloc(total);
    if (!o) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    emit_stream_into(o, d, n, payn, store, allzero);
    *on = total;
    return o;
}

static void be32(uint8_t **pp, uint32_t v) {
    uint8_t *p = *pp;
    p[0] = (uint8_t)(v >> 24);
    p[1] = (uint8_t)(v >> 16);
    p[2] = (uint8_t)(v >> 8);
    p[3] = (uint8_t)v;
    *pp = p + 4;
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
    if (!ul || !cl || !framed) {
        fprintf(stderr, "lzraven: out of memory\n");
        exit(1);
    }
    /* EN-06: decide 15/16 store rule from disposition before alloc;
     * no per-block stream alloc, no free+recopy, no final pay->o copy. */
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
            return NULL;
        }
        size_t cn = (m == 0) ? 12 : 12 + payn + 4;
        if ((uint64_t)cn * 16 > (uint64_t)m * 15) {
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
    memcpy(p, "pbzm", 4);
    p += 4;
    be32(&p, 0);
    be32(&p, (uint32_t)blocksize);
    be32(&p, 0);
    be32(&p, (uint32_t)ul[0]);
    be32(&p, 0);
    be32(&p, (uint32_t)cl[0]);
    for (size_t i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t m = ul[i];
        if (framed[i]) {
            size_t payn = 0;
            int store = 0;
            int allzero = 0;
            /* already dispositioned above; cannot refuse here */
            (void)slice_disposition(inner + off, m, &payn, &store,
                                    &allzero, err, errcap);
            emit_stream_into(p, inner + off, m, payn, store, allzero);
            p += cl[i];
        } else if (m) {
            memcpy(p, inner + off, m);
            p += m;
        }
        if (i + 1 < nch) {
            be32(&p, 0);
            be32(&p, (uint32_t)ul[i + 1]);
            be32(&p, 0);
            be32(&p, (uint32_t)cl[i + 1]);
        }
    }
    free(ul);
    free(cl);
    free(framed);
    *on = total;
    return o;
}
