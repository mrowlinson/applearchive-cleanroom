/* aeadc.c -- AEA encrypt/decrypt/id C port. See aeadc.h for provenance. */
#define _DARWIN_C_SOURCE 1
#include "aeadc.h"
#include <CommonCrypto/CommonCryptor.h>
#include <CommonCrypto/CommonDigest.h>
#include <CommonCrypto/CommonHMAC.h>
#include <compression.h>
#include <lzma.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/sysctl.h>
#include <unistd.h>
#include <zlib.h>

char aead_err[256];

#include <stdarg.h>
/* Error text is captured per-thread (TLS) so parallel segment workers
 * never race on aead_err; fail() also mirrors to the global under a
 * mutex, keeping serial-path reads of aead_err byte-identical. The
 * winning (lowest-index) segment error is re-set on the main thread
 * at join via err_set_tls(). */
static _Thread_local char tls_err[256];
static pthread_mutex_t err_mu = PTHREAD_MUTEX_INITIALIZER;
static int fail(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    vsnprintf(tls_err, sizeof tls_err, fmt, ap); va_end(ap);
    pthread_mutex_lock(&err_mu);
    memcpy(aead_err, tls_err, sizeof tls_err);
    pthread_mutex_unlock(&err_mu);
    return -1;
}
static void err_set_tls(const char *s) {
    snprintf(tls_err, sizeof tls_err, "%s", s);
    pthread_mutex_lock(&err_mu);
    memcpy(aead_err, tls_err, sizeof tls_err);
    pthread_mutex_unlock(&err_mu);
}

/* --threads sanitize/resolve (same semantics as aae encode): garbage
 * or <=0 (as parsed here) -> 1 serial; >64 -> 64; 0/absent in the
 * opt structs -> online cores capped at 8. Bytes never depend on N. */
static int thr_sanitize(const char *s) {
    char *e = NULL;
    long v = strtol(s, &e, 10);
    if (e == s || !e || *e) return 1;
    if (v <= 0) return 1;
    if (v > 64) v = 64;
    return (int)v;
}
static int thr_resolve(int given) {
    if (given > 0) return given > 64 ? 64 : given;
    if (given < 0) return 1;
    long n = sysconf(_SC_NPROCESSORS_ONLN);
    if (n < 1) n = 1;
    if (n > 8) n = 8;
    return (int)n;
}
/* RAM-minimization (P5): per-job thread budget. Effective threads
 * T = min(resolve(given), floor((budget-fixed)/per_job)) with
 * budget = min(512MiB, hw.memsize/4), fixed = 64MiB (runtime,
 * tables, scrypt V allowance). per_job = codec working set +
 * 2*seg buffers. LZMA preset-6 touched set measured on the lane
 * host (64MiB text, 1MiB segs: streaming FP t1 29.30MiB vs t8
 * 55.91MiB over 2 windowed workers, ~13MiB/worker) and scaled
 * with segment size toward the ~48MiB/job at 4MiB segments;
 * zlib/lz4/none jobs are a few MiB. Bytes are invariant for any
 * T (index-ordered pools), so capping only trades wall for RAM. */
static size_t ram_budget_bytes(void) {
    uint64_t phys = 0; size_t len = sizeof phys;
    if (sysctlbyname("hw.memsize", &phys, &len, NULL, 0) != 0 || phys == 0)
        phys = 2ull << 30; /* fallback: budget hits the 512MiB cap */
    size_t b = (size_t)(phys / 4);
    const size_t cap = 512u << 20;
    return b > cap ? cap : b;
}
static size_t seg_per_job_bytes(char comp, size_t bs) {
    switch (comp) {
    case 'x': return (8u << 20) + 10 * bs;  /* lzma preset 6 */
    case 'e': return (4u << 20) + 2 * bs;   /* lzfse */
    default:  return (1u << 20) + 2 * bs;   /* zlib/lz4/none/other */
    }
}
static int thr_budget_resolve(int given, char comp, size_t bs) {
    int want = thr_resolve(given);
    if (want <= 1) return 1;
    const size_t fixed = 64u << 20;
    size_t budget = ram_budget_bytes();
    size_t pj = seg_per_job_bytes(comp, bs);
    size_t afford = budget > fixed ? (budget - fixed) / pj : 1;
    if (afford < 1) afford = 1;
    return (size_t)want < afford ? want : (int)afford;
}

/* Index-dispatched segment pool: tasks write only their own index
 * slot, so results are thread-count invariant by construction. */
typedef void (*seg_task_fn)(void *ctx, size_t i);
typedef struct {
    seg_task_fn fn;
    void *ctx;
    size_t n;
    _Atomic size_t next;
} seg_pool;
static void *seg_pool_worker(void *arg) {
    seg_pool *p = arg;
    for (;;) {
        size_t i =
            atomic_fetch_add_explicit(&p->next, 1, memory_order_relaxed);
        if (i >= p->n) break;
        p->fn(p->ctx, i);
    }
    return NULL;
}
static void seg_run(seg_task_fn fn, void *ctx, size_t n, int nthreads) {
    if (n == 0) return;
    if (nthreads <= 1 || n <= 1) {
        for (size_t i = 0; i < n; i++) fn(ctx, i);
        return;
    }
    seg_pool p;
    p.fn = fn;
    p.ctx = ctx;
    p.n = n;
    atomic_init(&p.next, 0);
    size_t want = (size_t)nthreads < n ? (size_t)nthreads : n;
    pthread_t tids[64];
    size_t created = 0;
    for (size_t t = 1; t < want; t++) {
        if (pthread_create(&tids[created], NULL, seg_pool_worker, &p) != 0)
            break;
        created++;
    }
    seg_pool_worker(&p);
    for (size_t t = 0; t < created; t++) pthread_join(tids[t], NULL);
}

/* ---------- growable buffer ---------- */
typedef struct { uint8_t *p; size_t n, cap; } buf;
static int bneed(buf *b, size_t extra) {
    if (b->n + extra <= b->cap) return 0;
    size_t nc = b->cap ? b->cap : 256;
    while (nc < b->n + extra) nc *= 2;
    uint8_t *q = realloc(b->p, nc);
    if (!q) return fail("out of memory");
    b->p = q; b->cap = nc; return 0;
}
static int bput(buf *b, const void *s, size_t len) {
    if (!len) return 0;
    if (bneed(b, len)) return -1;
    memcpy(b->p + b->n, s, len); b->n += len; return 0;
}
static int bputc(buf *b, uint8_t c) { return bput(b, &c, 1); }
static void bfree(buf *b) { free(b->p); b->p = 0; b->n = b->cap = 0; }
/* Soft presize: reserve cap bytes if malloc succeeds, else keep the
 * growing buffer (callers fall back to doubling growth). */
static void breserve_soft(buf *b, size_t cap) {
    if (cap <= b->cap || cap < b->n) return;
    uint8_t *q = malloc(cap);
    if (!q) return;
    if (b->p && b->n) memcpy(q, b->p, b->n);
    free(b->p); b->p = q; b->cap = cap;
}
static void put32le(uint8_t *p, uint32_t v) {
    p[0] = v; p[1] = v >> 8; p[2] = v >> 16; p[3] = v >> 24;
}
static void put64le(uint8_t *p, uint64_t v) {
    for (int i = 0; i < 8; i++) p[i] = (uint8_t)(v >> (8 * i));
}
static uint32_t get32le(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

/* ---------- files / random ---------- */
static int read_all(const char *path, uint8_t **out, size_t *len) {
    /* "-" is a literal file (oracle + proto agree). */
    FILE *f = fopen(path, "rb");
    if (!f) return fail("cannot open %s", path);
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    if (n < 0) { fclose(f); return fail("cannot read %s", path); }
    uint8_t *d = malloc((size_t)n + 1);
    if (!d) { fclose(f); return fail("out of memory"); }
    if (n > 0 && fread(d, 1, (size_t)n, f) != (size_t)n) {
        fclose(f); free(d); return fail("cannot read %s", path);
    }
    fclose(f); *out = d; *len = (size_t)n; return 0;
}
static int write_all(const char *path, const uint8_t *d, size_t n) {
    FILE *f = path ? fopen(path, "wb") : stdout;
    if (!f) return fail("cannot open %s", path);
    /* binary mode note: stdout on macOS is untranslated already. */
    if (n > 0 && fwrite(d, 1, n, f) != n) {
        if (path) fclose(f); return fail("cannot write %s", path ? path : "stdout");
    }
    if (path) fclose(f); else fflush(f); return 0;
}
static void randbytes(uint8_t *d, size_t n) { arc4random_buf(d, n); }

/* ---------- base64 (RFC 4648 section 4, own) + hex ---------- */
static int b64val(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A';
    if (c >= 'a' && c <= 'z') return c - 'a' + 26;
    if (c >= '0' && c <= '9') return c - '0' + 52;
    if (c == '+') return 62; if (c == '/') return 63; return -1;
}
/* lenient like Python b64decode(validate=False): skip non-alphabet. */
static int unb64(const char *s, size_t n, uint8_t **out, size_t *olen) {
    buf b = {0};
    int acc = 0, bits = 0, pad = 0;
    for (size_t i = 0; i < n; i++) {
        char c = s[i];
        if (c == '=') { pad++; continue; }
        int v = b64val(c);
        if (v < 0) continue;
        if (pad) { bfree(&b); return fail("key invalid"); }
        acc = (acc << 6) | v; bits += 6;
        if (bits >= 8) { bits -= 8; uint8_t o = (acc >> bits) & 0xFF;
            if (bputc(&b, o)) { bfree(&b); return -1; } }
    }
    *out = b.p; *olen = b.n; return 0;
}
static int isws(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\f' || c == '\v';
}
static int unhex(const char *s, size_t n, uint8_t **out, size_t *olen) {
    buf b = {0};
    int hi = -1;
    for (size_t i = 0; i < n; i++) {
        char c = s[i];
        if (isws(c)) continue; /* bytes.fromhex skips ASCII whitespace */
        int v;
        if (c >= '0' && c <= '9') v = c - '0';
        else if (c >= 'a' && c <= 'f') v = c - 'a' + 10;
        else if (c >= 'A' && c <= 'F') v = c - 'A' + 10;
        else { bfree(&b); return fail("key invalid"); }
        if (hi < 0) hi = v;
        else { uint8_t o = (hi << 4) | v; hi = -1;
            if (bputc(&b, o)) { bfree(&b); return -1; } }
    }
    if (hi >= 0) { bfree(&b); return fail("key invalid"); }
    *out = b.p; *olen = b.n; return 0;
}

/* ---------- SHA-256 / HMAC (system CommonCrypto) ---------- */
static void sha256(const uint8_t *d, size_t n, uint8_t out[32]) {
    CC_SHA256(d, (CC_LONG)n, out);
}
static void hmac_sha256(const uint8_t *key, size_t kn,
                        const uint8_t *d, size_t n, uint8_t out[32]) {
    CCHmac(kCCHmacAlgSHA256, key, kn, d, n, out);
}

/* ---------- HKDF-SHA256 (RFC 5869 section 2.2/2.3, own) ---------- */
static void hkdf_prk(const uint8_t *ikm, size_t ikm_len,
                     const uint8_t *salt, size_t salt_len,
                     uint8_t prk[32]) {
    uint8_t zeros[32]; memset(zeros, 0, 32);
    if (salt_len == 0) { salt = zeros; salt_len = 32; }
    hmac_sha256(salt, salt_len, ikm, ikm_len, prk);
}
static void hkdf_expand(const uint8_t prk[32], const uint8_t *info,
                        size_t info_len, uint8_t *okm, size_t L) {
    uint8_t t[32]; size_t tlen = 0;
    uint8_t ctr = 1;
    size_t pos = 0;
    uint8_t in[32 + 256 + 1]; /* info capped: AEA infos are short */
    while (pos < L) {
        size_t il = tlen + info_len + 1;
        memcpy(in, t, tlen); memcpy(in + tlen, info, info_len);
        in[tlen + info_len] = ctr;
        hmac_sha256(prk, 32, in, il, t); tlen = 32;
        size_t take = L - pos < 32 ? L - pos : 32;
        memcpy(okm + pos, t, take); pos += take; ctr++;
    }
}
static void hkdf(const uint8_t *ikm, size_t ikm_len,
                 const uint8_t *info, size_t info_len,
                 const uint8_t *salt, size_t salt_len,
                 uint8_t *okm, size_t L) {
    uint8_t prk[32];
    hkdf_prk(ikm, ikm_len, salt, salt_len, prk);
    hkdf_expand(prk, info, info_len, okm, L);
    memset(prk, 0, 32);
}

/* mac(key32, data, salt) = HMAC(key32, salt+data+LE64(len(salt))) */
static int amac(const uint8_t key[32], const uint8_t *data, size_t dn,
                const uint8_t *salt, size_t sn, uint8_t out[32]) {
    uint8_t le[8]; put64le(le, sn);
    CCHmacContext ctx;
    CCHmacInit(&ctx, kCCHmacAlgSHA256, key, 32);
    const uint8_t *parts[3] = {salt, data, le};
    size_t lens[3] = {sn, dn, 8};
    for (int i = 0; i < 3; i++) {
        size_t off = 0;
        while (off < lens[i]) {
            size_t chunk = lens[i] - off < ((size_t)1 << 28)
                               ? lens[i] - off : ((size_t)1 << 28);
            CCHmacUpdate(&ctx, parts[i] + off, (CC_LONG)chunk);
            off += chunk;
        }
    }
    CCHmacFinal(&ctx, out);
    return 0;
}

/* ---------- AES-256-CTR (CommonCrypto, BE counter per SP 800-38A 6.5) --- */
static int aes256ctr(const uint8_t key[32], const uint8_t iv[16],
                      const uint8_t *in, uint8_t *out, size_t n) {
    CCCryptorRef cr = NULL;
    CCCryptorStatus st = CCCryptorCreateWithMode(
        kCCEncrypt, kCCModeCTR, kCCAlgorithmAES, ccNoPadding,
        iv, key, 32, NULL, 0, 0, kCCModeOptionCTR_BE, &cr);
    if (st != kCCSuccess || !cr) return fail("AES unavailable");
    size_t moved = 0;
    st = CCCryptorUpdate(cr, in, n, out, n, &moved);
    if (st != kCCSuccess || moved != n) { CCCryptorRelease(cr); return fail("AES unavailable"); }
    CCCryptorRelease(cr); return 0;
}

/* ---------- PBKDF2-HMAC-SHA256 (RFC 2898 section 5.2, own) ---------- */
static int pbkdf2_hmac_sha256(const uint8_t *pw, size_t pwn,
                               const uint8_t *salt, size_t sn,
                               uint32_t iter, uint8_t *dk, size_t dklen) {
    uint8_t u[32], t[32];
    /* salt + BE32(i) built on malloc'd sb below */
    uint8_t *sb = malloc(sn + 4);
    if (!sb) return -1;
    memcpy(sb, salt, sn);
    uint32_t i = 1;
    size_t pos = 0;
    while (pos < dklen) {
        sb[sn] = i >> 24; sb[sn+1] = i >> 16; sb[sn+2] = i >> 8; sb[sn+3] = i;
        hmac_sha256(pw, pwn, sb, sn + 4, u);
        memcpy(t, u, 32);
        for (uint32_t k = 1; k < iter; k++) {
            hmac_sha256(pw, pwn, u, 32, u);
            for (int j = 0; j < 32; j++) t[j] ^= u[j];
        }
        size_t take = dklen - pos < 32 ? dklen - pos : 32;
        memcpy(dk + pos, t, take); pos += take; i++;
    }
    memset(u, 0, sizeof u); memset(t, 0, sizeof t);
    free(sb);
    return 0;
}

/* ---------- Salsa20/8 core (Bernstein Salsa20 spec, public domain;
 * invoked by RFC 7914 section 5 BlockMix) ---------- */
#define SROTL(v, n) (((v) << (n)) | ((v) >> (32 - (n))))
static void salsa208(uint32_t B[16]) {
    uint32_t x[16]; memcpy(x, B, 64);
    for (int d = 0; d < 4; d++) {
        /* columnround */
        x[ 4] ^= SROTL(x[ 0]+x[12], 7); x[ 8] ^= SROTL(x[ 4]+x[ 0], 9);
        x[12] ^= SROTL(x[ 8]+x[ 4],13); x[ 0] ^= SROTL(x[12]+x[ 8],18);
        x[ 9] ^= SROTL(x[ 5]+x[ 1], 7); x[13] ^= SROTL(x[ 9]+x[ 5], 9);
        x[ 1] ^= SROTL(x[13]+x[ 9],13); x[ 5] ^= SROTL(x[ 1]+x[13],18);
        x[14] ^= SROTL(x[10]+x[ 6], 7); x[ 2] ^= SROTL(x[14]+x[10], 9);
        x[ 6] ^= SROTL(x[ 2]+x[14],13); x[10] ^= SROTL(x[ 6]+x[ 2],18);
        x[ 3] ^= SROTL(x[15]+x[11], 7); x[ 7] ^= SROTL(x[ 3]+x[15], 9);
        x[11] ^= SROTL(x[ 7]+x[ 3],13); x[15] ^= SROTL(x[11]+x[ 7],18);
        /* rowround */
        x[ 1] ^= SROTL(x[ 0]+x[ 3], 7); x[ 2] ^= SROTL(x[ 1]+x[ 0], 9);
        x[ 3] ^= SROTL(x[ 2]+x[ 1],13); x[ 0] ^= SROTL(x[ 3]+x[ 2],18);
        x[ 6] ^= SROTL(x[ 5]+x[ 4], 7); x[ 7] ^= SROTL(x[ 6]+x[ 5], 9);
        x[ 4] ^= SROTL(x[ 7]+x[ 6],13); x[ 5] ^= SROTL(x[ 4]+x[ 7],18);
        x[11] ^= SROTL(x[10]+x[ 9], 7); x[ 8] ^= SROTL(x[11]+x[10], 9);
        x[ 9] ^= SROTL(x[ 8]+x[11],13); x[10] ^= SROTL(x[ 9]+x[ 8],18);
        x[12] ^= SROTL(x[15]+x[14], 7); x[13] ^= SROTL(x[12]+x[15], 9);
        x[14] ^= SROTL(x[13]+x[12],13); x[15] ^= SROTL(x[14]+x[13],18);
    }
    for (int i = 0; i < 16; i++) B[i] += x[i];
}

/* ---------- scrypt (RFC 7914, own; r=8 p=1 N from SCRYPT_N) ---------- */
static void blockmix(uint8_t *B, uint32_t *Y, uint32_t *X, int r) {
    /* B: 2r 64B blocks. RFC 7914 section 4. AE-15: even BlockMix
     * outputs Y[2s] land in B slot s, whose input was already consumed
     * at iteration s (write happens at iteration 2s), so they copy
     * X straight into B. Odd outputs Y[2s+1] land in slot r+s, which
     * still holds the unread input for iteration r+s (chain order is
     * sequential, so no direct write is safe there); those keep Y
     * staging (Y[s] = Y[2s+1]) and flush after the loop. X chain is
     * untouched by B writes: reads at iteration i>2s only touch slots
     * >=2s+1, writes so far touch slots <=s. Copies: 3r blocks of 64B
     * vs 4r before; Y staging halved. Output identical (RFC vectors). */
    for (int i = 0; i < 16; i++) X[i] = ((uint32_t *)B)[(2*r-1)*16+i];
    for (int i = 0; i < 2*r; i++) {
        for (int j = 0; j < 16; j++) X[j] ^= ((uint32_t *)B)[i*16+j];
        salsa208(X);
        if ((i & 1) == 0) memcpy(&B[(i/2)*64], X, 64);
        else memcpy(&Y[(i/2)*16], X, 64);
    }
    for (int i = 0; i < r; i++) memcpy(&B[(i+r)*64], &Y[i*16], 64);
}
static int scrypt(const uint8_t *pw, size_t pwn, const uint8_t *salt, size_t sn,
                  uint32_t N, uint8_t *dk /*32*/) {
    const int r = 8, blen = 128 * r;
    uint8_t *B = malloc(blen);
    uint8_t *V = malloc((size_t)N * blen);
    uint32_t *XY = malloc((16 * r + 16) * 4); /* Y: r odd blocks; X: 16 words */
    if (!B || !V || !XY) { free(B); free(V); free(XY); return fail("out of memory"); }
    uint32_t *Y = XY, *X = XY + 16 * (size_t)r;
    if (pbkdf2_hmac_sha256(pw, pwn, salt, sn, 1, B, blen)) { memset(B, 0, blen); free(B); free(V); free(XY); return fail("out of memory"); }
    for (uint32_t i = 0; i < N; i++) {
        memcpy(V + (size_t)i * blen, B, blen);
        blockmix(B, Y, X, r);
    }
    for (uint32_t i = 0; i < N; i++) {
        uint32_t j = ((uint32_t *)B)[(2*r-1)*16] & (N - 1);
        uint8_t *Vj = V + (size_t)j * blen;
        for (int k = 0; k < blen / 64; k++)
            for (int w = 0; w < 16; w++)
                ((uint32_t *)B)[k*16+w] ^= ((uint32_t *)Vj)[k*16+w];
        blockmix(B, Y, X, r);
    }
    if (pbkdf2_hmac_sha256(pw, pwn, B, blen, 1, dk, 32)) { memset(B, 0, blen); memset(V, 0, (size_t)N * blen); free(B); free(V); free(XY); return fail("out of memory"); }
    /* AE-16 (owner-authorized 2026-12-11): no full-V zeroize on the
     * success path; free() returns the pages to the allocator. V held
     * ROMix derived intermediates only; B zeroing above is kept. */
    memset(B, 0, blen);
    free(B); free(V); free(XY);
    return 0;
}

/* ---------- murmur64a: line-port of own proto ---------- */
#define M64C 0xC6A4A7935BD1E995ULL
#define MUR_SEED 0xE2236FDC26A5F6D2ULL
static void murmur64a(const uint8_t *d, size_t n, uint8_t out[8]) {
    uint64_t h = MUR_SEED ^ ((uint64_t)n * M64C);
    size_t nblk = n & ~(size_t)7;
    for (size_t i = 0; i < nblk; i += 8) {
        uint64_t k = (uint64_t)d[i] | ((uint64_t)d[i+1] << 8) |
                     ((uint64_t)d[i+2] << 16) | ((uint64_t)d[i+3] << 24) |
                     ((uint64_t)d[i+4] << 32) | ((uint64_t)d[i+5] << 40) |
                     ((uint64_t)d[i+6] << 48) | ((uint64_t)d[i+7] << 56);
        k *= M64C; k ^= k >> 47; k *= M64C; h ^= k; h *= M64C;
    }
    size_t tail = n - nblk;
    if (tail) {
        uint64_t t = 0;
        for (size_t j = 0; j < tail; j++) t |= (uint64_t)d[nblk+j] << (8*j);
        h ^= t; h *= M64C;
    }
    h ^= h >> 47; h *= M64C; h ^= h >> 47;
    put64le(out, h);
}

/* ================= P-256 (SEC1 v2.0 s2 domain params; FIPS 186-4) ====== */
typedef struct { uint32_t v[8]; } u256;   /* LE limbs */
typedef struct { uint32_t v[16]; } u512;

static int hexdig(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10; return -1;
}
static void u256_fromhex(u256 *r, const char *h) { /* 64 hex chars BE */
    memset(r, 0, sizeof *r);
    for (int i = 0; i < 32; i++) {
        int a = hexdig(h[2*i]), b = hexdig(h[2*i+1]);
        ((uint8_t *)r->v)[31 - i] = (uint8_t)((a << 4) | b);
    }
}
static void u256_tobytes_be(const u256 *a, uint8_t out[32]) {
    for (int i = 0; i < 32; i++) out[i] = ((uint8_t *)a->v)[31 - i];
}
static void u256_frombytes_be(u256 *r, const uint8_t in[32]) {
    for (int i = 0; i < 32; i++) ((uint8_t *)r->v)[31 - i] = in[i];
}
static int u256_cmp(const u256 *a, const u256 *b) {
    for (int i = 7; i >= 0; i--) {
        if (a->v[i] != b->v[i]) return a->v[i] < b->v[i] ? -1 : 1;
    }
    return 0;
}
static int u256_iszero(const u256 *a) {
    uint32_t z = 0; for (int i = 0; i < 8; i++) z |= a->v[i]; return z == 0;
}
static void u256_add_raw(u256 *r, const u256 *a, const u256 *b, uint32_t *cy) {
    uint64_t c = 0;
    for (int i = 0; i < 8; i++) {
        c += (uint64_t)a->v[i] + b->v[i]; r->v[i] = (uint32_t)c; c >>= 32;
    }
    *cy = (uint32_t)c;
}
static void u256_sub_raw(u256 *r, const u256 *a, const u256 *b, uint32_t *bw) {
    uint64_t c = 0;
    for (int i = 0; i < 8; i++) {
        uint64_t t = (uint64_t)a->v[i] - b->v[i] - c;
        r->v[i] = (uint32_t)t; c = (t >> 63) & 1; /* borrow if wrapped */
        /* careful: t>>63 works since t mod 2^64 of possibly-negative */
    }
    *bw = (uint32_t)c;
}
static void u256_mul(u512 *r, const u256 *a, const u256 *b) {
    memset(r, 0, sizeof *r);
    for (int i = 0; i < 8; i++) {
        uint64_t c = 0;
        for (int j = 0; j < 8; j++) {
            c += (uint64_t)a->v[i] * b->v[j] + r->v[i+j]; r->v[i+j] = (uint32_t)c; c >>= 32;
        }
        r->v[i+8] = (uint32_t)c;
    }
}
/* rem = x mod m; x 512b, m 256b. shift-subtract (generic, any modulus). */
static void u512_mod(const u512 *x, const u256 *m, u256 *rem) {
    uint32_t r[9]; memset(r, 0, sizeof r);
    for (int bit = 511; bit >= 0; bit--) {
        uint32_t carry = 0;
        for (int i = 0; i < 9; i++) {
            uint32_t nv = (r[i] << 1) | carry; carry = r[i] >> 31; r[i] = nv;
        }
        r[0] |= (x->v[bit >> 5] >> (bit & 31)) & 1u;
        /* if r >= m: r -= m */
        int ge = 0;
        if (r[8]) ge = 1;
        else {
            u256 t; for (int i = 0; i < 8; i++) t.v[i] = r[i];
            ge = u256_cmp(&t, m) >= 0;
        }
        if (ge) {
            uint64_t c = 0;
            for (int i = 0; i < 8; i++) {
                uint64_t t = (uint64_t)r[i] - m->v[i] - c;
                r[i] = (uint32_t)t; c = (t >> 63) & 1;
            }
            r[8] -= (uint32_t)c;
        }
    }
    for (int i = 0; i < 8; i++) rem->v[i] = r[i];
}
static void mod_add(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    u256 t; uint32_t cy, bw;
    u256_add_raw(&t, a, b, &cy);
    if (!cy) {
        /* s = t < 2^256: subtract m iff t >= m. */
        if (u256_cmp(&t, m) < 0) { *r = t; return; }
        u256_sub_raw(&t, &t, m, &bw);
        *r = t; return;
    }
    /* cy==1: s = t+2^256 > m always; r = s-m = t+(2^256-m),
     * single wrapped add (both t>=m and t<m sub-cases exact). */
    {
        u256 neg, z; memset(&z, 0, sizeof z);
        u256_sub_raw(&neg, &z, m, &bw);
        u256_add_raw(r, &t, &neg, &cy);
    }
}
static void mod_sub(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    u256 t; uint32_t bw;
    u256_sub_raw(&t, a, b, &bw);
    if (!bw) { *r = t; return; }
    uint32_t cy; u256_add_raw(r, &t, m, &cy);
}
static u256 P256_P, P256_N; /* moduli globals (values set by p256_init) */
/* Montgomery REDC, standard representation in/out, R = 2^256.
 * mod_mul for P/N: to_mont(x) = REDC(x*R2) = x*R mod m, then
 * REDC(REDC(a_m*b_m)) = a*b mod m. Bit-identical to u512_mod result.
 * Default path (P1): 4x64-bit limbs via unsigned __int128 inside
 * mul+REDC only; u256 storage stays 8x u32 everywhere else. Bench
 * (lane harness, chained dependent mod_mul, interleaved x7): P
 * 316->128 ns/op, N 321->131 ns/op (~59% win, bar was 25%).
 * -DFORCE_SCALAR (or no __int128) selects the original 8x32 path. */
#if !defined(FORCE_SCALAR) && defined(__SIZEOF_INT128__)
static const uint64_t MONT_R2_P64[4] = {0x0000000000000003ULL, 0xfffffffbffffffffULL,
    0xfffffffffffffffeULL, 0x00000004fffffffdULL};
static const uint64_t MONT_R2_N64[4] = {0x83244c95be79eea2ULL, 0x4699799c49bd6fa6ULL,
    0x2845b2392b6bec59ULL, 0x66e12d94f3d95620ULL};
/* m' = -m^-1 mod 2^64 for P (low64 all-ones) and N (Newton-derived,
 * verified: harness A==B on 4000 random pairs + selftest 97/97). */
static const uint64_t MONT_MP_P64 = 1ULL;
static const uint64_t MONT_MP_N64 = 0xccd1c8aaee00bc4fULL;
static void u256_to64(uint64_t o[4], const u256 *a) {
    for (int i = 0; i < 4; i++)
        o[i] = (uint64_t)a->v[2*i] | ((uint64_t)a->v[2*i + 1] << 32);
}
static void u256_from64(u256 *r, const uint64_t a[4]) {
    for (int i = 0; i < 4; i++) {
        r->v[2*i] = (uint32_t)a[i];
        r->v[2*i + 1] = (uint32_t)(a[i] >> 32);
    }
}
static void mul64_4x4(uint64_t p[8], const uint64_t a[4], const uint64_t b[4]) {
    memset(p, 0, 8 * sizeof(uint64_t));
    for (int i = 0; i < 4; i++) {
        unsigned __int128 c = 0;
        for (int j = 0; j < 4; j++) {
            unsigned __int128 s = (unsigned __int128)a[i] * b[j] + p[i + j] + c;
            p[i + j] = (uint64_t)s; c = s >> 64;
        }
        p[i + 4] = (uint64_t)c;
    }
}
static void redc64(uint64_t r[4], const uint64_t x[9], const uint64_t m[4],
                   uint64_t mp) {
    uint64_t t[9]; memcpy(t, x, sizeof t);
    for (int i = 0; i < 4; i++) {
        uint64_t u = t[i] * mp;
        unsigned __int128 c = 0;
        for (int j = 0; j < 4; j++) {
            unsigned __int128 s = (unsigned __int128)u * m[j] + t[i + j] + c;
            t[i + j] = (uint64_t)s; c = s >> 64;
        }
        for (int k = i + 4; c && k < 9; k++) {
            unsigned __int128 s = (unsigned __int128)t[k] + c;
            t[k] = (uint64_t)s; c = s >> 64;
        }
    }
    int ge = (t[8] != 0);
    if (!ge) {
        ge = 1;
        for (int i = 3; i >= 0; i--)
            if (t[4 + i] != m[i]) { ge = t[4 + i] > m[i]; break; }
    }
    if (ge) {
        unsigned __int128 borrow = 0;
        for (int i = 0; i < 4; i++) {
            unsigned __int128 sub = (unsigned __int128)m[i] + borrow;
            r[i] = t[4 + i] - (uint64_t)sub;
            borrow = (unsigned __int128)t[4 + i] < sub ? 1 : 0;
        }
    } else memcpy(r, t + 4, 4 * sizeof(uint64_t));
}
static void mont_tomont64(u256 *r, const u256 *a, const uint64_t R2[4],
                          const uint64_t m64[4], uint64_t mp) {
    uint64_t a64[4], p[8], x[9], o[4];
    u256_to64(a64, a);
    mul64_4x4(p, a64, R2);
    memcpy(x, p, sizeof p); x[8] = 0;
    redc64(o, x, m64, mp);
    u256_from64(r, o);
}
static void mod_mul(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    const uint64_t *R2; uint64_t mp;
    if (m == &P256_P) { R2 = MONT_R2_P64; mp = MONT_MP_P64; }
    else if (m == &P256_N) { R2 = MONT_R2_N64; mp = MONT_MP_N64; }
    else { u512 p; u256_mul(&p, a, b); u512_mod(&p, m, r); return; }
    uint64_t m64[4]; u256_to64(m64, m);
    u256 am, bm, t;
    mont_tomont64(&am, a, R2, m64, mp);
    if (!u256_cmp(a, b)) bm = am; else mont_tomont64(&bm, b, R2, m64, mp);
    uint64_t a64[4], b64[4], p[8], x[9], o[4];
    u256_to64(a64, &am); u256_to64(b64, &bm);
    mul64_4x4(p, a64, b64);
    memcpy(x, p, sizeof p); x[8] = 0;
    redc64(o, x, m64, mp);
    u256_from64(&t, o);
    u256_to64(a64, &t);
    memset(x, 0, sizeof x); memcpy(x, a64, sizeof a64);
    redc64(o, x, m64, mp);
    u256_from64(r, o);
}
#else
/* Original 8x32 Montgomery path (FORCE_SCALAR / no __int128).
 * m' = -m^-1 mod 2^32; R2 = R^2 mod m (per modulus, derived constants). */
static const uint32_t MONT_R2_P[8] = {0x00000003u, 0x00000000u, 0xffffffffu,
    0xfffffffbu, 0xfffffffeu, 0xffffffffu, 0xfffffffdu, 0x00000004u};
static const uint32_t MONT_R2_N[8] = {0xbe79eea2u, 0x83244c95u, 0x49bd6fa6u,
    0x4699799cu, 0x2b6bec59u, 0x2845b239u, 0xf3d95620u, 0x66e12d94u};
static void mont_redc(u256 *r, const u512 *x, const u256 *m, uint32_t mprime) {
    uint32_t t[18]; memset(t, 0, sizeof t);
    for (int i = 0; i < 16; i++) t[i] = x->v[i];
    for (int i = 0; i < 8; i++) {
        uint32_t u = (uint32_t)((uint64_t)t[i] * mprime);
        uint64_t c = 0;
        for (int j = 0; j < 8; j++) {
            uint64_t tt = (uint64_t)t[i+j] + (uint64_t)u * m->v[j] + c;
            t[i+j] = (uint32_t)tt; c = tt >> 32;
        }
        for (int k = i + 8; c && k < 18; k++) {
            uint64_t tt = (uint64_t)t[k] + c;
            t[k] = (uint32_t)tt; c = tt >> 32;
        }
    }
    uint32_t rr[9]; for (int i = 0; i < 9; i++) rr[i] = t[8+i];
    int ge;
    if (rr[8]) ge = 1;
    else { u256 tmp; for (int i = 0; i < 8; i++) tmp.v[i] = rr[i]; ge = u256_cmp(&tmp, m) >= 0; }
    if (ge) {
        uint64_t c = 0;
        for (int i = 0; i < 8; i++) {
            uint64_t tt = (uint64_t)rr[i] - m->v[i] - c;
            rr[i] = (uint32_t)tt; c = (tt >> 63) & 1;
        }
    }
    for (int i = 0; i < 8; i++) r->v[i] = rr[i];
}
static void mont_tomont(u256 *r, const u256 *a, const uint32_t R2[8],
                        const u256 *m, uint32_t mprime) {
    u256 r2v; memcpy(r2v.v, R2, sizeof r2v);
    u512 p; u256_mul(&p, a, &r2v); mont_redc(r, &p, m, mprime);
}
static void mod_mul(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    const uint32_t *R2; uint32_t mprime;
    if (m == &P256_P) { R2 = MONT_R2_P; mprime = 1u; }
    else if (m == &P256_N) { R2 = MONT_R2_N; mprime = 0xee00bc4fu; }
    else { u512 p; u256_mul(&p, a, b); u512_mod(&p, m, r); return; }
    u256 am, bm, t; u512 p;
    mont_tomont(&am, a, R2, m, mprime);
    if (!u256_cmp(a, b)) bm = am; else mont_tomont(&bm, b, R2, m, mprime);
    u256_mul(&p, &am, &bm); mont_redc(&t, &p, m, mprime);
    memset(&p, 0, sizeof p); memcpy(p.v, t.v, sizeof t);
    mont_redc(r, &p, m, mprime);
}
#endif /* __int128 64-bit limbs vs FORCE_SCALAR 8x32 */
static void mod_pow(u256 *r, const u256 *a, const u256 *e, const u256 *m) {
    u256 base = *a, one; memset(&one, 0, sizeof one); one.v[0] = 1;
    u256 acc = one;
    for (int bit = 255; bit >= 0; bit--) {
        mod_mul(&acc, &acc, &acc, m);
        if ((e->v[bit >> 5] >> (bit & 31)) & 1u) mod_mul(&acc, &acc, &base, m);
    }
    *r = acc;
}

static u256 P256_GX, P256_GY, P256_B;
static void p256_init(void) {
    static int done = 0; if (done) return; done = 1;
    u256_fromhex(&P256_P, "FFFFFFFF00000001000000000000000000000000FFFFFFFFFFFFFFFFFFFFFFFF");
    u256_fromhex(&P256_N, "FFFFFFFF00000000FFFFFFFFFFFFFFFFBCE6FAADA7179E84F3B9CAC2FC632551");
    u256_fromhex(&P256_GX, "6B17D1F2E12C4247F8BCE6E563A440F277037D812DEB33A0F4A13945D898C296");
    u256_fromhex(&P256_GY, "4FE342E2FE1A7F9B8EE7EB4A7C0F9E162BCE33576B315ECECBB6406837BF51F5");
    u256_fromhex(&P256_B, "5AC635D8AA3A93E7B3EBBD55769886BC651D06B0CC53B0F63BCE3C3E27D2604B");
}

typedef struct { u256 x, y, z; } jpt; /* Jacobian; z==0 => infinity */
static int pt_isinf(const jpt *p) { return u256_iszero(&p->z); }
static void pt_inf(jpt *p) { memset(p, 0, sizeof *p); }
static void pt_set_aff(jpt *r, const u256 *x, const u256 *y) {
    r->x = *x; r->y = *y; memset(&r->z, 0, sizeof r->z); r->z.v[0] = 1;
}
static void pt_dbl(const jpt *p, jpt *r) { /* a=-3 Jacobian doubling */
    if (pt_isinf(p)) { *r = *p; return; }
    if (u256_iszero(&p->y)) { pt_inf(r); return; }
    u256 XX, YY, YYYY, ZZ, S, M, T, E, X3, Y3, Z3;
    mod_mul(&XX, &p->x, &p->x, &P256_P);
    mod_mul(&YY, &p->y, &p->y, &P256_P);
    mod_mul(&YYYY, &YY, &YY, &P256_P);
    mod_mul(&ZZ, &p->z, &p->z, &P256_P);
    mod_add(&S, &p->x, &YY, &P256_P); mod_mul(&S, &S, &S, &P256_P);
    mod_sub(&S, &S, &XX, &P256_P); mod_sub(&S, &S, &YYYY, &P256_P);
    mod_add(&S, &S, &S, &P256_P);              /* S = 2((X+Y^2)^2-XX-YYYY) */
    mod_mul(&M, &ZZ, &ZZ, &P256_P);              /* M = Z^4 */
    mod_sub(&T, &XX, &M, &P256_P);             /* T = XX-Z^4 */
    mod_add(&M, &T, &T, &P256_P);
    mod_add(&M, &M, &T, &P256_P);              /* M = 3(XX-Z^4) */
    /* E = M^2 - 2S ; X3 = E ; Y3 = M(S-E) - 8YYYY ; Z3 = 2YZ */
    mod_mul(&E, &M, &M, &P256_P); mod_sub(&E, &E, &S, &P256_P); mod_sub(&E, &E, &S, &P256_P);
    X3 = E;
    mod_sub(&T, &S, &E, &P256_P); mod_mul(&T, &M, &T, &P256_P);
    u256 e8; mod_add(&e8, &YYYY, &YYYY, &P256_P); mod_add(&e8, &e8, &e8, &P256_P);
    mod_add(&e8, &e8, &e8, &P256_P);
    mod_sub(&Y3, &T, &e8, &P256_P);
    mod_mul(&Z3, &p->y, &p->z, &P256_P); mod_add(&Z3, &Z3, &Z3, &P256_P);
    r->x = X3; r->y = Y3; r->z = Z3; /* alias-safe commit */
}
static void pt_add(const jpt *a, const jpt *b, jpt *r) { /* generic add */
    if (pt_isinf(a)) { *r = *b; return; }
    if (pt_isinf(b)) { *r = *a; return; }
    u256 Z1Z1, Z2Z2, U1, U2, S1, S2, H, I, J, Rv, V, T, X3, Y3, Z3;
    mod_mul(&Z1Z1, &a->z, &a->z, &P256_P);
    mod_mul(&Z2Z2, &b->z, &b->z, &P256_P);
    mod_mul(&U1, &a->x, &Z2Z2, &P256_P);
    mod_mul(&T, &b->z, &Z2Z2, &P256_P); mod_mul(&S1, &a->y, &T, &P256_P);
    mod_mul(&U2, &b->x, &Z1Z1, &P256_P);
    mod_mul(&T, &a->z, &Z1Z1, &P256_P); mod_mul(&S2, &b->y, &T, &P256_P);
    if (!u256_cmp(&U1, &U2)) {
        if (!u256_cmp(&S1, &S2)) { pt_dbl(a, r); return; }
        pt_inf(r); return;
    }
    mod_sub(&H, &U2, &U1, &P256_P);
    mod_add(&I, &H, &H, &P256_P); mod_mul(&I, &I, &I, &P256_P);
    mod_mul(&J, &H, &I, &P256_P);
    mod_sub(&Rv, &S2, &S1, &P256_P); mod_add(&Rv, &Rv, &Rv, &P256_P);
    mod_mul(&V, &U1, &I, &P256_P);
    mod_mul(&X3, &Rv, &Rv, &P256_P);
    mod_sub(&X3, &X3, &J, &P256_P);
    mod_sub(&X3, &X3, &V, &P256_P); mod_sub(&X3, &X3, &V, &P256_P);
    mod_sub(&T, &V, &X3, &P256_P); mod_mul(&T, &Rv, &T, &P256_P);
    mod_mul(&S1, &S1, &J, &P256_P); mod_add(&S1, &S1, &S1, &P256_P);
    mod_sub(&Y3, &T, &S1, &P256_P);
    mod_add(&T, &a->z, &b->z, &P256_P); mod_mul(&T, &T, &T, &P256_P);
    mod_sub(&T, &T, &Z1Z1, &P256_P); mod_sub(&T, &T, &Z2Z2, &P256_P);
    mod_mul(&Z3, &T, &H, &P256_P);
    r->x = X3; r->y = Y3; r->z = Z3; /* alias-safe commit */
}
static void pt_mul(const jpt *p, const u256 *k, jpt *r) { /* L-to-R dbl-add */
    jpt acc; pt_inf(&acc);
    for (int bit = 255; bit >= 0; bit--) {
        pt_dbl(&acc, &acc);
        if ((k->v[bit >> 5] >> (bit & 31)) & 1u) {
            jpt t; pt_add(&acc, p, &t); acc = t;
        }
    }
    *r = acc;
}
static void pt_to_aff(const jpt *p, u256 *x, u256 *y) {
    u256 one; memset(&one, 0, sizeof one); one.v[0] = 1;
    if (!u256_cmp(&p->z, &one)) { *x = p->x; *y = p->y; return; } /* already affine */
    u256 zi, z2; /* z^-1 via Fermat; z^2 */
    u256 e; e = P256_P; /* e = p-2 */
    u256 two; memset(&two, 0, sizeof two); two.v[0] = 2;
    uint32_t bw; u256_sub_raw(&e, &e, &two, &bw);
    mod_pow(&zi, &p->z, &e, &P256_P);
    mod_mul(&z2, &zi, &zi, &P256_P);
    mod_mul(x, &p->x, &z2, &P256_P);
    mod_mul(&z2, &z2, &zi, &P256_P);
    mod_mul(y, &p->y, &z2, &P256_P);
}
static int pt_oncurve(const u256 *x, const u256 *y) {
    u256 l, r, t, three;
    mod_mul(&l, y, y, &P256_P);
    mod_mul(&t, x, x, &P256_P); mod_mul(&r, &t, x, &P256_P);
    memset(&three, 0, sizeof three); three.v[0] = 3;
    mod_mul(&t, &three, x, &P256_P); mod_sub(&r, &r, &t, &P256_P);
    mod_add(&r, &r, &P256_B, &P256_P);
    return !u256_cmp(&l, &r);
}

/* ---- Shamir simultaneous mul: u*G + v*Q (FIPS 186-4 verify, own) ---- */
static void pt_mul2(const u256 *u, const jpt *G,
                    const u256 *v, const jpt *Q, jpt *r) {
    jpt T[4]; pt_inf(&T[0]); T[1] = *Q; T[2] = *G; pt_add(G, Q, &T[3]);
    jpt acc; pt_inf(&acc);
    for (int bit = 255; bit >= 0; bit--) {
        pt_dbl(&acc, &acc);
        int ui = (u->v[bit >> 5] >> (bit & 31)) & 1u;
        int vi = (v->v[bit >> 5] >> (bit & 31)) & 1u;
        if (ui | vi) { jpt t; pt_add(&acc, &T[(ui << 1) | vi], &t); acc = t; }
    }
    *r = acc;
}

/* ---- PEM/DER (own parser; key bytes only, no crypto copied) ---- */
static const uint8_t OID_P256[] = {0x06,0x08,0x2A,0x86,0x48,0xCE,0x3D,0x03,0x01,0x07};
static int pem_dearmor(const uint8_t *pem, size_t n,
                       uint8_t **der, size_t *dlen) {
    /* find first -----BEGIN...----- / -----END block, unb64 payload */
    const uint8_t *b = NULL, *e = NULL;
    for (size_t i = 0; i + 10 < n; i++)
        if (!memcmp(pem + i, "-----BEGIN", 10)) { b = pem + i; break; }
    if (!b) return fail("bad PEM");
    for (size_t i = 0; i + 8 < n; i++)
        if (!memcmp(pem + i, "-----END", 8)) { e = pem + i; break; }
    if (!e || e <= b) return fail("bad PEM");
    const uint8_t *p = memchr(b, '\n', e - b);
    if (!p) return fail("bad PEM");
    p++;
    buf body = {0};
    for (const uint8_t *q = p; q < e; q++)
        if (!isws(*q) && bputc(&body, *q)) { bfree(&body); return -1; }
    uint8_t *out = NULL; size_t ol = 0;
    int rc = unb64((char *)body.p, body.n, &out, &ol);
    bfree(&body);
    if (rc) return fail("bad PEM");
    *der = out; *dlen = ol; return 0;
}
/* structural TLV walk: collect 32B scalar OCTET STRING + 04||X||Y point */
typedef struct { int has_scalar; uint8_t scalar[32];
                 int has_point; uint8_t point[65]; } ecmat;
static int der_len(const uint8_t *d, size_t n, size_t *hlen, size_t *vlen) {
    if (n < 2) return -1;
    if (d[1] < 0x80) { *hlen = 2; *vlen = d[1]; return 0; }
    int nb = d[1] & 0x7F;
    if (nb < 1 || nb > 4 || (size_t)2 + nb > n) return -1;
    size_t v = 0;
    for (int i = 0; i < nb; i++) v = (v << 8) | d[2+i];
    *hlen = 2 + nb; *vlen = v; return 0;
}
static void der_walk(const uint8_t *d, size_t n, ecmat *m) {
    size_t pos = 0;
    while (pos < n) {
        if (pos + 2 > n) return;
        uint8_t tag = d[pos];
        size_t hl, vl;
        if (der_len(d + pos, n - pos, &hl, &vl)) return;
        if (pos + hl + vl > n) return;
        const uint8_t *v = d + pos + hl;
        if (tag == 0x04 && vl == 32 && !m->has_scalar) {
            memcpy(m->scalar, v, 32); m->has_scalar = 1;
        } else if (tag == 0x03 && vl == 66 && v[0] == 0x00 && v[1] == 0x04
                   && !m->has_point) {
            memcpy(m->point, v + 1, 65); m->has_point = 1;
        } else if ((tag & 0x20) || tag == 0x04) {
            /* constructed OR octet-string: contents may be DER (PKCS8). */
            if (tag != 0x04 || vl != 32) der_walk(v, vl, m);
        }
        pos += hl + vl;
    }
}
static int ec_parse(const uint8_t *pem, size_t pemn, const char *name,
                    int need_priv, u256 *priv, jpt *pub) {
    p256_init();
    uint8_t *der = NULL; size_t dl = 0;
    if (pem_dearmor(pem, pemn, &der, &dl)) return fail("%s invalid", name);
    int ok = 0;
    if (dl >= 10 && memmem(der, dl, OID_P256, sizeof OID_P256)) {
        ecmat m; memset(&m, 0, sizeof m);
        /* top must be SEQ; walk children */
        size_t hl, vl;
        if (!der_len(der + 1 - 1, dl, &hl, &vl) && der[0] == 0x30 &&
            hl + vl <= dl)
            der_walk(der + hl, vl, &m);
        if (need_priv && m.has_scalar) {
            u256 d; u256_frombytes_be(&d, m.scalar);
            u256 one; memset(&one, 0, sizeof one); one.v[0] = 1;
            if (u256_cmp(&d, &one) >= 0 && u256_cmp(&d, &P256_N) < 0) {
                *priv = d; ok = 1;
                if (pub) { /* priv->pub via scalar mult (uniform) */
                    jpt G, R; pt_set_aff(&G, &P256_GX, &P256_GY);
                    pt_mul(&G, &d, &R);
                    *pub = R; /* Jacobian; affine on use */
                }
            }
        }
        if (!need_priv && m.has_point) {
            u256 x, y;
            u256_frombytes_be(&x, m.point + 1);
            u256_frombytes_be(&y, m.point + 33);
            if (u256_cmp(&x, &P256_P) < 0 && u256_cmp(&y, &P256_P) < 0 &&
                pt_oncurve(&x, &y)) {
                if (pub) pt_set_aff(pub, &x, &y);
                ok = 1;
            }
        }
    }
    memset(der, 0, dl); free(der);
    if (!ok) return fail("%s invalid", name);
    return 0;
}
/* peer point from 65B blob (decrypt profiles 3/4 sender field). */
static int ec_peer(const uint8_t *raw65, jpt *pub) {
    p256_init();
    if (raw65[0] != 0x04) return -1;
    u256 x, y;
    u256_frombytes_be(&x, raw65 + 1); u256_frombytes_be(&y, raw65 + 33);
    if (u256_cmp(&x, &P256_P) >= 0 || u256_cmp(&y, &P256_P) >= 0) return -1;
    if (!pt_oncurve(&x, &y)) return -1;
    pt_set_aff(pub, &x, &y); return 0;
}
static void ec_x962(const jpt *pub, uint8_t out[65]) {
    u256 x, y; pt_to_aff(pub, &x, &y);
    out[0] = 0x04; u256_tobytes_be(&x, out + 1); u256_tobytes_be(&y, out + 33);
}
/* ECDH: x-coordinate of d*Q, 32B BE (SEC1 section 3.3.1). */
static int ecdh(const u256 *d, const jpt *Q, uint8_t out[32]) {
    jpt R; pt_mul(Q, d, &R);
    if (pt_isinf(&R)) return fail("ECDH failed");
    u256 x, y; pt_to_aff(&R, &x, &y);
    u256_tobytes_be(&x, out); return 0;
}
/* ECDSA sign (FIPS 186-4 section 6.4, random k) -> DER. */
static int ecdsa_sign(const u256 *d, const uint8_t hash[32],
                      uint8_t *der, size_t *derlen) {
    u256 z; u256_frombytes_be(&z, hash);
    /* reduce z mod n (equal-size hash: z as integer, mod n) */
    u512 ze; memset(&ze, 0, sizeof ze); memcpy(ze.v, z.v, 32);
    u256 zm; u512_mod(&ze, &P256_N, &zm);
    jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
    for (;;) {
        uint8_t kb[32]; u256 k;
        do { randbytes(kb, 32); u256_frombytes_be(&k, kb); }
        while (u256_iszero(&k) || u256_cmp(&k, &P256_N) >= 0);
        jpt R; pt_mul(&G, &k, &R);
        if (pt_isinf(&R)) continue;
        u256 rx, ry; pt_to_aff(&R, &rx, &ry);
        u512 re; memset(&re, 0, sizeof re); memcpy(re.v, rx.v, 32);
        u256 r; u512_mod(&re, &P256_N, &r);
        if (u256_iszero(&r)) continue;
        /* kinv via Fermat */
        u256 e, kinv; e = P256_N;
        uint32_t bw; u256 two; memset(&two, 0, sizeof two); two.v[0] = 2;
        u256_sub_raw(&e, &e, &two, &bw);
        mod_pow(&kinv, &k, &e, &P256_N);
        u256 rd; mod_mul(&rd, &r, d, &P256_N);
        u256 s1; mod_add(&s1, &rd, &zm, &P256_N);
        u256 s; mod_mul(&s, &kinv, &s1, &P256_N);
        if (u256_iszero(&s)) continue;
        uint8_t rb[32], sb[32];
        u256_tobytes_be(&r, rb); u256_tobytes_be(&s, sb);
        /* DER encode INTEGERs minimally */
        int ri = 0; while (ri < 31 && rb[ri] == 0) ri++;
        int si = 0; while (si < 31 && sb[si] == 0) si++;
        int rln = 32 - ri + (rb[ri] & 0x80 ? 1 : 0);
        int sln = 32 - si + (sb[si] & 0x80 ? 1 : 0);
        size_t tot = 2 + rln + 2 + sln;
        if (tot + 2 > 160) return fail("signature too long");
        uint8_t *p = der;
        *p++ = 0x30; *p++ = (uint8_t)tot;
        *p++ = 0x02; *p++ = (uint8_t)rln;
        if (rb[ri] & 0x80) *p++ = 0x00;
        memcpy(p, rb + ri, 32 - ri); p += 32 - ri;
        *p++ = 0x02; *p++ = (uint8_t)sln;
        if (sb[si] & 0x80) *p++ = 0x00;
        memcpy(p, sb + si, 32 - si); p += 32 - si;
        *derlen = p - der; return 0;
    }
}
/* ECDSA verify (FIPS 186-4); 0 valid / -1 invalid(fail msg set). */
static int ecdsa_verify(const jpt *Q, const uint8_t hash[32],
                        const uint8_t *der, size_t dl) {
    u256 r, s;
    do {
        if (dl < 8 || der[0] != 0x30) break;
        size_t tot = der[1];
        if (der[1] & 0x80) break; /* long form: reject (never valid here) */
        if (tot + 2 != dl) break;
        if (der[2] != 0x02) break;
        size_t rl = der[3];
        if (4 + rl + 2 > dl || der[4+rl] != 0x02) break;
        size_t sl = der[4+rl+1];
        if (4 + rl + 2 + sl != dl) break;
        const uint8_t *rb = der + 4, *sb = der + 4 + rl + 2;
        if (rl < 1 || rl > 33 || sl < 1 || sl > 33) break;
        uint8_t rbf[32]; memset(rbf, 0, 32);
        uint8_t sbf[32]; memset(sbf, 0, 32);
        const uint8_t *rp = rb; size_t rn = rl;
        /* DER INTEGER: one leading zero iff high bit set; strip at most one. */
        if (rn > 1 && *rp == 0x00) { rp++; rn--; }
        if (rn < 1 || rn > 32) break;
        memcpy(rbf + 32 - rn, rp, rn);
        const uint8_t *sp = sb; size_t sn = sl;
        if (sn > 1 && *sp == 0x00) { sp++; sn--; }
        if (sn < 1 || sn > 32) break;
        memcpy(sbf + 32 - sn, sp, sn);
        u256_frombytes_be(&r, rbf); u256_frombytes_be(&s, sbf);
        u256 one; memset(&one, 0, sizeof one); one.v[0] = 1;
        if (u256_cmp(&r, &one) < 0 || u256_cmp(&r, &P256_N) >= 0) break;
        if (u256_cmp(&s, &one) < 0 || u256_cmp(&s, &P256_N) >= 0) break;
        u256 z; u256_frombytes_be(&z, hash);
        u512 ze; memset(&ze, 0, sizeof ze); memcpy(ze.v, z.v, 32);
        u256 zm; u512_mod(&ze, &P256_N, &zm);
        u256 e, w; e = P256_N;
        uint32_t bw; u256 two; memset(&two, 0, sizeof two); two.v[0] = 2;
        u256_sub_raw(&e, &e, &two, &bw);
        mod_pow(&w, &s, &e, &P256_N);
        u256 u1, u2; mod_mul(&u1, &zm, &w, &P256_N); mod_mul(&u2, &r, &w, &P256_N);
        jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
        jpt P; pt_mul2(&u1, &G, &u2, Q, &P);
        if (pt_isinf(&P)) break;
        u256 px, py; pt_to_aff(&P, &px, &py);
        u512 pe; memset(&pe, 0, sizeof pe); memcpy(pe.v, px.v, 32);
        u256 pm; u512_mod(&pe, &P256_N, &pm);
        if (!u256_cmp(&pm, &r)) return 0;
        break;
    } while (0);
    return fail("signature invalid");
}

/* ================= LZ4 block (public LZ4 Block Format Description) == */
static int lz4_decompress(const uint8_t *in, size_t il,
                          uint8_t *out, size_t ol, size_t *produced) {
    size_t ip = 0, op = 0;
    for (;;) {
        if (ip >= il) return -1;
        uint8_t tok = in[ip++];
        size_t lit = tok >> 4;
        if (lit == 15) { uint8_t c; do { if (ip >= il) return -1; c = in[ip++]; lit += c; } while (c == 255); }
        if (op + lit > ol || ip + lit > il) return -1;
        memcpy(out + op, in + ip, lit); op += lit; ip += lit;
        if (ip >= il) break; /* last literals */
        if (ip + 2 > il) return -1;
        size_t off = in[ip] | ((size_t)in[ip+1] << 8); ip += 2;
        if (off == 0 || off > op) return -1;
        size_t mt = (tok & 0xF) + 4;
        if ((tok & 0xF) == 15) { uint8_t c; do { if (ip >= il) return -1; c = in[ip++]; mt += c; } while (c == 255); }
        if (op + mt > ol) return -1;
        /* overlap-safe copy */
        for (size_t k = 0; k < mt; k++) out[op + k] = out[op - off + k];
        op += mt;
    }
    *produced = op; return 0;
}
/* simple hash-chain compressor; output always valid (may exceed input).
 * Worst-case bound (proof): a match sequence with L literals and M>=4
 * match bytes emits 3 + L + eL + eM bytes for L + M input, where eL/eM
 * are the extra length bytes (each <= len/255 + 1, nonzero only for
 * len >= 15/19). For M == 4 the constants cancel: excess = eL - 1 =
 * floor((L-15)/255) <= L/255. For M >= 5: excess = 3 + eL + eM - M <
 * (L+M)/255 (the -M term dominates the +5 constant). The tail emits
 * 1 + L + eL for L input: excess <= 2 + L/255. Total: out <= il +
 * il/255 + 2 <= cap = il + il/255 + 16, always. The cap parameter below
 * enforces this fail-closed anyway: any write past cap returns
 * (size_t)-1 instead of overflowing the heap. */
static size_t lz4_compress(const uint8_t *in, size_t il, uint8_t *out,
                           size_t cap) {
#define LZ4_PUT1(b) do { if (op + 1 > cap) return (size_t)-1; out[op++] = (uint8_t)(b); } while (0)
    static _Thread_local int lz4_tab[1 << 12];
    static _Thread_local uint32_t lz4_tab_gen[1 << 12];
    static _Thread_local uint32_t lz4_cur_gen;
    uint32_t gen = ++lz4_cur_gen;
    if (gen == 0) {
        memset(lz4_tab_gen, 0, sizeof lz4_tab_gen);
        lz4_cur_gen = 1; gen = 1;
    }
    size_t ip = 0, op = 0, anchor = 0;
    size_t iplimit = il > 12 ? il - 12 : 0;
    while (ip < iplimit) {
        uint32_t v = in[ip] | ((uint32_t)in[ip+1] << 8) |
                     ((uint32_t)in[ip+2] << 16) | ((uint32_t)in[ip+3] << 24);
        uint32_t h = (v * 2654435761u) >> 20;
        uint32_t slot = h & 0xFFF;
        size_t ref = lz4_tab_gen[slot] == gen ? (size_t)lz4_tab[slot]
                                              : (size_t)-1;
        lz4_tab_gen[slot] = gen; lz4_tab[slot] = (int)ip;
        size_t mlen = 0;
        if (ref < ip && ip - ref <= 65535 && ref + 4 <= il &&
            in[ref] == in[ip] && in[ref+1] == in[ip+1] &&
            in[ref+2] == in[ip+2] && in[ref+3] == in[ip+3]) {
            mlen = 4;
            while (ip + mlen < il && in[ref + mlen] == in[ip + mlen]) mlen++;
        }
        if (mlen >= 4) {
            size_t lit = ip - anchor, mt = mlen - 4, off = ip - ref;
            LZ4_PUT1((lit >= 15 ? 15 : lit) << 4 |
                     (mt >= 15 ? 15 : mt));
            if (lit >= 15) {
                lit -= 15;
                while (lit >= 255) { LZ4_PUT1(255); lit -= 255; }
                LZ4_PUT1(lit);
            }
            if (ip - anchor > cap - op) return (size_t)-1;
            memcpy(out + op, in + anchor, ip - anchor); op += ip - anchor;
            LZ4_PUT1(off); LZ4_PUT1(off >> 8);
            if (mt >= 15) {
                mt -= 15;
                while (mt >= 255) { LZ4_PUT1(255); mt -= 255; }
                LZ4_PUT1(mt);
            }
            ip += mlen; anchor = ip;
        } else ip++;
    }
    { /* tail literals (also covers il<=12 whole-input path) */
        size_t tl = il - anchor, e = tl;
        LZ4_PUT1((tl >= 15 ? 15 : tl) << 4);
        if (e >= 15) {
            e -= 15;
            while (e >= 255) { LZ4_PUT1(255); e -= 255; }
            LZ4_PUT1(e);
        }
        /* NOTE: copy the ORIGINAL length tl, not the consumed
         * extension remainder e (pre-fix bug: tails >= 15 silently
         * truncated, undecryptable output). */
        if (tl > cap - op) return (size_t)-1;
        memcpy(out + op, in + anchor, tl); op += tl;
    }
    return op;
#undef LZ4_PUT1
}

/* ================= codecs ================= */
/* zlib (system libz; level 6 == Python zlib.compress default). */
static int z_comp(const uint8_t *in, size_t il, uint8_t **out, size_t *ol) {
    uLong bl = compressBound(il);
    uint8_t *b = malloc(bl);
    if (!b) return fail("out of memory");
    if (compress2(b, &bl, in, il, 6) != Z_OK) { free(b); return fail("zlib failed"); }
    *out = b; *ol = bl; return 0;
}
/* Capped streaming compress (AE-06): single logical stream, Z_FINISH at
 * end, no intermediate flushes, avail_out capped at il total. Returns 0
 * completed under cap (bytes identical to one-shot), 2 fast-reject when
 * output reaches cap before stream end (caller takes stored path), -1 fail. */
static int z_comp_capped(const uint8_t *in, size_t il,
                         uint8_t **out, size_t *ol) {
    if (il == 0 || il > 0xFFFFFFFFu) return z_comp(in, il, out, ol);
    uint8_t *b = malloc(il);
    if (!b) return fail("out of memory");
    z_stream zs; memset(&zs, 0, sizeof zs);
    if (deflateInit(&zs, 6) != Z_OK) { free(b); return fail("zlib failed"); }
    zs.next_in = (Bytef *)in; zs.avail_in = (uInt)il;
    for (;;) {
        zs.next_out = b + zs.total_out;
        zs.avail_out = (uInt)(il - zs.total_out);
        int zr = deflate(&zs, Z_FINISH);
        if (zr == Z_STREAM_END) {
            *out = b; *ol = zs.total_out; deflateEnd(&zs); return 0;
        }
        if (zr != Z_OK) { deflateEnd(&zs); free(b); return fail("zlib failed"); }
        if (zs.avail_out == 0) { deflateEnd(&zs); free(b); return 2; }
    }
}
static int z_decomp(const uint8_t *in, size_t il, size_t osz,
                    uint8_t **out, size_t *ol) {
    if (!il) return fail("zlib failed"); /* no progress possible */
    z_stream zs; memset(&zs, 0, sizeof zs);
    if (inflateInit(&zs) != Z_OK) return fail("zlib failed");
    buf b = {0}; breserve_soft(&b, osz ? osz : 1); int zr;
    zs.next_in = (Bytef *)in; zs.avail_in = (uInt)il;
    /* NOTE: inflate input capped at 4G via uInt; AEA segments fit. */
    if ((size_t)zs.avail_in != il) { inflateEnd(&zs); bfree(&b); return fail("zlib failed"); }
    do {
        if (b.cap - b.n == 0) {
            if (bneed(&b, b.cap ? b.cap : 256)) {
                inflateEnd(&zs); bfree(&b); return -1;
            }
        }
        zs.next_out = b.p + b.n;
        size_t space = b.cap - b.n;
        zs.avail_out = (uInt)(space > 0xFFFFFFFFu ? 0xFFFFFFFFu : space);
        uInt before = zs.avail_out;
        zr = inflate(&zs, Z_NO_FLUSH);
        if (zr != Z_OK && zr != Z_STREAM_END) {
            inflateEnd(&zs); bfree(&b); return fail("zlib failed");
        }
        b.n += before - zs.avail_out;
    } while (zr != Z_STREAM_END);
    inflateEnd(&zs);
    if (!b.p && !(b.p = malloc(1))) return fail("out of memory");
    *out = b.p; *ol = b.n; return 0; /* trailing input ignored, like Python */
}
/* lzma (pinned liblzma 5.8.4 direct link; preset 6 CRC64 == Python). */
static int x_comp(const uint8_t *in, size_t il, uint8_t **out, size_t *ol) {
    lzma_stream s = LZMA_STREAM_INIT;
    if (lzma_easy_encoder(&s, 6, LZMA_CHECK_CRC64) != LZMA_OK)
        return fail("lzma failed");
    buf b = {0}; uint8_t tmp[65536];
    s.next_in = in; s.avail_in = il;
    lzma_ret r;
    do {
        s.next_out = tmp; s.avail_out = sizeof tmp;
        r = lzma_code(&s, LZMA_FINISH);
        if (r != LZMA_OK && r != LZMA_STREAM_END) {
            lzma_end(&s); bfree(&b); return fail("lzma failed");
        }
        if (bput(&b, tmp, sizeof tmp - s.avail_out)) {
            lzma_end(&s); bfree(&b); return -1;
        }
    } while (r != LZMA_STREAM_END);
    lzma_end(&s); *out = b.p; *ol = b.n; return 0;
}
/* Capped streaming lzma compress (AE-06): LZMA_FINISH only (no flushes),
 * avail_out capped at il total. 0 under cap, 2 fast-reject, -1 fail. */
static int x_comp_capped(const uint8_t *in, size_t il,
                         uint8_t **out, size_t *ol) {
    if (il == 0) return x_comp(in, il, out, ol);
    uint8_t *b = malloc(il);
    if (!b) return fail("out of memory");
    lzma_stream s = LZMA_STREAM_INIT;
    if (lzma_easy_encoder(&s, 6, LZMA_CHECK_CRC64) != LZMA_OK) {
        free(b); return fail("lzma failed");
    }
    s.next_in = in; s.avail_in = il;
    size_t total = 0;
    for (;;) {
        s.next_out = b + total; s.avail_out = il - total;
        size_t before = s.avail_out;
        lzma_ret r = lzma_code(&s, LZMA_FINISH);
        total += before - s.avail_out;
        if (r == LZMA_STREAM_END) {
            lzma_end(&s); *out = b; *ol = total; return 0;
        }
        if (r != LZMA_OK) { lzma_end(&s); free(b); return fail("lzma failed"); }
        if (s.avail_out == 0) { lzma_end(&s); free(b); return 2; }
    }
}
static int x_decomp(const uint8_t *in, size_t il, size_t osz,
                    uint8_t **out, size_t *ol) {
    if (!il) return fail("lzma failed"); /* no progress possible */
    lzma_stream s = LZMA_STREAM_INIT;
    if (lzma_auto_decoder(&s, UINT64_MAX, 0) != LZMA_OK)
        return fail("lzma failed");
    buf b = {0}; breserve_soft(&b, osz ? osz : 1);
    s.next_in = in; s.avail_in = il;
    lzma_ret r;
    do {
        if (b.cap - b.n == 0) {
            if (bneed(&b, b.cap ? b.cap : 256)) {
                lzma_end(&s); bfree(&b); return -1;
            }
        }
        s.next_out = b.p + b.n; s.avail_out = b.cap - b.n;
        size_t before = s.avail_out;
        r = lzma_code(&s, LZMA_FINISH);
        if (r != LZMA_OK && r != LZMA_STREAM_END) {
            lzma_end(&s); bfree(&b); return fail("lzma failed");
        }
        b.n += before - s.avail_out;
        if (r == LZMA_STREAM_END && s.avail_in != 0) {
            /* Python lzma.decompress rejects trailing data. */
            lzma_end(&s); bfree(&b); return fail("lzma failed");
        }
    } while (r != LZMA_STREAM_END);
    lzma_end(&s);
    if (!b.p && !(b.p = malloc(1))) return fail("out of memory");
    *out = b.p; *ol = b.n; return 0;
}
/* lzfse / lzbitmap / lzraven via macOS compression.h buffer API (no shims).
 * COMPRESSION_LZBITMAP/LZRAVEN are buffer-API-only (header: macOS 12+/27+). */
static int cap_decode(int alg, const char *ename,
                      const uint8_t *in, size_t il,
                      uint8_t *out, size_t ol) {
    if (ol == 0) return fail("%s failed", ename);
    size_t got = compression_decode_buffer(out, ol, in, il, NULL,
                                           (compression_algorithm)alg);
    if (got != ol) return fail("%s failed", ename);
    return 0;
}
static int cap_encode(int alg,
                      const uint8_t *in, size_t il,
                      uint8_t **out, size_t *ol) {
    size_t cap = il + il / 16 + 1024;
    uint8_t *b = malloc(cap ? cap : 64);
    if (!b) return fail("out of memory");
    size_t got = compression_encode_buffer(b, cap ? cap : 64, in, il, NULL,
                                           (compression_algorithm)alg);
    if (got == 0) { free(b); return fail("lzfse encode failed"); }
    *out = b; *ol = got; return 0;
}

/* ================= ver/enc + KD ================= */
static int dec_ver(const uint8_t key[/*32|80*/], size_t klen,
                   const uint8_t *data, size_t dn,
                   const uint8_t *salt, size_t sn, const uint8_t want[32],
                   uint8_t **plain, size_t *plen) {
    uint8_t m[32];
    if (amac(key, data, dn, salt, sn, m)) return -1;
    /* constant-time compare (fail-closed like hmac.compare_digest). */
    uint32_t d = 0; for (int i = 0; i < 32; i++) d |= m[i] ^ want[i];
    if (d) { memset(m, 0, 32); return fail("HMAC mismatch"); }
    if (klen == 80) {
        uint8_t *p = malloc(dn ? dn : 1);
        if (!p) return fail("out of memory");
        if (aes256ctr(key + 32, key + 64, data, p, dn)) { free(p); return -1; }
        *plain = p; *plen = dn; return 0;
    }
    uint8_t *p = malloc(dn ? dn : 1);
    if (!p) return fail("out of memory");
    memcpy(p, data, dn); *plain = p; *plen = dn; return 0;
}
static int enc_ver(const uint8_t key[/*32|80*/], size_t klen,
                   const uint8_t *data, size_t dn,
                   const uint8_t *salt, size_t sn,
                   uint8_t **stored, size_t *slen, uint8_t tag[32]) {
    uint8_t *st = malloc(dn ? dn : 1);
    if (!st) return fail("out of memory");
    if (klen == 80) {
        if (aes256ctr(key + 32, key + 64, data, st, dn)) { free(st); return -1; }
    } else memcpy(st, data, dn);
    if (amac(key, st, dn, salt, sn, tag)) { free(st); return -1; }
    *stored = st; *slen = dn; return 0;
}
typedef struct {
    uint8_t main[32]; size_t ks;
    uint8_t prk0[32]; int prk0_ok; /* cached HKDF-extract(main, absent salt) */
} KD;
static const uint8_t *kd_prk0(KD *k) {
    if (!k->prk0_ok) {
        hkdf_prk(k->main, 32, NULL, 0, k->prk0);
        k->prk0_ok = 1;
    }
    return k->prk0;
}
static void kd_sigkey(KD *k, uint8_t out[/*ks*/]) {
    uint8_t inner[32];
    hkdf_expand(kd_prk0(k), (uint8_t *)"AEA_SEK", 7, inner, 32);
    hkdf(inner, 32, (uint8_t *)"AEA_SEK2", 8, NULL, 0, out, k->ks);
    memset(inner, 0, 32);
}
static void kd_rootkey(KD *k, uint8_t *out) {
    hkdf_expand(kd_prk0(k), (uint8_t *)"AEA_RHEK", 8, out, k->ks);
}
static void kd_clustkey(KD *k, uint32_t i, uint8_t out[32]) {
    uint8_t info[10]; memcpy(info, "AEA_CK", 6); put32le(info + 6, i);
    hkdf_expand(kd_prk0(k), info, 10, out, 32);
}
static void kd_chek(const KD *k, const uint8_t ck[32], uint8_t *out) {
    hkdf(ck, 32, (uint8_t *)"AEA_CHEK", 8, NULL, 0, out, k->ks);
}
/* Expand-only segkey from a per-cluster PRK cached by the caller. */
static void kd_segkey_prk(const uint8_t prk[32], uint32_t i, size_t ks,
                          uint8_t *out) {
    uint8_t info[10]; memcpy(info, "AEA_SK", 6); put32le(info + 6, i);
    hkdf_expand(prk, info, 10, out, ks);
}

/* ================= decomp / comp dispatch ================= */
static int decomp(char alg, const uint8_t *data, size_t dn, size_t osz,
                  uint8_t **out, size_t *ol) {
    if (alg == '-') {
        uint8_t *p = malloc(dn ? dn : 1);
        if (!p) return fail("out of memory");
        memcpy(p, data, dn); *out = p; *ol = dn; return 0;
    }
    if (alg == 'z') {
        if (z_decomp(data, dn, osz, out, ol)) return -1;
        return 0;
    }
    if (alg == 'x') {
        if (x_decomp(data, dn, osz, out, ol)) return -1;
        return 0;
    }
    if (alg == '4') {
        uint8_t *p = malloc(osz ? osz : 1);
        if (!p) return fail("out of memory");
        size_t got = 0;
        if (lz4_decompress(data, dn, p, osz, &got) || got != osz) {
            free(p); return fail("lz4 failed");
        }
        *out = p; *ol = osz; return 0;
    }
    if (alg == 'e' || alg == 'b' || alg == 'm') {
        int ca = alg == 'e' ? COMPRESSION_LZFSE :
                 alg == 'b' ? COMPRESSION_LZBITMAP : COMPRESSION_LZRAVEN;
        uint8_t *p = malloc(osz ? osz : 1);
        if (!p) return fail("out of memory");
        const char *nm = alg == 'e' ? "lzfse" : alg == 'b' ? "lzbitmap" : "lzraven";
        if (cap_decode(ca, nm, data, dn, p, osz)) { free(p); return -1; }
        *out = p; *ol = osz; return 0;
    }
    return fail("codec '%c' unsupported", alg);
}
/* Ownership-taking decomp for decrypt: the dec_ver buffer moves through
 * for '-' with no second malloc+memcpy; other codecs decode into a fresh
 * buffer, then the input is released. On failure input is freed. */
static int decomp_owned(char alg, uint8_t *data, size_t dn, size_t osz,
                        uint8_t **out, size_t *ol) {
    if (alg == '-') { *out = data; *ol = dn; return 0; }
    int rc = decomp(alg, data, dn, osz, out, ol);
    free(data);
    return rc;
}
static int comp_enc(char alg, const uint8_t *data, size_t dn,
                    uint8_t **out, size_t *ol) {
    if (alg == '-') {
        uint8_t *p = malloc(dn ? dn : 1);
        if (!p) return fail("out of memory");
        memcpy(p, data, dn); *out = p; *ol = dn; return 0;
    }
    if (alg == 'z') return z_comp_capped(data, dn, out, ol);
    if (alg == 'x') return x_comp_capped(data, dn, out, ol);
    if (alg == '4') {
        size_t cap = dn + dn / 255 + 16;
        uint8_t *p = malloc(cap ? cap : 16);
        size_t cl;
        if (!p) return fail("out of memory");
        cl = lz4_compress(data, dn, p, cap);
        if (cl == (size_t)-1) { free(p); return fail("lz4 failed"); }
        *ol = cl; *out = p; return 0;
    }
    if (alg == 'e') return cap_encode(COMPRESSION_LZFSE, data, dn, out, ol);
    return fail("codec '%c' has no encoder in v1", alg);
}
static int cksum(int alg, const uint8_t *data, size_t dn,
                 uint8_t out[32], size_t *clen) {
    if (alg == 0) { *clen = 0; return 0; }
    if (alg == 1) { murmur64a(data, dn, out); *clen = 8; return 0; }
    if (alg == 2) { sha256(data, dn, out); *clen = 32; return 0; }
    return fail("checksum %d unsupported", alg);
}

/* ================= framing ================= */
static const size_t KSZ[6] = {32, 80, 80, 80, 80, 80};
static const size_t SSZ[6] = {128, 0, 160, 0, 160, 0};
static const size_t PSZ[6] = {32, 0, 0, 65, 65, 0};
static const size_t CSZ[3] = {0, 8, 32};
static const uint32_t SCRYPT_N[4] = {0x4000, 0x10000, 0x40000, 0x100000};
/* OBS-1: oracle rejects root seg-size <16384 on decrypt and itself clamps
 * encrypt segmenting to 16384 (probe: oracle -b 1 emits 16384 segments;
 * ours -b 16383 oracle-rejected, 16384 accepted). Encrypt clamps UP. */
static const uint64_t AEAD_MIN_SEG_SIZE = 16384;
/* P4: format/profile segment sizes max out at 16MiB; decrypt
 * validates the authenticated header seg size against this before
 * any allocation sizing trusts it. */
static const uint32_t AEAD_MAX_SEG_SIZE = 16u << 20;

typedef struct { const uint8_t *p; size_t n, pos; } cur;
static int cread(cur *c, size_t n, const uint8_t **o) {
    if (c->pos + n > c->n || c->pos + n < c->pos) return -1;
    *o = c->p + c->pos; c->pos += n; return 0;
}

int aead_id(const uint8_t *blob, size_t len, uint8_t digest[32]) {
    if (len < 12 || memcmp(blob, "AEA1", 4)) return fail("bad magic");
    int prof = blob[4] | (blob[5] << 8) | (blob[6] << 16);
    if (prof < 0 || prof > 5) return fail("bad profile");
    uint32_t asz = get32le(blob + 8);
    size_t n = 12 + asz + SSZ[prof] + PSZ[prof] + 32 + 32 + 48 + 32;
    if (len < n) return fail("truncated prologue");
    sha256(blob, n, digest); return 0;
}

static int slice_range(const uint8_t *full, size_t fl,
                       int has_off, long off, int has_size, long size,
                       uint8_t **out, size_t *ol) {
    long start = 0, end = (long)fl;
    if (has_off) {
        start = off < 0 ? (long)fl + off : off;
        if (start < 0) start = 0; if (start > (long)fl) start = fl;
        end = start;
        if (!has_size) end = fl;
        else {
            long e = off + (size < 0 ? (long)fl + size - off : size);
            /* Python: full[off:off+size]; replicate via raw indices then clamp */
            e = off + size;
            if (off < 0) { long o2 = (long)fl + off; e = o2 + size; }
            if (size < 0 && !has_off) e = (long)fl + size;
            end = e;
            if (end < 0) end = 0; if (end > (long)fl) end = fl;
            if (end < start) end = start;
        }
    }
    size_t n = (size_t)(end - start);
    uint8_t *p = malloc(n ? n : 1);
    if (!p) return fail("out of memory");
    memcpy(p, full + start, n); *out = p; *ol = n; return 0;
}

static int check_password(const char *pw) {
    if (!pw || !*pw) {
        /* NOTE: Python `if password is None` -> "password required"; empty
         * string is falsy at CLI layer (never passed). Library: "" treated
         * as absent to match CLI. */
        return fail("password required");
    }
    if (strlen(pw) < 20) return fail("Password is too short");
    return 0;
}

/* Per-segment decrypt task (dec_ver + decomp + cksum): identical
 * step order/messages to the serial loop; failures recorded per
 * index (code + TLS-captured message) for lowest-index-wins at join.
 * fcodes: 1 truncated span, 2 dec_ver, 3 decomp, 4 size, 5 cksum
 * call, 6 checksum mismatch. prkck/sms/sh/blob are read-only here. */
typedef struct {
    const uint8_t *blob;
    size_t data_start;
    const size_t *offs;
    const char *trunc;
    const uint8_t *sh;
    size_t shsz;
    const uint8_t *sms;
    uint8_t prkck[32];
    size_t ks;
    char comp;
    int ckalg;
    uint8_t **plains;
    size_t *plainls;
    int *fcodes;
    char (*errs)[256];
} dec_seg_job;
static void dec_seg_task(void *ctx, size_t idx) {
    dec_seg_job *j = ctx;
    uint32_t i = (uint32_t)idx;
    const uint8_t *e = j->sh + j->shsz * i;
    uint32_t osz = get32le(e), csz = get32le(e + 4);
    const uint8_t *want_ck = e + 8;
    if (j->trunc[idx]) {
        j->fcodes[idx] = 1;
        return;
    }
    const uint8_t *data = j->blob + j->data_start + j->offs[idx];
    uint8_t sk[80];
    kd_segkey_prk(j->prkck, i, j->ks, sk);
    uint8_t *seg = NULL;
    size_t segl = 0;
    int rc = dec_ver(sk, j->ks, data, csz, NULL, 0,
                     j->sms + 32 * (size_t)i, &seg, &segl);
    memset(sk, 0, 80);
    if (rc) {
        j->fcodes[idx] = 2;
        snprintf(j->errs[idx], 256, "%s", tls_err);
        return;
    }
    uint8_t *plain = NULL;
    size_t plainl = 0;
    if (j->comp == '-' || osz > csz) {
        if (decomp_owned(j->comp, seg, segl, osz, &plain, &plainl)) {
            j->fcodes[idx] = 3;
            snprintf(j->errs[idx], 256, "%s", tls_err);
            return;
        }
    } else {
        plain = seg;
        plainl = segl;
    }
    if (plainl != osz) {
        free(plain);
        j->fcodes[idx] = 4;
        return;
    }
    uint8_t ckout[32];
    size_t cklen = 0;
    if (cksum(j->ckalg, plain, plainl, ckout, &cklen)) {
        free(plain);
        j->fcodes[idx] = 5;
        snprintf(j->errs[idx], 256, "%s", tls_err);
        return;
    }
    uint32_t dfr = 0;
    for (size_t k = 0; k < cklen; k++) dfr |= ckout[k] ^ want_ck[k];
    if (dfr) {
        free(plain);
        j->fcodes[idx] = 6;
        return;
    }
    j->plains[idx] = plain;
    j->plainls[idx] = plainl;
}

int aead_decrypt(const uint8_t *blob, size_t blen, const aead_dec_opt *o,
                 uint8_t **out, size_t *out_len) {
    p256_init();
    cur c = {blob, blen, 0};
    const uint8_t *hdr, *auth, *sig, *pub, *salt, *rmac, *rdata, *cmac;
    if (cread(&c, 12, &hdr) || memcmp(hdr, "AEA1", 4))
        return fail("bad magic");
    int prof = hdr[4] | (hdr[5] << 8) | (hdr[6] << 16);
    int sstr = hdr[7];
    if (prof < 0 || prof > 5) return fail("bad profile");
    if (prof == 5 && (sstr < 0 || sstr > 3)) return fail("bad scrypt strength");
    uint32_t auth_sz = get32le(hdr + 8);
    if (cread(&c, auth_sz, &auth)) return fail("truncated prologue");
    size_t sig_start = c.pos;
    if (cread(&c, SSZ[prof], &sig)) return fail("truncated prologue");
    size_t sig_end = c.pos;
    if (cread(&c, PSZ[prof], &pub)) return fail("truncated prologue");
    if (cread(&c, 32, &salt)) return fail("truncated prologue");
    if (cread(&c, 32, &rmac)) return fail("truncated prologue");
    if (cread(&c, 48, &rdata)) return fail("truncated prologue");
    if (cread(&c, 32, &cmac)) return fail("truncated prologue");
    size_t prologue_end = c.pos;

    uint8_t symkey[80]; size_t symlen = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t kdsalt[32];
    memcpy(kdsalt, salt, 32);
    if (prof == 0) {
        memcpy(symkey, pub, 32); symlen = 32;
    } else if (prof == 1 || prof == 2) {
        if (!o->symkey || o->symkey_len != 32)
            return fail("symmetric key required (32B)");
        memcpy(symkey, o->symkey, 32); symlen = 32;
    } else if (prof == 3 || prof == 4) {
        if (!o->recip_priv) return fail("recipient_priv required");
        u256 d;
        if (ec_parse(o->recip_priv, o->recip_priv_len, "recipient_priv", 1, &d, &recip))
            return -1;
        has_recip = 1;
        if (ec_peer(pub, &sender)) return fail("sender_pub invalid");
        has_sender = 1;
        if (ecdh(&d, &sender, symkey)) return -1;
        symlen = 32;
        memset(&d, 0, sizeof d);
    } else if (prof == 5) {
        if (check_password(o->password)) return -1;
        uint8_t ext[64];
        hkdf(salt, 32, (uint8_t *)"AEA_SCRYPT", 10, NULL, 0, ext, 64);
        memcpy(kdsalt, ext + 32, 32);
        if (scrypt((uint8_t *)o->password, strlen(o->password),
                   ext, 32, SCRYPT_N[sstr], symkey)) {
            memset(ext, 0, 64); return -1;
        }
        memset(ext, 0, 64); symlen = 32;
    }
    if (prof == 0 || prof == 2 || prof == 4) {
        if (!o->sign_pub) return fail("sign_pub required");
        u256 dummy;
        if (ec_parse(o->sign_pub, o->sign_pub_len, "sign_pub", 0, &dummy, &spub))
            return -1;
        has_spub = 1;
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    memcpy(info, "AEA_AMK", 7); il = 7;
    info[il++] = hdr[4]; info[il++] = hdr[5]; info[il++] = hdr[6];
    info[il++] = hdr[7];
    if (has_sender) { ec_x962(&sender, info + il); il += 65; }
    if (has_recip) { ec_x962(&recip, info + il); il += 65; }
    if (has_spub) { ec_x962(&spub, info + il); il += 65; }
    KD kd; kd.ks = KSZ[prof]; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);

    if (prof == 0 || prof == 2 || prof == 4) {
        uint8_t s[128];
        if (prof != 0) {
            uint8_t sk[80]; kd_sigkey(&kd, sk);
            uint8_t *sp = NULL; size_t sl = 0;
            int rc = dec_ver(sk, 80, sig, 128, NULL, 0, sig + 128, &sp, &sl);
            memset(sk, 0, 80);
            if (rc) return -1;
            if (sl != 128) { free(sp); return fail("signature invalid"); }
            memcpy(s, sp, 128); free(sp);
        } else memcpy(s, sig, 128);
        size_t derlen = (size_t)s[1] + 2;
        if (derlen > 128) derlen = 128; /* Python slice truncates silently */
        /* pro = blob[:sig_start] + zeros + blob[sig_end:prologue_end] */
        buf pro = {0};
        if (bput(&pro, blob, sig_start)) return -1;
        uint8_t z[160]; memset(z, 0, SSZ[prof]);
        if (bput(&pro, z, SSZ[prof]) ||
            bput(&pro, blob + sig_end, prologue_end - sig_end)) {
            bfree(&pro); return -1;
        }
        uint8_t h[32]; sha256(pro.p, pro.n, h); bfree(&pro);
        if (ecdsa_verify(&spub, h, s, derlen)) return -1;
    }
    /* root */
    uint8_t rk[80]; kd_rootkey(&kd, rk);
    uint8_t csalt[64]; memcpy(csalt, cmac, 32); memcpy(csalt + 32, auth, auth_sz);
    uint8_t *rh = NULL; size_t rhl = 0;
    if (dec_ver(rk, kd.ks, rdata, 48, csalt, 32 + auth_sz, rmac, &rh, &rhl)) {
        memset(rk, 0, 80); return -1;
    }
    memset(rk, 0, 80);
    if (rhl < 26) { free(rh); return fail("HMAC mismatch"); }
    uint64_t orig = 0, arc = 0; uint32_t segper = 0;
    memcpy(&orig, rh, 8);
    /* LE loads */
    orig = (uint64_t)rh[0] | ((uint64_t)rh[1] << 8) | ((uint64_t)rh[2] << 16) |
           ((uint64_t)rh[3] << 24) | ((uint64_t)rh[4] << 32) |
           ((uint64_t)rh[5] << 40) | ((uint64_t)rh[6] << 48) |
           ((uint64_t)rh[7] << 56);
    arc = (uint64_t)rh[8] | ((uint64_t)rh[9] << 8) | ((uint64_t)rh[10] << 16) |
          ((uint64_t)rh[11] << 24) | ((uint64_t)rh[12] << 32) |
          ((uint64_t)rh[13] << 40) | ((uint64_t)rh[14] << 48) |
          ((uint64_t)rh[15] << 56);
    segper = get32le(rh + 20);
    uint32_t segbs = get32le(rh + 16);
    char comp = (char)rh[24]; int ckalg = rh[25];
    free(rh);
    if (ckalg < 0 || ckalg > 2) return fail("bad checksum alg");
    if (segbs > AEAD_MAX_SEG_SIZE) return fail("segment size wrong"); /* P4 */
    if (blen < arc) return fail("truncated archive");
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    if (orig == 0) {
        if (arc > prologue_end) {
            uint8_t m[32];
            /* HMAC(padkey, blob[pe:arc]) == cmac */
            hmac_sha256(padkey, 32, blob + prologue_end,
                        arc - prologue_end, m);
            uint32_t d = 0;
            for (int i = 0; i < 32; i++) d |= m[i] ^ cmac[i];
            if (d) return fail("padding auth failed");
        }
        return slice_range(blob, 0, o->has_range_off, o->range_off,
                           o->has_range_size, o->range_size, out, out_len);
    }
    size_t shsz = 8 + CSZ[ckalg];
    buf obuf = {0}; breserve_soft(&obuf, (size_t)orig);
    int ci = 0;
    for (;;) {
        uint8_t ck[32]; kd_clustkey(&kd, ci, ck);
        uint8_t chk[80]; kd_chek(&kd, ck, chk);
        const uint8_t *shs, *nmac, *sms;
        if (cread(&c, shsz * segper, &shs) || cread(&c, 32, &nmac) ||
            cread(&c, 32 * (size_t)segper, &sms))
            { bfree(&obuf); return fail("truncated cluster header"); }
        size_t nsslen = 32 + 32 * (size_t)segper;
        uint8_t *nss = malloc(nsslen ? nsslen : 1);
        if (!nss) { bfree(&obuf); return fail("out of memory"); }
        memcpy(nss, nmac, 32); memcpy(nss + 32, sms, 32 * (size_t)segper);
        uint8_t *sh = NULL; size_t shl = 0;
        int dvr = dec_ver(chk, kd.ks, shs, shsz * segper, nss, nsslen,
                          cmac, &sh, &shl);
        free(nss);
        if (dvr) {
            bfree(&obuf); return -1;
        }
        memset(chk, 0, 80);
        (void)shl;
        uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
        if (segper) {
            /* Segments run in parallel only after the cluster header
             * tag verified above (no plaintext released before it,
             * as serial). Only segments up to the first cumulative
             * header osz reaching orig are processed (serial
             * early-return point); failures join in index order --
             * lowest index wins with the serial message, matching
             * serial first-failure verdicts exactly. Header/KD/EC/
             * scrypt work stays serial around this. */
            size_t data_start = c.pos;
            size_t have0 = obuf.n;
            size_t *offs = malloc(segper * sizeof *offs);
            char *trunc = calloc(segper, 1);
            uint8_t **plains = calloc(segper, sizeof *plains);
            size_t *plainls = calloc(segper, sizeof *plainls);
            int *fcodes = calloc(segper, sizeof *fcodes);
            char (*errs)[256] = calloc(segper, sizeof *errs);
            if (!offs || !trunc || !plains || !plainls || !fcodes ||
                !errs) {
                free(offs); free(trunc); free(plains); free(plainls);
                free(fcodes); free(errs);
                free(sh); bfree(&obuf); return fail("out of memory");
            }
            size_t need = segper, cum = 0;
            uint64_t csum = 0;
            for (uint32_t i = 0; i < segper; i++) {
                const uint8_t *e = sh + shsz * i;
                uint32_t osz_i = get32le(e), csz_i = get32le(e + 4);
                size_t avail = 0;
                offs[i] = cum;
                if (data_start + cum <= blen)
                    avail = blen - data_start - cum;
                else
                    trunc[i] = 1;
                if ((size_t)csz_i > avail) trunc[i] = 1;
                cum += csz_i;
                csum += osz_i;
                if (need == segper && have0 + csum >= orig) need = i + 1;
            }
            dec_seg_job job;
            job.blob = blob;
            job.data_start = data_start;
            job.offs = offs;
            job.trunc = trunc;
            job.sh = sh;
            job.shsz = shsz;
            job.sms = sms;
            memcpy(job.prkck, prkck, 32);
            job.ks = kd.ks;
            job.comp = comp;
            job.ckalg = ckalg;
            job.plains = plains;
            job.plainls = plainls;
            job.fcodes = fcodes;
            job.errs = errs;
            seg_run(dec_seg_task, &job, need,
                    thr_budget_resolve(o->threads, comp, segbs)); /* P5 */
            for (size_t i = 0; i < need; i++) {
                if (!fcodes[i]) continue;
                if (fcodes[i] == 1)
                    err_set_tls("truncated segment");
                else if (fcodes[i] == 4)
                    err_set_tls("segment size wrong");
                else if (fcodes[i] == 6)
                    err_set_tls("checksum wrong");
                else
                    err_set_tls(errs[i]);
                for (size_t k = 0; k < need; k++) free(plains[k]);
                free(offs); free(trunc); free(plains); free(plainls);
                free(fcodes); free(errs);
                free(sh); bfree(&obuf); return -1;
            }
            for (size_t i = 0; i < need; i++) {
                if (bput(&obuf, plains[i], plainls[i])) {
                    free(plains[i]);
                    for (size_t k = i + 1; k < need; k++) free(plains[k]);
                    free(offs); free(trunc); free(plains);
                    free(plainls); free(fcodes); free(errs);
                    free(sh); bfree(&obuf); return -1;
                }
                free(plains[i]);
                plains[i] = NULL;
            }
            if (obuf.n >= orig) {
                size_t padstart = data_start + offs[need - 1] +
                    get32le(sh + shsz * (need - 1) + 4);
                int failed = 0;
                if (arc > padstart) {
                    uint8_t m[32];
                    hmac_sha256(padkey, 32, blob + padstart,
                                arc - padstart, m);
                    uint32_t dd = 0;
                    for (int k = 0; k < 32; k++) dd |= m[k] ^ nmac[k];
                    if (dd) failed = 1;
                }
                if (failed) {
                    err_set_tls("padding auth failed");
                    free(offs); free(trunc); free(plains);
                    free(plainls); free(fcodes); free(errs);
                    free(sh); bfree(&obuf); return -1;
                }
                uint8_t *full = obuf.p;
                size_t fulll = obuf.n;
                free(offs); free(trunc); free(plains); free(plainls);
                free(fcodes); free(errs);
                if (!o->has_range_off && !o->has_range_size) {
                    size_t want = orig < fulll ? (size_t)orig : fulll;
                    *out = full; *out_len = want; free(sh); return 0;
                }
                uint8_t *sl = NULL;
                size_t sll = 0;
                /* truncate to orig first (Python: getvalue()[:orig]) */
                int rc2 = slice_range(full,
                                      orig < fulll ? (size_t)orig : fulll,
                                      o->has_range_off, o->range_off,
                                      o->has_range_size, o->range_size,
                                      &sl, &sll);
                free(full); free(sh);
                if (rc2) return -1;
                *out = sl; *out_len = sll; return 0;
            }
            c.pos = data_start + cum;
            free(offs); free(trunc); free(plains); free(plainls);
            free(fcodes); free(errs);
        }
        free(sh);
        cmac = nmac; ci++;
        if (ci > 1000000) { bfree(&obuf); return fail("truncated archive"); }
    }
}

/* Encrypt pre-compress task (comp_enc per segment; all codecs are
 * per-call/local-state: zlib+lzma local streams, lz4 _Thread_local
 * epoch tab, libcompression buffer API with NULL scratch). rc==2
 * (too big -> stored plain) preserved from the serial loop. */
typedef struct {
    const uint8_t *data;
    size_t data_len, bs;
    char comp;
    uint8_t **stored;
    size_t *storedl;
    int *fcodes;
    char (*errs)[256];
} prec_job;
static void prec_task(void *ctx, size_t gi) {
    prec_job *j = ctx;
    size_t off = gi * j->bs;
    size_t pl = j->data_len - off < j->bs ? j->data_len - off : j->bs;
    uint8_t *cd = NULL;
    size_t cdl = 0;
    int crc = comp_enc(j->comp, j->data + off, pl, &cd, &cdl);
    if (crc == 2) {
        j->stored[gi] = NULL;
        j->storedl[gi] = pl;
        return;
    }
    if (crc) {
        j->fcodes[gi] = 1;
        snprintf(j->errs[gi], 256, "%s", tls_err);
        return;
    }
    if (cdl < pl) {
        j->stored[gi] = cd;
        j->storedl[gi] = cdl;
    } else {
        free(cd);
        j->stored[gi] = NULL;
        j->storedl[gi] = pl;
    }
}

/* Encrypt forward segment task (cksum + enc_ver per segment within
 * one cluster): writes only slot idx of tab/sms/segp/segn. prkck is
 * read-only (KD prk0 pre-warmed serially by the padkey derivation).
 * The reverse nmac/header pass stays serial as before. */
typedef struct {
    const uint8_t *data;
    size_t data_len, bs, base, shsz, ks;
    uint8_t **stored;
    size_t *storedl;
    uint8_t prkck[32];
    int ckalg, has_smacs;
    uint8_t *tab, *sms;
    uint8_t **segp;
    size_t *segn;
    int *fcodes;
    char (*errs)[256];
} enc_seg_job;
static void enc_seg_task(void *ctx, size_t idx) {
    enc_seg_job *j = ctx;
    size_t gi = j->base + idx;
    size_t off = gi * j->bs;
    size_t pl = j->data_len - off < j->bs ? j->data_len - off : j->bs;
    const uint8_t *plain = j->data + off;
    const uint8_t *stdp = j->stored[gi] ? j->stored[gi] : plain;
    size_t stdl = j->stored[gi] ? j->storedl[gi] : pl;
    uint8_t sk[80];
    kd_segkey_prk(j->prkck, (uint32_t)idx, j->ks, sk);
    uint8_t ckout[32];
    size_t cklen = 0;
    uint8_t *encd = NULL;
    size_t el = 0;
    uint8_t tag[32];
    if (cksum(j->ckalg, plain, pl, ckout, &cklen) ||
        enc_ver(sk, j->ks, stdp, stdl, NULL, 0, &encd, &el, tag)) {
        memset(sk, 0, 80);
        j->fcodes[idx] = 1;
        snprintf(j->errs[idx], 256, "%s", tls_err);
        return;
    }
    memset(sk, 0, 80);
    uint8_t *e = j->tab + j->shsz * idx;
    put32le(e, (uint32_t)pl);
    put32le(e + 4, (uint32_t)stdl);
    memcpy(e + 8, ckout, cklen);
    if (!j->has_smacs) memcpy(j->sms + 32 * idx, tag, 32);
    j->segp[idx] = encd;
    j->segn[idx] = el;
}

int aead_encrypt(const uint8_t *data, size_t data_len,
                 const aead_enc_opt *o, uint8_t **out, size_t *out_len) {
    p256_init();
    int profile = o->profile;
    if (profile < 0 || profile > 5) return fail("bad profile");
    /* P3: block sizes are u32 in the format; >u32 cannot be
     * represented (was silently truncated into the header). */
    if (o->block_size == 0 || o->block_size > 0xFFFFFFFFull)
        return fail("bad block size");
    char comp = o->comp;
    if (comp != '-' && comp != 'z' && comp != 'x' && comp != '4' && comp != 'e')
        return fail("bad algorithm");
    int ckalg = o->ckalg;
    if (ckalg < 0 || ckalg > 2) return fail("bad checksum");
    if (o->block_size == 0 || o->block_size > 0xFFFFFFFFull)
        return fail("bad block size");
    uint64_t padq = o->padq;
    if (padq != 0 && padq < 16) return fail("bad padding (must be 0/none or >= 16)");
    int sstr = 0; /* pinned (proto v1/v2: scrypt strength 0 on encrypt) */
    size_t ks = KSZ[profile];

    uint8_t symkey[80]; size_t symlen = 0;
    u256 epriv; /* always established below (parsed or generated) */
    u256 signd; int has_signd = 0; /* retained sign_priv scalar (AE-02) */
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t sender96[65]; /* cached sender X9.62, converted once (AE-04) */
    if (profile == 0) {
        if (!o->sign_priv) return fail("sign_priv required");
        if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1, &signd, &spub))
            return -1;
        has_spub = 1; has_signd = 1;
        randbytes(symkey, 32); symlen = 32;
        memcpy(pub, symkey, 32); publen = 32;
    } else if (profile == 1 || profile == 2) {
        if (!o->symkey || o->symkey_len != 32)
            return fail("symmetric key required (32B)");
        memcpy(symkey, o->symkey, 32); symlen = 32;
        if (profile == 2) {
            if (!o->sign_priv) return fail("sign_priv required");
            if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1, &signd, &spub))
                return -1;
            has_spub = 1; has_signd = 1;
        }
    } else if (profile == 3 || profile == 4) {
        if (!o->recip_pub) return fail("recipient_pub required");
        u256 dummy;
        if (ec_parse(o->recip_pub, o->recip_pub_len, "recipient_pub", 0, &dummy, &recip))
            return -1;
        has_recip = 1;
        if (o->eph_priv) {
            if (ec_parse(o->eph_priv, o->eph_priv_len, "eph_priv", 1, &epriv, &sender))
                return -1;
        } else {
            uint8_t kb[32];
            do { randbytes(kb, 32); u256_frombytes_be(&epriv, kb); }
            while (u256_iszero(&epriv) || u256_cmp(&epriv, &P256_N) >= 0);
            jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
            pt_mul(&G, &epriv, &sender);
        }
        has_sender = 1;
        ec_x962(&sender, sender96); /* cached for AMK info below */
        memcpy(pub, sender96, 65); publen = 65;
        if (ecdh(&epriv, &recip, symkey)) {
            memset(&epriv, 0, sizeof epriv); return -1;
        }
        memset(&epriv, 0, sizeof epriv);
        symlen = 32;
        if (profile == 4) {
            if (!o->sign_priv) return fail("sign_priv required");
            if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1, &signd, &spub))
                return -1;
            has_spub = 1; has_signd = 1;
        }
    } else if (profile == 5) {
        if (check_password(o->password)) return -1;
        symlen = 32; /* filled below after salt */
    }
    uint8_t salt[32];
    if (o->salt) {
        if (o->salt_len != 32) return fail("salt must be 32B");
        memcpy(salt, o->salt, 32);
    } else randbytes(salt, 32);
    uint8_t kdsalt[32]; memcpy(kdsalt, salt, 32);
    if (profile == 5) {
        uint8_t ext[64];
        hkdf(salt, 32, (uint8_t *)"AEA_SCRYPT", 10, NULL, 0, ext, 64);
        if (scrypt((uint8_t *)o->password, strlen(o->password),
                   ext, 32, SCRYPT_N[sstr], symkey)) {
            memset(ext, 0, 64); return -1;
        }
        memcpy(kdsalt, ext + 32, 32); memset(ext, 0, 64);
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    memcpy(info, "AEA_AMK", 7); il = 7;
    info[il++] = profile & 0xFF; info[il++] = (profile >> 8) & 0xFF;
    info[il++] = (profile >> 16) & 0xFF; info[il++] = sstr;
    if (has_sender) { memcpy(info + il, sender96, 65); il += 65; }
    if (has_recip) { ec_x962(&recip, info + il); il += 65; }
    if (has_spub) { ec_x962(&spub, info + il); il += 65; }
    KD kd; kd.ks = ks; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);

    if (o->nmacs && (o->nmacs_len % 32)) return fail("nmacs must be 32B multiples");
    if (o->smacs && (o->smacs_len % 32)) return fail("smacs must be 32B multiples");

    /* segment pre-compress; OBS-1 clamp (decrypt reads segper from the
     * authenticated header and never needs this value). */
    size_t bs = (size_t)(o->block_size < AEAD_MIN_SEG_SIZE
                             ? AEAD_MIN_SEG_SIZE : o->block_size);
    size_t nseg = data_len ? (data_len + bs - 1) / bs : 0;
    uint8_t **stored = NULL; size_t *storedl = NULL;
    if (nseg) {
        stored = calloc(nseg, sizeof *stored);
        storedl = calloc(nseg, sizeof *storedl);
        if (!stored || !storedl) {
            free(stored); free(storedl); return fail("out of memory");
        }
        if (comp == '-') {
            for (size_t gi = 0; gi < nseg; gi++) {
                size_t off = gi * bs;
                size_t pl = data_len - off < bs ? data_len - off : bs;
                stored[gi] = NULL;
                storedl[gi] = pl;
            }
        } else {
            /* per-segment pre-compress in parallel; lowest-index
             * hard failure wins at join (serial first-failure) */
            int *pfcodes = calloc(nseg, sizeof *pfcodes);
            char (*perrs)[256] = calloc(nseg, sizeof *perrs);
            if (!pfcodes || !perrs) {
                free(pfcodes); free(perrs);
                free(stored); free(storedl); return fail("out of memory");
            }
            prec_job pj;
            pj.data = data;
            pj.data_len = data_len;
            pj.bs = bs;
            pj.comp = comp;
            pj.stored = stored;
            pj.storedl = storedl;
            pj.fcodes = pfcodes;
            pj.errs = perrs;
            seg_run(prec_task, &pj, nseg,
                    thr_budget_resolve(o->threads, comp, bs)); /* P5 */
            size_t pfail = nseg;
            for (size_t gi = 0; gi < nseg; gi++) {
                if (pfcodes[gi]) { pfail = gi; break; }
            }
            if (pfail < nseg) {
                err_set_tls(perrs[pfail]);
                for (size_t k = 0; k < nseg; k++) free(stored[k]);
                free(stored); free(storedl);
                free(pfcodes); free(perrs);
                return -1;
            }
            free(pfcodes);
            free(perrs);
            /* NULL stored => plain (avoids a copy; handled at use) */
        }
    }
    size_t ncl = nseg ? (nseg + 255) / 256 : 0;
    const size_t segper = 256;
    size_t shsz = 8 + CSZ[ckalg];
    uint32_t asz = (uint32_t)o->auth_len;
    size_t siglen = SSZ[profile], publlen = publen;
    size_t prologue_end = 12 + asz + siglen + publlen + 32 + 32 + 48 + 32;
    size_t hdrlen = shsz * segper + 32 + 32 * segper;
    size_t segsum = 0;
    for (size_t gi = 0; gi < nseg; gi++)
        segsum += stored[gi] ? storedl[gi] :
            (data_len - gi * bs < bs ? data_len - gi * bs : bs);
    size_t padstart = prologue_end + ncl * hdrlen + segsum;
    /* padlen = (-(padstart % padq)) % padq (oracle-observed rule) */
    size_t padlen = padq ? (padq - (padstart % padq)) % padq : 0;
    size_t arc = padstart + padlen;
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    uint8_t *pad = NULL;
    if (padlen) {
        pad = malloc(padlen);
        if (!pad) {
            for (size_t k = 0; k < nseg; k++) free(stored[k]);
            free(stored); free(storedl);
            return fail("out of memory");
        }
        randbytes(pad, padlen);
    }

    typedef struct {
        uint8_t *sh; uint8_t nmac[32]; uint8_t *sms;
        uint8_t **segp; size_t *segn; size_t nsegc;
        uint8_t *tab; /* cluster table; header tag computed in reverse pass */
        uint8_t ck[32]; /* stored forward; reused in reverse pass (AE-13) */
    } cluster;
    cluster *cls = calloc(ncl ? ncl : 1, sizeof *cls);
    uint8_t cmacA[32]; int have_cmac = 0;
    int stage = 0; /* 0 ok, 1 oom, 2 crypto-fail, 3 smacs, 4 nmacs */
    size_t cix = 0;
    if (ncl && !cls) stage = 1;
    uint8_t *padB = pad; pad = NULL; /* cls cleanup owns padB below */
    for (cix = 0; stage == 0 && cix < ncl; cix++) {
        uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)cix, ck);
        uint8_t chk[80]; kd_chek(&kd, ck, chk);
        uint8_t *tab = calloc(shsz * segper, 1);
        uint8_t *sms = malloc(32 * segper);
        size_t base = cix * segper;
        size_t nblobs = nseg > base ? (nseg - base < segper ? nseg - base : segper) : 0;
        uint8_t **segp = calloc(nblobs ? nblobs : 1, sizeof *segp);
        size_t *segn = calloc(nblobs ? nblobs : 1, sizeof *segn);
        int *fcodes = calloc(nblobs ? nblobs : 1, sizeof *fcodes);
        char (*errs)[256] = calloc(nblobs ? nblobs : 1, sizeof *errs);
        if (!tab || !sms || !fcodes || !errs ||
            (nblobs && (!segp || !segn))) {
            free(tab); free(sms); free(segp); free(segn);
            free(fcodes); free(errs);
            memset(chk, 0, 80); stage = 1; break;
        }
        if (o->smacs) {
            if (o->smacs_len < 32 * segper * (cix + 1)) {
                free(tab); free(sms); free(segp); free(segn);
                free(fcodes); free(errs);
                memset(chk, 0, 80); stage = 3; break;
            }
            memcpy(sms, o->smacs + 32 * segper * cix, 32 * segper);
        }
        uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
        int bad = 0;
        {
            /* forward per-segment enc_ver in parallel (per-index
             * slots); pad tail (i >= nblobs) stays serial below --
             * its randbytes sequence is unchanged (real segments
             * consume no randomness). Reverse pass stays serial. */
            enc_seg_job ej;
            ej.data = data;
            ej.data_len = data_len;
            ej.bs = bs;
            ej.base = base;
            ej.shsz = shsz;
            ej.ks = kd.ks;
            ej.stored = stored;
            ej.storedl = storedl;
            memcpy(ej.prkck, prkck, 32);
            ej.ckalg = ckalg;
            ej.has_smacs = o->smacs != NULL;
            ej.tab = tab;
            ej.sms = sms;
            ej.segp = segp;
            ej.segn = segn;
            ej.fcodes = fcodes;
            ej.errs = errs;
            seg_run(enc_seg_task, &ej, nblobs,
                    thr_budget_resolve(o->threads, comp, bs)); /* P5 */
        }
        for (size_t i = 0; i < nblobs; i++) {
            if (fcodes[i]) {
                bad = 1;
                err_set_tls(errs[i]);
                break;
            }
        }
        for (size_t i = nblobs; i < segper; i++) {
            uint8_t *e = tab + shsz * i;
            put32le(e, 0); put32le(e + 4, 0);
            memset(e + 8, 0, CSZ[ckalg]);
            if (!o->smacs) randbytes(sms + 32 * i, 32);
        }
        free(fcodes); free(errs);
        if (bad) {
            for (size_t k = 0; k < nblobs; k++) free(segp[k]);
            free(segp); free(segn); free(tab); free(sms);
            memset(chk, 0, 80); stage = 2; break;
        }
        /* nmac: fixed values verbatim (proto parity); otherwise the header
         * tag is computed in the reverse pass below (oracle chaining:
         * nmac[i] = tag[i+1]; the reference proto emits random nmacs
         * forward, which NEITHER oracle NOR proto itself accepts for ncl>1). */
        uint8_t nmac[32];
        if (o->nmacs) {
            if (o->nmacs_len < 32 * (cix + 1)) {
                for (size_t k = 0; k < nblobs; k++) free(segp[k]);
                free(segp); free(segn); free(tab); free(sms);
                memset(chk, 0, 80); stage = 4; break;
            }
            memcpy(nmac, o->nmacs + 32 * cix, 32);
        } else memset(nmac, 0, 32); /* placeholder; reverse pass fills */
        memset(chk, 0, 80);
        cls[cix].sh = NULL; memcpy(cls[cix].nmac, nmac, 32);
        memcpy(cls[cix].ck, ck, 32);
        cls[cix].sms = sms; cls[cix].segp = segp; cls[cix].segn = segn;
        cls[cix].nsegc = nblobs; cls[cix].tab = tab;
    }
    /* reverse pass: cluster header tags + nmac chaining (oracle-observed:
     * nmac[i] = tag[i+1]; last nmac = pad-auth or random). Fixed nmacs stay
     * verbatim (proto parity; oracle-rejected for ncl>1, like the proto). */
    if (stage == 0 && ncl > 0) {
        uint8_t next[32];
        for (size_t r = ncl; r-- > 0;) {
            uint8_t ck[32]; memcpy(ck, cls[r].ck, 32);
            uint8_t chk[80]; kd_chek(&kd, ck, chk);
            uint8_t nmac[32];
            if (o->nmacs) memcpy(nmac, cls[r].nmac, 32);
            else if (r == ncl - 1) {
                if (padlen) hmac_sha256(padkey, 32, padB, padlen, nmac);
                else randbytes(nmac, 32);
            } else memcpy(nmac, next, 32);
            uint8_t *shs = NULL; size_t shsl = 0; uint8_t want[32];
            size_t nsslen = 32 + 32 * segper;
            uint8_t *nss = malloc(nsslen ? nsslen : 1);
            int evr = -1;
            if (nss) {
                memcpy(nss, nmac, 32); memcpy(nss + 32, cls[r].sms, 32 * segper);
                evr = enc_ver(chk, kd.ks, cls[r].tab, shsz * segper, nss,
                              nsslen, &shs, &shsl, want);
                free(nss);
            }
            memset(chk, 0, 80);
            free(cls[r].tab); cls[r].tab = NULL;
            if (evr) {
                free(shs);
                for (size_t k = 0; k < ncl; k++) {
                    free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
                    for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
                    free(cls[k].segp); free(cls[k].segn);
                }
                free(cls);
                for (size_t k = 0; k < nseg; k++) free(stored[k]);
                free(stored); free(storedl); free(padB);
                return -1;
            }
            cls[r].sh = shs; memcpy(cls[r].nmac, nmac, 32);
            if (r == 0) { memcpy(cmacA, want, 32); have_cmac = 1; }
            else memcpy(next, want, 32);
        }
    }
    if (stage == 0 && !have_cmac) { randbytes(cmacA, 32); have_cmac = 1; }
    if (stage) {
        for (size_t k = 0; k < cix; k++) {
            free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
            for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
            free(cls[k].segp); free(cls[k].segn);
        }
        free(cls);
        for (size_t k = 0; k < nseg; k++) free(stored[k]);
        free(stored); free(storedl); free(padB);
        if (stage == 3) return fail("smacs too short");
        if (stage == 4) return fail("nmacs too short");
        if (stage == 1) return fail("out of memory");
        return -1;
    }
    if (o->block_size > 0xFFFFFFFFull) {
        for (size_t k = 0; k < ncl; k++) {
            free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
            for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
            free(cls[k].segp); free(cls[k].segn);
        }
        free(cls);
        for (size_t k = 0; k < nseg; k++) free(stored[k]);
        free(stored); free(storedl); free(padB);
        return fail("bad block size");
    }
    uint8_t rh[48]; memset(rh, 0, 48);
    put64le(rh, data_len); put64le(rh + 8, arc);
    put32le(rh + 16, (uint32_t)bs); put32le(rh + 20, (uint32_t)segper);
    rh[24] = (uint8_t)comp; rh[25] = (uint8_t)ckalg;
    uint8_t rk[80]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + o->auth_len);
    if (!csalt) {
        memset(rk, 0, 80);
        for (size_t k = 0; k < ncl; k++) {
            free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
            for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
            free(cls[k].segp); free(cls[k].segn);
        }
        free(cls);
        for (size_t k = 0; k < nseg; k++) free(stored[k]);
        free(stored); free(storedl); free(padB);
        return fail("out of memory");
    }
    memcpy(csalt, cmacA, 32);
    memcpy(csalt + 32, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
    uint8_t *rdata_stored = NULL; size_t rdl = 0; uint8_t rmac[32];
    int rhrc = enc_ver(rk, kd.ks, rh, 48, csalt, 32 + o->auth_len,
                       &rdata_stored, &rdl, rmac);
    free(csalt);
    if (rhrc) {
        memset(rk, 0, 80);
        for (size_t k = 0; k < ncl; k++) {
            free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
            for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
            free(cls[k].segp); free(cls[k].segn);
        }
        free(cls);
        for (size_t k = 0; k < nseg; k++) free(stored[k]);
        free(stored); free(storedl); free(padB);
        return -1;
    }
    memset(rk, 0, 80);
    uint8_t sigB[160]; size_t sigBlen = 0;
    if (profile == 0 || profile == 2 || profile == 4) {
        /* signd retained from early parse above (AE-02; no re-parse) */
        if (!has_signd) {
            free(rdata_stored);
            for (size_t k = 0; k < ncl; k++) {
                free(cls[k].sh); free(cls[k].sms);
                for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
                free(cls[k].segp); free(cls[k].segn);
            }
            free(cls);
            for (size_t k = 0; k < nseg; k++) free(stored[k]);
            free(stored); free(storedl); free(padB);
            return fail("sign_priv required");
        }
        buf pro = {0};
        uint8_t ph[12];
        memcpy(ph, "AEA1", 4);
        ph[4] = profile & 0xFF; ph[5] = (profile >> 8) & 0xFF;
        ph[6] = (profile >> 16) & 0xFF; ph[7] = (uint8_t)sstr;
        put32le(ph + 8, asz);
        int pror = 0;
        pror |= bput(&pro, ph, 12);
        pror |= bput(&pro, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
        uint8_t zz[160]; memset(zz, 0, siglen);
        pror |= bput(&pro, zz, siglen);
        pror |= bput(&pro, pub, publlen);
        pror |= bput(&pro, salt, 32);
        pror |= bput(&pro, rmac, 32);
        pror |= bput(&pro, rdata_stored, 48);
        pror |= bput(&pro, cmacA, 32);
        uint8_t der[160]; size_t derlen = 0;
        if (!pror) {
            uint8_t h[32]; sha256(pro.p, pro.n, h);
            if (ecdsa_sign(&signd, h, der, &derlen)) pror = 1;
        }
        memset(&signd, 0, sizeof signd); has_signd = 0;
        bfree(&pro);
        if (pror) {
            free(rdata_stored);
            for (size_t k = 0; k < ncl; k++) {
                free(cls[k].sh); free(cls[k].sms);
                for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
                free(cls[k].segp); free(cls[k].segn);
            }
            free(cls);
            for (size_t k = 0; k < nseg; k++) free(stored[k]);
            free(stored); free(storedl); free(padB);
            return -1;
        }
        if (derlen > siglen - (profile != 0 ? 32 : 0)) {
            free(rdata_stored);
            for (size_t k = 0; k < ncl; k++) {
                free(cls[k].sh); free(cls[k].sms);
                for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
                free(cls[k].segp); free(cls[k].segn);
            }
            free(cls);
            for (size_t k = 0; k < nseg; k++) free(stored[k]);
            free(stored); free(storedl); free(padB);
            return fail("signature too long");
        }
        uint8_t s128[128]; memset(s128, 0, 128);
        memcpy(s128, der, derlen);
        if (profile == 0) { memcpy(sigB, s128, 128); sigBlen = 128; }
        else {
            uint8_t sk[80]; kd_sigkey(&kd, sk);
            uint8_t *encs = NULL; size_t el = 0; uint8_t tag[32];
            int evr = enc_ver(sk, kd.ks, s128, 128, NULL, 0, &encs, &el, tag);
            memset(sk, 0, 80);
            if (evr) {
                free(rdata_stored);
                for (size_t k = 0; k < ncl; k++) {
                    free(cls[k].sh); free(cls[k].sms);
                    for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
                    free(cls[k].segp); free(cls[k].segn);
                }
                free(cls);
                for (size_t k = 0; k < nseg; k++) free(stored[k]);
                free(stored); free(storedl); free(padB);
                return -1;
            }
            memcpy(sigB, encs, el); memcpy(sigB + el, tag, 32);
            sigBlen = el + 32; free(encs);
        }
    }
    buf ob = {0}; breserve_soft(&ob, arc);
    uint8_t ph2[12];
    memcpy(ph2, "AEA1", 4);
    ph2[4] = profile & 0xFF; ph2[5] = (profile >> 8) & 0xFF;
    ph2[6] = (profile >> 16) & 0xFF; ph2[7] = (uint8_t)sstr;
    put32le(ph2 + 8, asz);
    int owr = 0;
    owr |= bput(&ob, ph2, 12);
    owr |= bput(&ob, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
    owr |= bput(&ob, sigB, sigBlen);
    owr |= bput(&ob, pub, publlen);
    owr |= bput(&ob, salt, 32);
    owr |= bput(&ob, rmac, 32);
    owr |= bput(&ob, rdata_stored, 48);
    owr |= bput(&ob, cmacA, 32);
    for (size_t k = 0; k < ncl && !owr; k++) {
        owr |= bput(&ob, cls[k].sh, shsz * segper);
        owr |= bput(&ob, cls[k].nmac, 32);
        owr |= bput(&ob, cls[k].sms, 32 * segper);
        for (size_t j = 0; j < cls[k].nsegc && !owr; j++)
            owr |= bput(&ob, cls[k].segp[j], cls[k].segn[j]);
    }
    if (padlen && !owr) owr |= bput(&ob, padB, padlen);
    free(rdata_stored);
    for (size_t k = 0; k < ncl; k++) {
        free(cls[k].sh); free(cls[k].sms);
        for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
        free(cls[k].segp); free(cls[k].segn);
    }
    free(cls);
    for (size_t k = 0; k < nseg; k++) free(stored[k]);
    free(stored); free(storedl); free(padB);
    if (owr || ob.n != arc) { bfree(&ob); return fail("internal error"); }
    *out = ob.p; *out_len = ob.n; return 0;
}

/* ================= CLI helpers (mirror proto/aead.py main) ============ */
static void rstrip_crnl(uint8_t *d, size_t *n) {
    while (*n && (d[*n-1] == '\r' || d[*n-1] == '\n')) (*n)--;
}
static int is_ascii(const uint8_t *d, size_t n) {
    for (size_t i = 0; i < n; i++) if (d[i] >= 128) return 0;
    return 1;
}
/* read_key_file: raw passthrough unless ascii hex:/base64: (proto parity). */
static int read_key_file(const char *path, uint8_t **out, size_t *olen) {
    uint8_t *raw = NULL; size_t n = 0;
    if (read_all(path, &raw, &n)) return -1;
    if (!is_ascii(raw, n)) { *out = raw; *olen = n; return 0; }
    size_t c = n;
    rstrip_crnl(raw, &c);
    if (c > 4 && !memcmp(raw, "hex:", 4)) {
        uint8_t *o = NULL; size_t ol = 0;
        int rc = unhex((char *)raw + 4, c - 4, &o, &ol);
        free(raw);
        if (rc) return fail("key invalid");
        *out = o; *olen = ol; return 0;
    }
    if (c > 7 && !memcmp(raw, "base64:", 7)) {
        uint8_t *o = NULL; size_t ol = 0;
        int rc = unb64((char *)raw + 7, c - 7, &o, &ol);
        free(raw);
        if (rc) return fail("key invalid");
        *out = o; *olen = ol; return 0;
    }
    *out = raw; *olen = n; return 0; /* raw incl. newline (err-key32nl) */
}
static int parse_key_value(const char *val, uint8_t **out, size_t *olen) {
    size_t n = strlen(val);
    if (n > 4 && !memcmp(val, "hex:", 4))
        return unhex(val + 4, n - 4, out, olen);
    if (n > 7 && !memcmp(val, "base64:", 7))
        return unb64(val + 7, n - 7, out, olen);
    return fail("key-value must be hex:... or base64:... (oracle rejects bare)");
}
static void pyrepr(const char *s, char *o, size_t cap) {
    /* Python repr() of short ascii strings: '...' with \\ and \' escapes. */
    size_t p = 0;
    if (p < cap) o[p++] = '\'';
    for (; *s && p + 2 < cap; s++) {
        if (*s == '\'' || *s == '\\') o[p++] = '\\';
        o[p++] = *s;
    }
    if (p < cap) o[p++] = '\'';
    o[p < cap ? p : cap - 1] = 0;
}
static int parse_size(const char *s, uint64_t *out) {
    if (!s) return fail("bad size");
    while (*s == ' ' || *s == '\t' || *s == '\n' || *s == '\r') s++;
    const char *e = s + strlen(s);
    while (e > s && (e[-1] == ' ' || e[-1] == '\t' || e[-1] == '\n' || e[-1] == '\r')) e--;
    size_t n = e - s;
    if (!n) return fail("bad size");
    char t[64];
    if (n >= sizeof t) return fail("bad size");
    memcpy(t, s, n); t[n] = 0;
    uint64_t mult = 1;
    char last = t[n-1];
    if (last == 'b' || last == 'B' || last == 'k' || last == 'K' ||
        last == 'm' || last == 'M' || last == 'g' || last == 'G') {
        switch (last == 'b' ? 'B' : last >= 'a' ? last - 32 : last) {
        case 'B': mult = 1; break;
        case 'K': mult = 1 << 10; break;
        case 'M': mult = 1 << 20; break;
        case 'G': mult = 1 << 30; break;
        }
        t[n-1] = 0;
        if (!t[0]) { char r[80]; pyrepr(t, r, sizeof r); return fail("bad size %s", r); }
    }
    /* Python int(): optional sign + digits */
    int neg = 0; const char *q = t;
    if (*q == '+' || *q == '-') { neg = *q == '-'; q++; }
    if (!*q) { char r[80]; pyrepr(t, r, sizeof r); return fail("bad size %s", r); }
    uint64_t v = 0;
    for (; *q; q++) {
        if (*q < '0' || *q > '9') {
            char r[80]; pyrepr(t, r, sizeof r); return fail("bad size %s", r);
        }
        v = v * 10 + (uint64_t)(*q - '0');
    }
    if (neg) *out = (uint64_t)(-(int64_t)(v * mult));
    else *out = v * mult;
    return 0;
}
static int utf8_valid(const uint8_t *d, size_t n) {
    size_t i = 0;
    while (i < n) {
        uint8_t c = d[i];
        size_t need = 0;
        if (c < 0x80) { i++; continue; }
        else if ((c & 0xE0) == 0xC0) need = 1;
        else if ((c & 0xF0) == 0xE0) need = 2;
        else if ((c & 0xF8) == 0xF0) need = 3;
        else return 0;
        if (i + need >= n) return 0;
        for (size_t k = 1; k <= need; k++)
            if ((d[i+k] & 0xC0) != 0x80) return 0;
        i += need + 1;
    }
    return 1;
}

/* ================= selftest (mirrors tests/test_aead_units.py logic) == */
static int st_n = 0, st_fail = 0;
#define ST(cond, name) do { st_n++; if (cond) printf("ST-PASS %s\n", name); \
    else { st_fail++; printf("ST-FAIL %s\n", name); } } while (0)

static void manual_hkdf(const uint8_t *ikm, size_t ikl, const uint8_t *info,
                        size_t infl, const uint8_t *salt, size_t sl,
                        uint8_t *okm, size_t L) {
    uint8_t zeros[32]; memset(zeros, 0, 32);
    if (sl == 0) { salt = zeros; sl = 32; }
    uint8_t prk[32]; hmac_sha256(salt, sl, ikm, ikl, prk);
    uint8_t prev[32]; size_t pl = 0; uint8_t c = 1; size_t pos = 0;
    uint8_t in[64 + 256];
    while (pos < L) {
        memcpy(in, prev, pl); memcpy(in + pl, info, infl); in[pl + infl] = c;
        hmac_sha256(prk, 32, in, pl + infl + 1, prev); pl = 32;
        size_t t = L - pos < 32 ? L - pos : 32;
        memcpy(okm + pos, prev, t); pos += t; c++;
    }
}

static const char ST_PRIV[] =
    "-----BEGIN EC PRIVATE KEY-----\n"
    "MHcCAQEEIPGSQqjbmnk9U22XnJfR1K3R5YmmpGPofBmtpOq4qfmRoAoGCCqGSM49\n"
    "AwEHoUQDQgAE1WgKoso3G+/L9xAvs1Ls50zBgby79pbE+7W9eC/qY43TCI6AfNgr\n"
    "ayAhjIIjwlT0xs4R0TgNA+c7dtINp2P1LA==\n"
    "-----END EC PRIVATE KEY-----\n"
;
static const char ST_PUB[] =
    "-----BEGIN PUBLIC KEY-----\n"
    "MFkwEwYHKoZIzj0CAQYIKoZIzj0DAQcDQgAE1WgKoso3G+/L9xAvs1Ls50zBgby7\n"
    "9pbE+7W9eC/qY43TCI6AfNgrayAhjIIjwlT0xs4R0TgNA+c7dtINp2P1LA==\n"
    "-----END PUBLIC KEY-----\n"
;
int aead_selftest(void) {
    p256_init();
    /* hkdf matches manual (RFC 5869 framing cross-check) */
    {
        struct { size_t L; const char *ikm, *info, *salt; } v[] = {
            {32, "k", "AEA_RHEK", "salt"},
            {80, "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx", "AEA_SK\x01\x00\x00\x00", ""},
            {64, "ssssssssssssssssssssssssssssssss", "AEA_SCRYPT", ""},
        };
        for (size_t i = 0; i < 3; i++) {
            uint8_t a[80], b[80];
            hkdf((uint8_t *)v[i].ikm, strlen(v[i].ikm),
                 (uint8_t *)v[i].info, strlen(v[i].info),
                 (uint8_t *)v[i].salt, strlen(v[i].salt), a, v[i].L);
            manual_hkdf((uint8_t *)v[i].ikm, strlen(v[i].ikm),
                        (uint8_t *)v[i].info, strlen(v[i].info),
                        (uint8_t *)v[i].salt, strlen(v[i].salt), b, v[i].L);
            ST(!memcmp(a, b, v[i].L), "hkdf-manual");
        }
    }
    /* HMAC-SHA256 primitive vs RFC 4231 test case 1 */
    {
        uint8_t key[20]; memset(key, 0x0b, 20);
        uint8_t d[32];
        hmac_sha256(key, 20, (uint8_t *)"Hi There", 8, d);
        /* RFC 4231 test case 1 (value confirmed via reference HMAC) */
        uint8_t want[32] = {0xb0,0x34,0x4c,0x61,0xd8,0xdb,0x38,0x53,
            0x5c,0xa8,0xaf,0xce,0xaf,0x0b,0xf1,0x2b,0x88,0x1d,0xc2,0x00,
            0xc9,0x83,0x3d,0xa7,0x26,0xe9,0x37,0x6c,0x2e,0x32,0xcf,0xf7};
        ST(!memcmp(d, want, 32), "hmac-rfc4231");
    }
    /* mac() framing: HMAC(key, salt+data+LE64(len salt)) */
    {
        uint8_t k[32]; memset(k, 'K', 32);
        uint8_t m[32], ref[32];
        int mokr = !amac(k, (uint8_t *)"data", 4, (uint8_t *)"salt", 4, m);
        uint8_t pre[4 + 4 + 8]; memcpy(pre, "saltdata", 8); put64le(pre + 8, 4);
        hmac_sha256(k, 32, pre, 16, ref);
        ST(mokr && !memcmp(m, ref, 32), "mac-shape");
    }
    /* archive_id shape + trunc boundary */
    {
        uint8_t b[156], d[32], e[32];
        memcpy(b, "AEA1", 4); b[4] = 5; b[5] = 0; b[6] = 0; b[7] = 0;
        put32le(b + 8, 0); memset(b + 12, 0, 144);
        ST(!aead_id(b, 156, d), "id-ok");
        sha256(b, 156, e); ST(!memcmp(d, e, 32), "id-shape");
        ST(aead_id(b, 155, d) && !strcmp(aead_err, "truncated prologue"), "id-trunc155");
        ST(!aead_id(b, 156, d), "id-156");
        uint8_t b2[160]; memcpy(b2, "AEA1", 4);
        b2[4] = 1; b2[5] = 0; b2[6] = 0; b2[7] = 0;
        put32le(b2 + 8, 4); memcpy(b2 + 12, "ABCD", 4); memset(b2 + 16, 0, 144);
        ST(!aead_id(b2, 160, d), "id-auth");
        sha256(b2, 160, e); ST(!memcmp(d, e, 32), "id-auth-shape");
        uint8_t bw[168]; memcpy(bw, "AEA1", 4);
        bw[4] = 5; bw[5] = 0; bw[6] = 0; bw[7] = 0; put32le(bw + 8, 12);
        memset(bw + 12, 0, 12 + 144);
        ST(aead_id(bw, 167, d) && !strcmp(aead_err, "truncated prologue"), "id-trunc167");
        ST(!aead_id(bw, 168, d), "id-168");
    }
    /* rejects */
    {
        uint8_t *o = NULL; size_t ol = 0;
        aead_dec_opt z; memset(&z, 0, sizeof z);
        ST(aead_decrypt((uint8_t *)"XXXX....", 8, &z, &o, &ol) &&
           !strcmp(aead_err, "bad magic"), "rej-magic");
        uint8_t b9[212]; memcpy(b9, "AEA1", 4);
        b9[4] = 9; memset(b9 + 5, 0, 207);
        ST(aead_decrypt(b9, sizeof b9, &z, &o, &ol) &&
           !strcmp(aead_err, "bad profile"), "rej-profile");
        uint8_t b5[112]; memcpy(b5, "AEA1", 4);
        b5[4] = 5; b5[5] = b5[6] = b5[7] = 0; put32le(b5 + 8, 0);
        memset(b5 + 12, 0, 100);
        ST(aead_decrypt(b5, sizeof b5, &z, &o, &ol) &&
           !strcmp(aead_err, "truncated prologue"), "rej-trunc");
        uint8_t sh[6] = "short";
        ST(aead_id(sh, 5, (uint8_t[32]){0}) &&
           !strcmp(aead_err, "bad magic"), "rej-id-short");
    }
    /* keyvalue forms */
    {
        uint8_t *kv = NULL; size_t kvl = 0;
        uint8_t raw32[32]; for (int i = 0; i < 32; i++) raw32[i] = i;
        char hx[70]; strcpy(hx, "hex:");
        for (int i = 0; i < 32; i++) snprintf(hx + 4 + 2 * i, 3, "%02x", i);
        ST(!parse_key_value(hx, &kv, &kvl) && kvl == 32 &&
           !memcmp(kv, raw32, 32), "kv-hex");
        free(kv);
        /* base64 of bytes(range(32)) */
        ST(!parse_key_value("base64:AAECAwQFBgcICQoLDA0ODxAREhMUFRYXGBkaGxwdHh8", &kv, &kvl) &&
           kvl == 32 && !memcmp(kv, raw32, 32), "kv-b64");
        free(kv);
        uint8_t *bad = NULL; size_t bl = 0;
        char bare[65]; for (int i = 0; i < 32; i++) snprintf(bare + 2 * i, 3, "%02x", 0xab);
        ST(parse_key_value(bare, &bad, &bl) &&
           !strcmp(aead_err, "key-value must be hex:... or base64:... (oracle rejects bare)"),
           "kv-bare");
    }
    /* codec dispatch */
    {
        uint8_t *co = NULL; size_t col = 0;
        ST(!decomp('-', (uint8_t *)"q", 1, 1, &co, &col) && col == 1 &&
           co[0] == 'q', "codec-none");
        free(co);
        uint8_t *zb = NULL; size_t zl = 0;
        ST(!z_comp((uint8_t *)"hi", 2, &zb, &zl), "zlib-enc");
        ST(!decomp('z', zb, zl, 2, &co, &col) && col == 2 &&
           !memcmp(co, "hi", 2), "codec-zlib");
        free(zb); free(co);
        ST(decomp('Q', (uint8_t *)"q", 1, 1, &co, &col) &&
           !strcmp(aead_err, "codec 'Q' unsupported"), "codec-unsupported");
        ST(comp_enc('b', (uint8_t *)"q", 1, &co, &col) &&
           !strcmp(aead_err, "codec 'b' has no encoder in v1"), "codec-noenc");
        uint8_t c1[32], c2[32]; size_t l1 = 9, l2 = 9;
        ST(!cksum(0, (uint8_t *)"q", 1, c1, &l1) && l1 == 0, "cksum-none");
        ST(!cksum(1, (uint8_t *)"q", 1, c1, &l1) && l1 == 8, "cksum-mur-len");
        ST(!cksum(1, (uint8_t *)"q", 1, c2, &l2) && !memcmp(c1, c2, 8), "cksum-mur-det");
        ST(!cksum(1, (uint8_t *)"qq", 2, c2, &l2) && memcmp(c1, c2, 8), "cksum-mur-diff");
        ST(!cksum(2, (uint8_t *)"q", 1, c2, &l2) && l2 == 32, "cksum-sha");
        ST(cksum(9, (uint8_t *)"q", 1, c2, &l2) &&
           !strcmp(aead_err, "checksum 9 unsupported"), "cksum-bad");
        uint8_t m0a[8], m0b[8];
        murmur64a(NULL, 0, m0a); murmur64a((uint8_t *)"", 0, m0b);
        ST(!memcmp(m0a, m0b, 8), "murmur-empty");
    }
    /* dec_ver / enc_ver mirror */
    {
        uint8_t key[80]; for (int i = 0; i < 80; i++) key[i] = i;
        uint8_t tag[32];
        /* OOM here zeroes the tag so the decver STs below fail
         * closedly; no new output on the success path (count pinned). */
        if (amac(key, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5, tag))
            memset(tag, 0, 32);
        uint8_t *dec = NULL; size_t dl = 0;
        /* CTR decrypt of the raw bytes (== encrypt); must succeed + transform */
        ST(!dec_ver(key, 80, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5,
                    tag, &dec, &dl) && dl == 12 &&
           memcmp(dec, "payload-data", 12), "decver-80");
        uint8_t tag2[32]; amac(key, dec, dl, (uint8_t *)"salty", 5, tag2);
        uint8_t *enc = NULL; size_t el = 0;
        ST(!dec_ver(key, 80, dec, dl, (uint8_t *)"salty", 5, tag2, &enc, &el) &&
           el == 12 && !memcmp(enc, "payload-data", 12), "decver-80rt");
        free(dec); free(enc);
        ST(!dec_ver(key, 32, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5,
                    tag, &dec, &dl) && dl == 12, "decver-32");
        free(dec);
        uint8_t z32[32]; memset(z32, 0, 32);
        ST(dec_ver(key, 80, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5,
                   z32, &dec, &dl) && !strcmp(aead_err, "HMAC mismatch"), "decver-tampertag");
        uint8_t *dd = NULL; size_t ddl = 0;
        ST(dec_ver(key, 80, (uint8_t *)"payload-dataX", 13, (uint8_t *)"salty", 5,
                   tag, &dd, &ddl) && !strcmp(aead_err, "HMAC mismatch"), "decver-tamperdata");
        uint8_t *st = NULL; size_t sln = 0; uint8_t tg[32];
        ST(!enc_ver(key, 80, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5,
                    &st, &sln, tg), "encver-80");
        ST(!dec_ver(key, 80, st, sln, (uint8_t *)"salty", 5, tg, &dec, &dl) &&
           dl == 12 && !memcmp(dec, "payload-data", 12), "encver-mirror");
        ST(memcmp(st, "payload-data", 12), "encver-ctrapplied");
        free(st); free(dec);
        uint8_t *st32 = NULL; size_t s32l = 0; uint8_t tg32[32];
        ST(!enc_ver(key, 32, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5,
                    &st32, &s32l, tg32) && s32l == 12 &&
           !memcmp(st32, "payload-data", 12), "encver-32");
        free(st32);
    }
    /* scrypt vs vectors observed from reference (hashlib.scrypt) */
    {
        uint8_t dk[32];
        uint8_t w1[32] = {0x56,0xd1,0x86,0x5f,0xe3,0x9b,0xed,0x79,0x1e,0x63,0x58,0x12,0xf1,0x1a,0xb4,0xc9,0x0a,0x25,0xf6,0x5c,0x47,0x98,0x42,0x53,0xca,0xb0,0x64,0x00,0x48,0x8c,0x43,0x51};
        ST(!scrypt((uint8_t *)"pw", 2, (uint8_t *)"salt1234", 8, 1024, dk) &&
           !memcmp(dk, w1, 32), "scrypt-1024");
        uint8_t w2[32] = {0x17,0x35,0xa7,0x6c,0xff,0x61,0x05,0xf2,0x7a,0x31,0xcb,0xf2,0xa5,0xbe,0xbb,0xf1,0x82,0x58,0x1b,0x6c,0x0f,0xbe,0x93,0x98,0x88,0xed,0xa8,0x9b,0x56,0x1a,0xf1,0x42};
        ST(!scrypt((uint8_t *)"pw", 2, (uint8_t *)"salt1234", 8, 16384, dk) &&
           !memcmp(dk, w2, 32), "scrypt-16384");
    }
    /* parse_size */
    {
        uint64_t v = 99;
        ST(!parse_size("1m", &v) && v == (1 << 20), "ps-1m");
        ST(!parse_size("64k", &v) && v == (64 << 10), "ps-64k");
        ST(!parse_size("16", &v) && v == 16, "ps-16");
        ST(!parse_size("0", &v) && v == 0, "ps-0");
        ST(parse_size("bogus", &v) && !strcmp(aead_err, "bad size 'bogus'"), "ps-bogus");
    }
    /* P-256: 1*G == G; ECDH(1,G) == x(G); sign/verify roundtrip */
    {
        u256 one; memset(&one, 0, sizeof one); one.v[0] = 1;
        jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
        jpt R; pt_mul(&G, &one, &R);
        u256 x, y; pt_to_aff(&R, &x, &y);
        ST(!u256_cmp(&x, &P256_GX) && !u256_cmp(&y, &P256_GY), "p256-1G");
        uint8_t ss[32];
        ST(!ecdh(&one, &G, ss), "ecdh-1G");
        uint8_t gx[32]; u256_tobytes_be(&P256_GX, gx);
        ST(!memcmp(ss, gx, 32), "ecdh-x");
        uint8_t h[32]; sha256((uint8_t *)"test", 4, h);
        uint8_t der[160]; size_t dl = 0;
        ST(!ecdsa_sign(&one, h, der, &dl), "ecdsa-sign");
        ST(!ecdsa_verify(&G, h, der, dl), "ecdsa-verify");
        der[dl - 1] ^= 1;
        ST(ecdsa_verify(&G, h, der, dl) &&
           !strcmp(aead_err, "signature invalid"), "ecdsa-tamper");
    }
    /* EC PEM parse (SEC1 priv + SPKI pub) + ECDH cross-consistency */
    {
        u256 d; jpt pub, pub2; u256 dummy;
        ST(!ec_parse((uint8_t *)ST_PRIV, strlen(ST_PRIV), "sign_priv", 1, &d, &pub),
           "pem-priv");
        ST(!ec_parse((uint8_t *)ST_PUB, strlen(ST_PUB), "sign_pub", 0, &dummy, &pub2),
           "pem-pub");
        u256 x1, y1, x2, y2; pt_to_aff(&pub, &x1, &y1); pt_to_aff(&pub2, &x2, &y2);
        ST(!u256_cmp(&x1, &x2) && !u256_cmp(&y1, &y2), "pem-privpub-match");
        uint8_t s1[32], s2[32];
        /* ecdh(d, G) == ecdh(1, pub): DH symmetry */
        u256 one; memset(&one, 0, sizeof one); one.v[0] = 1;
        jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
        ST(!ecdh(&d, &G, s1) && !ecdh(&one, &pub, s2) && !memcmp(s1, s2, 32),
           "ecdh-sym");
        uint8_t hx[32]; u256_tobytes_be(&x1, hx);
        ST(!memcmp(s2, hx, 32), "ecdh-xcoord");
        uint8_t h[32]; sha256((uint8_t *)"m", 1, h);
        uint8_t der[160]; size_t dl = 0;
        ST(!ecdsa_sign(&d, h, der, &dl) && !ecdsa_verify(&pub2, h, der, dl),
           "ecdsa-pem-roundtrip");
        memset(&d, 0, sizeof d);
    }
    /* LZ4 block micro-vector + roundtrips */
    {
        uint8_t *lo = NULL; size_t ll = 0;
        uint8_t blk[] = {0x50, 'h', 'e', 'l', 'l', 'o'};
        ST(!decomp('4', blk, sizeof blk, 5, &lo, &ll) && ll == 5 &&
           !memcmp(lo, "hello", 5), "lz4-micro");
        free(lo);
        const char *pats[] = {"", "a", "abcdefgh",
            "The quick brown fox jumps over the lazy dog. The quick brown fox. ",
            NULL};
        size_t pl3 = strlen(pats[3]);
        for (int i = 0; i < 4; i++) {
            size_t il = i == 3 ? 3000 : strlen(pats[i]);
            uint8_t *in = malloc(il ? il : 1);
            size_t cap = il + il / 255 + 16;
            uint8_t *cb = malloc(cap ? cap : 16);
            uint8_t *rt = NULL; size_t rl = 0;
            size_t cl;
            int ok = 0;
            char nm[32]; snprintf(nm, sizeof nm, "lz4-rt%d", i);
            if (!in || !cb) {
                ST(0, nm);
            } else {
                if (i == 3) { for (int k = 0; k < 3000; k++) in[k] = pats[3][k % pl3]; }
                else if (il) memcpy(in, pats[i], il);
                cl = lz4_compress(in, il, cb, cap);
                ok = cl != (size_t)-1 &&
                     !decomp('4', cb, cl, il, &rt, &rl) && rl == il &&
                     (il == 0 || !memcmp(rt, in, il));
                ST(ok, nm);
            }
            free(in); free(cb); free(rt);
        }
        /* incompressible */
        {
            uint8_t in[1024]; for (int k = 0; k < 1024; k++) in[k] = (k * 7919) & 0xFF;
            uint8_t *cb = malloc(2048);
            uint8_t *rt = NULL; size_t rl = 0;
            size_t cl = 0;
            if (!cb) {
                ST(0, "lz4-rt-inc");
            } else {
                cl = lz4_compress(in, 1024, cb, 2048);
                ST(cl != (size_t)-1 &&
                   !decomp('4', cb, cl, 1024, &rt, &rl) && rl == 1024 &&
                   !memcmp(rt, in, 1024), "lz4-rt-inc");
            }
            free(cb); free(rt);
        }
    }
    /* lzfse + zlib + lzma roundtrips */
    {
        uint8_t in[5000]; for (int k = 0; k < 5000; k++) in[k] = "abc"[k % 3];
        uint8_t *e = NULL, *z = NULL, *xb = NULL;
        size_t el = 0, zl = 0, xbl = 0;
        ST(!comp_enc('z', in, 5000, &z, &zl), "zl-enc");
        uint8_t *o = NULL; size_t ol = 0;
        ST(!decomp('z', z, zl, 5000, &o, &ol) && ol == 5000 &&
           !memcmp(o, in, 5000), "zl-rt");
        free(z); free(o);
        ST(!comp_enc('x', in, 5000, &xb, &xbl), "xz-enc");
        ST(!decomp('x', xb, xbl, 5000, &o, &ol) && ol == 5000 &&
           !memcmp(o, in, 5000), "xz-rt");
        free(xb); free(o);
        ST(!comp_enc('e', in, 5000, &e, &el), "e-enc");
        ST(!decomp('e', e, el, 5000, &o, &ol) && ol == 5000 &&
           !memcmp(o, in, 5000), "e-rt");
        free(e); free(o);
    }
    /* encrypt self roundtrips: p1 + p5 + empty + padded, fixed salt */
    {
        uint8_t key[32]; for (int i = 0; i < 32; i++) key[i] = i;
        uint8_t salt[32]; memset(salt, 0xAB, 32);
        aead_enc_opt e; memset(&e, 0, sizeof e);
        e.profile = 1; e.symkey = key; e.symkey_len = 32;
        e.comp = '-'; e.ckalg = 2; e.block_size = 1 << 20;
        e.salt = salt; e.salt_len = 32;
        uint8_t *b = NULL; size_t bl = 0;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p1");
        aead_dec_opt d; memset(&d, 0, sizeof d);
        d.symkey = key; d.symkey_len = 32;
        uint8_t *p = NULL; size_t pl = 0;
        ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p1-rt");
        free(b); free(p); b = p = NULL;
        e.profile = 5; e.symkey = NULL; e.symkey_len = 0;
        e.password = "pw-20-bytes-long-ok!!"; e.ckalg = 0;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p5");
        aead_dec_opt d5; memset(&d5, 0, sizeof d5);
        d5.password = "pw-20-bytes-long-ok!!";
        ST(!aead_decrypt(b, bl, &d5, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p5-rt");
        free(b); free(p); b = p = NULL;
        e.profile = 1; e.symkey = key; e.symkey_len = 32;
        e.password = NULL; e.ckalg = 0;
        ST(!aead_encrypt(NULL, 0, &e, &b, &bl), "enc-empty");
        ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 0, "enc-empty-rt");
        free(b); free(p); b = p = NULL;
        e.ckalg = 2; e.padq = 16;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-pad");
        ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-pad-rt");
        free(b); free(p); b = p = NULL;
        /* multi-cluster: force small blocks */
        e.padq = 0; e.block_size = 64; e.ckalg = 2;
        uint8_t *big = malloc(70000);
        if (big) {
            for (int k = 0; k < 70000; k++) big[k] = (k * 31) & 0xFF;
            ST(!aead_encrypt(big, 70000, &e, &b, &bl), "enc-multi");
            ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 70000 &&
               !memcmp(p, big, 70000), "enc-multi-rt");
        }
        free(big); free(b); free(p); b = p = NULL;
        /* signed profile roundtrip (p2) */
        e.profile = 2; e.symkey = key; e.symkey_len = 32;
        e.sign_priv = (uint8_t *)ST_PRIV; e.sign_priv_len = strlen(ST_PRIV);
        e.block_size = 1 << 20;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p2");
        aead_dec_opt d2; memset(&d2, 0, sizeof d2);
        d2.symkey = key; d2.symkey_len = 32;
        d2.sign_pub = (uint8_t *)ST_PUB; d2.sign_pub_len = strlen(ST_PUB);
        ST(!aead_decrypt(b, bl, &d2, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p2-rt");
        free(b); free(p); b = p = NULL;
        /* EC profiles (p3/p4) roundtrip */
        e.profile = 3;
        e.recip_pub = (uint8_t *)ST_PUB; e.recip_pub_len = strlen(ST_PUB);
        e.sign_priv = NULL; e.sign_priv_len = 0;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p3");
        aead_dec_opt d3; memset(&d3, 0, sizeof d3);
        d3.recip_priv = (uint8_t *)ST_PRIV; d3.recip_priv_len = strlen(ST_PRIV);
        ST(!aead_decrypt(b, bl, &d3, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p3-rt");
        free(b); free(p); b = p = NULL;
        e.profile = 4;
        e.sign_priv = (uint8_t *)ST_PRIV; e.sign_priv_len = strlen(ST_PRIV);
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p4");
        aead_dec_opt d4; memset(&d4, 0, sizeof d4);
        d4.recip_priv = (uint8_t *)ST_PRIV; d4.recip_priv_len = strlen(ST_PRIV);
        d4.sign_pub = (uint8_t *)ST_PUB; d4.sign_pub_len = strlen(ST_PUB);
        ST(!aead_decrypt(b, bl, &d4, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p4-rt");
        free(b); free(p); b = p = NULL;
    }
    /* encrypt rejects (message parity) */
    {
        aead_enc_opt e; memset(&e, 0, sizeof e);
        uint8_t key[32]; memset(key, 0, 32);
        uint8_t *b = NULL; size_t bl = 0;
        e.comp = '-'; e.ckalg = 2; e.block_size = 1 << 20;
        e.profile = 9; e.symkey = key; e.symkey_len = 32;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "bad profile"), "rej-enc-prof");
        e.profile = 1; e.symkey = NULL; e.symkey_len = 0;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "symmetric key required (32B)"), "rej-enc-nokey");
        e.symkey = key; e.symkey_len = 32; e.comp = '?';
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "bad algorithm"), "rej-enc-alg");
        e.comp = '-'; e.ckalg = 9;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "bad checksum"), "rej-enc-ck");
        e.ckalg = 2; e.padq = 5;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "bad padding (must be 0/none or >= 16)"), "rej-enc-pad");
        e.padq = 0; e.profile = 2; e.sign_priv = NULL;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "sign_priv required"), "rej-enc-nosign");
        e.profile = 5; e.symkey = NULL; e.password = "short";
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "Password is too short"), "rej-enc-pwshort");
        e.password = NULL;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "password required"), "rej-enc-pwnone");
        aead_dec_opt d; memset(&d, 0, sizeof d);
        d.password = "short";
        uint8_t pb[200]; memcpy(pb, "AEA1", 4);
        pb[4] = 5; pb[5] = pb[6] = 0; pb[7] = 0; put32le(pb + 8, 0);
        memset(pb + 12, 0, 188);
        uint8_t *p = NULL; size_t pl = 0;
        ST(aead_decrypt(pb, sizeof pb, &d, &p, &pl) &&
           !strcmp(aead_err, "Password is too short"), "rej-dec-pwshort");
    }
    printf("SELFTEST %d/%d %s\n", st_n - st_fail, st_n,
           st_fail ? "FAIL" : "PASS");
    return st_fail ? 1 : 0;
}

/* ================= main CLI (flag parity with proto/aead.py) ========= */
static const char *g_prog = "aeadc";

static int usage_err(const char *msg) {
    fprintf(stderr, "%s: error: %s\n", g_prog, msg);
    return 2;
}
static int need_arg(int i, int argc, const char *flag) {
    if (i + 1 >= argc) {
        fprintf(stderr, "%s: error: argument %s: expected one argument\n",
                g_prog, flag);
        return -1;
    }
    return 0;
}
static uint8_t *read_stdin_all(size_t *n) {
    buf b = {0};
    struct stat st;
    if (fstat(0, &st) == 0 && st.st_size > 0)
        breserve_soft(&b, (size_t)st.st_size);
    uint8_t tmp[65536]; size_t r; int first = 1;
    while ((r = fread(tmp, 1, sizeof tmp, stdin)) > 0) {
        if (first && b.cap == 0) breserve_soft(&b, r * 8);
        first = 0;
        if (bput(&b, tmp, r)) { bfree(&b); return NULL; }
    }
    *n = b.n; return b.p ? b.p : (uint8_t *)calloc(1, 1);
}
/* value of --flag (supports --flag=x and --flag x). Returns NULL if absent. */
static const char *opt_val(int *i, int argc, char **argv, const char *flag) {
    const char *a = argv[*i];
    size_t fl = strlen(flag);
    if (!strncmp(a, flag, fl) && a[fl] == '=') return a + fl + 1;
    if (strcmp(a, flag)) return NULL;
    if (*i + 1 >= argc) return (const char *)-1;
    (*i)++;
    return argv[*i];
}
static int parse_int_arg(const char *v, const char *flag, long *out) {
    if (!v || !*v) return usage_err("expected integer");
    char *e = NULL;
    /* Python int(): strip whitespace, optional sign, digits only. */
    while (*v == ' ' || *v == '\t' || *v == '\n') v++;
    long x = strtol(v, &e, 10);
    while (e && (*e == ' ' || *e == '\t' || *e == '\n')) e++;
    if (!e || *e) {
        char m[128]; snprintf(m, sizeof m, "argument %s: invalid int value", flag);
        return usage_err(m);
    }
    *out = x; return 0;
}

/* Windowed segment pipeline (P4): a bounded ring of slots. The
 * submitter (main thread) performs all ordered IO (reads into slot
 * buffers, writes results strictly in segment-index order) while
 * worker threads run the pure per-segment compute on submitted
 * slots. Consumption in index order means the lowest-index compute
 * error wins with the exact serial message; the winning message is
 * re-set on the main thread after all workers have joined (TLS error
 * capture everywhere else, same pattern as seg_run). Slot buffers
 * are sized by the caller to a fixed memory budget, so RSS stays
 * bounded regardless of input size. */
typedef int (*segwin_fn)(void *ctx, size_t slot);
typedef struct {
    pthread_mutex_t mu;
    pthread_cond_t cv;
    int *state; /* 0 free, 1 queued, 2 running, 3 done, 4 error */
    size_t nslots, nworkers;
    pthread_t *tids;
    segwin_fn fn;
    void *ctx;
    int shutdown;
} segwin;
static void *segwin_worker(void *arg) {
    segwin *w = arg;
    for (;;) {
        pthread_mutex_lock(&w->mu);
        size_t pick = (size_t)-1;
        while (!w->shutdown) {
            for (size_t i = 0; i < w->nslots; i++)
                if (w->state[i] == 1) { pick = i; break; }
            if (pick != (size_t)-1) break;
            pthread_cond_wait(&w->cv, &w->mu);
        }
        if (w->shutdown) { pthread_mutex_unlock(&w->mu); return NULL; }
        w->state[pick] = 2;
        pthread_mutex_unlock(&w->mu);
        int rc = w->fn(w->ctx, pick);
        pthread_mutex_lock(&w->mu);
        w->state[pick] = rc ? 4 : 3;
        pthread_cond_broadcast(&w->cv);
        pthread_mutex_unlock(&w->mu);
    }
}
static segwin *segwin_new(size_t nslots, size_t nworkers, segwin_fn fn,
                          void *ctx) {
    if (!nslots || !nworkers) return NULL;
    segwin *w = calloc(1, sizeof *w);
    if (!w) return NULL;
    w->state = calloc(nslots, sizeof(int));
    w->tids = calloc(nworkers, sizeof(pthread_t));
    if (!w->state || !w->tids) { free(w->state); free(w->tids); free(w); return NULL; }
    pthread_mutex_init(&w->mu, NULL);
    pthread_cond_init(&w->cv, NULL);
    w->nslots = nslots; w->fn = fn; w->ctx = ctx;
    size_t created = 0;
    for (size_t t = 0; t < nworkers; t++) {
        if (pthread_create(&w->tids[created], NULL, segwin_worker, w) != 0)
            break;
        created++;
    }
    w->nworkers = created;
    if (!created) { free(w->state); free(w->tids); free(w); return NULL; }
    return w;
}
static void segwin_free(segwin *w) {
    if (!w) return;
    pthread_mutex_lock(&w->mu);
    w->shutdown = 1;
    pthread_cond_broadcast(&w->cv);
    pthread_mutex_unlock(&w->mu);
    for (size_t t = 0; t < w->nworkers; t++) pthread_join(w->tids[t], NULL);
    pthread_mutex_destroy(&w->mu);
    pthread_cond_destroy(&w->cv);
    free(w->state); free(w->tids); free(w);
}
static void segwin_submit(segwin *w, size_t i) {
    pthread_mutex_lock(&w->mu);
    w->state[i] = 1;
    pthread_cond_broadcast(&w->cv);
    pthread_mutex_unlock(&w->mu);
}
static int segwin_wait(segwin *w, size_t i) { /* 0 done, -1 error */
    pthread_mutex_lock(&w->mu);
    while (w->state[i] == 1 || w->state[i] == 2)
        pthread_cond_wait(&w->cv, &w->mu);
    int rc = w->state[i] == 4 ? -1 : 0;
    pthread_mutex_unlock(&w->mu);
    return rc;
}
static void segwin_release(segwin *w, size_t i) {
    pthread_mutex_lock(&w->mu);
    w->state[i] = 0;
    pthread_mutex_unlock(&w->mu);
}
/* Slot count for a memory budget of slotbytes bytes/slot (plain+stored
 * buffers), at least 2 when budget allows, never above nworkers. */
static size_t segwin_slots_for(size_t bs, int nnt, size_t *slotbytes) {
    size_t per = 2 * bs;
    *slotbytes = per;
    if (nnt <= 1 || per == 0 || per > (4u << 20) / 2) return 0;
    size_t w = (4u << 20) / per;
    if (w > (size_t)nnt) w = (size_t)nnt;
    return w < 2 ? 0 : w;
}

/* ================= streaming pipeline (AE-10) =================
 * CLI-layer file->file fast paths only; the library whole-buffer API
 * above is unchanged (selftest/other callers). Encrypt (P2
 * spool-free) pwrites encrypted segments directly into the output
 * temp at final archive offsets during the forward pass, spools
 * only per-cluster meta (ck+tab+sms) in the OUTPUT directory, runs
 * the reverse nmac pass by seeking the meta spool backwards and
 * pwrites cluster headers, then pwrites prologue/pad and renames
 * on success. Decrypt streams
 * cluster by cluster into the same temp+rename shape. The output
 * file therefore appears/replaces only on the success path, exactly
 * as when write_all ran only after a whole-buffer success (an
 * existing output file is untouched on failure). Stdin input is
 * spooled to a $TMPDIR temp file (unlinked after use); regular-file
 * input streams in place and never touches $TMPDIR. Segment work
 * runs on the P4 windowed pool above when --threads resolves >1
 * (bounded slot memory, ordered spool writes, reverse pass serial);
 * threads=1 keeps the exact serial loops below.
 * Eligibility: output must be a path (stdout falls back), not a
 * symlink, and not the input file itself; non-regular input falls
 * back to the whole-buffer path so its messages stay identical. */
static int stream_eligible(const char *in, const char *outp) {
    struct stat so;
    if (!outp) return 0;
    if (lstat(outp, &so) == 0 && S_ISLNK(so.st_mode)) return 0;
    /* temp+rename needs a writable output directory and a regular
     * (or not-yet-existing) target: /dev/null-style outputs and
     * files in unwritable dirs keep the write-through path. */
    if (stat(outp, &so) == 0 && !S_ISREG(so.st_mode)) return 0;
    {
        const char *s = strrchr(outp, '/');
        size_t dn = s ? (size_t)(s - outp) : 0;
        if (s && dn == 0) dn = 1;
        char *d = malloc(dn + 1);
        if (!d) return 0;
        if (!s) { d[0] = '.'; d[1] = 0; }
        else { memcpy(d, outp, dn); d[dn] = 0; }
        int ok = stat(d, &so) != 0 || access(d, W_OK) == 0;
        free(d);
        if (!ok) return 0;
    }
    if (in) {
        struct stat si;
        if (stat(in, &si) != 0) return 1; /* open fails w/ base message */
        if (!S_ISREG(si.st_mode)) return 0;
        if (stat(outp, &so) == 0 && si.st_dev == so.st_dev &&
            si.st_ino == so.st_ino)
            return 0;
    }
    return 1;
}
static char *dir_of(const char *path) {
    const char *s = strrchr(path, '/');
    size_t n = s ? (size_t)(s - path) : 0;
    if (s && n == 0) n = 1; /* "/x" -> "/" */
    char *d = malloc(n + 1);
    if (!d) return NULL;
    if (!s) { d[0] = '.'; d[1] = 0; return d; }
    memcpy(d, path, n); d[n] = 0; return d;
}
static FILE *mk_temp(const char *dir, const char *tag, char **path_out,
                     int pub) {
    size_t n = strlen(dir) + strlen(tag) + 8;
    char *p = malloc(n);
    if (!p) return NULL;
    snprintf(p, n, "%s/%sXXXXXX", dir, tag);
    int fd = mkstemp(p);
    if (fd < 0) { free(p); return NULL; }
    if (pub) {
        mode_t m = umask(0); umask(m);
        (void)fchmod(fd, 0666 & ~m); /* fopen(0666) mode equivalence */
    }
    FILE *f = fdopen(fd, "w+b"); /* spools are read back (seek/reverse) */
    if (!f) { close(fd); unlink(p); free(p); return NULL; }
    (void)setvbuf(f, NULL, _IOFBF, 1 << 20);
    *path_out = p; return f;
}
static void temp_close_unlink(FILE *f, char *p) {
    if (f) fclose(f);
    if (p) { unlink(p); free(p); }
}
/* RAM-minimization (P1): stdin acquisition. Seekable redirected
 * stdin (S_ISREG fd 0) is treated as a regular file input via a
 * dup'ed fd FILE* (chosen over /dev/fd/0 reopen: same seekable
 * description, no path lookup; /dev/fd/0 fopen kept as dup
 * fallback). Non-seekable stdin is probed up to 8MiB in RAM;
 * beyond that the probe plus the rest spills to an mkstemp spool
 * in $TMPDIR unlinked right after open, and callers switch to the
 * streaming path on the spool fd. Read errors on stdin keep the
 * legacy EOF semantics of read_stdin_all (partial bytes are the
 * input); only allocation/spool failures report cannot-read-stdin. */
#define AEAD_RAM_THRESH (8u << 20)
static const char *tmpdir_env(void) {
    const char *td = getenv("TMPDIR");
    return (td && *td) ? td : "/tmp";
}
static FILE *mkstemp_unlinked(void) {
    const char *td = tmpdir_env();
    size_t n = strlen(td) + 32;
    char *p = malloc(n);
    if (!p) return NULL;
    snprintf(p, n, "%s/.aae-stdin-XXXXXX", td);
    int fd = mkstemp(p);
    if (fd < 0) { free(p); return NULL; }
    unlink(p); free(p);
    FILE *f = fdopen(fd, "w+b");
    if (!f) { close(fd); return NULL; }
    (void)setvbuf(f, NULL, _IOFBF, 1 << 20);
    return f;
}
static int stdin_is_reg(void) {
    struct stat st;
    return fstat(0, &st) == 0 && S_ISREG(st.st_mode);
}
static FILE *open_stdin_reg(void) {
    int fd = dup(0);
    if (fd >= 0) {
        FILE *f = fdopen(fd, "rb");
        if (f) return f;
        close(fd);
    }
    return fopen("/dev/fd/0", "rb");
}
/* 0: RAM buffer (buf and len set, <=8MiB); 1: spool FILE* rewound (sp set);
 * -1: allocation or spool failure (caller prints cannot read stdin). */
static int stdin_acquire(uint8_t **buf, size_t *len, FILE **sp) {
    *buf = NULL; *sp = NULL; *len = 0;
    size_t cap = (size_t)AEAD_RAM_THRESH + 1;
    uint8_t *probe = malloc(cap);
    if (!probe) return -1;
    size_t got = 0;
    while (got < cap) {
        size_t r = fread(probe + got, 1, cap - got, stdin);
        if (r == 0) break;
        got += r;
    }
    if (got <= AEAD_RAM_THRESH) { *buf = probe; *len = got; return 0; }
    FILE *f = mkstemp_unlinked();
    if (!f) { free(probe); return -1; }
    if (fwrite(probe, 1, got, f) != got) { fclose(f); free(probe); return -1; }
    free(probe);
    uint8_t tmp[65536]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, stdin)) > 0) {
        if (fwrite(tmp, 1, r, f) != r) { fclose(f); return -1; }
    }
    if (fflush(f) || fseeko(f, 0, SEEK_SET)) { fclose(f); return -1; }
    *sp = f; return 1;
}
static FILE *open_input_stream(const char *in, char **spool_out) {
    *spool_out = NULL;
    if (in) return fopen(in, "rb");
    return NULL; /* stdin handled by stdin_acquire/open_stdin_reg */
}
static void close_input_stream(FILE *f, char *spool) {
    if (f) fclose(f);
    if (spool) { unlink(spool); free(spool); }
}
static uint8_t *read_stream_all(FILE *f, size_t *len) {
    buf b = {0};
    uint8_t tmp[65536]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, f)) > 0) {
        if (bput(&b, tmp, r)) { bfree(&b); return NULL; }
    }
    *len = b.n; return b.p ? b.p : (uint8_t *)calloc(1, 1);
}

static int fread_exact(FILE *f, uint8_t *d, size_t n) {
    return n == 0 || fread(d, 1, n, f) == n;
}
static int write_exact(FILE *f, const uint8_t *d, size_t n) {
    return n == 0 || fwrite(d, 1, n, f) == n;
}
/* Positioned write for the spool-free encrypt assembly (P2): segment
 * and header bytes land directly in the output temp at their final
 * archive offsets. 0 ok, -1 short/failed write. */
static int pwrite_exact(FILE *f, const uint8_t *d, size_t n, uint64_t off) {
    size_t done = 0;
    while (done < n) {
        ssize_t w = pwrite(fileno(f), d + done, n - done, (off_t)(off + done));
        if (w <= 0) return -1;
        done += (size_t)w;
    }
    return 0;
}
static int hmac_range(FILE *f, uint64_t start, uint64_t n,
                      const uint8_t key[32], uint8_t mac[32]) {
    if (fseeko(f, (off_t)start, SEEK_SET)) return -1;
    CCHmacContext ctx;
    CCHmacInit(&ctx, kCCHmacAlgSHA256, key, 32);
    uint8_t tmp[65536];
    while (n) {
        size_t want = n < sizeof tmp ? (size_t)n : sizeof tmp;
        size_t got = fread(tmp, 1, want, f);
        if (got != want) return -1;
        CCHmacUpdate(&ctx, tmp, (CC_LONG)got);
        n -= got;
    }
    CCHmacFinal(&ctx, mac); return 0;
}
/* slice_range index arithmetic, verbatim (fl = truncated length). */
static void range_bounds(uint64_t fl, int has_off, long off,
                         int has_size, long size,
                         uint64_t *rs, uint64_t *re) {
    long start = 0, end = (long)fl;
    if (has_off) {
        start = off < 0 ? (long)fl + off : off;
        if (start < 0) start = 0; if (start > (long)fl) start = fl;
        end = start;
        if (!has_size) end = fl;
        else {
            long e = off + (size < 0 ? (long)fl + size - off : size);
            e = off + size;
            if (off < 0) { long o2 = (long)fl + off; e = o2 + size; }
            if (size < 0 && !has_off) e = (long)fl + size;
            end = e;
            if (end < 0) end = 0; if (end > (long)fl) end = fl;
            if (end < start) end = start;
        }
    }
    *rs = (uint64_t)start; *re = (uint64_t)end;
}

/* Streaming-encrypt window job (P4): per-segment comp+cksum+enc_ver
 * in workers; main reads plain into slot buffers and writes encd to
 * the segment spool in order. prkck/tab/sms are set by main per
 * cluster behind a full-drain barrier, so workers never race a
 * cluster switch. comp_enc/cksum/enc_ver are per-call state (whole-
 * buffer prec/enc seg tasks already run them in parallel). */
typedef struct {
    uint8_t *plain; size_t pl; uint32_t idx; size_t gi;
    size_t stdl;
    uint8_t *cd, *encd; size_t el;
    int fcode; char err[256];
} senc_slot;
typedef struct {
    senc_slot *slots;
    char comp; int ckalg; size_t ks, shsz;
    uint8_t prkck[32];
    uint8_t *tab, *sms;
    const uint8_t *smacs; size_t smacs_len;
} senc_job;
static int senc_compute(void *ctx, size_t slotidx) {
    senc_job *j = ctx;
    senc_slot *s = &j->slots[slotidx];
    const uint8_t *plain = s->plain;
    size_t pl = s->pl;
    const uint8_t *stdp = plain;
    size_t stdl = pl;
    uint8_t *cd = NULL;
    if (j->comp != '-') {
        size_t cdl = 0;
        int crc = comp_enc(j->comp, plain, pl, &cd, &cdl);
        if (crc == 2) { stdp = plain; stdl = pl; }
        else if (crc) {
            snprintf(s->err, sizeof s->err, "%s", tls_err);
            s->fcode = 1; free(cd); return -1;
        } else if (cdl < pl) { stdp = cd; stdl = cdl; }
        else { free(cd); cd = NULL; }
    }
    uint8_t sk[80];
    kd_segkey_prk(j->prkck, s->idx, j->ks, sk);
    uint8_t ckout[32];
    size_t cklen = 0;
    uint8_t *encd = NULL;
    size_t el = 0;
    uint8_t tag[32];
    int erc = cksum(j->ckalg, plain, pl, ckout, &cklen) ||
              enc_ver(sk, j->ks, stdp, stdl, NULL, 0, &encd, &el, tag);
    memset(sk, 0, 80);
    if (erc) {
        snprintf(s->err, sizeof s->err, "%s", tls_err);
        s->fcode = 1; free(cd); return -1;
    }
    uint8_t *e = j->tab + j->shsz * s->idx;
    put32le(e, (uint32_t)pl);
    put32le(e + 4, (uint32_t)stdl);
    memcpy(e + 8, ckout, cklen);
    if (j->smacs && 32 * (s->gi + 1) <= j->smacs_len)
        memcpy(j->sms + 32 * s->idx, j->smacs + 32 * s->gi, 32);
    else
        memcpy(j->sms + 32 * s->idx, tag, 32);
    s->cd = cd; s->encd = encd; s->el = el; s->stdl = stdl;
    return 0;
}

/* Streaming encrypt: mirrors aead_encrypt step-for-step (same
 * validation order/messages, clamped segment size, fixed
 * salt/nmacs/smacs semantics) with FILE input and spool outputs.
 * Divergences (documented): dual-fault error precedence when a
 * short fixed smacs/nmacs coexists with a later segment failure
 * (library order checks those per cluster inside its loop), and
 * randbytes draw order around pad generation (observable only in
 * nondeterministic mode, where bytes differ run to run anyway). */
static int s_encrypt(FILE *inf, const char *inname, const char *outp,
                     const aead_enc_opt *o) {
    (void)setvbuf(inf, NULL, _IOFBF, 1 << 20);
    p256_init();
    int profile = o->profile;
    if (profile < 0 || profile > 5) return fail("bad profile");
    if (o->block_size == 0 || o->block_size > 0xFFFFFFFFull)
        return fail("bad block size"); /* P3: u32 format field */
    char comp = o->comp;
    if (comp != '-' && comp != 'z' && comp != 'x' && comp != '4' &&
        comp != 'e')
        return fail("bad algorithm");
    int ckalg = o->ckalg;
    if (ckalg < 0 || ckalg > 2) return fail("bad checksum");
    uint64_t padq = o->padq;
    if (padq != 0 && padq < 16)
        return fail("bad padding (must be 0/none or >= 16)");
    int sstr = 0;
    size_t ks = KSZ[profile];
    uint8_t symkey[80]; size_t symlen = 0;
    u256 epriv;
    u256 signd; int has_signd = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t sender96[65];
    if (profile == 0) {
        if (!o->sign_priv) return fail("sign_priv required");
        if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1,
                     &signd, &spub))
            return -1;
        has_spub = 1; has_signd = 1;
        randbytes(symkey, 32); symlen = 32;
        memcpy(pub, symkey, 32); publen = 32;
    } else if (profile == 1 || profile == 2) {
        if (!o->symkey || o->symkey_len != 32)
            return fail("symmetric key required (32B)");
        memcpy(symkey, o->symkey, 32); symlen = 32;
        if (profile == 2) {
            if (!o->sign_priv) return fail("sign_priv required");
            if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1,
                         &signd, &spub))
                return -1;
            has_spub = 1; has_signd = 1;
        }
    } else if (profile == 3 || profile == 4) {
        if (!o->recip_pub) return fail("recipient_pub required");
        u256 dummy;
        if (ec_parse(o->recip_pub, o->recip_pub_len, "recipient_pub", 0,
                     &dummy, &recip))
            return -1;
        has_recip = 1;
        if (o->eph_priv) {
            if (ec_parse(o->eph_priv, o->eph_priv_len, "eph_priv", 1,
                         &epriv, &sender))
                return -1;
        } else {
            uint8_t kb[32];
            do { randbytes(kb, 32); u256_frombytes_be(&epriv, kb); }
            while (u256_iszero(&epriv) || u256_cmp(&epriv, &P256_N) >= 0);
            jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
            pt_mul(&G, &epriv, &sender);
        }
        has_sender = 1;
        ec_x962(&sender, sender96);
        memcpy(pub, sender96, 65); publen = 65;
        if (ecdh(&epriv, &recip, symkey)) {
            memset(&epriv, 0, sizeof epriv); return -1;
        }
        memset(&epriv, 0, sizeof epriv);
        symlen = 32;
        if (profile == 4) {
            if (!o->sign_priv) return fail("sign_priv required");
            if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1,
                         &signd, &spub))
                return -1;
            has_spub = 1; has_signd = 1;
        }
    } else if (profile == 5) {
        if (check_password(o->password)) return -1;
        symlen = 32;
    }
    uint8_t salt[32];
    if (o->salt) {
        if (o->salt_len != 32) return fail("salt must be 32B");
        memcpy(salt, o->salt, 32);
    } else randbytes(salt, 32);
    uint8_t kdsalt[32]; memcpy(kdsalt, salt, 32);
    if (profile == 5) {
        uint8_t ext[64];
        hkdf(salt, 32, (uint8_t *)"AEA_SCRYPT", 10, NULL, 0, ext, 64);
        if (scrypt((uint8_t *)o->password, strlen(o->password),
                   ext, 32, SCRYPT_N[sstr], symkey)) {
            memset(ext, 0, 64); return -1;
        }
        memcpy(kdsalt, ext + 32, 32); memset(ext, 0, 64);
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    memcpy(info, "AEA_AMK", 7); il = 7;
    info[il++] = profile & 0xFF; info[il++] = (profile >> 8) & 0xFF;
    info[il++] = (profile >> 16) & 0xFF; info[il++] = sstr;
    if (has_sender) { memcpy(info + il, sender96, 65); il += 65; }
    if (has_recip) { ec_x962(&recip, info + il); il += 65; }
    if (has_spub) { ec_x962(&spub, info + il); il += 65; }
    KD kd; kd.ks = ks; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    if (o->nmacs && (o->nmacs_len % 32)) return fail("nmacs must be 32B multiples");
    if (o->smacs && (o->smacs_len % 32)) return fail("smacs must be 32B multiples");
    struct stat ist;
    if (fstat(fileno(inf), &ist) != 0 || ist.st_size < 0)
        return fail("cannot read %s", inname);
    uint64_t data_len = (uint64_t)ist.st_size;
    size_t bs = (size_t)(o->block_size < AEAD_MIN_SEG_SIZE
                             ? AEAD_MIN_SEG_SIZE : o->block_size);
    const size_t segper = 256;
    size_t shsz = 8 + CSZ[ckalg];
    size_t nseg = data_len ? (size_t)((data_len + bs - 1) / bs) : 0;
    size_t ncl = nseg ? (nseg + segper - 1) / segper : 0;
    uint32_t asz = (uint32_t)o->auth_len;
    size_t siglen = SSZ[profile];
    char *odir = dir_of(outp);
    if (!odir) return fail("out of memory");
    /* P2 spool-free layout: pass 1 pwrites encrypted segments into
     * the output temp at final offsets (prologue + per-cluster
     * headers interleaved); only the small per-cluster meta spool
     * (ck/tab/sms, read backwards in the nmac pass) remains. */
    size_t prologue_end0 = 12 + asz + siglen + publen + 32 + 32 + 48 + 32;
    size_t hdrlen0 = shsz * segper + 32 + 32 * segper;
    char *metapath = NULL, *outpath_t = NULL;
    FILE *metasp = mk_temp(odir, ".aae-meta-", &metapath, 0);
    FILE *outf = mk_temp(odir, ".aae-out-", &outpath_t, 1);
    if (!metasp || !outf) {
        temp_close_unlink(metasp, metapath);
        if (outf) temp_close_unlink(outf, outpath_t);
        else if (outpath_t) { unlink(outpath_t); free(outpath_t); }
        free(odir); return fail("cannot open %s", outp);
    }
    uint64_t *cl_bytes = calloc(ncl ? ncl : 1, sizeof *cl_bytes);
    uint64_t *cl_off = calloc(ncl ? ncl : 1, sizeof *cl_off);
    uint8_t *plainbuf = malloc(bs);
    if (!plainbuf || !cl_bytes || !cl_off) {
        free(cl_bytes); free(cl_off); free(plainbuf);
        temp_close_unlink(metasp, metapath);
        temp_close_unlink(outf, outpath_t);
        free(odir); return fail("out of memory");
    }
    uint64_t outseg_off = prologue_end0;
    /* P4: windowed segment pool for the forward pass when threads>1;
     * threads==1 (and pool-alloc failure) keeps the serial loop. */
    int nnt = thr_budget_resolve(o->threads, comp, bs); /* P5 */
    segwin *win = NULL;
    senc_job *wjob = NULL;
    size_t nw_slots = 0;
    {
        size_t slotbytes = 0;
        size_t w = segwin_slots_for(bs, nnt, &slotbytes);
        if (w && nseg) {
            wjob = calloc(1, sizeof *wjob);
            if (wjob) {
                wjob->slots = calloc(w, sizeof(senc_slot));
                size_t okall = wjob->slots != NULL;
                for (size_t i = 0; okall && i < w; i++) {
                    wjob->slots[i].plain = malloc(bs);
                    if (!wjob->slots[i].plain) okall = 0;
                }
                if (okall) {
                    nw_slots = w;
                    wjob->comp = comp; wjob->ckalg = ckalg; wjob->ks = ks;
                    wjob->shsz = shsz; wjob->smacs = o->smacs;
                    wjob->smacs_len = o->smacs_len;
                    size_t nwk = (size_t)nnt - 1 < w ? (size_t)nnt - 1 : w;
                    win = segwin_new(w, nwk ? nwk : 1, senc_compute, wjob);
                    if (!win) nw_slots = 0;
                }
                if (!wjob->slots) { free(wjob); wjob = NULL; }
                else if (!win || !nw_slots) {
                    for (size_t i = 0; i < w; i++) free(wjob->slots[i].plain);
                    free(wjob->slots); free(wjob); wjob = NULL;
                }
            }
        }
    }
    size_t metarec = 32 + shsz * segper + 32 * segper;
    uint64_t segsum = 0;
    int failed = 0;
    for (size_t cix = 0; cix < ncl && !failed; cix++) {
        uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)cix, ck);
        uint8_t *tab = calloc(shsz * segper, 1);
        uint8_t *sms = malloc(32 * segper);
        if (!tab || !sms) {
            free(tab); free(sms); fail("out of memory"); failed = 1; break;
        }
        size_t base_seg = cix * segper;
        size_t nsegc = nseg - base_seg < segper ? nseg - base_seg : segper;
        uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
        outseg_off += hdrlen0; /* skip this cluster's header hole */
        uint64_t cl_segsum0 = segsum;
        if (win) {
            /* P4 window: main reads in order into ring slots, workers
             * compute, main writes spool strictly in index order.
             * On any failure all submitted slots are waited+cleaned
             * before the winning (lowest-index) message is re-set. */
            wjob->tab = tab; wjob->sms = sms;
            memcpy(wjob->prkck, prkck, 32);
            size_t i_r = 0, i_w = 0;
            char winerr[256]; winerr[0] = 0;
            while (i_w < nsegc && !failed) {
                while (i_r < nsegc && i_r - i_w < nw_slots && !failed) {
                    size_t gi = base_seg + i_r;
                    uint64_t off = (uint64_t)gi * bs;
                    size_t pl = data_len - off < bs ? (size_t)(data_len - off) : bs;
                    senc_slot *s = &wjob->slots[i_r % nw_slots];
                    if (!fread_exact(inf, s->plain, pl)) {
                        for (size_t k = i_w; k < i_r; k++) {
                            senc_slot *sk = &wjob->slots[k % nw_slots];
                            (void)segwin_wait(win, k % nw_slots);
                            if (sk->fcode) { memcpy(winerr, sk->err, 256); break; }
                        }
                        if (!winerr[0])
                            snprintf(winerr, sizeof winerr, "cannot read %s", inname);
                        failed = 1; break;
                    }
                    s->pl = pl; s->idx = (uint32_t)i_r; s->gi = gi;
                    s->cd = NULL; s->encd = NULL; s->fcode = 0; s->err[0] = 0;
                    segwin_submit(win, i_r % nw_slots);
                    i_r++;
                }
                if (failed || i_w >= nsegc) break;
                senc_slot *s = &wjob->slots[i_w % nw_slots];
                if (segwin_wait(win, i_w % nw_slots)) {
                    memcpy(winerr, s->err, 256);
                    failed = 1; break;
                }
                if (pwrite_exact(outf, s->encd, s->el, outseg_off)) {
                    snprintf(winerr, sizeof winerr, "cannot write %s", outp);
                    failed = 1; break;
                }
                segsum += s->stdl; outseg_off += s->stdl;
                free(s->cd); free(s->encd); s->cd = NULL; s->encd = NULL;
                segwin_release(win, i_w % nw_slots);
                i_w++;
            }
            if (failed) {
                for (size_t k = i_w; k < i_r; k++) {
                    senc_slot *sk = &wjob->slots[k % nw_slots];
                    (void)segwin_wait(win, k % nw_slots);
                    free(sk->cd); free(sk->encd); sk->cd = NULL; sk->encd = NULL;
                    segwin_release(win, k % nw_slots);
                }
                if (winerr[0]) err_set_tls(winerr);
                else fail("internal error");
            }
        } else for (size_t i = 0; i < nsegc && !failed; i++) {
            size_t gi = base_seg + i;
            uint64_t off = (uint64_t)gi * bs;
            size_t pl = data_len - off < bs ? (size_t)(data_len - off) : bs;
            if (!fread_exact(inf, plainbuf, pl)) {
                fail("cannot read %s", inname); failed = 1; break;
            }
            const uint8_t *stdp = plainbuf; size_t stdl = pl;
            uint8_t *cd = NULL;
            if (comp != '-') {
                size_t cdl = 0;
                int crc = comp_enc(comp, plainbuf, pl, &cd, &cdl);
                if (crc == 2) { stdp = plainbuf; stdl = pl; }
                else if (crc) { failed = 1; break; }
                else if (cdl < pl) { stdp = cd; stdl = cdl; }
                else { free(cd); cd = NULL; }
            }
            uint8_t sk[80]; kd_segkey_prk(prkck, (uint32_t)i, ks, sk);
            uint8_t ckout[32]; size_t cklen = 0;
            uint8_t *encd = NULL; size_t el = 0; uint8_t tag[32];
            int erc = cksum(ckalg, plainbuf, pl, ckout, &cklen) ||
                      enc_ver(sk, ks, stdp, stdl, NULL, 0, &encd, &el, tag);
            memset(sk, 0, 80);
            if (erc) { free(cd); failed = 1; break; }
            uint8_t *e = tab + shsz * i;
            put32le(e, (uint32_t)pl);
            put32le(e + 4, (uint32_t)stdl);
            memcpy(e + 8, ckout, cklen);
            if (o->smacs && 32 * (gi + 1) <= o->smacs_len)
                memcpy(sms + 32 * i, o->smacs + 32 * gi, 32);
            else
                memcpy(sms + 32 * i, tag, 32);
            if (pwrite_exact(outf, encd, el, outseg_off)) {
                free(cd); free(encd);
                fail("cannot write %s", outp); failed = 1; break;
            }
            free(cd); free(encd);
            segsum += stdl; outseg_off += stdl;
        }
        cl_bytes[cix] = segsum - cl_segsum0;
        if (failed) { free(tab); free(sms); break; }
        for (size_t i = nsegc; i < segper; i++) {
            uint8_t *e = tab + shsz * i;
            put32le(e, 0); put32le(e + 4, 0);
            memset(e + 8, 0, CSZ[ckalg]);
            size_t gi = base_seg + i;
            if (o->smacs) {
                if (32 * (gi + 1) <= o->smacs_len)
                    memcpy(sms + 32 * i, o->smacs + 32 * gi, 32);
                else memset(sms + 32 * i, 0, 32);
            } else randbytes(sms + 32 * i, 32);
        }
        int werr = !write_exact(metasp, ck, 32) ||
                   !write_exact(metasp, tab, shsz * segper) ||
                   !write_exact(metasp, sms, 32 * segper);
        free(tab); free(sms);
        if (werr) { fail("cannot write %s", outp); failed = 1; }
    }
    int senc_rc = -1;
    uint8_t *pad = NULL, *tabbuf = NULL, *smsbuf = NULL;
    uint8_t *rdata_stored = NULL;
    if (!failed && o->smacs && o->smacs_len < 32 * segper * ncl) {
        fail("smacs too short"); failed = 1;
    }
    if (!failed && o->nmacs && o->nmacs_len < 32 * ncl) {
        fail("nmacs too short"); failed = 1;
    }
    if (failed) goto senc_out;
    /* TOCTOU recheck (P2): the input must still match the size/mtime
     * snapshot taken before pass 1; a changed file fails with the
     * existing cannot-read class instead of mixing snapshot and live
     * bytes. Divergence from legacy whole-buffer snapshot semantics
     * is documented in the lane summary. */
    {
        struct stat ist3;
        if (fstat(fileno(inf), &ist3) != 0 ||
            (uint64_t)ist3.st_size != data_len ||
            ist3.st_mtimespec.tv_sec != ist.st_mtimespec.tv_sec ||
            ist3.st_mtimespec.tv_nsec != ist.st_mtimespec.tv_nsec) {
            fail("cannot read %s", inname); goto senc_out;
        }
    }
    size_t prologue_end = 12 + asz + siglen + publen + 32 + 32 + 48 + 32;
    size_t hdrlen = shsz * segper + 32 + 32 * segper;
    uint64_t padstart = (uint64_t)prologue_end +
                        (uint64_t)ncl * hdrlen + segsum;
    size_t padlen = padq ? (size_t)(padq - (padstart % padq)) % padq : 0;
    uint64_t arc = padstart + padlen;
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    if (padlen) {
        pad = malloc(padlen);
        if (!pad) { fail("out of memory"); goto senc_out; }
        randbytes(pad, padlen);
    }
    { /* per-cluster header offsets in the output temp layout */
        uint64_t o_ = prologue_end;
        for (size_t k = 0; k < ncl; k++) { cl_off[k] = o_; o_ += hdrlen + cl_bytes[k]; }
    }
    tabbuf = malloc(shsz * segper);
    smsbuf = malloc(32 * segper);
    if (!tabbuf || !smsbuf) { fail("out of memory"); goto senc_out; }
    uint8_t cmacA[32]; int have_cmac = 0;
    if (ncl) {
        uint8_t next[32];
        for (size_t r = ncl; r-- > 0;) {
            if (fseeko(metasp, (off_t)(r * metarec), SEEK_SET)) {
                fail("internal error"); goto senc_out;
            }
            uint8_t ckbuf[32];
            if (!fread_exact(metasp, ckbuf, 32) ||
                !fread_exact(metasp, tabbuf, shsz * segper) ||
                !fread_exact(metasp, smsbuf, 32 * segper)) {
                fail("internal error"); goto senc_out;
            }
            uint8_t chk[80]; kd_chek(&kd, ckbuf, chk);
            uint8_t nmac[32];
            if (o->nmacs) memcpy(nmac, o->nmacs + 32 * r, 32);
            else if (r == ncl - 1) {
                if (padlen) hmac_sha256(padkey, 32, pad, padlen, nmac);
                else randbytes(nmac, 32);
            } else memcpy(nmac, next, 32);
            uint8_t *nss = malloc(32 + 32 * segper);
            if (!nss) {
                memset(chk, 0, 80); fail("out of memory"); goto senc_out;
            }
            memcpy(nss, nmac, 32);
            memcpy(nss + 32, smsbuf, 32 * segper);
            uint8_t want[32];
            uint8_t *shs = NULL; size_t shsl = 0;
            int evr = enc_ver(chk, ks, tabbuf, shsz * segper, nss,
                              32 + 32 * segper, &shs, &shsl, want);
            free(nss); memset(chk, 0, 80);
            if (evr) { free(shs); goto senc_out; }
            int werr = pwrite_exact(outf, shs, shsz * segper, cl_off[r]) ||
                       pwrite_exact(outf, nmac, 32, cl_off[r] + shsz * segper) ||
                       pwrite_exact(outf, smsbuf, 32 * segper,
                                    cl_off[r] + shsz * segper + 32);
            free(shs);
            if (werr) { fail("cannot write %s", outp); goto senc_out; }
            if (r == 0) { memcpy(cmacA, want, 32); have_cmac = 1; }
            else memcpy(next, want, 32);
        }
    }
    if (!have_cmac) randbytes(cmacA, 32);
    uint8_t rh[48]; memset(rh, 0, 48);
    put64le(rh, data_len); put64le(rh + 8, arc);
    put32le(rh + 16, (uint32_t)bs); put32le(rh + 20, (uint32_t)segper);
    rh[24] = (uint8_t)comp; rh[25] = (uint8_t)ckalg;
    uint8_t rk[80]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + o->auth_len);
    if (!csalt) {
        memset(rk, 0, 80); fail("out of memory"); goto senc_out;
    }
    memcpy(csalt, cmacA, 32);
    memcpy(csalt + 32, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
    uint8_t rmac[32]; size_t rdl = 0;
    int rhrc = enc_ver(rk, ks, rh, 48, csalt, 32 + o->auth_len,
                       &rdata_stored, &rdl, rmac);
    free(csalt); memset(rk, 0, 80);
    if (rhrc) goto senc_out;
    uint8_t sigB[160]; size_t sigBlen = 0;
    if (profile == 0 || profile == 2 || profile == 4) {
        if (!has_signd) { fail("sign_priv required"); goto senc_out; }
        buf pro = {0};
        uint8_t ph[12];
        memcpy(ph, "AEA1", 4);
        ph[4] = profile & 0xFF; ph[5] = (profile >> 8) & 0xFF;
        ph[6] = (profile >> 16) & 0xFF; ph[7] = (uint8_t)sstr;
        put32le(ph + 8, asz);
        int pror = 0;
        pror |= bput(&pro, ph, 12);
        pror |= bput(&pro, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
        uint8_t zz[160]; memset(zz, 0, siglen);
        pror |= bput(&pro, zz, siglen);
        pror |= bput(&pro, pub, publen);
        pror |= bput(&pro, salt, 32);
        pror |= bput(&pro, rmac, 32);
        pror |= bput(&pro, rdata_stored, 48);
        pror |= bput(&pro, cmacA, 32);
        uint8_t der[160]; size_t derlen = 0;
        if (!pror) {
            uint8_t h[32]; sha256(pro.p, pro.n, h);
            if (ecdsa_sign(&signd, h, der, &derlen)) pror = 1;
        }
        memset(&signd, 0, sizeof signd); has_signd = 0;
        bfree(&pro);
        if (pror) goto senc_out;
        if (derlen > siglen - (profile != 0 ? 32 : 0)) {
            fail("signature too long"); goto senc_out;
        }
        uint8_t s128[128]; memset(s128, 0, 128);
        memcpy(s128, der, derlen);
        if (profile == 0) { memcpy(sigB, s128, 128); sigBlen = 128; }
        else {
            uint8_t sk2[80]; kd_sigkey(&kd, sk2);
            uint8_t *encs = NULL; size_t el2 = 0; uint8_t tag2[32];
            int evr2 = enc_ver(sk2, ks, s128, 128, NULL, 0, &encs, &el2, tag2);
            memset(sk2, 0, 80);
            if (evr2) { free(encs); goto senc_out; }
            memcpy(sigB, encs, el2); memcpy(sigB + el2, tag2, 32);
            sigBlen = el2 + 32; free(encs);
        }
    }
    /* Prologue and pad land at their final offsets; segments and
     * cluster headers are already in place from pass 1 and the
     * reverse nmac pass. Verify total size, then rename. */
    {
        uint8_t ph2[12];
        memcpy(ph2, "AEA1", 4);
        ph2[4] = profile & 0xFF; ph2[5] = (profile >> 8) & 0xFF;
        ph2[6] = (profile >> 16) & 0xFF; ph2[7] = (uint8_t)sstr;
        put32le(ph2 + 8, asz);
        uint64_t woff = 0;
        int awr = 0;
        awr |= pwrite_exact(outf, ph2, 12, woff); woff += 12;
        awr |= pwrite_exact(outf, o->auth ? o->auth : (uint8_t *)"",
                            o->auth_len, woff); woff += o->auth_len;
        awr |= pwrite_exact(outf, sigB, sigBlen, woff); woff += sigBlen;
        awr |= pwrite_exact(outf, pub, publen, woff); woff += publen;
        awr |= pwrite_exact(outf, salt, 32, woff); woff += 32;
        awr |= pwrite_exact(outf, rmac, 32, woff); woff += 32;
        awr |= pwrite_exact(outf, rdata_stored, 48, woff); woff += 48;
        awr |= pwrite_exact(outf, cmacA, 32, woff); woff += 32;
        if (padlen && !awr)
            awr |= pwrite_exact(outf, pad, padlen, padstart);
        free(rdata_stored); rdata_stored = NULL;
        if (awr) { fail("cannot write %s", outp); goto senc_out; }
        {
            struct stat ost;
            if (fstat(fileno(outf), &ost) != 0 ||
                (uint64_t)ost.st_size != arc) {
                fail("internal error"); goto senc_out;
            }
        }
    }
    if (fflush(outf) || fclose(outf)) {
        outf = NULL; fail("cannot write %s", outp); goto senc_out;
    }
    outf = NULL;
    if (rename(outpath_t, outp)) {
        fail("cannot write %s", outp); goto senc_out;
    }
    free(outpath_t); outpath_t = NULL;
    senc_rc = 0;
senc_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            for (size_t i = 0; i < nw_slots; i++) free(wjob->slots[i].plain);
            free(wjob->slots);
        }
        free(wjob);
    }
    temp_close_unlink(metasp, metapath);
    if (outf) temp_close_unlink(outf, outpath_t);
    else if (outpath_t) { unlink(outpath_t); free(outpath_t); }
    free(cl_bytes); free(cl_off);
    free(pad); free(plainbuf); free(tabbuf); free(smsbuf);
    free(rdata_stored); free(odir);
    return senc_rc;
}

/* Streaming-decrypt window job (P4): cluster header tag verifies
 * serially first (dec_ver on shs, unchanged); only then per-segment
 * dec_ver+decomp+cksum run in workers on slot cdata buffers that
 * main read in order. Main writes range slices strictly in index
 * order; fcodes mirror dec_seg_task so the lowest-index failure
 * reproduces the exact serial message. */
typedef struct {
    uint8_t *cdata; size_t csz;
    uint32_t idx, osz;
    const uint8_t *want_ck, *smsi;
    uint8_t *plain; size_t plainl;
    int fcode; char err[256];
} sdec_slot;
typedef struct {
    sdec_slot *slots;
    uint8_t prkck[32];
    size_t ks, shsz;
    char comp;
    int ckalg;
} sdec_job;
static int sdec_compute(void *ctx, size_t slotidx) {
    sdec_job *j = ctx;
    sdec_slot *s = &j->slots[slotidx];
    uint8_t sk[80];
    kd_segkey_prk(j->prkck, s->idx, j->ks, sk);
    uint8_t *seg = NULL;
    size_t segl = 0;
    int rc = dec_ver(sk, j->ks, s->cdata, s->csz, NULL, 0, s->smsi,
                     &seg, &segl);
    memset(sk, 0, 80);
    if (rc) {
        snprintf(s->err, sizeof s->err, "%s", tls_err);
        s->fcode = 2; return -1;
    }
    uint8_t *plain = NULL;
    size_t plainl = 0;
    if (j->comp == '-' || s->osz > s->csz) {
        if (decomp_owned(j->comp, seg, segl, s->osz, &plain, &plainl)) {
            snprintf(s->err, sizeof s->err, "%s", tls_err);
            s->fcode = 3; return -1;
        }
    } else { plain = seg; plainl = segl; }
    if (plainl != s->osz) { free(plain); s->fcode = 4; return -1; }
    uint8_t ckout[32];
    size_t cklen = 0;
    if (cksum(j->ckalg, plain, plainl, ckout, &cklen)) {
        snprintf(s->err, sizeof s->err, "%s", tls_err);
        free(plain); s->fcode = 5; return -1;
    }
    uint32_t dfr = 0;
    for (size_t k = 0; k < cklen; k++) dfr |= ckout[k] ^ s->want_ck[k];
    if (dfr) { free(plain); s->fcode = 6; return -1; }
    s->plain = plain; s->plainl = plainl;
    return 0;
}
static void sdec_fmsg(const sdec_slot *s, char out[256]) {
    if (s->fcode == 4) snprintf(out, 256, "segment size wrong");
    else if (s->fcode == 6) snprintf(out, 256, "checksum wrong");
    else snprintf(out, 256, "%s", s->err);
}

/* Streaming decrypt: mirrors aead_decrypt step-for-step (same
 * checks/messages/order) reading the blob from FILE. Plaintext
 * streams to the output-dir temp; range slicing applies per segment
 * (every segment up to the one reaching orig is still decrypted and
 * checksum-verified, exactly as the whole-buffer path verifies
 * before slicing). Rename on success only. */
static int s_decrypt(FILE *blobf, const char *inname, const char *outp,
                     const aead_dec_opt *o) {
    int sdec_rc = -1;
    char *odir = NULL, *outpath_t = NULL;
    FILE *outf = NULL;
    uint8_t *auth = NULL;
    segwin *win = NULL;
    sdec_job *wjob = NULL;
    size_t nw_slots = 0;
    uint32_t bs_dec = 0;
    (void)setvbuf(blobf, NULL, _IOFBF, 1 << 20);
    p256_init();
    struct stat bst;
    if (fstat(fileno(blobf), &bst) != 0 || bst.st_size < 0) {
        fail("cannot read %s", inname); goto sdec_out;
    }
    uint64_t blen = (uint64_t)bst.st_size;
    uint8_t hdr[12];
    if (!fread_exact(blobf, hdr, 12) || memcmp(hdr, "AEA1", 4)) {
        fail("bad magic"); goto sdec_out;
    }
    int prof = hdr[4] | (hdr[5] << 8) | (hdr[6] << 16);
    int sstr = hdr[7];
    if (prof < 0 || prof > 5) { fail("bad profile"); goto sdec_out; }
    if (prof == 5 && (sstr < 0 || sstr > 3)) {
        fail("bad scrypt strength"); goto sdec_out;
    }
    uint32_t auth_sz = get32le(hdr + 8);
    auth = malloc(auth_sz ? auth_sz : 1);
    if (!auth) { fail("out of memory"); goto sdec_out; }
    if (!fread_exact(blobf, auth, auth_sz)) {
        fail("truncated prologue"); goto sdec_out;
    }
    uint8_t sig[160], pub[65], salt[32], rmac[32], rdata[48], cmac_cur[32];
    if (!fread_exact(blobf, sig, SSZ[prof]) ||
        !fread_exact(blobf, pub, PSZ[prof]) ||
        !fread_exact(blobf, salt, 32) ||
        !fread_exact(blobf, rmac, 32) ||
        !fread_exact(blobf, rdata, 48) ||
        !fread_exact(blobf, cmac_cur, 32)) {
        fail("truncated prologue"); goto sdec_out;
    }
    size_t prologue_end = 12 + (size_t)auth_sz + SSZ[prof] + PSZ[prof] +
                          32 + 32 + 48 + 32;
    uint8_t symkey[80]; size_t symlen = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t kdsalt[32];
    memcpy(kdsalt, salt, 32);
    if (prof == 0) {
        memcpy(symkey, pub, 32); symlen = 32;
    } else if (prof == 1 || prof == 2) {
        if (!o->symkey || o->symkey_len != 32) {
            fail("symmetric key required (32B)"); goto sdec_out;
        }
        memcpy(symkey, o->symkey, 32); symlen = 32;
    } else if (prof == 3 || prof == 4) {
        u256 d;
        if (!o->recip_priv) { fail("recipient_priv required"); goto sdec_out; }
        if (ec_parse(o->recip_priv, o->recip_priv_len, "recipient_priv", 1,
                     &d, &recip))
            goto sdec_out;
        has_recip = 1;
        if (ec_peer(pub, &sender)) { fail("sender_pub invalid"); goto sdec_out; }
        has_sender = 1;
        if (ecdh(&d, &sender, symkey)) { memset(&d, 0, sizeof d); goto sdec_out; }
        symlen = 32;
        memset(&d, 0, sizeof d);
    } else if (prof == 5) {
        uint8_t ext[64];
        if (check_password(o->password)) goto sdec_out;
        hkdf(salt, 32, (uint8_t *)"AEA_SCRYPT", 10, NULL, 0, ext, 64);
        memcpy(kdsalt, ext + 32, 32);
        if (scrypt((uint8_t *)o->password, strlen(o->password),
                   ext, 32, SCRYPT_N[sstr], symkey)) {
            memset(ext, 0, 64); goto sdec_out;
        }
        memset(ext, 0, 64); symlen = 32;
    }
    if (prof == 0 || prof == 2 || prof == 4) {
        u256 dummy;
        if (!o->sign_pub) { fail("sign_pub required"); goto sdec_out; }
        if (ec_parse(o->sign_pub, o->sign_pub_len, "sign_pub", 0,
                     &dummy, &spub))
            goto sdec_out;
        has_spub = 1;
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    memcpy(info, "AEA_AMK", 7); il = 7;
    info[il++] = hdr[4]; info[il++] = hdr[5]; info[il++] = hdr[6];
    info[il++] = hdr[7];
    if (has_sender) { ec_x962(&sender, info + il); il += 65; }
    if (has_recip) { ec_x962(&recip, info + il); il += 65; }
    if (has_spub) { ec_x962(&spub, info + il); il += 65; }
    KD kd; kd.ks = KSZ[prof]; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    if (prof == 0 || prof == 2 || prof == 4) {
        uint8_t s[128];
        if (prof != 0) {
            uint8_t sk[80]; kd_sigkey(&kd, sk);
            uint8_t *sp = NULL; size_t sl = 0;
            int rc = dec_ver(sk, 80, sig, 128, NULL, 0, sig + 128, &sp, &sl);
            memset(sk, 0, 80);
            if (rc) goto sdec_out;
            if (sl != 128) { free(sp); fail("signature invalid"); goto sdec_out; }
            memcpy(s, sp, 128); free(sp);
        } else memcpy(s, sig, 128);
        size_t derlen = (size_t)s[1] + 2;
        if (derlen > 128) derlen = 128;
        CC_SHA256_CTX sctx;
        CC_SHA256_Init(&sctx);
        CC_SHA256_Update(&sctx, hdr, 12);
        if (auth_sz) CC_SHA256_Update(&sctx, auth, auth_sz);
        uint8_t z[160]; memset(z, 0, SSZ[prof]);
        CC_SHA256_Update(&sctx, z, (CC_LONG)SSZ[prof]);
        CC_SHA256_Update(&sctx, pub, (CC_LONG)PSZ[prof]);
        CC_SHA256_Update(&sctx, salt, 32);
        CC_SHA256_Update(&sctx, rmac, 32);
        CC_SHA256_Update(&sctx, rdata, 48);
        CC_SHA256_Update(&sctx, cmac_cur, 32);
        uint8_t h[32]; CC_SHA256_Final(h, &sctx);
        if (ecdsa_verify(&spub, h, s, derlen)) goto sdec_out;
    }
    uint8_t rk[80]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + auth_sz);
    if (!csalt) { memset(rk, 0, 80); fail("out of memory"); goto sdec_out; }
    memcpy(csalt, cmac_cur, 32);
    memcpy(csalt + 32, auth, auth_sz);
    uint8_t *rh = NULL; size_t rhl = 0;
    int rrc = dec_ver(rk, kd.ks, rdata, 48, csalt, 32 + auth_sz, rmac,
                      &rh, &rhl);
    free(csalt); memset(rk, 0, 80);
    if (rrc) goto sdec_out;
    if (rhl < 26) { free(rh); fail("HMAC mismatch"); goto sdec_out; }
    uint64_t orig = (uint64_t)rh[0] | ((uint64_t)rh[1] << 8) |
                    ((uint64_t)rh[2] << 16) | ((uint64_t)rh[3] << 24) |
                    ((uint64_t)rh[4] << 32) | ((uint64_t)rh[5] << 40) |
                    ((uint64_t)rh[6] << 48) | ((uint64_t)rh[7] << 56);
    uint64_t arc = (uint64_t)rh[8] | ((uint64_t)rh[9] << 8) |
                   ((uint64_t)rh[10] << 16) | ((uint64_t)rh[11] << 24) |
                   ((uint64_t)rh[12] << 32) | ((uint64_t)rh[13] << 40) |
                   ((uint64_t)rh[14] << 48) | ((uint64_t)rh[15] << 56);
    uint32_t segper = get32le(rh + 20);
    bs_dec = get32le(rh + 16); /* segment size, for P4 slot sizing */
    char comp = (char)rh[24]; int ckalg = rh[25];
    free(rh);
    if (ckalg < 0 || ckalg > 2) { fail("bad checksum alg"); goto sdec_out; }
    if (bs_dec > AEAD_MAX_SEG_SIZE) { fail("segment size wrong"); goto sdec_out; } /* P4 */
    if (blen < arc) { fail("truncated archive"); goto sdec_out; }
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    odir = dir_of(outp);
    if (!odir) { fail("out of memory"); goto sdec_out; }
    if (orig == 0) {
        if (arc > prologue_end) {
            uint8_t m[32];
            if (hmac_range(blobf, prologue_end, arc - prologue_end,
                           padkey, m)) {
                fail("padding auth failed"); goto sdec_out;
            }
            uint32_t d = 0;
            for (int i = 0; i < 32; i++) d |= m[i] ^ cmac_cur[i];
            if (d) { fail("padding auth failed"); goto sdec_out; }
        }
        outf = mk_temp(odir, ".aae-out-", &outpath_t, 1);
        if (!outf) { fail("cannot open %s", outp); goto sdec_out; }
        if (fflush(outf) || fclose(outf)) {
            outf = NULL; fail("cannot write %s", outp); goto sdec_out;
        }
        outf = NULL;
        if (rename(outpath_t, outp)) {
            fail("cannot write %s", outp); goto sdec_out;
        }
        free(outpath_t); outpath_t = NULL;
        sdec_rc = 0; goto sdec_out;
    }
    uint64_t rstart, rend;
    range_bounds(orig, o->has_range_off, o->range_off,
                 o->has_range_size, o->range_size, &rstart, &rend);
    outf = mk_temp(odir, ".aae-out-", &outpath_t, 1);
    if (!outf) { fail("cannot open %s", outp); goto sdec_out; }
    /* P4: windowed pool for per-segment decrypt when threads>1.
     * Slot cdata buffers are bs_dec-sized; clusters whose needed
     * segments exceed that (or truncate) fall back to serial. */
    {
        int nnt = thr_budget_resolve(o->threads, comp, bs_dec); /* P5 */
        size_t slotbytes = 0;
        size_t w = bs_dec ? segwin_slots_for(bs_dec, nnt, &slotbytes) : 0;
        if (w) {
            wjob = calloc(1, sizeof *wjob);
            if (wjob) {
                wjob->slots = calloc(w, sizeof(sdec_slot));
                size_t okall = wjob->slots != NULL;
                for (size_t i = 0; okall && i < w; i++) {
                    wjob->slots[i].cdata = malloc(bs_dec);
                    if (!wjob->slots[i].cdata) okall = 0;
                }
                if (okall) {
                    nw_slots = w;
                    wjob->ks = kd.ks; wjob->comp = comp;
                    wjob->ckalg = ckalg; wjob->shsz = 8 + CSZ[ckalg];
                    size_t nwk = (size_t)nnt - 1 < w ? (size_t)nnt - 1 : w;
                    win = segwin_new(w, nwk ? nwk : 1, sdec_compute, wjob);
                    if (!win) nw_slots = 0;
                }
                if (!wjob->slots) { free(wjob); wjob = NULL; }
                else if (!win || !nw_slots) {
                    for (size_t i = 0; i < w; i++) free(wjob->slots[i].cdata);
                    free(wjob->slots); free(wjob); wjob = NULL;
                }
            }
        }
    }
    {
        size_t shsz = 8 + CSZ[ckalg];
        size_t shs_len = shsz * (size_t)segper;
        uint64_t total_plain = 0;
        int ci = 0;
        for (;;) {
            uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)ci, ck);
            uint8_t chk[80]; kd_chek(&kd, ck, chk);
            long long hdr_pos = (long long)ftello(blobf);
            uint64_t hbytes = (uint64_t)shs_len + 32 +
                              32ull * (uint64_t)segper;
            if (hdr_pos < 0 || (uint64_t)hdr_pos > blen ||
                hbytes > blen - (uint64_t)hdr_pos) {
                fail("truncated cluster header"); goto sdec_out;
            }
            uint8_t *shs_enc = malloc(shs_len ? shs_len : 1);
            uint8_t *sms = malloc(segper ? 32ull * segper : 1);
            uint8_t nmacb[32];
            if (!shs_enc || !sms) {
                free(shs_enc); free(sms);
                fail("out of memory"); goto sdec_out;
            }
            if (!fread_exact(blobf, shs_enc, shs_len) ||
                !fread_exact(blobf, nmacb, 32) ||
                !fread_exact(blobf, sms, 32ull * segper)) {
                free(shs_enc); free(sms);
                fail("truncated cluster header"); goto sdec_out;
            }
            uint64_t segpos = (uint64_t)hdr_pos + hbytes;
            uint8_t *nss = malloc(32ull + 32ull * segper);
            if (!nss) {
                free(shs_enc); free(sms);
                fail("out of memory"); goto sdec_out;
            }
            memcpy(nss, nmacb, 32);
            memcpy(nss + 32, sms, 32ull * segper);
            uint8_t *sh = NULL; size_t shl = 0;
            int dvr = dec_ver(chk, kd.ks, shs_enc, shs_len, nss,
                              32 + 32ull * segper, cmac_cur, &sh, &shl);
            free(nss); free(shs_enc);
            memset(chk, 0, 80);
            (void)shl;
            if (dvr) { free(sms); free(sh); goto sdec_out; }
            uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
            int done = 0;
            /* P4 eligibility scan: segments actually needed (up to
             * the one reaching orig) must fit slot buffers and not
             * truncate; otherwise this cluster stays serial. */
            size_t need = segper;
            int par_ok = win != NULL;
            if (par_ok) {
                uint64_t cumo = 0, sp = segpos;
                for (uint32_t i = 0; i < segper; i++) {
                    const uint8_t *e = sh + shsz * i;
                    uint32_t osz_i = get32le(e), csz_i = get32le(e + 4);
                    uint64_t avail = sp <= blen ? blen - sp : 0;
                    if (need == segper && (uint64_t)csz_i > avail) need = i;
                    if (need == segper && total_plain + cumo + osz_i >= orig)
                        need = (size_t)i + 1;
                    if ((uint64_t)csz_i > avail) { sp += csz_i; cumo += osz_i; continue; }
                    sp += csz_i; cumo += osz_i;
                }
                /* need==segper also when orig reached at last seg or
                 * not reached (cluster continues); recompute cap
                 * check over i<need with fresh accumulators. */
                uint64_t sp2 = segpos;
                for (size_t i = 0; i < need; i++) {
                    const uint8_t *e = sh + shsz * i;
                    uint32_t osz_i = get32le(e), csz_i = get32le(e + 4);
                    uint64_t avail = sp2 <= blen ? blen - sp2 : 0;
                    if ((uint64_t)csz_i > avail || csz_i > bs_dec ||
                        osz_i > bs_dec) { par_ok = 0; break; }
                    sp2 += csz_i;
                }
                if (need == 0 && segper > 0) par_ok = 0; /* trunc at 0: serial msg path */
            }
            if (par_ok) {
                memcpy(wjob->prkck, prkck, 32);
                size_t i_r = 0, i_w = 0;
                uint64_t segpos_w = segpos;
                int lfail = 0;
                char winerr[256]; winerr[0] = 0;
                while (i_w < need && !lfail) {
                    while (i_r < need && i_r - i_w < nw_slots && !lfail) {
                        const uint8_t *e = sh + shsz * i_r;
                        uint32_t osz = get32le(e), csz = get32le(e + 4);
                        sdec_slot *s = &wjob->slots[i_r % nw_slots];
                        if (!fread_exact(blobf, s->cdata, csz)) {
                            for (size_t k = i_w; k < i_r; k++) {
                                sdec_slot *sk = &wjob->slots[k % nw_slots];
                                (void)segwin_wait(win, k % nw_slots);
                                if (sk->fcode) { sdec_fmsg(sk, winerr); break; }
                            }
                            if (!winerr[0]) snprintf(winerr, sizeof winerr, "truncated segment");
                            lfail = 1; break;
                        }
                        s->csz = csz; s->idx = (uint32_t)i_r; s->osz = osz;
                        s->want_ck = e + 8; s->smsi = sms + 32ull * i_r;
                        s->plain = NULL; s->plainl = 0; s->fcode = 0; s->err[0] = 0;
                        segwin_submit(win, i_r % nw_slots);
                        i_r++;
                    }
                    if (lfail || i_w >= need) break;
                    sdec_slot *s = &wjob->slots[i_w % nw_slots];
                    if (segwin_wait(win, i_w % nw_slots)) {
                        sdec_fmsg(s, winerr);
                        lfail = 1; break;
                    }
                    uint64_t ss = total_plain, se = total_plain + s->plainl;
                    uint64_t lo = ss < rstart ? rstart : ss;
                    uint64_t hi = se > rend ? rend : se;
                    if (hi > lo &&
                        !write_exact(outf, s->plain + (lo - ss), (size_t)(hi - lo))) {
                        snprintf(winerr, sizeof winerr, "cannot write %s", outp);
                        lfail = 1; break;
                    }
                    free(s->plain); s->plain = NULL;
                    total_plain = se;
                    segpos_w += s->csz;
                    segwin_release(win, i_w % nw_slots);
                    i_w++;
                }
                if (lfail) {
                    for (size_t k = i_w; k < i_r; k++) {
                        sdec_slot *sk = &wjob->slots[k % nw_slots];
                        (void)segwin_wait(win, k % nw_slots);
                        free(sk->plain); sk->plain = NULL;
                        segwin_release(win, k % nw_slots);
                    }
                    free(sh); free(sms);
                    if (winerr[0]) err_set_tls(winerr);
                    else fail("internal error");
                    goto sdec_out;
                }
                segpos = segpos_w;
                done = total_plain >= orig;
            } else for (uint32_t i = 0; i < segper; i++) {
                const uint8_t *e = sh + shsz * i;
                uint32_t osz = get32le(e), csz = get32le(e + 4);
                const uint8_t *want_ck = e + 8;
                uint64_t avail = segpos <= blen ? blen - segpos : 0;
                if ((uint64_t)csz > avail) {
                    free(sms); free(sh);
                    fail("truncated segment"); goto sdec_out;
                }
                uint8_t *cdata = malloc(csz ? csz : 1);
                if (!cdata) {
                    free(sms); free(sh);
                    fail("out of memory"); goto sdec_out;
                }
                if (!fread_exact(blobf, cdata, csz)) {
                    free(cdata); free(sms); free(sh);
                    fail("truncated segment"); goto sdec_out;
                }
                uint8_t sk[80];
                kd_segkey_prk(prkck, i, kd.ks, sk);
                uint8_t *seg = NULL; size_t segl = 0;
                int rc = dec_ver(sk, kd.ks, cdata, csz, NULL, 0,
                                 sms + 32ull * i, &seg, &segl);
                free(cdata);
                memset(sk, 0, 80);
                if (rc) { free(sms); free(sh); goto sdec_out; }
                uint8_t *plain = NULL; size_t plainl = 0;
                if (comp == '-' || osz > csz) {
                    if (decomp_owned(comp, seg, segl, osz, &plain, &plainl)) {
                        free(sms); free(sh); goto sdec_out;
                    }
                } else { plain = seg; plainl = segl; }
                if (plainl != osz) {
                    free(plain); free(sms); free(sh);
                    fail("segment size wrong"); goto sdec_out;
                }
                uint8_t ckout[32]; size_t cklen = 0;
                if (cksum(ckalg, plain, plainl, ckout, &cklen)) {
                    free(plain); free(sms); free(sh); goto sdec_out;
                }
                uint32_t dfr = 0;
                for (size_t k = 0; k < cklen; k++)
                    dfr |= ckout[k] ^ want_ck[k];
                if (dfr) {
                    free(plain); free(sms); free(sh);
                    fail("checksum wrong"); goto sdec_out;
                }
                uint64_t ss = total_plain, se = total_plain + plainl;
                uint64_t lo = ss < rstart ? rstart : ss;
                uint64_t hi = se > rend ? rend : se;
                if (hi > lo &&
                    !write_exact(outf, plain + (lo - ss), (size_t)(hi - lo))) {
                    free(plain); free(sms); free(sh);
                    fail("cannot write %s", outp); goto sdec_out;
                }
                free(plain);
                total_plain = se;
                segpos += csz;
                if (total_plain >= orig) { done = 1; break; }
            }
            free(sh); free(sms);
            if (done) {
                if (arc > segpos) {
                    uint8_t m[32];
                    if (hmac_range(blobf, segpos, arc - segpos, padkey, m)) {
                        fail("padding auth failed"); goto sdec_out;
                    }
                    uint32_t dd = 0;
                    for (int i = 0; i < 32; i++) dd |= m[i] ^ nmacb[i];
                    if (dd) { fail("padding auth failed"); goto sdec_out; }
                }
                if (fflush(outf) || fclose(outf)) {
                    outf = NULL;
                    fail("cannot write %s", outp); goto sdec_out;
                }
                outf = NULL;
                if (rename(outpath_t, outp)) {
                    fail("cannot write %s", outp); goto sdec_out;
                }
                free(outpath_t); outpath_t = NULL;
                sdec_rc = 0; goto sdec_out;
            }
            memcpy(cmac_cur, nmacb, 32); ci++;
            if (ci > 1000000) {
                fail("truncated archive"); goto sdec_out;
            }
        }
    }
sdec_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            for (size_t i = 0; i < nw_slots; i++) free(wjob->slots[i].cdata);
            free(wjob->slots);
        }
        free(wjob);
    }
    if (outf) temp_close_unlink(outf, outpath_t);
    else if (outpath_t) { unlink(outpath_t); free(outpath_t); }
    free(auth); free(odir);
    return sdec_rc;
}

/* Streaming to stdout (P1): the s_* paths need an output path for
 * temp+rename; for stdout output stream into a $TMPDIR temp first
 * (success-only, so a failure still emits nothing on stdout, as the
 * legacy whole-buffer write did), then cat it to stdout chunked.
 * Returns 0 ok, -1 failure (aead_err set), -2 temp creation failed
 * (caller falls back to the legacy whole-buffer path, inf unread). */
static int cat_file_stdout(FILE *f) {
    uint8_t tmp[65536]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, f)) > 0) {
        if (fwrite(tmp, 1, r, stdout) != r) return fail("cannot write stdout");
    }
    if (ferror(f)) return fail("cannot read stdin");
    if (fflush(stdout)) return fail("cannot write stdout");
    return 0;
}
static int sdec_stdout(FILE *inf, const char *inname, const aead_dec_opt *o) {
    char *tp = NULL;
    FILE *tf = mk_temp(tmpdir_env(), ".aae-out-", &tp, 0);
    if (!tf) return -2;
    fclose(tf);
    if (s_decrypt(inf, inname, tp, o)) { unlink(tp); free(tp); return -1; }
    FILE *f = fopen(tp, "rb");
    if (!f) { unlink(tp); free(tp); return fail("internal error"); }
    unlink(tp); free(tp);
    int rc = cat_file_stdout(f);
    fclose(f);
    return rc;
}
static int senc_stdout(FILE *inf, const char *inname, const char *outp_dummy,
                       const aead_enc_opt *o) {
    (void)outp_dummy;
    char *tp = NULL;
    FILE *tf = mk_temp(tmpdir_env(), ".aae-out-", &tp, 0);
    if (!tf) return -2;
    fclose(tf);
    if (s_encrypt(inf, inname, tp, o)) { unlink(tp); free(tp); return -1; }
    FILE *f = fopen(tp, "rb");
    if (!f) { unlink(tp); free(tp); return fail("internal error"); }
    unlink(tp); free(tp);
    int rc = cat_file_stdout(f);
    fclose(f);
    return rc;
}

static int do_decrypt(int argc, char **argv) {
    const char *in = NULL, *outp = NULL;
    const char *key = NULL, *keyval = NULL, *pw = NULL, *pwfile = NULL;
    const char *recpriv = NULL, *signpub = NULL;
    const char *ro = NULL, *rs = NULL, *thr = NULL;
    for (int i = 0; i < argc; i++) {
        const char *v;
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) return 2; in = argv[++i]; }
        else if (!strcmp(argv[i], "-o")) { if (need_arg(i, argc, "-o")) return 2; outp = argv[++i]; }
        else if ((v = opt_val(&i, argc, argv, "--key"))) { if (v == (void *)-1) return usage_err("argument --key: expected one argument"); key = v; }
        else if ((v = opt_val(&i, argc, argv, "--key-value"))) { if (v == (void *)-1) return usage_err("argument --key-value: expected one argument"); keyval = v; }
        else if ((v = opt_val(&i, argc, argv, "--password"))) { if (v == (void *)-1) return usage_err("argument --password: expected one argument"); pw = v; }
        else if ((v = opt_val(&i, argc, argv, "--password-file"))) { if (v == (void *)-1) return usage_err("argument --password-file: expected one argument"); pwfile = v; }
        else if ((v = opt_val(&i, argc, argv, "--recipient-priv"))) { if (v == (void *)-1) return usage_err("argument --recipient-priv: expected one argument"); recpriv = v; }
        else if ((v = opt_val(&i, argc, argv, "--sign-pub"))) { if (v == (void *)-1) return usage_err("argument --sign-pub: expected one argument"); signpub = v; }
        else if ((v = opt_val(&i, argc, argv, "--range-offset"))) { if (v == (void *)-1) return usage_err("argument --range-offset: expected one argument"); ro = v; }
        else if ((v = opt_val(&i, argc, argv, "--range-size"))) { if (v == (void *)-1) return usage_err("argument --range-size: expected one argument"); rs = v; }
        else if ((v = opt_val(&i, argc, argv, "--threads"))) { if (v == (void *)-1) return usage_err("argument --threads: expected one argument"); thr = v; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); return usage_err(m); }
    }
    uint8_t *blob = NULL; size_t bl = 0;
    FILE *inf = NULL; char *inspool = NULL;
    const char *inname = in;
    int force_stream = 0;
    if (in) {
        if (stream_eligible(in, outp)) {
            inf = open_input_stream(in, &inspool);
            if (!inf) { fprintf(stderr, "aead: cannot open %s\n", in); return 1; }
        } else if (!outp) {
            /* stdout output: probe (by stat, no open) for a large
             * regular file so it can stream via a $TMPDIR temp. */
            struct stat sti;
            if (stat(in, &sti) == 0 && S_ISREG(sti.st_mode) &&
                sti.st_size >= AEAD_RAM_THRESH) {
                inf = fopen(in, "rb");
                if (!inf) { fprintf(stderr, "aead: cannot open %s\n", in); return 1; }
                force_stream = 1;
            } else if (read_all(in, &blob, &bl)) { fprintf(stderr, "aead: %s\n", aead_err); return 1; }
        }
        else if (read_all(in, &blob, &bl)) { fprintf(stderr, "aead: %s\n", aead_err); return 1; }
    } else if (stdin_is_reg()) {
        struct stat st0;
        if (fstat(0, &st0) == 0 && st0.st_size >= AEAD_RAM_THRESH) {
            inf = open_stdin_reg();
            if (inf) { force_stream = 1; inname = "/dev/fd/0"; }
        }
        if (!inf) { blob = read_stdin_all(&bl); if (!blob) { fprintf(stderr, "aead: cannot read stdin\n"); return 1; } }
    } else {
        int arc2 = stdin_acquire(&blob, &bl, &inf);
        if (arc2 < 0) { fprintf(stderr, "aead: cannot read stdin\n"); return 1; }
        if (arc2 == 1) { force_stream = 1; inname = "stdin"; }
    }
    /* P2: decrypt streams at >=8MiB seekable input (aligned with
     * encrypt); below that the legacy whole-buffer path runs. */
    aead_dec_opt o; memset(&o, 0, sizeof o);
    uint8_t *sk = NULL; size_t skl = 0;
    uint8_t *rpl = NULL; size_t rpln = 0;
    uint8_t *spl = NULL; size_t spln = 0;
    uint8_t *kvb = NULL; size_t kvn = 0;
    char *pwbuf = NULL;
    if (key && read_key_file(key, &sk, &skl)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
    if (keyval && parse_key_value(keyval, &kvb, &kvn)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
    if (sk) { o.symkey = sk; o.symkey_len = skl; }
    if (kvb) { o.symkey = kvb; o.symkey_len = kvn; } /* key_value wins (proto order) */
    if (pw && pw[0]) o.password = pw;
    if (pwfile) {
        uint8_t *raw = NULL; size_t n = 0;
        if (read_all(pwfile, &raw, &n)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        if (!utf8_valid(raw, n)) { free(raw); aead_err[0] = 0; fail("password file not text"); fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        rstrip_crnl(raw, &n);
        pwbuf = malloc(n + 1);
        if (!pwbuf) { free(raw); fprintf(stderr, "aead: out of memory\n"); goto derr; }
        memcpy(pwbuf, raw, n); pwbuf[n] = 0; free(raw);
        o.password = pwbuf; /* file wins (proto order); empty->absent via falsy */
        if (!pwbuf[0]) o.password = NULL;
    }
    if (recpriv) {
        if (read_all(recpriv, &rpl, &rpln)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        o.recip_priv = rpl; o.recip_priv_len = rpln;
    }
    if (signpub) {
        if (read_all(signpub, &spl, &spln)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        o.sign_pub = spl; o.sign_pub_len = spln;
    }
    if (ro) { long x; if (parse_int_arg(ro, "--range-offset", &x)) goto derr2; o.has_range_off = 1; o.range_off = x; }
    if (rs) { long x; if (parse_int_arg(rs, "--range-size", &x)) goto derr2; o.has_range_size = 1; o.range_size = x; }
    if (thr) o.threads = thr_sanitize(thr);
    int done_stream = 0;
    if (inf) {
        int use_stream = force_stream;
        if (!use_stream) {
            struct stat sti;
            use_stream = fstat(fileno(inf), &sti) == 0 &&
                         sti.st_size >= AEAD_RAM_THRESH;
        }
        if (use_stream) {
            int v = outp ? (s_decrypt(inf, inname, outp, &o) ? -1 : 0)
                         : sdec_stdout(inf, inname, &o);
            if (v == -1) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
            done_stream = (v == 0);
            if (v == -2) { /* stdout temp failed before reading: legacy */
                blob = read_stream_all(inf, &bl);
                close_input_stream(inf, inspool); inf = NULL; inspool = NULL;
                if (!blob) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
            }
        } else { /* seekable but <8MiB: legacy whole-buffer */
            blob = read_stream_all(inf, &bl);
            close_input_stream(inf, inspool); inf = NULL; inspool = NULL;
            if (!blob) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        }
    }
    if (!done_stream) {
        uint8_t *p = NULL; size_t pl = 0;
        if (aead_decrypt(blob, bl, &o, &p, &pl)) {
            fprintf(stderr, "aead: %s\n", aead_err); goto derr;
        }
        int wr = 0;
        if (!outp) wr = write_all(NULL, p, pl);
        else wr = write_all(outp, p, pl);
        free(p);
        if (wr) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
    }
    free(blob); free(sk); free(kvb); free(pwbuf); free(rpl); free(spl);
    close_input_stream(inf, inspool);
    return 0;
derr:
    free(blob); free(sk); free(kvb); free(pwbuf); free(rpl); free(spl);
    close_input_stream(inf, inspool);
    return 1;
derr2:
    free(blob); free(sk); free(kvb); free(pwbuf); free(rpl); free(spl);
    close_input_stream(inf, inspool);
    return 2;
}

static int do_encrypt(int argc, char **argv) {
    const char *in = NULL, *outp = NULL;
    const char *key = NULL, *keyval = NULL, *pw = NULL, *pwfile = NULL;
    const char *recpub = NULL, *signpriv = NULL;
    const char *prof = NULL, *alg = "none", *bs = "1m", *ck = "sha256",
               *pad = "none";
    const char *fsalt = NULL, *fnmac = NULL, *fsmacs = NULL;
    const char *thr = NULL;
    /* --auth-data/--auth-data-value/--auth-data-key (repeatable) */
    char **adF = NULL, **adV = NULL, **adK = NULL;
    size_t nF = 0, nV = 0, nK = 0;
    for (int i = 0; i < argc; i++) {
        const char *v;
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) return 2; in = argv[++i]; }
        else if (!strcmp(argv[i], "-o")) { if (need_arg(i, argc, "-o")) return 2; outp = argv[++i]; }
        else if (!strcmp(argv[i], "-a")) { if (need_arg(i, argc, "-a")) return 2; alg = argv[++i]; }
        else if (!strcmp(argv[i], "-b")) { if (need_arg(i, argc, "-b")) return 2; bs = argv[++i]; }
        else if ((v = opt_val(&i, argc, argv, "--profile"))) { if (v == (void *)-1) return usage_err("argument --profile: expected one argument"); prof = v; }
        else if ((v = opt_val(&i, argc, argv, "--key"))) { if (v == (void *)-1) return usage_err("argument --key: expected one argument"); key = v; }
        else if ((v = opt_val(&i, argc, argv, "--key-value"))) { if (v == (void *)-1) return usage_err("argument --key-value: expected one argument"); keyval = v; }
        else if ((v = opt_val(&i, argc, argv, "--password"))) { if (v == (void *)-1) return usage_err("argument --password: expected one argument"); pw = v; }
        else if ((v = opt_val(&i, argc, argv, "--password-file"))) { if (v == (void *)-1) return usage_err("argument --password-file: expected one argument"); pwfile = v; }
        else if ((v = opt_val(&i, argc, argv, "--recipient-pub"))) { if (v == (void *)-1) return usage_err("argument --recipient-pub: expected one argument"); recpub = v; }
        else if ((v = opt_val(&i, argc, argv, "--sign-priv"))) { if (v == (void *)-1) return usage_err("argument --sign-priv: expected one argument"); signpriv = v; }
        else if ((v = opt_val(&i, argc, argv, "--checksum"))) { if (v == (void *)-1) return usage_err("argument --checksum: expected one argument"); ck = v; }
        else if ((v = opt_val(&i, argc, argv, "--padding"))) { if (v == (void *)-1) return usage_err("argument --padding: expected one argument"); pad = v; }
        else if ((v = opt_val(&i, argc, argv, "--auth-data"))) { if (v == (void *)-1) return usage_err("argument --auth-data: expected one argument"); { char **tF = realloc((void *)adF, (nF + 1) * sizeof *adF); if (!tF) { free(adF); free(adV); free(adK); return usage_err("out of memory"); } adF = tF; } adF[nF++] = (char *)v; }
        else if ((v = opt_val(&i, argc, argv, "--auth-data-value"))) { if (v == (void *)-1) return usage_err("argument --auth-data-value: expected one argument"); { char **tV = realloc((void *)adV, (nV + 1) * sizeof *adV); if (!tV) { free(adF); free(adV); free(adK); return usage_err("out of memory"); } adV = tV; } adV[nV++] = (char *)v; }
        else if ((v = opt_val(&i, argc, argv, "--auth-data-key"))) { if (v == (void *)-1) return usage_err("argument --auth-data-key: expected one argument"); { char **tK = realloc((void *)adK, (nK + 1) * sizeof *adK); if (!tK) { free(adF); free(adV); free(adK); return usage_err("out of memory"); } adK = tK; } adK[nK++] = (char *)v; }
        else if ((v = opt_val(&i, argc, argv, "--fixed-salt"))) { if (v == (void *)-1) return usage_err("argument --fixed-salt: expected one argument"); fsalt = v; }
        else if ((v = opt_val(&i, argc, argv, "--fixed-nmac"))) { if (v == (void *)-1) return usage_err("argument --fixed-nmac: expected one argument"); fnmac = v; }
        else if ((v = opt_val(&i, argc, argv, "--fixed-smacs"))) { if (v == (void *)-1) return usage_err("argument --fixed-smacs: expected one argument"); fsmacs = v; }
        else if ((v = opt_val(&i, argc, argv, "--threads"))) { if (v == (void *)-1) return usage_err("argument --threads: expected one argument"); thr = v; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); free(adF); free(adV); free(adK); return usage_err(m); }
    }
    if (!prof) { free(adF); free(adV); free(adK); return usage_err("the following arguments are required: --profile"); }
    long profl = -1;
    { char *e = NULL; profl = strtol(prof, &e, 10); if (e == prof || *e) { free(adF); free(adV); free(adK); return usage_err("argument --profile: invalid int value"); } }
    uint8_t *data = NULL; size_t dl = 0;
    FILE *inf = NULL; char *inspool = NULL;
    const char *inname = in;
    int force_stream = 0;
    if (in) {
        if (stream_eligible(in, outp)) {
            inf = open_input_stream(in, &inspool);
            if (!inf) {
                free(adF); free(adV); free(adK);
                fprintf(stderr, "aead: cannot open %s\n", in);
                return 1;
            }
        } else if (!outp) {
            struct stat sti;
            if (stat(in, &sti) == 0 && S_ISREG(sti.st_mode) &&
                sti.st_size >= AEAD_RAM_THRESH) {
                inf = fopen(in, "rb");
                if (!inf) {
                    free(adF); free(adV); free(adK);
                    fprintf(stderr, "aead: cannot open %s\n", in);
                    return 1;
                }
                force_stream = 1;
            } else if (read_all(in, &data, &dl)) { free(adF); free(adV); free(adK); fprintf(stderr, "aead: %s\n", aead_err); return 1; }
        }
        else if (read_all(in, &data, &dl)) { free(adF); free(adV); free(adK); fprintf(stderr, "aead: %s\n", aead_err); return 1; }
    } else if (stdin_is_reg()) {
        struct stat st0;
        if (fstat(0, &st0) == 0 && st0.st_size >= AEAD_RAM_THRESH) {
            inf = open_stdin_reg();
            if (inf) { force_stream = 1; inname = "/dev/fd/0"; }
        }
        if (!inf) { data = read_stdin_all(&dl); if (!data) { free(adF); free(adV); free(adK); fprintf(stderr, "aead: cannot read stdin\n"); return 1; } }
    } else {
        int arc2 = stdin_acquire(&data, &dl, &inf);
        if (arc2 < 0) { free(adF); free(adV); free(adK); fprintf(stderr, "aead: cannot read stdin\n"); return 1; }
        if (arc2 == 1) { force_stream = 1; inname = "stdin"; }
    }
    aead_enc_opt o; memset(&o, 0, sizeof o);
    o.profile = (int)profl;
    char comp = '?';
    if (!strcmp(alg, "none")) comp = '-';
    else if (!strcmp(alg, "zlib")) comp = 'z';
    else if (!strcmp(alg, "lzma")) comp = 'x';
    else if (!strcmp(alg, "lz4")) comp = '4';
    else if (!strcmp(alg, "lzfse")) comp = 'e';
    o.comp = comp;
    if (!strcmp(ck, "none")) o.ckalg = 0;
    else if (!strcmp(ck, "murmur64")) o.ckalg = 1;
    else if (!strcmp(ck, "sha256")) o.ckalg = 2;
    else o.ckalg = -1; /* -> "bad checksum" */
    uint64_t bsz = 0;
    if (parse_size(bs, &bsz)) {
        fprintf(stderr, "aead: %s\n", aead_err);
        free(adF); free(adV); free(adK); free(data);
        close_input_stream(inf, inspool); return 1;
    }
    o.block_size = bsz; /* 0 -> "bad block size" in lib */
    if (thr) o.threads = thr_sanitize(thr);
    if (!strcmp(pad, "none") || !strcmp(pad, "0")) o.padq = 0;
    else if (!strcmp(pad, "adaptive")) {
        fprintf(stderr, "aead: bad padding (adaptive unsupported in v1)\n");
        free(adF); free(adV); free(adK); free(data);
        close_input_stream(inf, inspool); return 1;
    } else {
        uint64_t pq = 0;
        if (parse_size(pad, &pq)) {
            fprintf(stderr, "aead: %s\n", aead_err);
            free(adF); free(adV); free(adK); free(data); return 1;
        }
        o.padq = pq;
    }
    uint8_t *sk = NULL; size_t skl = 0;
    uint8_t *kvb = NULL; size_t kvn = 0;
    char *pwbuf = NULL;
    uint8_t *rpb = NULL; size_t rpn = 0;
    uint8_t *spb = NULL; size_t spn = 0;
    uint8_t *fsb = NULL; size_t fsn = 0;
    uint8_t *fnb = NULL; size_t fnn = 0;
    uint8_t *fmb = NULL; size_t fmn = 0;
    buf auth = {0};
    int rc = 1;
    if (key && read_key_file(key, &sk, &skl)) goto efin;
    if (keyval && parse_key_value(keyval, &kvb, &kvn)) goto efin;
    if (sk) { o.symkey = sk; o.symkey_len = skl; }
    if (kvb) { o.symkey = kvb; o.symkey_len = kvn; }
    if (pw && pw[0]) o.password = pw;
    if (pwfile) {
        uint8_t *raw = NULL; size_t n = 0;
        if (read_all(pwfile, &raw, &n)) goto efin;
        if (!utf8_valid(raw, n)) { free(raw); fail("password file not text"); goto efin; }
        rstrip_crnl(raw, &n);
        pwbuf = malloc(n + 1);
        if (!pwbuf) { free(raw); fail("out of memory"); goto efin; }
        memcpy(pwbuf, raw, n); pwbuf[n] = 0; free(raw);
        o.password = pwbuf[0] ? pwbuf : NULL;
    }
    if (recpub && read_all(recpub, &rpb, &rpn)) goto efin;
    if (rpb) { o.recip_pub = rpb; o.recip_pub_len = rpn; }
    if (signpriv && read_all(signpriv, &spb, &spn)) goto efin;
    if (spb) { o.sign_priv = spb; o.sign_priv_len = spn; }
    for (size_t i = 0; i < nF; i++) {
        uint8_t *f = NULL; size_t fl = 0;
        if (read_all(adF[i], &f, &fl)) goto efin;
        if (bput(&auth, f, fl)) { free(f); fail("out of memory"); goto efin; }
        free(f);
    }
    {
        size_t vi = 0;
        for (size_t i = 0; i < nK; i++) {
            if (vi >= nV) { fail("auth-data-key without following value"); goto efin; }
            uint8_t *v = NULL; size_t vl = 0;
            if (parse_key_value(adV[vi], &v, &vl)) goto efin;
            size_t kl = strlen(adK[i]);
            uint8_t l4[4]; put32le(l4, (uint32_t)(4 + kl + 1 + vl));
            if (bput(&auth, l4, 4) || bput(&auth, adK[i], kl) ||
                bput(&auth, "\x00", 1) || bput(&auth, v, vl)) {
                free(v); fail("out of memory"); goto efin;
            }
            free(v); vi++;
        }
        for (; vi < nV; vi++) {
            uint8_t *v = NULL; size_t vl = 0;
            if (parse_key_value(adV[vi], &v, &vl)) goto efin;
            if (bput(&auth, v, vl)) { free(v); fail("out of memory"); goto efin; }
            free(v);
        }
    }
    o.auth = auth.p; o.auth_len = auth.n;
    if (fsalt && parse_key_value(fsalt, &fsb, &fsn)) goto efin;
    if (fsb) { o.salt = fsb; o.salt_len = fsn; }
    if (fnmac && parse_key_value(fnmac, &fnb, &fnn)) goto efin;
    if (fnb) { o.nmacs = fnb; o.nmacs_len = fnn; }
    if (fsmacs && parse_key_value(fsmacs, &fmb, &fmn)) goto efin;
    if (fmb) { o.smacs = fmb; o.smacs_len = fmn; }
    /* P3: oversized block_size errors here (existing bad-block class,
     * rc 1 via efin) instead of the old whole-buffer fallback that
     * read the whole input and truncated the u32 header field. */
    if (o.block_size > 0xFFFFFFFFull) { fail("bad block size"); goto efin; }
    /* Streaming encrypt engages at >=8MiB seekable input (P2; was
     * 64MiB when pass 1 also spooled segments write+read). Legacy
     * whole-buffer only below 8MiB. Bytes identical either way. */
    int use_stream = 0;
    if (inf && o.block_size <= 0xFFFFFFFFull) {
        struct stat ist2;
        use_stream = force_stream ||
                     (fstat(fileno(inf), &ist2) == 0 &&
                      ist2.st_size >= AEAD_RAM_THRESH);
    }
    int streamed = 0;
    if (use_stream) {
        int v = outp ? (s_encrypt(inf, inname, outp, &o) ? -1 : 0)
                     : senc_stdout(inf, inname, NULL, &o);
        if (v == -1) goto efin;
        streamed = (v == 0);
    }
    if (!streamed) {
        uint8_t *b = NULL; size_t bl = 0;
        if (inf) { /* below engage threshold: whole-buffer path */
            data = read_stream_all(inf, &dl);
            close_input_stream(inf, inspool); inf = NULL; inspool = NULL;
            if (!data) { fail("out of memory"); goto efin; }
        }
        if (aead_encrypt(data, dl, &o, &b, &bl)) goto efin;
        int wr = outp ? write_all(outp, b, bl) : write_all(NULL, b, bl);
        free(b);
        if (wr) goto efin;
    }
    rc = 0;
efin:
    if (rc) fprintf(stderr, "aead: %s\n", aead_err);
    free(adF); free(adV); free(adK); free(data);
    close_input_stream(inf, inspool);
    free(sk); free(kvb); free(pwbuf); free(rpb); free(spb);
    free(fsb); free(fnb); free(fmb); bfree(&auth);
    return rc;
}

static int do_id(int argc, char **argv) {
    const char *in = NULL;
    for (int i = 0; i < argc; i++) {
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) return 2; in = argv[++i]; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); return usage_err(m); }
    }
    if (!in) return usage_err("the following arguments are required: -i");
    FILE *f = fopen(in, "rb");
    if (!f) { fail("cannot open %s", in); fprintf(stderr, "aead: %s\n", aead_err); return 1; }
    uint8_t hdr12[12];
    if (fread(hdr12, 1, 12, f) != 12 || memcmp(hdr12, "AEA1", 4)) {
        fclose(f); fail("bad magic");
        fprintf(stderr, "aead: %s\n", aead_err); return 1;
    }
    int prof = hdr12[4] | (hdr12[5] << 8) | (hdr12[6] << 16);
    if (prof < 0 || prof > 5) {
        fclose(f); fail("bad profile");
        fprintf(stderr, "aead: %s\n", aead_err); return 1;
    }
    uint32_t asz = get32le(hdr12 + 8);
    size_t need = 12 + (size_t)asz + SSZ[prof] + PSZ[prof] + 144;
    CC_SHA256_CTX ctx; CC_SHA256_Init(&ctx); CC_SHA256_Update(&ctx, hdr12, 12);
    size_t remaining = need - 12; uint8_t chunk[65536]; int trunc = 0;
    while (remaining > 0) {
        size_t want = remaining < sizeof chunk ? remaining : sizeof chunk;
        size_t got = fread(chunk, 1, want, f);
        if (got == 0) { trunc = 1; break; }
        CC_SHA256_Update(&ctx, chunk, (CC_LONG)got);
        remaining -= got;
        if (got < want) { trunc = 1; break; }
    }
    fclose(f);
    if (trunc) {
        fail("truncated prologue");
        fprintf(stderr, "aead: %s\n", aead_err); return 1;
    }
    uint8_t d[32]; CC_SHA256_Final(d, &ctx);
    for (int i = 0; i < 32; i++) printf("%02x", d[i]);
    printf("\n");
    return 0;
}

int aead_main(int argc, char **argv) {
    if (argc > 0 && argv[0]) {
        const char *b = strrchr(argv[0], '/');
        g_prog = b ? b + 1 : argv[0];
    }
    if (argc < 2) {
        fprintf(stderr, "usage: %s {decrypt|encrypt|id|selftest} ...\n", g_prog);
        return 2;
    }
    if (!strcmp(argv[1], "decrypt")) return do_decrypt(argc - 2, argv + 2);
    if (!strcmp(argv[1], "encrypt")) return do_encrypt(argc - 2, argv + 2);
    if (!strcmp(argv[1], "id")) return do_id(argc - 2, argv + 2);
    if (!strcmp(argv[1], "selftest")) return aead_selftest();
    char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[1]);
    return usage_err(m);
}

/* Standalone entry (dropped from shipped build; kept for source parity).
 * The shipped binary (aae-cli) compiles with -DAAE_CLI_UNIFIED and calls
 * aead_main() in-process instead. */
#ifndef AAE_CLI_UNIFIED
int main(int argc, char **argv) { return aead_main(argc, argv); }
#endif
