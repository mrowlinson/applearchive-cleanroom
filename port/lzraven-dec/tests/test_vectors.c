/* SPDX-License-Identifier: 0BSD
 *
 * Golden-vector runner for lzraven_dec.
 *   test_vectors <dir>   (dir holds manifest.tsv + <name>.rav [+ <name>.raw])
 * Per vector: lzraven_decoded_size == raw_len, full decode with an exact
 * dst -> SHA-256 == manifest (and == .raw when present), dst one byte short
 * -> LZRAVEN_E_DST. Plus negative cases on every vector: bad magic,
 * reserved params bits, every-prefix truncation sample, flipped payload
 * bytes (must not crash; framing cuts must be rejected). Exit 0 = all pass.
 */
#include "lzraven_dec.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ---- SHA-256 (FIPS 180-4), test-only ---- */
typedef struct { uint32_t h[8]; uint64_t len; uint8_t buf[64]; size_t n; } sha256_t;
static const uint32_t K[64] = {
    0x428a2f98,0x71374491,0xb5c0fbcf,0xe9b5dba5,0x3956c25b,0x59f111f1,0x923f82a4,0xab1c5ed5,
    0xd807aa98,0x12835b01,0x243185be,0x550c7dc3,0x72be5d74,0x80deb1fe,0x9bdc06a7,0xc19bf174,
    0xe49b69c1,0xefbe4786,0x0fc19dc6,0x240ca1cc,0x2de92c6f,0x4a7484aa,0x5cb0a9dc,0x76f988da,
    0x983e5152,0xa831c66d,0xb00327c8,0xbf597fc7,0xc6e00bf3,0xd5a79147,0x06ca6351,0x14292967,
    0x27b70a85,0x2e1b2138,0x4d2c6dfc,0x53380d13,0x650a7354,0x766a0abb,0x81c2c92e,0x92722c85,
    0xa2bfe8a1,0xa81a664b,0xc24b8b70,0xc76c51a3,0xd192e819,0xd6990624,0xf40e3585,0x106aa070,
    0x19a4c116,0x1e376c08,0x2748774c,0x34b0bcb5,0x391c0cb3,0x4ed8aa4a,0x5b9cca4f,0x682e6ff3,
    0x748f82ee,0x78a5636f,0x84c87814,0x8cc70208,0x90befffa,0xa4506ceb,0xbef9a3f7,0xc67178f2};
#define ROR(x, n) (((x) >> (n)) | ((x) << (32 - (n))))
static void sha_block(sha256_t *s, const uint8_t *p) {
    uint32_t w[64], a, b, c, d, e, f, g, h;
    int i;
    for (i = 0; i < 16; i++) w[i] = (uint32_t)p[4*i] << 24 | (uint32_t)p[4*i+1] << 16 | (uint32_t)p[4*i+2] << 8 | p[4*i+3];
    for (i = 16; i < 64; i++) {
        uint32_t s0 = ROR(w[i-15], 7) ^ ROR(w[i-15], 18) ^ (w[i-15] >> 3);
        uint32_t s1 = ROR(w[i-2], 17) ^ ROR(w[i-2], 19) ^ (w[i-2] >> 10);
        w[i] = w[i-16] + s0 + w[i-7] + s1;
    }
    a = s->h[0]; b = s->h[1]; c = s->h[2]; d = s->h[3]; e = s->h[4]; f = s->h[5]; g = s->h[6]; h = s->h[7];
    for (i = 0; i < 64; i++) {
        uint32_t t1 = h + (ROR(e, 6) ^ ROR(e, 11) ^ ROR(e, 25)) + ((e & f) ^ (~e & g)) + K[i] + w[i];
        uint32_t t2 = (ROR(a, 2) ^ ROR(a, 13) ^ ROR(a, 22)) + ((a & b) ^ (a & c) ^ (b & c));
        h = g; g = f; f = e; e = d + t1; d = c; c = b; b = a; a = t1 + t2;
    }
    s->h[0] += a; s->h[1] += b; s->h[2] += c; s->h[3] += d; s->h[4] += e; s->h[5] += f; s->h[6] += g; s->h[7] += h;
}
static void sha256_hex(const uint8_t *p, size_t n, char out[65]) {
    sha256_t s = {{0x6a09e667,0xbb67ae85,0x3c6ef372,0xa54ff53a,0x510e527f,0x9b05688c,0x1f83d9ab,0x5be0cd19}, 0, {0}, 0};
    uint8_t tail[128];
    size_t i, r, tl;
    for (i = 0; i + 64 <= n; i += 64) sha_block(&s, p + i);
    r = n - i;
    memset(tail, 0, sizeof tail);
    memcpy(tail, p + i, r);
    tail[r] = 0x80;
    tl = (r + 9 <= 64) ? 64 : 128;
    for (i = 0; i < 8; i++) tail[tl - 1 - i] = (uint8_t)(((uint64_t)n * 8) >> (8 * i));
    sha_block(&s, tail);
    if (tl == 128) sha_block(&s, tail + 64);
    for (i = 0; i < 8; i++) snprintf(out + 8 * i, 9, "%08x", s.h[i]);
}

static uint8_t *slurp(const char *path, size_t *n) {
    FILE *f = fopen(path, "rb");
    uint8_t *b;
    long sz;
    if (!f) return NULL;
    if (fseek(f, 0, SEEK_END) != 0) { fclose(f); return NULL; }
    sz = ftell(f);
    if (sz < 0 || fseek(f, 0, SEEK_SET) != 0) { fclose(f); return NULL; }
    b = malloc(sz > 0 ? (size_t)sz : 1);
    if (b && sz > 0 && fread(b, 1, (size_t)sz, f) != (size_t)sz) { free(b); b = NULL; }
    fclose(f);
    *n = (size_t)(sz > 0 ? sz : 0);
    return b;
}

static int negatives(const char *name, const uint8_t *rav, size_t rn, size_t raw_len) {
    uint8_t *m = malloc(rn + 1), *out = malloc(raw_len + 64);
    size_t got, cut;
    int bad = 0, rc;
    unsigned i;
    memcpy(m, rav, rn);
    m[0] ^= 1;  /* bad magic */
    if (lzraven_decode(m, rn, out, raw_len + 64, NULL, &got) != LZRAVEN_E_HEADER) { printf("FAIL %s neg-magic\n", name); bad++; }
    memcpy(m, rav, rn);
    m[4] |= 1;  /* reserved params bit */
    if (lzraven_decode(m, rn, out, raw_len + 64, NULL, &got) != LZRAVEN_E_HEADER) { printf("FAIL %s neg-params\n", name); bad++; }
    /* Truncations: every cut short of the terminator must be rejected. */
    for (i = 0; i < 24 && rn > 12; i++) {
        cut = (i < 8) ? i + 5 : (size_t)((unsigned long long)(rn - 4) * (i - 7) / 17);
        if (cut >= rn - 3) cut = rn - 4;  /* terminator removed */
        rc = lzraven_decode(rav, cut, out, raw_len + 64, NULL, &got);
        if (rc == LZRAVEN_OK) { printf("FAIL %s neg-trunc cut=%zu accepted\n", name, cut); bad++; }
    }
    /* Payload byte flips: must return (any code) without crashing. */
    for (i = 0; i < 32 && rn > 16; i++) {
        memcpy(m, rav, rn);
        m[12 + (size_t)((unsigned long long)(rn - 13) * i / 31)] ^= (uint8_t)(0x5Au + i);
        (void)lzraven_decode(m, rn, out, raw_len + 64, NULL, &got);
        (void)lzraven_decoded_size(m, rn, &got);
    }
    free(m);
    free(out);
    return bad;
}

int main(int argc, char **argv) {
    char path[4096], line[8192], name[512], sha_want[80], sha_got[65], flags[4096];
    FILE *mf;
    unsigned long long raw_len, rav_len;
    int total = 0, pass = 0, negfail = 0;
    void *scratch;
    if (argc < 2) { fprintf(stderr, "usage: %s <vector dir>\n", argv[0]); return 2; }
    printf("lzraven_dec %s scratch=%zu\n", LZRAVEN_DEC_VERSION, lzraven_decode_scratch_size());
    snprintf(path, sizeof path, "%s/manifest.tsv", argv[1]);
    mf = fopen(path, "r");
    if (!mf) { fprintf(stderr, "no manifest at %s\n", path); return 2; }
    scratch = malloc(lzraven_decode_scratch_size());
    while (fgets(line, sizeof line, mf)) {
        uint8_t *rav, *raw, *out;
        size_t rn, wn, got = 0, sz = 0;
        int rc, ok = 1;
        if (line[0] == '#' || line[0] == '\n') continue;
        if (sscanf(line, "%511s %llu %79s %llu %4095s", name, &raw_len, sha_want, &rav_len, flags) < 4) continue;
        total++;
        snprintf(path, sizeof path, "%s/%s.rav", argv[1], name);
        rav = slurp(path, &rn);
        if (!rav || rn != rav_len) { printf("FAIL %s missing/size .rav\n", name); free(rav); continue; }
        rc = lzraven_decoded_size(rav, rn, &sz);
        if (rc != LZRAVEN_OK || sz != raw_len) { printf("FAIL %s decoded_size rc=%d sz=%zu want=%llu\n", name, rc, sz, raw_len); ok = 0; }
        out = malloc(raw_len ? (size_t)raw_len : 1);
        /* Alternate caller scratch and library-allocated scratch. */
        rc = lzraven_decode(rav, rn, out, (size_t)raw_len, (total & 1) ? scratch : NULL, &got);
        if (rc != LZRAVEN_OK || got != raw_len) {
            printf("FAIL %s decode rc=%d got=%zu want=%llu\n", name, rc, got, raw_len);
            ok = 0;
        } else {
            sha256_hex(out, got, sha_got);
            if (strcmp(sha_got, sha_want) != 0) { printf("FAIL %s sha mismatch\n", name); ok = 0; }
            snprintf(path, sizeof path, "%s/%s.raw", argv[1], name);
            raw = slurp(path, &wn);
            if (raw) {
                if (wn != got || memcmp(raw, out, got) != 0) {
                    size_t i = 0;
                    while (i < got && i < wn && raw[i] == out[i]) i++;
                    printf("FAIL %s raw mismatch at %zu\n", name, i);
                    ok = 0;
                }
                free(raw);
            }
        }
        if (raw_len > 0) {
            rc = lzraven_decode(rav, rn, out, (size_t)raw_len - 1, scratch, &got);
            if (rc != LZRAVEN_E_DST) { printf("FAIL %s short-dst rc=%d\n", name, rc); ok = 0; }
        }
        negfail += negatives(name, rav, rn, (size_t)raw_len);
        if (ok) { pass++; printf("ok   %-28s raw=%-8llu rav=%-8llu flags=%s\n", name, raw_len, rav_len, flags); }
        free(out);
        free(rav);
    }
    fclose(mf);
    free(scratch);
    printf("VECTORS %d/%d pass, negative-case failures %d\n", pass, total, negfail);
    return (pass == total && total > 0 && negfail == 0) ? 0 : 1;
}
