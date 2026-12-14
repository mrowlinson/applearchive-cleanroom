/* aeadc.c -- AEA encrypt/decrypt/id C port. See aeadc.h for provenance. */
#define _DARWIN_C_SOURCE 1
#include "aeadc.h"
#include <CommonCrypto/CommonCryptor.h>
#include <CommonCrypto/CommonDigest.h>
#include <CommonCrypto/CommonHMAC.h>
#include <compression.h>
#include <ctype.h>
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <lzma.h>
#include <pthread.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/sysctl.h>
#include <unistd.h>
#include <zlib.h>

/* Named caps (single sources for formerly restated literals). */
#define AEAD_MAX_THREADS 64
#define AEAD_SEGS_PER_CLUSTER 256
#define AEAD_MAX_CLUSTERS 1000000
#define AEAD_IO_CHUNK 65536
/* D2: oracle flushes validated plaintext in 256KiB quanta; on a
 * later failure only complete quanta have been emitted. */
#define AEAD_FLUSH_Q (256u * 1024u)
/* fx54 (r37io8 #5): padding-auth failure after all segments validated
 * emits the FULL original when orig is below this bound (oracle probe:
 * 65535 full, 65536 -> quantum floor); at/above it the floor applies. */
#define AEAD_PAD_SMALL_EMIT (64u * 1024u)
/* fx62 (r43crypto P07): oracle negative --padding parses via its
 * digit-first parser to the -1 sentinel = profile-default Padme
 * padding. Internal padq sentinel for that shape (library users
 * passing UINT64_MAX previously failed OOM; now Padme). */
#define AEAD_PADQ_PADME UINT64_MAX
/* fx62 (r43crypto P07 wipes): non-elidable secret wipe. This SDK
 * exports no explicit_bzero (nm libsystem_c: no symbol), so use a
 * volatile store loop the optimizer must retain. */
static void secret_wipe(void *p, size_t n) {
    volatile unsigned char *v = p;
    while (n--) *v++ = 0;
}
#define AEAD_KEY_MAX 80
#define AEAD_SIG_MAX 160
#define AEAD_SLOT_BUDGET (8u << 20)
#define PROLOGUE_TAIL 144

char aead_err[256];

/* Error text is captured per-thread (TLS) so parallel segment workers
 * never race on aead_err; fail() also mirrors to the global under a
 * mutex, keeping serial-path reads of aead_err byte-identical. The
 * winning (lowest-index) segment error is re-set on the main thread
 * at join via err_set_tls(). */
static _Thread_local char tls_err[256];
static pthread_mutex_t err_mu = PTHREAD_MUTEX_INITIALIZER;
static void set_tls_and_mirror_locked(void) {
    pthread_mutex_lock(&err_mu);
    memcpy(aead_err, tls_err, sizeof tls_err);
    pthread_mutex_unlock(&err_mu);
}
/* A4-24: printf-format-checked (all call sites pass literals). */
__attribute__((format(printf, 1, 2)))
static int fail(const char *fmt, ...) {
    va_list ap; va_start(ap, fmt);
    vsnprintf(tls_err, sizeof tls_err, fmt, ap); va_end(ap);
    set_tls_and_mirror_locked();
    return -1;
}
static void err_set_tls(const char *s) {
    snprintf(tls_err, sizeof tls_err, "%s", s);
    set_tls_and_mirror_locked();
}

/* --threads sanitize/resolve (same semantics as aae encode): garbage
 * or <=0 (as parsed here) -> 1 serial; >64 -> 64; 0/absent in the
 * opt structs -> online cores capped at 8. Bytes never depend on N. */
static int thr_sanitize(const char *s) {
    char *e = NULL;
    errno = 0;
    long v = strtol(s, &e, 10);
    /* A4-10: ERANGE (overflow digits) -> serial, not LONG_MAX->64.
     * The old !e term was dead (strtol always sets endptr here). */
    if (errno == ERANGE) return 1;
    if (e == s || *e) return 1;
    if (v <= 0) return 1;
    if (v > AEAD_MAX_THREADS) v = AEAD_MAX_THREADS;
    return (int)v;
}
static int thr_resolve(int given) {
    if (given > 0) return given > AEAD_MAX_THREADS ? AEAD_MAX_THREADS : given;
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
    seg_pool *p = (seg_pool *)arg; /* A4-25 */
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
    if (want > AEAD_MAX_THREADS) want = AEAD_MAX_THREADS;
    pthread_t tids[AEAD_MAX_THREADS];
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
    if (extra > SIZE_MAX - b->n) return fail("out of memory");
    size_t need = b->n + extra;
    if (need <= b->cap) return 0;
    size_t nc = b->cap ? b->cap : 256;
    while (nc < need) {
        if (nc > SIZE_MAX / 2) { nc = need; break; }
        nc *= 2;
    }
    uint8_t *q = (uint8_t *)realloc(b->p, nc); /* A4-25 */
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
    if (cap <= b->cap) return; /* A4-11: n<=cap invariant made the cap<n guard dead */
    uint8_t *q = (uint8_t *)realloc(b->p, cap); /* A4-25 */
    if (!q) return; /* soft: keep old buffer on failure */
    b->p = q; b->cap = cap;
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
static uint64_t get64le(const uint8_t *p) {
    return (uint64_t)get32le(p) | ((uint64_t)get32le(p + 4) << 32);
}
static void put32be(uint8_t *p, uint32_t v) {
    p[0] = v >> 24; p[1] = v >> 16; p[2] = v >> 8; p[3] = v;
}

/* ---------- files / random ---------- */
/* B5-18: the plain "cannot open/read/write %s" formats are the
 * pinned C contract (proto OSError strings diverge intentionally);
 * the oracle-CLI side is this side. */
static int read_all(const char *path, uint8_t **out, size_t *len) {
    /* "-" is a literal file (oracle + proto agree).
     * A4-09: chunked read-until-EOF (was ftell-sized single fread:
     * pipes/FIFOs/proc files failed "cannot read" though readable,
     * a shrinking file failed whole-read, a growing file silently
     * truncated to the stale size). Regular files keep an fstat
     * presize hint; bytes read are identical for static files.
     * Postcondition kept: *out has cap > *len (load_password_file
     * writes the NUL terminator at [*len]). */
    FILE *f = fopen(path, "rb");
    if (!f) return fail("cannot open %s", path);
    buf b = {0};
    struct stat st;
    if (fstat(fileno(f), &st) == 0 && S_ISREG(st.st_mode) && st.st_size > 0)
        breserve_soft(&b, (size_t)st.st_size + 1);
    for (;;) {
        if (b.cap - b.n < AEAD_IO_CHUNK) {
            if (bneed(&b, AEAD_IO_CHUNK)) { fclose(f); bfree(&b); return -1; }
        }
        size_t want = b.cap - b.n;
        if (want > AEAD_IO_CHUNK) want = AEAD_IO_CHUNK;
        size_t r = fread(b.p + b.n, 1, want, f);
        if (r == 0) {
            if (ferror(f)) {
                fclose(f); bfree(&b); return fail("cannot read %s", path);
            }
            break; /* EOF */
        }
        b.n += r;
    }
    fclose(f);
    if (bneed(&b, 1)) { bfree(&b); return -1; } /* room for NUL at [n] */
    if (!b.p && !(b.p = (uint8_t *)malloc(1))) return fail("out of memory"); /* A4-25 */
    *out = b.p; *len = b.n; return 0;
}
static int write_all(const char *path, const uint8_t *d, size_t n) {
    FILE *f = path ? fopen(path, "wb") : stdout;
    if (!f) return fail("cannot open %s", path);
    /* binary mode note: stdout on macOS is untranslated already. */
    if (n > 0 && fwrite(d, 1, n, f) != n) {
        if (path) fclose(f); return fail("cannot write %s", path ? path : "stdout");
    }
    /* A4-01: buffered-error on close/flush (disk full, NFS, /dev/full)
     * must fail, not report success with truncated output. */
    if ((path ? fclose(f) : fflush(f)) != 0)
        return fail("cannot write %s", path ? path : "stdout");
    return 0;
}
static void randbytes(uint8_t *d, size_t n) { arc4random_buf(d, n); }

/* ---------- base64 (RFC 4648 section 4, own) + hex ---------- */
static int b64val(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A';
    if (c >= 'a' && c <= 'z') return c - 'a' + 26;
    if (c >= '0' && c <= '9') return c - '0' + 52;
    if (c == '+') return 62; if (c == '/') return 63; return -1;
}
/* fx62 (r43crypto P05): oracle-shaped quad parser (probed): full
 * quads decode; a padded quad (xxx=/xx==) stops the parse and the
 * rest is ignored; an invalid char at a quad boundary stops the
 * parse (accepting the prefix; reject when nothing consumed yet);
 * an incomplete final quad or a malformed pad pattern rejects. */
static int unb64(const char *s, size_t n, uint8_t **out, size_t *olen) {
    buf b = {0};
    size_t i = 0;
    while (i < n) {
        if (b64val(s[i]) < 0 && s[i] != '=') {
            if (i == 0) { bfree(&b); return fail("key invalid"); }
            break; /* boundary stop: ignore the rest */
        }
        if (n - i < 4) { bfree(&b); return fail("key invalid"); }
        int v0 = b64val(s[i]), v1 = b64val(s[i + 1]);
        int v2 = b64val(s[i + 2]), v3 = b64val(s[i + 3]);
        int p2 = s[i + 2] == '=', p3 = s[i + 3] == '=';
        if (v0 >= 0 && v1 >= 0 && v2 >= 0 && v3 >= 0) {
            uint8_t o3[3] = {(uint8_t)((v0 << 2) | (v1 >> 4)),
                             (uint8_t)(((v1 & 15) << 4) | (v2 >> 2)),
                             (uint8_t)(((v2 & 3) << 6) | v3)};
            if (bput(&b, o3, 3)) { bfree(&b); return -1; }
            i += 4; continue;
        }
        if (v0 >= 0 && v1 >= 0 && v2 >= 0 && p3) {
            uint8_t o2[2] = {(uint8_t)((v0 << 2) | (v1 >> 4)),
                             (uint8_t)(((v1 & 15) << 4) | (v2 >> 2))};
            if (bput(&b, o2, 2)) { bfree(&b); return -1; }
            break; /* padded quad: ignore the rest */
        }
        if (v0 >= 0 && v1 >= 0 && p2 && p3) {
            if (bputc(&b, (uint8_t)((v0 << 2) | (v1 >> 4)))) {
                bfree(&b); return -1;
            }
            break;
        }
        if ((s[i] == '=' && s[i+1] == '=' && p2 && p3) ||
            (v0 >= 0 && s[i+1] == '=' && p2 && p3))
            break; /* all-pad quads: stop, no bytes (oracle accept) */
        bfree(&b); return fail("key invalid");
    }
    *out = b.p; *olen = b.n; return 0;
}
static int isws(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\f' || c == '\v';
}
static int hexdig(char c); /* defined with P-256 section below */
/* fx62 (r43crypto P05): oracle probed stop-rule: scan hex nibbles
 * until the first non-hex char or end of input. Stop at a non-hex
 * char ACCEPTS the prefix when a whole byte count was collected
 * (rest ignored: pair-ws/trailing-ws/truncation downstream len
 * gates decide); it REJECTS on a dangling nibble or zero bytes.
 * End of input accepts, dropping a dangling nibble. */
static int unhex(const char *s, size_t n, uint8_t **out, size_t *olen) {
    buf b = {0};
    int hi = -1;
    for (size_t i = 0; i < n; i++) {
        int v = hexdig(s[i]);
        if (v < 0) {
            if (hi >= 0 || b.n == 0) { bfree(&b); return fail("key invalid"); }
            break;
        }
        if (hi < 0) hi = v;
        else { uint8_t o = (hi << 4) | v; hi = -1;
            if (bputc(&b, o)) { bfree(&b); return -1; } }
    }
    *out = b.p; *olen = b.n; return 0;
}

/* ---------- SHA-256 / HMAC (system CommonCrypto) ---------- */
/* A4-20: single chunked-update idiom (CC_LONG is u32; chunk at
 * 1<<28) shared by sha256/hmac/amac/hkdf_expand. */
static void cc_sha256_update_chunked(CC_SHA256_CTX *ctx, const uint8_t *d,
                                     size_t n) {
    while (n) {
        size_t chunk = n < ((size_t)1 << 28) ? n : ((size_t)1 << 28);
        CC_SHA256_Update(ctx, d, (CC_LONG)chunk); d += chunk; n -= chunk;
    }
}
static void cc_hmac_update_chunked(CCHmacContext *ctx, const uint8_t *d,
                                   size_t n) {
    while (n) {
        size_t chunk = n < ((size_t)1 << 28) ? n : ((size_t)1 << 28);
        CCHmacUpdate(ctx, d, (CC_LONG)chunk); d += chunk; n -= chunk;
    }
}
static void sha256(const uint8_t *d, size_t n, uint8_t out[32]) {
    if (n <= UINT32_MAX) { CC_SHA256(d, (CC_LONG)n, out); return; }
    CC_SHA256_CTX ctx; CC_SHA256_Init(&ctx);
    cc_sha256_update_chunked(&ctx, d, n);
    CC_SHA256_Final(out, &ctx);
}
static void hmac_sha256(const uint8_t *key, size_t kn,
                        const uint8_t *d, size_t n, uint8_t out[32]) {
    if (n <= UINT32_MAX) { CCHmac(kCCHmacAlgSHA256, key, kn, d, n, out); return; }
    CCHmacContext ctx; CCHmacInit(&ctx, kCCHmacAlgSHA256, key, kn);
    cc_hmac_update_chunked(&ctx, d, n);
    CCHmacFinal(&ctx, out);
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
    /* A4-03: RFC5869 L <= 255*32; the uint8 counter wrapped at block
     * 256 repeating T blocks. Latent (in-tree callers L<=80, info<=206
     * via chunked updates above) -- fail closed with zeroed OKM. */
    if (L > 255 * 32) { fail("bad HKDF length"); memset(okm, 0, L); return; }
    uint8_t t[32]; size_t tlen = 0;
    uint8_t ctr = 1;
    size_t pos = 0;
    while (pos < L) {
        /* Incremental HMAC (t || info || ctr): no fixed info buffer,
         * so any info_len is safe (AEA infos are short in practice). */
        CCHmacContext ctx;
        CCHmacInit(&ctx, kCCHmacAlgSHA256, prk, 32);
        if (tlen) cc_hmac_update_chunked(&ctx, t, tlen);
        if (info_len) cc_hmac_update_chunked(&ctx, info, info_len);
        CCHmacUpdate(&ctx, &ctr, 1);
        CCHmacFinal(&ctx, t); tlen = 32;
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
static void amac(const uint8_t key[32], const uint8_t *data, size_t dn,
                 const uint8_t *salt, size_t sn, uint8_t out[32]) {
    uint8_t le[8]; put64le(le, sn);
    CCHmacContext ctx;
    CCHmacInit(&ctx, kCCHmacAlgSHA256, key, 32);
    const uint8_t *parts[3] = {salt, data, le};
    size_t lens[3] = {sn, dn, 8};
    for (int i = 0; i < 3; i++)
        cc_hmac_update_chunked(&ctx, parts[i], lens[i]);
    CCHmacFinal(&ctx, out);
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
    /* A4-08: iter==0 would emit U1 as if valid PBKDF2; sn+4 wraps
     * near SIZE_MAX. Latent (callers iter=1 scrypt only, sn=32). */
    if (!iter) return fail("bad iteration count");
    if (sn > SIZE_MAX - 4) return fail("out of memory");
    /* salt + BE32(i) built on malloc'd sb below */
    uint8_t *sb = (uint8_t *)malloc(sn + 4); /* A4-25 */
    if (!sb) return fail("out of memory");
    memcpy(sb, salt, sn);
    uint32_t i = 1;
    size_t pos = 0;
    while (pos < dklen) {
        put32be(sb + sn, i);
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
/* A4-23: rotate as inline fn (was 2-arg macro evaluating v twice). */
static inline uint32_t srotl(uint32_t v, int n) {
    return (v << n) | (v >> (32 - n));
}
static void salsa208(uint32_t B[16]) {
    uint32_t x[16]; memcpy(x, B, 64);
    for (int d = 0; d < 4; d++) {
        /* columnround */
        x[ 4] ^= srotl(x[ 0]+x[12], 7); x[ 8] ^= srotl(x[ 4]+x[ 0], 9);
        x[12] ^= srotl(x[ 8]+x[ 4],13); x[ 0] ^= srotl(x[12]+x[ 8],18);
        x[ 9] ^= srotl(x[ 5]+x[ 1], 7); x[13] ^= srotl(x[ 9]+x[ 5], 9);
        x[ 1] ^= srotl(x[13]+x[ 9],13); x[ 5] ^= srotl(x[ 1]+x[13],18);
        x[14] ^= srotl(x[10]+x[ 6], 7); x[ 2] ^= srotl(x[14]+x[10], 9);
        x[ 6] ^= srotl(x[ 2]+x[14],13); x[10] ^= srotl(x[ 6]+x[ 2],18);
        x[ 3] ^= srotl(x[15]+x[11], 7); x[ 7] ^= srotl(x[ 3]+x[15], 9);
        x[11] ^= srotl(x[ 7]+x[ 3],13); x[15] ^= srotl(x[11]+x[ 7],18);
        /* rowround */
        x[ 1] ^= srotl(x[ 0]+x[ 3], 7); x[ 2] ^= srotl(x[ 1]+x[ 0], 9);
        x[ 3] ^= srotl(x[ 2]+x[ 1],13); x[ 0] ^= srotl(x[ 3]+x[ 2],18);
        x[ 6] ^= srotl(x[ 5]+x[ 4], 7); x[ 7] ^= srotl(x[ 6]+x[ 5], 9);
        x[ 4] ^= srotl(x[ 7]+x[ 6],13); x[ 5] ^= srotl(x[ 4]+x[ 7],18);
        x[11] ^= srotl(x[10]+x[ 9], 7); x[ 8] ^= srotl(x[11]+x[10], 9);
        x[ 9] ^= srotl(x[ 8]+x[11],13); x[10] ^= srotl(x[ 9]+x[ 8],18);
        x[12] ^= srotl(x[15]+x[14], 7); x[13] ^= srotl(x[12]+x[15], 9);
        x[14] ^= srotl(x[13]+x[12],13); x[15] ^= srotl(x[14]+x[13],18);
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
    /* A4-17: on little-endian hosts load BlockMix words via memcpy
     * (aligned uint32 loads) with hoisted base pointers instead of
     * per-word get32le byte assembly + offset recompute. BE hosts
     * keep the get32le path (stores below stay host-endian memcpy,
     * the pre-existing LE-target assumption of this kernel). */
    union { uint32_t v; uint8_t b[4]; } eu; eu.v = 1;
    if (eu.b[0] == 1) {
        const uint32_t *last = (const uint32_t *)(B + (2*r-1)*64);
        for (int i = 0; i < 16; i++) X[i] = last[i];
        for (int i = 0; i < 2*r; i++) {
            const uint32_t *bw = (const uint32_t *)(B + i*64);
            for (int j = 0; j < 16; j++) X[j] ^= bw[j];
            salsa208(X);
            if ((i & 1) == 0) memcpy(&B[(i/2)*64], X, 64);
            else memcpy(&Y[(i/2)*16], X, 64);
        }
        for (int i = 0; i < r; i++) memcpy(&B[(i+r)*64], &Y[i*16], 64);
        return;
    }
    for (int i = 0; i < 16; i++) X[i] = get32le(B + ((2*r-1)*16+i) * 4);
    for (int i = 0; i < 2*r; i++) {
        for (int j = 0; j < 16; j++) X[j] ^= get32le(B + (i*16+j) * 4);
        salsa208(X);
        if ((i & 1) == 0) memcpy(&B[(i/2)*64], X, 64);
        else memcpy(&Y[(i/2)*16], X, 64);
    }
    for (int i = 0; i < r; i++) memcpy(&B[(i+r)*64], &Y[i*16], 64);
}
static int scrypt(const uint8_t *pw, size_t pwn, const uint8_t *salt, size_t sn,
                  uint32_t N, uint8_t *dk /*32*/) {
    const int r = 8, blen = 128 * r;
    uint8_t *B = (uint8_t *)malloc(blen); /* A4-25 */
    uint8_t *V = (uint8_t *)malloc((size_t)N * blen);
    uint32_t *XY = (uint32_t *)malloc((16 * r + 16) * 4); /* Y: r odd blocks; X: 16 words */
    if (!B || !V || !XY) { free(B); free(V); free(XY); return fail("out of memory"); }
    uint32_t *Y = XY, *X = XY + 16 * (size_t)r;
    /* A4-18: XY holds Salsa state derived from PBKDF2 output B;
     * wipe it on every exit (B already wiped everywhere, V success
     * path keeps the documented AE-16 no-wipe decision). */
    if (pbkdf2_hmac_sha256(pw, pwn, salt, sn, 1, B, blen)) { memset(B, 0, blen); memset(XY, 0, (16 * r + 16) * 4); free(B); free(V); free(XY); return -1; }
    for (uint32_t i = 0; i < N; i++) {
        memcpy(V + (size_t)i * blen, B, blen);
        blockmix(B, Y, X, r);
    }
    {   /* A4-17: LE word-wise XOR (aligned buffers, blen % 4 == 0) */
        union { uint32_t v; uint8_t b[4]; } eu; eu.v = 1;
        int le = eu.b[0] == 1;
    for (uint32_t i = 0; i < N; i++) {
        uint32_t j = get32le(B + (2*r-1) * 64) & (N - 1);
        uint8_t *Vj = V + (size_t)j * blen;
        if (le) {
            uint32_t *bw = (uint32_t *)B, *vw = (uint32_t *)Vj;
            for (int k = 0; k < blen / 4; k++) bw[k] ^= vw[k];
        } else for (int k = 0; k < blen / 64; k++)
            for (int w = 0; w < 16; w++) {
                size_t off = (size_t)(k*16+w) * 4;
                put32le(B + off, get32le(B + off) ^ get32le(Vj + off));
            }
        blockmix(B, Y, X, r);
    }
    }
    if (pbkdf2_hmac_sha256(pw, pwn, B, blen, 1, dk, 32)) { memset(B, 0, blen); memset(V, 0, (size_t)N * blen); memset(XY, 0, (16 * r + 16) * 4); free(B); free(V); free(XY); return -1; }
    /* AE-16 (owner-authorized 2026-12-11): no full-V zeroize on the
     * success path; free() returns the pages to the allocator. V held
     * ROMix derived intermediates only; B zeroing above is kept.
     * A4-18: XY (576B) IS wiped here (cheap; asymmetry vs B closed). */
    memset(B, 0, blen);
    memset(XY, 0, (16 * r + 16) * 4);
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
        uint64_t k = get64le(d + i);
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
static u256 u256_from_u64(uint64_t v) {
    u256 r; memset(&r, 0, sizeof r);
    r.v[0] = (uint32_t)v; r.v[1] = (uint32_t)(v >> 32); return r;
}

static int hexdig(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10; return -1;
}
static void u256_fromhex(u256 *r, const char *h) { /* 64 hex chars BE */
    memset(r, 0, sizeof *r);
    for (int i = 0; i < 32; i++) {
        int a = hexdig(h[2*i]), b = hexdig(h[2*i+1]);
        /* A4-02: validity checked BEFORE any shift (negative << was
         * UB pre-C23); constants only -- fail() is diagnostic here,
         * a typo'd constant would install a zero nibble, not UB. */
        int v = 0;
        if (a < 0 || b < 0) fail("bad hex");
        else v = (a << 4) | b;
        int bytepos = 31 - i;
        r->v[bytepos >> 2] |= (uint32_t)(v & 0xFF) << (8 * (bytepos & 3));
    }
}
static void u256_tobytes_be(const u256 *a, uint8_t out[32]) {
    for (int i = 0; i < 32; i++) {
        int bytepos = 31 - i;
        out[i] = (uint8_t)(a->v[bytepos >> 2] >> (8 * (bytepos & 3)));
    }
}
static void u256_frombytes_be(u256 *r, const uint8_t in[32]) {
    memset(r, 0, sizeof *r);
    for (int i = 0; i < 32; i++) {
        int bytepos = 31 - i;
        r->v[bytepos >> 2] |= (uint32_t)in[i] << (8 * (bytepos & 3));
    }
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
    int top = 511;
    while (top > 0 && !((x->v[top >> 5] >> (top & 31)) & 1u)) top--;
    for (int bit = top; bit >= 0; bit--) {
        uint32_t carry = 0;
        for (int i = 0; i < 9; i++) {
            uint32_t nv = (r[i] << 1) | carry; carry = r[i] >> 31; r[i] = nv;
        }
        r[0] |= (x->v[bit >> 5] >> (bit & 31)) & 1u;
        /* if r >= m: r -= m */
        int ge = 0;
        if (r[8]) ge = 1;
        else {
            ge = 1;
            for (int i = 7; i >= 0; i--)
                if (r[i] != m->v[i]) { ge = r[i] > m->v[i]; break; }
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
static void u512_from_u256(u512 *r, const u256 *a) {
    memset(r, 0, sizeof *r); memcpy(r->v, a->v, 32);
}
/* CT helpers (fx5): fixed-loop mask arithmetic, no secret-dependent
 * branch. Mask convention: 0xFFFFFFFFu = true, 0 = false. */
static uint32_t ct_nz_mask_u32(uint32_t d) { /* ~0 iff d != 0 */
    return 0u - ((d | (0u - d)) >> 31);
}
static uint32_t ct_eq_u256_mask(const u256 *a, const u256 *b) {
    uint32_t d = 0;
    for (int i = 0; i < 8; i++) d |= a->v[i] ^ b->v[i];
    return ~ct_nz_mask_u32(d);
}
static uint32_t ct_iszero_u256_mask(const u256 *a) {
    uint32_t d = 0;
    for (int i = 0; i < 8; i++) d |= a->v[i];
    return ~ct_nz_mask_u32(d);
}
static void ct_select_u256(u256 *r, uint32_t mask, const u256 *a,
                           const u256 *b) { /* mask ? a : b */
    for (int i = 0; i < 8; i++)
        r->v[i] = (a->v[i] & mask) | (b->v[i] & ~mask);
}
/* CT (fx5): both candidate results always computed, mask-selected.
 * Result-identical to the former branchy forms (r7ec CT-9). */
static void mod_add(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    u256 t, tsub, tadd; uint32_t cy, bw, _bw;
    u256_add_raw(&t, a, b, &cy);
    /* !cy && t>=m (bw==0 after sub): tsub. cy: s-m = t+(2^256-m). */
    u256_sub_raw(&tsub, &t, m, &bw);
    {
        u256 neg, z; memset(&z, 0, sizeof z);
        u256_sub_raw(&neg, &z, m, &_bw);
        u256_add_raw(&tadd, &t, &neg, &_bw);
    }
    ct_select_u256(r, 0u - (bw ^ 1u), &tsub, &t);
    ct_select_u256(r, 0u - cy, &tadd, r);
}
static void mod_sub(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    u256 t, tadd; uint32_t bw, _cy;
    u256_sub_raw(&t, a, b, &bw);
    u256_add_raw(&tadd, &t, m, &_cy);
    ct_select_u256(r, 0u - bw, &tadd, &t);
}
static u256 P256_P, P256_N; /* moduli globals (values set by p256_init) */
/* Montgomery REDC, standard representation in/out, R = 2^256.
 * mod_mul for P/N: to_mont(x) = REDC(x*R2) = x*R mod m, then
 * REDC(REDC(a_m*b_m)) = a*b mod m. Bit-identical to u512_mod result.
 * Default path (P1): 4x64-bit limbs via unsigned __int128 inside
 * mul+REDC only; u256 storage stays 8x u32 everywhere else. Bench
 * (lane harness, chained dependent mod_mul, interleaved x7): P
 * 316->128 ns/op, N 321->131 ns/op (~59% win, bar was 25%).
 * Two kernels behind the SINGLE dispatch in mod_mul (below the
 * kernels): mont_mul64 (4x64, needs __int128) and mont_mul32
 * (original 8x32 scalar). Both bodies kept; both compute identical
 * a*b mod m -- proof (clean6-S3): byte-identical aead_selftest
 * output under both builds (SELFTEST 97/97, same sha256) plus EC
 * cross-mode encrypt/decrypt (profiles 0/2/3/4) in both directions. */
/* A4-22: shared Montgomery orchestration (tomont both operands
 * with square-skip, mul+REDC, REDC-to-exit) generated for both
 * kernels; per-kernel TOM/MULREDC/FROMMONT macros supply the limb
 * operations. Bodies are op-identical to the former hand-written
 * pair (both kernels kept per the S3 FORCE_SCALAR proof). */
/* fx5 CT-7: tomont(b) always computed; mask-select reuses am on
 * a==b (same value, no square-skip branch on secret operands). */
#define MONT_MUL_COMMON(TOM, MULREDC, FROMMONT) \
    do { \
        u256 am, bm, t; \
        TOM(&am, a); \
        TOM(&bm, b); \
        ct_select_u256(&bm, ct_eq_u256_mask(a, b), &am, &bm); \
        MULREDC(&t, &am, &bm); \
        FROMMONT(r, &t); \
    } while (0)
#if defined(__SIZEOF_INT128__)
static const uint64_t MONT_R2_P64[4] __attribute__((unused)) = {0x0000000000000003ULL, 0xfffffffbffffffffULL,
    0xfffffffffffffffeULL, 0x00000004fffffffdULL};
static const uint64_t MONT_R2_N64[4] __attribute__((unused)) = {0x83244c95be79eea2ULL, 0x4699799c49bd6fa6ULL,
    0x2845b2392b6bec59ULL, 0x66e12d94f3d95620ULL};
/* m' = -m^-1 mod 2^64 for P (low64 all-ones) and N (Newton-derived,
 * verified: harness A==B on 4000 random pairs + selftest 97/97). */
static const uint64_t MONT_MP_P64 __attribute__((unused)) = 1ULL;
static const uint64_t MONT_MP_N64 __attribute__((unused)) = 0xccd1c8aaee00bc4fULL;
static const uint64_t MONT_P64[4] __attribute__((unused)) = {0xffffffffffffffffULL, 0x00000000ffffffffULL,
    0ULL, 0xffffffff00000001ULL};
static const uint64_t MONT_N64[4] __attribute__((unused)) = {0xf3b9cac2fc632551ULL, 0xbce6faada7179e84ULL,
    0xffffffffffffffffULL, 0xffffffff00000000ULL};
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
        /* fx5 CT: fixed trip count (carry propagates through zeros). */
        for (int k = i + 4; k < 9; k++) {
            unsigned __int128 s = (unsigned __int128)t[k] + c;
            t[k] = (uint64_t)s; c = s >> 64;
        }
    }
    /* fx5 CT-8: always subtract, mask-select. ge iff t[8]!=0 or
     * hi>=m; hi>=m iff final borrow of hi-m is 0. */
    {
        uint64_t subr[4];
        unsigned __int128 borrow = 0;
        for (int i = 0; i < 4; i++) {
            unsigned __int128 sub = (unsigned __int128)m[i] + borrow;
            subr[i] = t[4 + i] - (uint64_t)sub;
            borrow = (unsigned __int128)t[4 + i] < sub ? 1 : 0;
        }
        uint64_t nz8 = (t[8] | (0ULL - t[8])) >> 63;
        uint64_t mask = 0ULL - (nz8 | (uint64_t)(borrow == 0));
        for (int i = 0; i < 4; i++)
            r[i] = (subr[i] & mask) | (t[4 + i] & ~mask);
    }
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
/* 64-bit kernel: modulus params pre-resolved by mod_mul.
 * A4-04: unused attribute only under FORCE_SCALAR (where mod_mul
 * never calls this kernel); unconditional attr misled default-build
 * readers into thinking the fast kernel was dead. */
#define MONT_TOM64(dst, src) mont_tomont64(dst, src, R2, m64, mp)
#define MONT_MULREDC64(t_, am_, bm_) do { \
    uint64_t a64[4], b64[4], p[8], x[9], o[4]; \
    u256_to64(a64, am_); u256_to64(b64, bm_); \
    mul64_4x4(p, a64, b64); \
    memcpy(x, p, sizeof p); x[8] = 0; \
    redc64(o, x, m64, mp); \
    u256_from64(t_, o); } while (0)
#define MONT_FROM64(r_, t_) do { \
    uint64_t a64[4], x[9], o[4]; \
    u256_to64(a64, t_); \
    memset(x, 0, sizeof x); memcpy(x, a64, sizeof a64); \
    redc64(o, x, m64, mp); \
    u256_from64(r_, o); } while (0)
#if defined(FORCE_SCALAR)
__attribute__((unused))
#endif
static void mont_mul64(u256 *r, const u256 *a,
                       const u256 *b, const uint64_t m64[4],
                       const uint64_t R2[4], uint64_t mp) {
    MONT_MUL_COMMON(MONT_TOM64, MONT_MULREDC64, MONT_FROM64);
}
#endif /* __SIZEOF_INT128__: mont_mul64 kernel above */
/* Original 8x32 scalar kernel (mont_mul32 below).
 * m' = -m^-1 mod 2^32; R2 = R^2 mod m (per modulus, derived constants). */
static const uint32_t MONT_R2_P[8] __attribute__((unused)) = {0x00000003u, 0x00000000u, 0xffffffffu,
    0xfffffffbu, 0xfffffffeu, 0xffffffffu, 0xfffffffdu, 0x00000004u};
static const uint32_t MONT_MP_P32 __attribute__((unused)) = 1u;
static const uint32_t MONT_MP_N32 __attribute__((unused)) = 0xee00bc4fu;
static const uint32_t MONT_R2_N[8] __attribute__((unused)) = {0xbe79eea2u, 0x83244c95u, 0x49bd6fa6u,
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
        /* fx5 CT: fixed trip count (carry propagates through zeros). */
        for (int k = i + 8; k < 18; k++) {
            uint64_t tt = (uint64_t)t[k] + c;
            t[k] = (uint32_t)tt; c = tt >> 32;
        }
    }
    uint32_t rr[9]; for (int i = 0; i < 9; i++) rr[i] = t[8+i];
    /* fx5 CT-8 twin: always subtract, mask-select (see redc64). */
    {
        uint32_t subr[8]; uint64_t c = 0;
        for (int i = 0; i < 8; i++) {
            uint64_t tt = (uint64_t)rr[i] - m->v[i] - c;
            subr[i] = (uint32_t)tt; c = (tt >> 63) & 1;
        }
        uint32_t nz8 = (rr[8] | (0u - rr[8])) >> 31;
        uint32_t mask = 0u - (nz8 | (uint32_t)(c == 0));
        for (int i = 0; i < 8; i++)
            r->v[i] = (subr[i] & mask) | (rr[i] & ~mask);
    }
}
static void mont_tomont(u256 *r, const u256 *a, const uint32_t R2[8],
                        const u256 *m, uint32_t mprime) {
    u256 r2v; memcpy(r2v.v, R2, sizeof r2v);
    u512 p; u256_mul(&p, a, &r2v); mont_redc(r, &p, m, mprime);
}
/* 32-bit kernel: modulus params pre-resolved by mod_mul. */
#define MONT_TOM32(dst, src) mont_tomont(dst, src, R2, m, mprime)
#define MONT_MULREDC32(t_, am_, bm_) do { \
    u512 p_; u256_mul(&p_, am_, bm_); mont_redc(t_, &p_, m, mprime); } while (0)
#define MONT_FROM32(r_, t_) do { \
    u512 p_; memset(&p_, 0, sizeof p_); memcpy(p_.v, (t_)->v, sizeof *(t_)); \
    mont_redc(r_, &p_, m, mprime); } while (0)
static __attribute__((unused)) void mont_mul32(u256 *r, const u256 *a,
                       const u256 *b, const u256 *m,
                       const uint32_t R2[8], uint32_t mprime) {
    MONT_MUL_COMMON(MONT_TOM32, MONT_MULREDC32, MONT_FROM32);
}
/* SINGLE dispatch point for mod_mul: pointer identity on m picks
 * the modulus params exactly once (&P256_P / &P256_N); any other
 * modulus falls back to u512_mod. Precondition (A4-22): callers must
 * pass the &P256_P/&P256_N pointers themselves -- a value-equal copy
 * silently takes the 10-50x slower generic path (correct, invisible).
 * -DFORCE_SCALAR (or no __int128) selects mont_mul32, else
 * mont_mul64. Kernels are result-identical (proof in the Montgomery
 * header comment above). */
static void mod_mul(u256 *r, const u256 *a, const u256 *b, const u256 *m) {
    int is_p = (m == &P256_P);
    if (!is_p && m != &P256_N) { u512 p; u256_mul(&p, a, b); u512_mod(&p, m, r); return; }
#if !defined(FORCE_SCALAR) && defined(__SIZEOF_INT128__)
    mont_mul64(r, a, b, is_p ? MONT_P64 : MONT_N64,
               is_p ? MONT_R2_P64 : MONT_R2_N64,
               is_p ? MONT_MP_P64 : MONT_MP_N64);
#else
    mont_mul32(r, a, b, m, is_p ? MONT_R2_P : MONT_R2_N,
               is_p ? MONT_MP_P32 : MONT_MP_N32);
#endif
}
/* fx5 audit: exponent e is PUBLIC at every caller (mod_inv passes
 * only m-2 constants), so the bit test below branches on a public
 * constant, never on secret base a (sign k^-1). Fixed 256 iterations;
 * mod_mul kernels are branchless on operand values (fx5 CT field
 * ops), so timing is secret-independent given public e. */
static void mod_pow(u256 *r, const u256 *a, const u256 *e, const u256 *m) {
    u256 base = *a, one = u256_from_u64(1);
    u256 acc = one;
    for (int bit = 255; bit >= 0; bit--) {
        mod_mul(&acc, &acc, &acc, m);
        if ((e->v[bit >> 5] >> (bit & 31)) & 1u) mod_mul(&acc, &acc, &base, m);
    }
    *r = acc;
}

static u256 P256_GX, P256_GY, P256_B;
static u256 P256_P_MINUS_2, P256_N_MINUS_2;
static void p256_init_body(void) {
    u256_fromhex(&P256_P, "FFFFFFFF00000001000000000000000000000000FFFFFFFFFFFFFFFFFFFFFFFF");
    u256_fromhex(&P256_N, "FFFFFFFF00000000FFFFFFFFFFFFFFFFBCE6FAADA7179E84F3B9CAC2FC632551");
    u256_fromhex(&P256_GX, "6B17D1F2E12C4247F8BCE6E563A440F277037D812DEB33A0F4A13945D898C296");
    u256_fromhex(&P256_GY, "4FE342E2FE1A7F9B8EE7EB4A7C0F9E162BCE33576B315ECECBB6406837BF51F5");
    u256_fromhex(&P256_B, "5AC635D8AA3A93E7B3EBBD55769886BC651D06B0CC53B0F63BCE3C3E27D2604B");
    {
        uint32_t bw;
        u256 two = u256_from_u64(2);
        P256_P_MINUS_2 = P256_P;
        u256_sub_raw(&P256_P_MINUS_2, &P256_P_MINUS_2, &two, &bw);
        P256_N_MINUS_2 = P256_N;
        u256_sub_raw(&P256_N_MINUS_2, &P256_N_MINUS_2, &two, &bw);
    }
}
static pthread_once_t p256_once = PTHREAD_ONCE_INIT;
static void p256_init(void) { pthread_once(&p256_once, p256_init_body); }

typedef struct { u256 x, y, z; } jpt; /* Jacobian; z==0 => infinity */
static int pt_isinf(const jpt *p) { return u256_iszero(&p->z); }
static void pt_inf(jpt *p) { memset(p, 0, sizeof *p); }
static void pt_set_aff(jpt *r, const u256 *x, const u256 *y) {
    r->x = *x; r->y = *y; memset(&r->z, 0, sizeof r->z); r->z.v[0] = 1;
}
/* fx5: mask ? a : b componentwise (alias r==a/b safe per limb). */
static void ct_select_jpt(jpt *r, uint32_t mask, const jpt *a,
                          const jpt *b) {
    ct_select_u256(&r->x, mask, &a->x, &b->x);
    ct_select_u256(&r->y, mask, &a->y, &b->y);
    ct_select_u256(&r->z, mask, &a->z, &b->z);
}
static void pt_dbl(const jpt *p, jpt *r) { /* a=-3 Jacobian doubling */
    /* One op per line; X3/Y3/Z3 temps make the commit alias-safe
     * (r may alias p). pt_add follows the same convention. */
    if (pt_isinf(p)) { *r = *p; return; }
    if (u256_iszero(&p->y)) { pt_inf(r); return; }
    u256 XX, YY, YYYY, ZZ, S, M, T, E, X3, Y3, Z3;
    mod_mul(&XX, &p->x, &p->x, &P256_P);
    mod_mul(&YY, &p->y, &p->y, &P256_P);
    mod_mul(&YYYY, &YY, &YY, &P256_P);
    mod_mul(&ZZ, &p->z, &p->z, &P256_P);
    mod_add(&S, &p->x, &YY, &P256_P);
    mod_mul(&S, &S, &S, &P256_P);
    mod_sub(&S, &S, &XX, &P256_P); mod_sub(&S, &S, &YYYY, &P256_P);
    mod_add(&S, &S, &S, &P256_P);              /* S = 2((X+Y^2)^2-XX-YYYY) */
    mod_mul(&M, &ZZ, &ZZ, &P256_P);              /* M = Z^4 */
    mod_sub(&T, &XX, &M, &P256_P);             /* T = XX-Z^4 */
    mod_add(&M, &T, &T, &P256_P);
    mod_add(&M, &M, &T, &P256_P);              /* M = 3(XX-Z^4) */
    /* E = M^2 - 2S ; X3 = E ; Y3 = M(S-E) - 8YYYY ; Z3 = 2YZ */
    mod_mul(&E, &M, &M, &P256_P);
    mod_sub(&E, &E, &S, &P256_P);
    mod_sub(&E, &E, &S, &P256_P);
    X3 = E;
    mod_sub(&T, &S, &E, &P256_P);
    mod_mul(&T, &M, &T, &P256_P);
    u256 e8;
    mod_add(&e8, &YYYY, &YYYY, &P256_P);
    mod_add(&e8, &e8, &e8, &P256_P);
    mod_add(&e8, &e8, &e8, &P256_P);
    mod_sub(&Y3, &T, &e8, &P256_P);
    mod_mul(&Z3, &p->y, &p->z, &P256_P);
    mod_add(&Z3, &Z3, &Z3, &P256_P);
    r->x = X3; r->y = Y3; r->z = Z3; /* alias-safe commit */
}
/* fx5: pt_add/pt_dbl retained as public-input helpers (harness
 * probes); secret scalarmult paths use pt_add_ct/pt_dbl_ct below. */
static __attribute__((unused)) void pt_add(const jpt *a, const jpt *b, jpt *r) { /* generic add */
    if (pt_isinf(a)) { *r = *b; return; }
    if (pt_isinf(b)) { *r = *a; return; }
    u256 Z1Z1, Z2Z2, U1, U2, S1, S2, H, I, J, Rv, V, T, X3, Y3, Z3;
    mod_mul(&Z1Z1, &a->z, &a->z, &P256_P);
    mod_mul(&Z2Z2, &b->z, &b->z, &P256_P);
    mod_mul(&U1, &a->x, &Z2Z2, &P256_P);
    mod_mul(&T, &b->z, &Z2Z2, &P256_P);
    mod_mul(&S1, &a->y, &T, &P256_P);
    mod_mul(&U2, &b->x, &Z1Z1, &P256_P);
    mod_mul(&T, &a->z, &Z1Z1, &P256_P);
    mod_mul(&S2, &b->y, &T, &P256_P);
    if (!u256_cmp(&U1, &U2)) {
        if (!u256_cmp(&S1, &S2)) { pt_dbl(a, r); return; }
        pt_inf(r); return;
    }
    mod_sub(&H, &U2, &U1, &P256_P);
    mod_add(&I, &H, &H, &P256_P);
    mod_mul(&I, &I, &I, &P256_P);
    mod_mul(&J, &H, &I, &P256_P);
    mod_sub(&Rv, &S2, &S1, &P256_P);
    mod_add(&Rv, &Rv, &Rv, &P256_P);
    mod_mul(&V, &U1, &I, &P256_P);
    mod_mul(&X3, &Rv, &Rv, &P256_P);
    mod_sub(&X3, &X3, &J, &P256_P);
    mod_sub(&X3, &X3, &V, &P256_P); mod_sub(&X3, &X3, &V, &P256_P);
    mod_sub(&T, &V, &X3, &P256_P);
    mod_mul(&T, &Rv, &T, &P256_P);
    mod_mul(&S1, &S1, &J, &P256_P);
    mod_add(&S1, &S1, &S1, &P256_P);
    mod_sub(&Y3, &T, &S1, &P256_P);
    mod_add(&T, &a->z, &b->z, &P256_P);
    mod_mul(&T, &T, &T, &P256_P);
    mod_sub(&T, &T, &Z1Z1, &P256_P);
    mod_sub(&T, &T, &Z2Z2, &P256_P);
    mod_mul(&Z3, &T, &H, &P256_P);
    r->x = X3; r->y = Y3; r->z = Z3; /* alias-safe commit */
}
/* fx5 CT doubling: raw a=-3 formulas unconditionally (body of pt_dbl
 * minus inf/y==0 exits). On inf (0,0,0) raw yields (0,0,0); on y==0
 * raw yields z3==0 with nonzero x3/y3 (pseudo-inf, discarded by the
 * wrapper select). Alias-safe like pt_dbl. */
static void pt_dbl_raw(const jpt *p, jpt *r) {
    u256 XX, YY, YYYY, ZZ, S, M, T, E, X3, Y3, Z3;
    mod_mul(&XX, &p->x, &p->x, &P256_P);
    mod_mul(&YY, &p->y, &p->y, &P256_P);
    mod_mul(&YYYY, &YY, &YY, &P256_P);
    mod_mul(&ZZ, &p->z, &p->z, &P256_P);
    mod_add(&S, &p->x, &YY, &P256_P);
    mod_mul(&S, &S, &S, &P256_P);
    mod_sub(&S, &S, &XX, &P256_P); mod_sub(&S, &S, &YYYY, &P256_P);
    mod_add(&S, &S, &S, &P256_P);
    mod_mul(&M, &ZZ, &ZZ, &P256_P);
    mod_sub(&T, &XX, &M, &P256_P);
    mod_add(&M, &T, &T, &P256_P);
    mod_add(&M, &M, &T, &P256_P);
    mod_mul(&E, &M, &M, &P256_P);
    mod_sub(&E, &E, &S, &P256_P);
    mod_sub(&E, &E, &S, &P256_P);
    X3 = E;
    mod_sub(&T, &S, &E, &P256_P);
    mod_mul(&T, &M, &T, &P256_P);
    u256 e8;
    mod_add(&e8, &YYYY, &YYYY, &P256_P);
    mod_add(&e8, &e8, &e8, &P256_P);
    mod_add(&e8, &e8, &e8, &P256_P);
    mod_sub(&Y3, &T, &e8, &P256_P);
    mod_mul(&Z3, &p->y, &p->z, &P256_P);
    mod_add(&Z3, &Z3, &Z3, &P256_P);
    r->x = X3; r->y = Y3; r->z = Z3;
}
/* fx5 CT-4: branchless pt_dbl. Canonical inf selected when z==0 or
 * y==0 (matches pt_dbl results exactly, incl. canonical (0,0,0)). */
static void pt_dbl_ct(const jpt *p, jpt *r) {
    jpt t, inf;
    pt_dbl_raw(p, &t);
    pt_inf(&inf);
    uint32_t mask = ct_iszero_u256_mask(&p->z) | ct_iszero_u256_mask(&p->y);
    ct_select_jpt(r, mask, &inf, &t);
}
/* fx5 CT-5/CT-6: branchless complete add via candidate selects.
 * Generic formulas always run (field ops total; H==0 gives z3==0
 * pseudo-result, discarded). Select order: eq-case (dbl/inf) first,
 * inf-operand cases last so a==inf,b valid picks b even though
 * U1==U2==0/S1==S2==0 there. Result equals pt_add exactly on every
 * input pair (canonical inf included). Alias-safe (r may alias a/b:
 * all reads finish via local res before the commit). */
static void pt_add_ct(const jpt *a, const jpt *b, jpt *r) {
    u256 Z1Z1, Z2Z2, U1, U2, S1, S2, H, I, J, Rv, V, T, SJ, X3, Y3, Z3;
    mod_mul(&Z1Z1, &a->z, &a->z, &P256_P);
    mod_mul(&Z2Z2, &b->z, &b->z, &P256_P);
    mod_mul(&U1, &a->x, &Z2Z2, &P256_P);
    mod_mul(&T, &b->z, &Z2Z2, &P256_P);
    mod_mul(&S1, &a->y, &T, &P256_P);
    mod_mul(&U2, &b->x, &Z1Z1, &P256_P);
    mod_mul(&T, &a->z, &Z1Z1, &P256_P);
    mod_mul(&S2, &b->y, &T, &P256_P);
    mod_sub(&H, &U2, &U1, &P256_P);
    mod_add(&I, &H, &H, &P256_P);
    mod_mul(&I, &I, &I, &P256_P);
    mod_mul(&J, &H, &I, &P256_P);
    mod_sub(&Rv, &S2, &S1, &P256_P);
    mod_add(&Rv, &Rv, &Rv, &P256_P);
    mod_mul(&V, &U1, &I, &P256_P);
    mod_mul(&X3, &Rv, &Rv, &P256_P);
    mod_sub(&X3, &X3, &J, &P256_P);
    mod_sub(&X3, &X3, &V, &P256_P); mod_sub(&X3, &X3, &V, &P256_P);
    mod_sub(&T, &V, &X3, &P256_P);
    mod_mul(&T, &Rv, &T, &P256_P);
    mod_mul(&SJ, &S1, &J, &P256_P);
    mod_add(&SJ, &SJ, &SJ, &P256_P);
    mod_sub(&Y3, &T, &SJ, &P256_P);
    mod_add(&T, &a->z, &b->z, &P256_P);
    mod_mul(&T, &T, &T, &P256_P);
    mod_sub(&T, &T, &Z1Z1, &P256_P);
    mod_sub(&T, &T, &Z2Z2, &P256_P);
    mod_mul(&Z3, &T, &H, &P256_P);
    jpt res, dbl, inf;
    res.x = X3; res.y = Y3; res.z = Z3;
    pt_dbl_ct(a, &dbl);
    pt_inf(&inf);
    uint32_t ueq = ct_eq_u256_mask(&U1, &U2);
    uint32_t seq = ct_eq_u256_mask(&S1, &S2);
    ct_select_jpt(&res, ueq & seq, &dbl, &res);
    ct_select_jpt(&res, ueq & ~seq, &inf, &res);
    ct_select_jpt(&res, ct_iszero_u256_mask(&a->z), b, &res);
    ct_select_jpt(&res, ct_iszero_u256_mask(&b->z), a, &res);
    *r = res;
}
/* fx5 CT scalar mult (secret k at every caller: sign nonce, ECDH d,
 * ephemeral epriv, priv->pub d; base p is public G/peer-Q at all
 * callers, table chain is pt_add_ct regardless). Fixed schedule: 64
 * windows x (4 pt_dbl_ct + 1 pt_add_ct), digit selected over ALL 16
 * table entries by mask in fixed order (no secret-indexed load, no
 * secret branch/loop trip). T[0]=inf so digit 0 adds inf (no-op).
 * No early exit: k=0 -> inf, p=inf -> all-inf table -> inf, exactly
 * the former results for all p/k (raw 256-bit scalar, no mod-n
 * reduction, as before; caller range rejects unchanged). Affine
 * results bit-identical; Jacobian path identical when digit != 0.
 * Alias-safe: r may alias p (table copies p first). */
static void pt_mul(const jpt *p, const u256 *k, jpt *r) {
    jpt T[16];
    pt_inf(&T[0]);
    T[1] = *p;
    for (int d = 2; d < 16; d++) pt_add_ct(&T[d - 1], p, &T[d]);
    jpt acc; pt_inf(&acc);
    for (int w = 63; w >= 0; w--) {
        uint32_t d = 0;
        for (int b = 0; b < 4; b++) {
            int bit = 4 * w + b;
            d |= (uint32_t)((k->v[bit >> 5] >> (bit & 31)) & 1u) << b;
        }
        jpt sel; pt_inf(&sel);
        for (int j = 0; j < 16; j++) {
            uint32_t m = ~ct_nz_mask_u32(d ^ (uint32_t)j);
            ct_select_jpt(&sel, m, &T[j], &sel);
        }
        pt_dbl_ct(&acc, &acc); pt_dbl_ct(&acc, &acc);
        pt_dbl_ct(&acc, &acc); pt_dbl_ct(&acc, &acc);
        jpt t; pt_add_ct(&acc, &sel, &t); acc = t;
    }
    *r = acc;
}
static void mod_inv(u256 *r, const u256 *a, const u256 *m,
                    const u256 *m_minus_2) {
    mod_pow(r, a, m_minus_2, m);
}
/* A4-21: shared z^-1 (Fermat) for pt_to_aff/pt_to_x (was duplicated). */
static void pt_zinv(const jpt *p, u256 *zi) {
    mod_inv(zi, &p->z, &P256_P, &P256_P_MINUS_2);
}
/* -1 on infinity (z==0); x/y then zeroed (callers check rc first;
 * formerly untouched). fx5 CT: Fermat path always runs (z==0 gives
 * zi==0, no hang), affine-direct values mask-selected when z==1, so
 * no z==1 shortcut timing on secret-derived Jacobians. The rc
 * branch on inf remains (public error outcome, fixed schedule). */
static int pt_to_aff(const jpt *p, u256 *x, u256 *y) {
    u256 one = u256_from_u64(1);
    u256 zi, z2, cx, cy;
    pt_zinv(p, &zi);
    mod_mul(&z2, &zi, &zi, &P256_P);
    mod_mul(&cx, &p->x, &z2, &P256_P);
    mod_mul(&z2, &z2, &zi, &P256_P);
    mod_mul(&cy, &p->y, &z2, &P256_P);
    uint32_t aff = ct_eq_u256_mask(&p->z, &one);
    ct_select_u256(x, aff, &p->x, &cx);
    ct_select_u256(y, aff, &p->y, &cy);
    return ct_iszero_u256_mask(&p->z) ? -1 : 0;
}
/* x-only affine (ECDH). A4-21: -1 on infinity (x zeroed, rc checked);
 * fx5 CT schedule as pt_to_aff above. */
static int pt_to_x(const jpt *p, u256 *x) {
    u256 one = u256_from_u64(1);
    u256 zi, z2, cx;
    pt_zinv(p, &zi);
    mod_mul(&z2, &zi, &zi, &P256_P);
    mod_mul(&cx, &p->x, &z2, &P256_P);
    ct_select_u256(x, ct_eq_u256_mask(&p->z, &one), &p->x, &cx);
    return ct_iszero_u256_mask(&p->z) ? -1 : 0;
}
static int pt_oncurve(const u256 *x, const u256 *y) {
    u256 l, r, t, three;
    mod_mul(&l, y, y, &P256_P);
    mod_mul(&t, x, x, &P256_P); mod_mul(&r, &t, x, &P256_P);
    three = u256_from_u64(3);
    mod_mul(&t, &three, x, &P256_P); mod_sub(&r, &r, &t, &P256_P);
    mod_add(&r, &r, &P256_B, &P256_P);
    return !u256_cmp(&l, &r);
}

/* ---- Shamir simultaneous mul: u*G + v*Q (FIPS 186-4 verify, own) ---- */
/* fx5 CT: sole caller ecdsa_verify passes PUBLIC u1/u2 (hash+signature
 * derived) and public Q, so the former variable-time form leaked no
 * secret (r7ec P4). CT anyway per brief allowance: fixed 256
 * iterations, mask-select over all 4 entries, always add, so no
 * secret-indexed load exists even under a future secret caller.
 * Results identical incl. inf entries (T[3]=inf when Q==-G). */
static void pt_mul2(const u256 *u, const jpt *G,
                    const u256 *v, const jpt *Q, jpt *r) {
    jpt T[4]; pt_inf(&T[0]); T[1] = *Q; T[2] = *G; pt_add_ct(G, Q, &T[3]);
    jpt acc; pt_inf(&acc);
    for (int bit = 255; bit >= 0; bit--) {
        uint32_t ui = (u->v[bit >> 5] >> (bit & 31)) & 1u;
        uint32_t vi = (v->v[bit >> 5] >> (bit & 31)) & 1u;
        uint32_t idx = (ui << 1) | vi;
        jpt sel; pt_inf(&sel);
        for (int j = 0; j < 4; j++) {
            uint32_t m = ~ct_nz_mask_u32(idx ^ (uint32_t)j);
            ct_select_jpt(&sel, m, &T[j], &sel);
        }
        pt_dbl_ct(&acc, &acc);
        jpt t; pt_add_ct(&acc, &sel, &t); acc = t;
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
    const uint8_t *p = (const uint8_t *)memchr(b, '\n', e - b); /* A4-25 */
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
                 int has_point; uint8_t point[65]; int has_oid; } ecmat;
static int der_len(const uint8_t *d, size_t n, size_t *hlen, size_t *vlen) {
    if (n < 2) return -1;
    if (d[1] < 0x80) { *hlen = 2; *vlen = d[1]; return 0; }
    int nb = d[1] & 0x7F;
    if (nb < 1 || nb > 4 || (size_t)2 + nb > n) return -1;
    size_t v = 0;
    for (int i = 0; i < nb; i++) v = (v << 8) | d[2+i];
    *hlen = 2 + nb; *vlen = v; return 0;
}
static void der_walk(const uint8_t *d, size_t n, ecmat *m, int depth) {
    size_t pos = 0;
    while (pos < n) {
        if (pos + 2 > n) return;
        uint8_t tag = d[pos];
        size_t hl, vl;
        if (der_len(d + pos, n - pos, &hl, &vl)) return;
        if (pos + hl + vl > n) return;
        const uint8_t *v = d + pos + hl;
        if (tag == 0x06 && vl == 8 && !memcmp(v, OID_P256 + 2, 8)) {
            m->has_oid = 1;
        } else if (tag == 0x04 && vl == 32 && !m->has_scalar) {
            memcpy(m->scalar, v, 32); m->has_scalar = 1;
        } else if (tag == 0x03 && vl == 66 && v[0] == 0x00 && v[1] == 0x04
                   && !m->has_point) {
            memcpy(m->point, v + 1, 65); m->has_point = 1;
        } else if ((tag & 0x20) || (tag == 0x04 && vl != 32)) {
            /* constructed, or octet-string wrapping DER (PKCS8) */
            if (depth < 16) der_walk(v, vl, m, depth + 1);
        }
        pos += hl + vl;
    }
}
/* B5-10: true SPKI shape -- outer SEQ exactly covering input,
 * child0 = alg SEQ, child1 = BITSTRING. Gates ec_parse(-pub) so a
 * SEC1/PKCS8 private PEM is no longer accepted as a public key. */
static int der_is_spki(const uint8_t *der, size_t dl) {
    size_t hl, vl;
    if (dl < 2 || der[0] != 0x30) return 0;
    if (der_len(der, dl, &hl, &vl)) return 0;
    if (hl + vl != dl) return 0;
    size_t pos = hl, end = hl + vl;
    if (pos + 2 > end || der[pos] != 0x30) return 0;
    size_t h0, v0;
    if (der_len(der + pos, end - pos, &h0, &v0)) return 0;
    pos += h0 + v0;
    if (pos + 2 > end || der[pos] != 0x03) return 0;
    return 1;
}
/* A4-15: intentionally lenient key extraction -- OID/scalar/point
 * are collected from any nesting depth (first-wins) without strict
 * SEC1/PKCS8 positional binding. Accepts structures a strict parser
 * rejects; scalar range + on-curve checks still gate use. Scalar
 * copies (m.scalar, local d) are wiped after use. */
static int ec_parse(const uint8_t *pem, size_t pemn, const char *name,
                    int need_priv, u256 *priv, jpt *pub) {
    p256_init();
    if (need_priv && !priv) return fail("%s invalid", name);
    uint8_t *der = NULL; size_t dl = 0;
    if (pem_dearmor(pem, pemn, &der, &dl)) return fail("%s invalid", name);
    int ok = 0;
    {
        ecmat m; memset(&m, 0, sizeof m);
        /* top must be SEQ; walk children (OID matched as a node) */
        size_t hl, vl;
        if (!der_len(der, dl, &hl, &vl) && der[0] == 0x30 &&
            hl + vl <= dl)
            der_walk(der + hl, vl, &m, 0);
        if (m.has_oid && need_priv && m.has_scalar) {
            u256 d; u256_frombytes_be(&d, m.scalar);
            u256 one = u256_from_u64(1);
            if (u256_cmp(&d, &one) >= 0 && u256_cmp(&d, &P256_N) < 0) {
                *priv = d; ok = 1;
                if (pub) { /* priv->pub via pt_mul (fx5 CT) */
                    jpt G, R; pt_set_aff(&G, &P256_GX, &P256_GY);
                    pt_mul(&G, &d, &R);
                    *pub = R; /* Jacobian retained; affine in pt_to_aff */
                }
                memset(&d, 0, sizeof d); /* A4-15: wipe local scalar copy */
            }
        }
        /* B5-10: pub entry points require true SPKI shape (was:
         * SEC1/PKCS8 priv PEM accepted -- oracle rejects it). */
        if (m.has_oid && !need_priv && m.has_point && der_is_spki(der, dl)) {
            u256 x, y;
            u256_frombytes_be(&x, m.point + 1);
            u256_frombytes_be(&y, m.point + 33);
            if (u256_cmp(&x, &P256_P) < 0 && u256_cmp(&y, &P256_P) < 0 &&
                pt_oncurve(&x, &y)) {
                if (pub) pt_set_aff(pub, &x, &y);
                ok = 1;
            }
        }
        memset(&m, 0, sizeof m); /* A4-15: wipe collected scalar copy */
    }
    memset(der, 0, dl); free(der);
    if (!ok) return fail("%s invalid", name);
    return 0;
}
static int ec_parse_pub(const uint8_t *pem, size_t pemn, const char *name,
                        jpt *pub) {
    u256 dummy;
    return ec_parse(pem, pemn, name, 0, &dummy, pub);
}
static int parse_sign_priv(const aead_enc_opt *o, u256 *signd, jpt *spub,
                           int *has_spub, int *has_signd) {
    if (!o->sign_priv) return fail("sign_priv required");
    if (ec_parse(o->sign_priv, o->sign_priv_len, "sign_priv", 1, signd, spub))
        return -1;
    *has_spub = 1; *has_signd = 1;
    return 0;
}
/* peer point from 65B blob (decrypt profiles 3/4 sender field).
 * A4-14: explicit length (was precondition-only; a shorter future
 * caller buffer would read out of bounds). */
static int ec_peer(const uint8_t *raw65, size_t rawlen, jpt *pub) {
    p256_init();
    if (rawlen != 65) return fail("sender_pub invalid");
    if (raw65[0] != 0x04) return fail("sender_pub invalid");
    u256 x, y;
    u256_frombytes_be(&x, raw65 + 1); u256_frombytes_be(&y, raw65 + 33);
    if (u256_cmp(&x, &P256_P) >= 0 || u256_cmp(&y, &P256_P) >= 0)
        return fail("sender_pub invalid");
    if (!pt_oncurve(&x, &y)) return fail("sender_pub invalid");
    pt_set_aff(pub, &x, &y); return 0;
}
static int ec_x962(const jpt *pub, uint8_t out[65]) {
    u256 x, y;
    if (pt_to_aff(pub, &x, &y)) return fail("internal error");
    out[0] = 0x04; u256_tobytes_be(&x, out + 1); u256_tobytes_be(&y, out + 33);
    return 0;
}
/* A4-12: outcap bound (was unbounded write into caller buffer;
 * all callers allocate exactly 7+4+65*3). sender65 is the 65-byte
 * X9.62 point (name formerly sender96). */
static int build_amk_info(uint32_t prof_val, uint8_t sstr,
                          const jpt *sender, const uint8_t *sender65,
                          int has_sender, const jpt *recip, int has_recip,
                          const jpt *spub, int has_spub,
                          uint8_t *out, size_t outcap, size_t *il_out) {
    size_t need = 11 + 65 * (size_t)(has_sender + has_recip + has_spub);
    if (need > outcap) return fail("internal error");
    size_t il = 0;
    memcpy(out, "AEA_AMK", 7); il = 7;
    out[il++] = prof_val & 0xFF; out[il++] = (prof_val >> 8) & 0xFF;
    out[il++] = (prof_val >> 16) & 0xFF; out[il++] = sstr;
    if (has_sender) {
        if (sender65) memcpy(out + il, sender65, 65);
        else if (ec_x962(sender, out + il)) return -1;
        il += 65;
    }
    if (has_recip) {
        if (ec_x962(recip, out + il)) return -1;
        il += 65;
    }
    if (has_spub) {
        if (ec_x962(spub, out + il)) return -1;
        il += 65;
    }
    *il_out = il;
    return 0;
}
/* ECDH: x-coordinate of d*Q, 32B BE (SEC1 section 3.3.1). */
static int ecdh(const u256 *d, const jpt *Q, uint8_t out[32]) {
    jpt R; pt_mul(Q, d, &R);
    if (pt_isinf(&R)) return fail("ECDH failed");
    u256 x; if (pt_to_x(&R, &x)) return fail("ECDH failed"); /* A4-21 */
    u256_tobytes_be(&x, out); return 0;
}
static size_t der_int_len(const uint8_t b[32]) {
    int i = 0; while (i < 31 && b[i] == 0) i++;
    return 2 + (size_t)(32 - i + (b[i] & 0x80 ? 1 : 0));
}
static size_t der_put_int(uint8_t *p, const uint8_t b[32]) {
    int i = 0; while (i < 31 && b[i] == 0) i++;
    *p++ = 0x02; *p++ = (uint8_t)der_int_len(b) - 2;
    if (b[i] & 0x80) *p++ = 0x00;
    memcpy(p, b + i, 32 - i);
    return der_int_len(b);
}
/* ECDSA sign (FIPS 186-4 section 6.4, random k) -> DER.
 * A4-13: dercap is the caller buffer capacity (was a hardcoded 160
 * check that could never fire and no capacity parameter at all). */
static int ecdsa_sign(const u256 *d, const uint8_t hash[32],
                      uint8_t *der, size_t dercap, size_t *derlen) {
    p256_init();
    u256 z; u256_frombytes_be(&z, hash);
    /* reduce z mod n (equal-size hash: z as integer, mod n) */
    u512 ze; u512_from_u256(&ze, &z);
    u256 zm; u512_mod(&ze, &P256_N, &zm);
    jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
    for (;;) {
        uint8_t kb[32]; u256 k;
        do { randbytes(kb, 32); u256_frombytes_be(&k, kb); }
        while (u256_iszero(&k) || u256_cmp(&k, &P256_N) >= 0);
        memset(kb, 0, sizeof kb); /* A4-13: nonce byte copy dead after load */
        jpt R; pt_mul(&G, &k, &R);
        if (pt_isinf(&R)) { memset(&k, 0, sizeof k); continue; }
        u256 rx, ry; if (pt_to_aff(&R, &rx, &ry)) { memset(&k, 0, sizeof k); continue; }
        /* fx16pw B1-R1: rx is secret-derived (k*G x-coordinate);
         * u512_mod is variable-time in bitlen(x). Reduce via the CT
         * Montgomery dispatch instead: rx mod n == mod_mul(rx,1,n),
         * bit-identical (kernels are value-branchless). */
        u256 r;
        {
            u256 one_n = u256_from_u64(1);
            mod_mul(&r, &rx, &one_n, &P256_N);
        }
        if (u256_iszero(&r)) { memset(&k, 0, sizeof k); continue; }
        /* kinv via Fermat */
        u256 kinv;
        mod_inv(&kinv, &k, &P256_N, &P256_N_MINUS_2);
        memset(&k, 0, sizeof k); /* A4-13: k dead after kinv (covers s==0 + return) */
        u256 rd; mod_mul(&rd, &r, d, &P256_N);
        u256 s1; mod_add(&s1, &rd, &zm, &P256_N);
        u256 s; mod_mul(&s, &kinv, &s1, &P256_N);
        if (u256_iszero(&s)) continue;
        uint8_t rb[32], sb[32];
        u256_tobytes_be(&r, rb); u256_tobytes_be(&s, sb);
        /* DER encode INTEGERs minimally */
        size_t tot = der_int_len(rb) + der_int_len(sb);
        if (tot + 2 > dercap) return fail("signature too long");
        uint8_t *p = der;
        *p++ = 0x30; *p++ = (uint8_t)tot;
        p += der_put_int(p, rb);
        p += der_put_int(p, sb);
        *derlen = p - der; return 0;
    }
}
static int der_get_int(const uint8_t *b, size_t bl, uint8_t out[32]) {
    const uint8_t *p = b; size_t n = bl;
    /* A4-16 strict DER INTEGER: reject negative (top bit set with no
     * leading zero) and non-minimal leading zero (00 xx where xx top
     * bit clear). Was: unconditional strip + magnitude accept, which
     * made multiple encodings of one r/s verify (malleability). */
    if (n < 1 || n > 33) return -1;
    if (p[0] & 0x80) return -1; /* negative */
    if (n > 1 && p[0] == 0x00) {
        if (!(p[1] & 0x80)) return -1; /* non-minimal */
        p++; n--;
    }
    if (n > 32) return -1;
    memset(out, 0, 32);
    memcpy(out + 32 - n, p, n);
    return 0;
}
static int der_parse_sig(const uint8_t *der, size_t dl, u256 *r, u256 *s) {
    if (dl < 8 || der[0] != 0x30) return -1;
    size_t tot = der[1];
    if (der[1] & 0x80) return -1; /* long form: reject (never valid here) */
    if (tot + 2 != dl) return -1;
    if (der[2] != 0x02) return -1;
    size_t rl = der[3];
    if (4 + rl + 2 > dl || der[4+rl] != 0x02) return -1;
    size_t sl = der[4+rl+1];
    if (4 + rl + 2 + sl != dl) return -1;
    const uint8_t *rb = der + 4, *sb = der + 4 + rl + 2;
    if (rl < 1 || rl > 33 || sl < 1 || sl > 33) return -1;
    uint8_t rbf[32], sbf[32];
    if (der_get_int(rb, rl, rbf) || der_get_int(sb, sl, sbf)) return -1;
    u256_frombytes_be(r, rbf); u256_frombytes_be(s, sbf);
    return 0;
}
/* ECDSA verify (FIPS 186-4); 0 valid / -1 invalid(fail msg set). */
static int ecdsa_verify(const jpt *Q, const uint8_t hash[32],
                        const uint8_t *der, size_t dl) {
    u256 r, s;
    if (der_parse_sig(der, dl, &r, &s)) return fail("signature invalid");
    u256 one = u256_from_u64(1);
    if (u256_cmp(&r, &one) < 0 || u256_cmp(&r, &P256_N) >= 0)
        return fail("signature invalid");
    if (u256_cmp(&s, &one) < 0 || u256_cmp(&s, &P256_N) >= 0)
        return fail("signature invalid");
    u256 z; u256_frombytes_be(&z, hash);
    u512 ze; u512_from_u256(&ze, &z);
    u256 zm; u512_mod(&ze, &P256_N, &zm);
    u256 w;
    mod_inv(&w, &s, &P256_N, &P256_N_MINUS_2);
    u256 u1, u2; mod_mul(&u1, &zm, &w, &P256_N); mod_mul(&u2, &r, &w, &P256_N);
    jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
    jpt P; pt_mul2(&u1, &G, &u2, Q, &P);
    if (pt_isinf(&P)) return fail("signature invalid");
    u256 px, py;
    if (pt_to_aff(&P, &px, &py)) return fail("signature invalid");
    u512 pe; u512_from_u256(&pe, &px);
    u256 pm; u512_mod(&pe, &P256_N, &pm);
    if (!u256_cmp(&pm, &r)) return 0;
    return fail("signature invalid");
}

/* ================= LZ4 block (public LZ4 Block Format Description) == */
static int read_ext_len(const uint8_t *in, size_t il, size_t *ip, size_t *len) {
    uint8_t c;
    do {
        if (*ip >= il) return -1;
        c = in[(*ip)++]; *len += c;
    } while (c == 255);
    return 0;
}
static int put_len15(uint8_t *out, size_t cap, size_t *op, size_t len) {
    size_t e = len - 15;
    while (e >= 255) {
        if (*op + 1 > cap) return -1;
        out[(*op)++] = 255; e -= 255;
    }
    if (*op + 1 > cap) return -1;
    out[(*op)++] = (uint8_t)e;
    return 0;
}
static int lz4_decompress(const uint8_t *in, size_t il,
                          uint8_t *out, size_t ol, size_t *produced) {
    size_t ip = 0, op = 0;
    for (;;) {
        if (ip >= il) return -1;
        uint8_t tok = in[ip++];
        size_t lit = tok >> 4;
        if (lit == 15 && read_ext_len(in, il, &ip, &lit)) return -1;
        if (op + lit > ol || ip + lit > il) return -1;
        memcpy(out + op, in + ip, lit); op += lit; ip += lit;
        if (ip >= il) break; /* last literals */
        if (ip + 2 > il) return -1;
        size_t off = in[ip] | ((size_t)in[ip+1] << 8); ip += 2;
        if (off == 0 || off > op) return -1;
        size_t mt = (tok & 0xF) + 4;
        if ((tok & 0xF) == 15 && read_ext_len(in, il, &ip, &mt)) return -1;
        if (op + mt > ol) return -1;
        /* A4-19: non-overlapping match (off >= mt) via memcpy;
         * overlapping matches keep the per-byte copy. */
        if (off >= mt) memcpy(out + op, out + op - off, mt);
        else for (size_t k = 0; k < mt; k++) out[op + k] = out[op - off + k];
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
    if (il > UINT32_MAX) return (size_t)-1;
    static _Thread_local uint32_t lz4_tab[1 << 12];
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
        uint32_t v = get32le(in + ip);
        uint32_t h = (v * 2654435761u) >> 20;
        uint32_t slot = h & 0xFFF;
        size_t ref = lz4_tab_gen[slot] == gen ? (size_t)lz4_tab[slot]
                                              : (size_t)-1;
        lz4_tab_gen[slot] = gen; lz4_tab[slot] = (uint32_t)ip;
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
            if (lit >= 15 && put_len15(out, cap, &op, lit)) return (size_t)-1;
            if (ip - anchor > cap - op) return (size_t)-1;
            memcpy(out + op, in + anchor, ip - anchor); op += ip - anchor;
            LZ4_PUT1(off); LZ4_PUT1(off >> 8);
            if (mt >= 15 && put_len15(out, cap, &op, mt)) return (size_t)-1;
            ip += mlen; anchor = ip;
        } else ip++;
    }
    { /* tail literals (also covers il<=12 whole-input path) */
        size_t tl = il - anchor;
        LZ4_PUT1((tl >= 15 ? 15 : tl) << 4);
        if (tl >= 15 && put_len15(out, cap, &op, tl)) return (size_t)-1;
        /* NOTE: copy the ORIGINAL length tl, not the consumed
         * extension remainder (pre-fix bug: tails >= 15 silently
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
        /* A5-01: osz is the exact expected plain size -- stop past
         * it instead of unbounded growth (zip-bomb OOM before the
         * caller's post-decode size check). */
        if (b.n > osz) { inflateEnd(&zs); bfree(&b); return fail("zlib failed"); }
    } while (zr != Z_STREAM_END);
    inflateEnd(&zs);
    if (!b.p && !(b.p = malloc(1))) return fail("out of memory");
    *out = b.p; *ol = b.n; return 0; /* trailing input ignored, like Python */
}
/* lzma (pinned liblzma 5.8.4 direct link; preset 6 CRC64 == Python).
 * A5-02: the old uncapped one-shot x_comp here was unreachable for
 * il>0 (sole caller passed il==0); its empty-input body lives in
 * x_comp_capped below. */
/* Capped streaming lzma compress (AE-06): LZMA_FINISH only (no flushes),
 * avail_out capped at il total. 0 under cap, 2 fast-reject, -1 fail. */
static int x_comp_capped(const uint8_t *in, size_t il,
                         uint8_t **out, size_t *ol) {
    if (il == 0) { /* A5-02: former x_comp body (empty stream only) */
        lzma_stream s = LZMA_STREAM_INIT;
        if (lzma_easy_encoder(&s, 6, LZMA_CHECK_CRC64) != LZMA_OK)
            return fail("lzma failed");
        buf b = {0}; uint8_t tmp[AEAD_IO_CHUNK];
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
        /* A5-03: cap output at expected osz (memlimit stays
         * UINT64_MAX; the size check bounds growth like z_decomp). */
        if (b.n > osz) { lzma_end(&s); bfree(&b); return fail("lzma failed"); }
        /* fx62 (r43crypto P06): trailing bytes after STREAM_END are
         * ignored (oracle accepts junk and concat trailing alike;
         * completeness is the caller's plainl==osz check). */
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
    /* fx9decparity D5: ol==0 rejects (py _cap_decode mirror; oracle
     * file path rejects osz=0/csz>0 segment sizes before decomp,
     * valid-MAC probe — entry accept unreachable).
     * fx9decparity D4: decode into ol+1 like py/aad, success iff
     * got==ol; at exactly ol the buffer API caps over-long streams
     * at ol and truncation passed silently. Defense-in-depth at
     * entry: seg MAC (dec_ver) is verified before decomp in
     * seg_decrypt_core, so file-path reach needs a valid-MAC
     * key-holder craft; entry parity is the point. */
    if (ol == 0 || ol == (size_t)-1) return fail("%s failed", ename);
    uint8_t *tmp = malloc(ol + 1);
    if (!tmp) return fail("out of memory");
    size_t got = compression_decode_buffer(tmp, ol + 1, in, il, NULL,
                                           (compression_algorithm)alg);
    if (got != ol) { free(tmp); return fail("%s failed", ename); }
    memcpy(out, tmp, ol);
    free(tmp);
    return 0;
}
static int cap_encode(int alg, const char *ename,
                      const uint8_t *in, size_t il,
                      uint8_t **out, size_t *ol) {
    (void)ename;
    size_t cap = il + il / 16 + 1024; /* >= 1024: no zero-cap case */
    uint8_t *b = malloc(cap);
    if (!b) return fail("out of memory");
    size_t got = compression_encode_buffer(b, cap, in, il, NULL,
                                           (compression_algorithm)alg);
    /* A5-04: got==0 (dst undersized or incompressible) returns 2 --
     * caller stores plain, like the z/x capped encoders -- instead
     * of hard-failing the whole encryption on valid data. */
    if (got == 0) { free(b); return 2; }
    *out = b; *ol = got; return 0;
}

/* ================= ver/enc + KD ================= */
/* Constant-time compare (A6-34/A5-05): ct_ne returns nonzero iff
 * any of n bytes differ (renamed from ct_eq -- the old name stated
 * the inverse of the value every call site branched on). */
static int ct_ne(const uint8_t *a, const uint8_t *b, size_t n) {
    uint32_t d = 0;
    for (size_t i = 0; i < n; i++) d |= a[i] ^ b[i];
    return d != 0;
}
static uint8_t *alloc_or1(size_t n) {
    uint8_t *p = malloc(n ? n : 1);
    if (!p) fail("out of memory");
    return p;
}
static uint8_t *dup_bytes(const uint8_t *data, size_t n) {
    uint8_t *p = alloc_or1(n);
    if (p && n) memcpy(p, data, n);
    return p;
}
static int dec_ver(const uint8_t key[/*32|80*/], size_t klen,
                   const uint8_t *data, size_t dn,
                   const uint8_t *salt, size_t sn, const uint8_t want[32],
                   uint8_t **plain, size_t *plen) {
    uint8_t m[32];
    amac(key, data, dn, salt, sn, m);
    /* constant-time compare (fail-closed like hmac.compare_digest). */
    if (ct_ne(m, want, 32)) { memset(m, 0, 32); return fail("HMAC mismatch"); }
    if (klen == 80) {
        uint8_t *p = alloc_or1(dn);
        if (!p) return -1;
        if (aes256ctr(key + 32, key + 64, data, p, dn)) { free(p); return -1; }
        *plain = p; *plen = dn; return 0;
    }
    if (klen == 32) {
        uint8_t *p = dup_bytes(data, dn);
        if (!p) return -1;
        *plain = p; *plen = dn; return 0;
    }
    return fail("bad key length");
}
static int enc_ver(const uint8_t key[/*32|80*/], size_t klen,
                   const uint8_t *data, size_t dn,
                   const uint8_t *salt, size_t sn,
                   uint8_t **stored, size_t *slen, uint8_t tag[32]) {
    uint8_t *st = alloc_or1(dn);
    if (!st) return -1;
    if (klen == 80) {
        if (aes256ctr(key + 32, key + 64, data, st, dn)) { free(st); return -1; }
    } else if (klen == 32) memcpy(st, data, dn);
    else { free(st); return fail("bad key length"); }
    amac(key, st, dn, salt, sn, tag);
    *stored = st; *slen = dn; return 0;
}
typedef struct {
    uint8_t main[32]; size_t ks;
    uint8_t prk0[32]; int prk0_ok; /* cached HKDF-extract(main, absent salt) */
} KD;
static const uint8_t *kd_prk0(KD *k) {
    /* A5-06: derive on demand if a construction path forgot the
     * prewarm (prk0_ok was write-only and prk0 was returned
     * unchecked -- wrong-but-deterministic keys instead of failing
     * closed). All in-tree sites prewarm before the A5-13 kd.main
     * wipe, so the lazy path is never taken today. */
    if (!k->prk0_ok) { hkdf_prk(k->main, 32, NULL, 0, k->prk0); k->prk0_ok = 1; }
    return k->prk0; /* prewarmed at KD construction */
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
static void kd_chek_prk(const uint8_t prkck[32], size_t ks, uint8_t *out) {
    hkdf_expand(prkck, (uint8_t *)"AEA_CHEK", 8, out, ks);
}
/* Expand-only segkey from a per-cluster PRK cached by the caller. */
static void kd_segkey_prk(const uint8_t prk[32], uint32_t i, size_t ks,
                          uint8_t *out) {
    uint8_t info[10]; memcpy(info, "AEA_SK", 6); put32le(info + 6, i);
    hkdf_expand(prk, info, 10, out, ks);
}

/* ================= decomp / comp dispatch ================= */
static const struct { char alg; int ca; const char *nm; } CAP_ALGS[] = {
    { 'e', COMPRESSION_LZFSE, "lzfse" },
    { 'b', COMPRESSION_LZBITMAP, "lzbitmap" },
    { 'm', COMPRESSION_LZRAVEN, "lzraven" },
};
static int decomp(char alg, const uint8_t *data, size_t dn, size_t osz,
                  uint8_t **out, size_t *ol) {
    if (alg == '-') {
        uint8_t *p = dup_bytes(data, dn);
        if (!p) return -1;
        *out = p; *ol = dn; return 0;
    }
    if (alg == 'z') return z_decomp(data, dn, osz, out, ol);
    if (alg == 'x') return x_decomp(data, dn, osz, out, ol);
    if (alg == '4') {
        uint8_t *p = alloc_or1(osz);
        if (!p) return -1;
        size_t got = 0;
        if (lz4_decompress(data, dn, p, osz, &got) || got != osz) {
            free(p); return fail("lz4 failed");
        }
        *out = p; *ol = osz; return 0;
    }
    if (alg == 'e' || alg == 'b' || alg == 'm') {
        for (size_t ci_ = 0; ci_ < sizeof CAP_ALGS / sizeof CAP_ALGS[0]; ci_++) {
            if (CAP_ALGS[ci_].alg != alg) continue;
            uint8_t *p = alloc_or1(osz);
            if (!p) return -1;
            if (cap_decode(CAP_ALGS[ci_].ca, CAP_ALGS[ci_].nm, data, dn, p, osz)) {
                free(p); return -1;
            }
            *out = p; *ol = osz; return 0;
        }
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
        uint8_t *p = dup_bytes(data, dn);
        if (!p) return -1;
        *out = p; *ol = dn; return 0;
    }
    if (alg == 'z') return z_comp_capped(data, dn, out, ol);
    if (alg == 'x') return x_comp_capped(data, dn, out, ol);
    if (alg == '4') {
        size_t cap = dn + dn / 255 + 16; /* >= 16 always; A5-07 ternary dropped */
        uint8_t *p = malloc(cap);
        size_t cl;
        if (!p) return fail("out of memory");
        cl = lz4_compress(data, dn, p, cap);
        if (cl == (size_t)-1) { free(p); return fail("lz4 failed"); }
        *ol = cl; *out = p; return 0;
    }
    if (alg == 'e') return cap_encode(COMPRESSION_LZFSE, "lzfse", data, dn, out, ol);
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
typedef struct { size_t ksz, ssz, psz; } prof_info;
static const prof_info PROF_INFO[6] = {
    {32, 128, 32}, {80, 0, 0}, {80, 160, 0},
    {80, 0, 65}, {80, 160, 65}, {80, 0, 0},
};
_Static_assert(sizeof PROF_INFO / sizeof PROF_INFO[0] == 6, "prof table size");
static const size_t CSZ[3] = {0, 8, 32};
static const uint32_t SCRYPT_N[4] = {0x4000, 0x10000, 0x40000, 0x100000};
/* OBS-1: oracle rejects root seg-size <16384 on decrypt and itself clamps
 * encrypt segmenting to 16384 (probe: oracle -b 1 emits 16384 segments;
 * ours -b 16383 oracle-rejected, 16384 accepted). Encrypt clamps UP. */
static const uint64_t AEAD_MIN_SEG_SIZE = 16384;
/* P4: decrypt validates the authenticated header seg size against
 * this before any allocation sizing trusts it. Bed Q3 probe: the
 * oracle encrypt clamp emits segment sizes up to 256MiB and the
 * oracle decrypts its own such files, so the cap is 256MiB. */
static const uint32_t AEAD_MAX_SEG_SIZE = 256u << 20;
/* Password-file bytes (CLI): explicit length so NUL/binary passwords
 * reach scrypt byte-exact (oracle has no text gate, bed Q4). Set by
 * do_encrypt/do_decrypt when the password came from a file; key
 * derivation is main-thread serial. A5-08: thread-local registration
 * so concurrent in-process library callers cannot pair one caller's
 * pwbuf pointer with another caller's pwlen. */
static _Thread_local const uint8_t *g_pw_bytes = NULL;
static _Thread_local size_t g_pw_len = 0;
/* fx16pw: pw origin for per-source gate texts (check_password).
 * Direct library passwords (pw != g_pw_bytes) are argv-origin. */
enum pw_origin { PW_ORIGIN_ARGV = 0, PW_ORIGIN_FILE = 1, PW_ORIGIN_STDIN = 2 };
static _Thread_local int g_pw_origin = PW_ORIGIN_ARGV;
static size_t pw_len_of(const char *pw) {
    if (g_pw_bytes && (const uint8_t *)pw == g_pw_bytes) return g_pw_len;
    return strlen(pw);
}
static int scrypt_derive(const char *pw, const uint8_t salt[32],
                         uint8_t sstr, uint8_t symkey[32],
                         uint8_t kdsalt[32]) {
    /* A5-09: SCRYPT_N[] has 4 entries; sstr>3 was an OOB read.
     * Callers validate first (dec_hdr_parse/enc paths) -- this is
     * the helper's own contract guard (library-direct callers).
     * fx23pw2 Fix2 (r20pw defect3): invalid hardness surfaces at
     * unlock with the oracle text (Failed to unlock container /
     * 0xde0d0000 Invalid hardness parameter), not the internal
     * bad-scrypt-strength label kept here only as this comment. */
    if (sstr > 3) return fail("Failed to unlock container");
    uint8_t ext[64];
    hkdf(salt, 32, (uint8_t *)"AEA_SCRYPT", 10, NULL, 0, ext, 64);
    memcpy(kdsalt, ext + 32, 32);
    int rc = scrypt((uint8_t *)pw, pw_len_of(pw), ext, 32,
                    SCRYPT_N[sstr], symkey);
    memset(ext, 0, 64);
    return rc;
}


typedef struct { const uint8_t *p; size_t n, pos; } cur;
static int cread(cur *c, size_t n, const uint8_t **o) {
    if (c->pos + n > c->n || c->pos + n < c->pos) return -1;
    *o = c->p + c->pos; c->pos += n; return 0;
}

int aead_id(const uint8_t *blob, size_t len, uint8_t digest[32]) {
    if (len < 12 || memcmp(blob, "AEA1", 4)) return fail("bad magic");
    int prof = blob[4] | (blob[5] << 8) | (blob[6] << 16);
    if (prof > 5) return fail("bad profile");
    uint32_t asz = get32le(blob + 8);
    size_t n = 12 + asz + PROF_INFO[prof].ssz + PROF_INFO[prof].psz + 32 + 32 + 48 + 32;
    if (len < n) return fail("truncated prologue");
    sha256(blob, n, digest); return 0;
}

static uint8_t *build_nss(const uint8_t *nmac, const uint8_t *sms,
                          size_t segper) {
    uint8_t *nss = malloc(32 + 32 * segper);
    if (!nss) return NULL;
    memcpy(nss, nmac, 32); memcpy(nss + 32, sms, 32 * segper);
    return nss;
}
static void hdr12(uint8_t dst[12], uint32_t profile, uint8_t sstr,
                  uint32_t asz) {
    memcpy(dst, "AEA1", 4);
    dst[4] = profile & 0xFF; dst[5] = (profile >> 8) & 0xFF;
    dst[6] = (profile >> 16) & 0xFF; dst[7] = sstr;
    put32le(dst + 8, asz);
}
static long sat_add_long(long a, long b) {
    if (b > 0 && a > LONG_MAX - b) return LONG_MAX;
    if (b < 0 && a < LONG_MIN - b) return LONG_MIN;
    return a + b;
}
/* A5-11/B5-08: single slice-bounds core for slice_range (whole
 * buffer) and range_bounds (streaming) -- was duplicated verbatim.
 * Python full[off:off+size] semantics: start and stop bounds are
 * normalized independently (negative bound += fl, then clamp to
 * [0,fl]); B5-09: stop derives from RAW off+size, not from the
 * clamped start (len10 off-100 size105 -> py [0,5), old C gave
 * [0,10)). A5-10: has_size without has_off slices from 0 (was
 * silently ignored). fl clamped to LONG_MAX (A6-35). */
static void slice_bounds(long fl, int has_off, long off,
                         int has_size, long size,
                         long *start_out, long *end_out) {
    long sraw = has_off ? off : 0;
    long eraw = has_size ? sat_add_long(sraw, size) : fl;
    long start = sraw < 0 ? sat_add_long(fl, sraw) : sraw;
    long end = eraw < 0 ? sat_add_long(fl, eraw) : eraw;
    if (start < 0) start = 0; if (start > fl) start = fl;
    if (end < 0) end = 0; if (end > fl) end = fl;
    if (end < start) end = start;
    *start_out = start; *end_out = end;
}
static int slice_range(const uint8_t *full, size_t fl,
                       int has_off, long off, int has_size, long size,
                       uint8_t **out, size_t *ol) {
    long fll = fl > (size_t)LONG_MAX ? LONG_MAX : (long)fl;
    long start, end;
    slice_bounds(fll, has_off, off, has_size, size, &start, &end);
    size_t n = (size_t)(end - start);
    uint8_t *p = alloc_or1(n);
    if (!p) return -1;
    if (n) memcpy(p, full + start, n);
    *out = p; *ol = n; return 0;
}

/* Oracle pw gates by origin+mode (fx16pw, oracle-probed):
 * argv: len<8 or >256 "Invalid password" (enc+dec); 8..19 enc
 * "Error 0xb9076000"; dec argv derives (no min gate). file/stdin:
 * empty -> required-text (mode-specific); 1..19 enc
 * "Error 0xb9076000"; file >256 "Password is too long" (enc+dec);
 * dec derives at any 1..256 (stdin pre-truncated <=255 at load).
 * NULL (no pw flag / library NULL) -> required-text by mode. */
#define AEAD_MAX_PASSWORD_BYTES 256
#define AEAD_ARGV_MIN_PASSWORD_BYTES 8
static int check_password(const char *pw, int is_decrypt) {
    const char *req = is_decrypt
        ? "-password or -password-value is required"
        : "-password or -password-value or -password-gen is required";
    if (!pw) return fail("%s", req);
    if (g_pw_bytes && (const uint8_t *)pw == g_pw_bytes) {
        /* file/stdin bytes: explicit length (NUL-safe; bed Q4) */
        if (g_pw_len == 0) return fail("%s", req);
        if (g_pw_origin == PW_ORIGIN_FILE &&
            g_pw_len > AEAD_MAX_PASSWORD_BYTES)
            return fail("Password is too long");
        if (is_decrypt) return 0;
        if (g_pw_len < 20) return fail("Error 0xb9076000");
        return 0;
    }
    {
        size_t n = strlen(pw);
        if (n < AEAD_ARGV_MIN_PASSWORD_BYTES ||
            n > AEAD_MAX_PASSWORD_BYTES)
            return fail("Invalid password");
        if (is_decrypt) return 0;
        if (n < 20) return fail("Error 0xb9076000");
        return 0;
    }
}

static void err_capture(char (*errs)[256], size_t i) {
    snprintf(errs[i], 256, "%s", tls_err);
}
/* Per-segment decrypt task (dec_ver + decomp + cksum): identical
 * step order/messages to the serial loop; failures recorded per
 * index (code + TLS-captured message) for lowest-index-wins at join.
 * fcodes: 1 truncated span, 2 dec_ver, 3 decomp, 4 size, 5 cksum
 * call, 6 checksum mismatch. prkck/sms/sh/blob are read-only here. */
enum { DEC_F_TRUNC = 1, DEC_F_VER = 2, DEC_F_DECOMP = 3, DEC_F_SIZE = 4,
       DEC_F_CKSUMCALL = 5, DEC_F_CKSUM = 6 };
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
/* B5-20: shared per-segment decrypt core (dec_ver + decomp gate +
 * size + cksum) for dec_seg_task (whole-buffer) and sdec_one
 * (streaming) -- was two hand-synced copies. Fcode numerics
 * DEC_F_VER..DEC_F_CKSUM == SDEC_F_VER..SDEC_F_CKSUM. On failure
 * *fcode_out set; tls text captured into err_out for VER/DECOMP/
 * CKSUMCALL (SIZE/CKSUM carry fixed dispatch messages). */
static int seg_decrypt_core(const uint8_t prkck[32], size_t ks, uint32_t idx,
                            const uint8_t *data, size_t csz, uint32_t osz,
                            char comp, int ckalg,
                            const uint8_t *smsi, const uint8_t *want_ck,
                            uint8_t **plain_out, size_t *plainl_out,
                            int *fcode_out, char err_out[256]) {
    uint8_t sk[AEAD_KEY_MAX];
    kd_segkey_prk(prkck, idx, ks, sk);
    uint8_t *seg = NULL;
    size_t segl = 0;
    int rc = dec_ver(sk, ks, data, csz, NULL, 0, smsi, &seg, &segl);
    memset(sk, 0, sizeof sk);
    if (rc) {
        snprintf(err_out, 256, "%s", tls_err);
        *fcode_out = DEC_F_VER; return -1;
    }
    uint8_t *plain = NULL;
    size_t plainl = 0;
    if (comp == '-' || osz > csz) {
        if (decomp_owned(comp, seg, segl, osz, &plain, &plainl)) {
            snprintf(err_out, 256, "%s", tls_err);
            *fcode_out = DEC_F_DECOMP; return -1;
        }
    } else {
        plain = seg;
        plainl = segl;
    }
    if (plainl != osz) {
        free(plain);
        *fcode_out = DEC_F_SIZE; return -1;
    }
    uint8_t ckout[32];
    size_t cklen = 0;
    if (cksum(ckalg, plain, plainl, ckout, &cklen)) {
        snprintf(err_out, 256, "%s", tls_err);
        free(plain);
        *fcode_out = DEC_F_CKSUMCALL; return -1;
    }
    if (ct_ne(ckout, want_ck, cklen)) {
        free(plain);
        *fcode_out = DEC_F_CKSUM; return -1;
    }
    *plain_out = plain;
    *plainl_out = plainl;
    return 0;
}
static void dec_seg_task(void *ctx, size_t idx) {
    dec_seg_job *j = ctx;
    uint32_t i = (uint32_t)idx;
    const uint8_t *e = j->sh + j->shsz * i;
    uint32_t osz = get32le(e), csz = get32le(e + 4);
    const uint8_t *want_ck = e + 8;
    if (j->trunc[idx]) {
        j->fcodes[idx] = DEC_F_TRUNC;
        return;
    }
    const uint8_t *data = j->blob + j->data_start + j->offs[idx];
    uint8_t *plain = NULL;
    size_t plainl = 0;
    int fcode = 0; char err[256]; err[0] = 0;
    if (seg_decrypt_core(j->prkck, j->ks, i, data, csz, osz, j->comp,
                         j->ckalg, j->sms + 32 * (size_t)i, want_ck,
                         &plain, &plainl, &fcode, err)) {
        j->fcodes[idx] = fcode;
        if (fcode == DEC_F_VER || fcode == DEC_F_DECOMP ||
            fcode == DEC_F_CKSUMCALL)
            memcpy(j->errs[idx], err, 256);
        return;
    }
    j->plains[idx] = plain;
    j->plainls[idx] = plainl;
}

static int dec_hdr_parse(const uint8_t *blob, size_t blen, cur *c_out,
                         const uint8_t **auth_out, const uint8_t **sig_out,
                         const uint8_t **pub_out, const uint8_t **salt_out,
                         const uint8_t **rmac_out, const uint8_t **rdata_out,
                         const uint8_t **cmac_out, int *prof_out, int *sstr_out,
                         uint32_t *auth_sz_out, size_t *sig_start_out,
                         size_t *sig_end_out, size_t *prologue_end_out) {
    p256_init();
    cur c = {blob, blen, 0};
    const uint8_t *hdr, *auth, *sig, *pub, *salt, *rmac, *rdata, *cmac;
    /* fx41 (r28 B5auth FILE): every finite-file prologue reject is
     * the oracle context-creation headline (bad magic/short/bad
     * profile/truncated prologue/auth_sz cap all probe
     * "Context creation failed" as FILE too, cap beats sstr). */
    if (cread(&c, 12, &hdr) || memcmp(hdr, "AEA1", 4))
        return fail("Context creation failed");
    int prof = hdr[4] | (hdr[5] << 8) | (hdr[6] << 16);
    int sstr = hdr[7];
    if (prof > 5) return fail("Context creation failed");
    uint32_t auth_sz = get32le(hdr + 8);
    if (auth_sz > (64u << 20)) return fail("Context creation failed");
    /* fx23pw2 Fix2: sstr>3 is the oracle Invalid-hardness unlock
     * failure (headline Failed to unlock container, r20pw F5). */
    if (prof == 5 && sstr > 3) return fail("Failed to unlock container");
    if (cread(&c, auth_sz, &auth)) return fail("Context creation failed");
    size_t sig_start = c.pos;
    if (cread(&c, PROF_INFO[prof].ssz, &sig)) return fail("Context creation failed");
    size_t sig_end = c.pos;
    if (cread(&c, PROF_INFO[prof].psz, &pub)) return fail("Context creation failed");
    if (cread(&c, 32, &salt)) return fail("Context creation failed");
    if (cread(&c, 32, &rmac)) return fail("Context creation failed");
    if (cread(&c, 48, &rdata)) return fail("Context creation failed");
    if (cread(&c, 32, &cmac)) return fail("Context creation failed");
    size_t prologue_end = c.pos;
    *c_out = c; *auth_out = auth; *sig_out = sig; *pub_out = pub;
    *salt_out = salt; *rmac_out = rmac; *rdata_out = rdata; *cmac_out = cmac;
    *prof_out = prof; *sstr_out = sstr; *auth_sz_out = auth_sz;
    *sig_start_out = sig_start; *sig_end_out = sig_end;
    *prologue_end_out = prologue_end;
    return 0;
}

static int dec_key_setup(const aead_dec_opt *o, int prof, int sstr,
                         const uint8_t *pub, const uint8_t *salt,
                         jpt *spub_out, KD *kd_out) {
    uint8_t symkey[AEAD_KEY_MAX]; size_t symlen = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t kdsalt[32];
    memcpy(kdsalt, salt, 32);
    if (prof == 0) {
        memcpy(symkey, pub, 32); symlen = 32;
    } else if (prof == 1 || prof == 2) {
        /* fx41 (r28 B5cred): absent vs present-wrong-length oracle
         * texts split (absent -> required-text; present len!=32
         * probes "Failed to unlock container"). */
        if (!o->symkey) return fail("-key or -key-value is required");
        if (o->symkey_len != 32) return fail("Failed to unlock container");
        memcpy(symkey, o->symkey, 32); symlen = 32;
    } else if (prof == 3 || prof == 4) {
        if (!o->recip_priv) return fail("-recipient-priv is required");
        u256 d;
        if (ec_parse(o->recip_priv, o->recip_priv_len, "recipient_priv", 1, &d, &recip))
            return -1;
        has_recip = 1;
        /* A5-12: wipe recipient scalar d on every failure exit
         * (streaming twin already wipes on ecdh fail). */
        if (ec_peer(pub, PROF_INFO[prof].psz, &sender)) { memset(&d, 0, sizeof d); return -1; }
        has_sender = 1;
        if (ecdh(&d, &sender, symkey)) { memset(&d, 0, sizeof d); return -1; }
        symlen = 32;
        memset(&d, 0, sizeof d);
    } else if (prof == 5) {
        if (check_password(o->password, 1)) return -1;
        if (scrypt_derive(o->password, salt, sstr, symkey, kdsalt)) return -1;
        symlen = 32;
    }
    if (prof == 0 || prof == 2 || prof == 4) {
        if (!o->sign_pub) return fail("-sign-pub is required");
        if (ec_parse_pub(o->sign_pub, o->sign_pub_len, "sign_pub", &spub))
            return -1;
        has_spub = 1;
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    if (build_amk_info(prof, sstr, &sender, NULL, has_sender,
                       &recip, has_recip, &spub, has_spub, info, sizeof info, &il))
        return -1;
    KD kd; kd.ks = PROF_INFO[prof].ksz; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    hkdf_prk(kd.main, 32, NULL, 0, kd.prk0); kd.prk0_ok = 1;
    /* A5-13: symkey dead after HKDF; kd.main dead after prk0 prewarm
     * (all later derivations use kd.prk0). Wipe both root secrets. */
    memset(symkey, 0, sizeof symkey); memset(kd.main, 0, sizeof kd.main);
    *spub_out = spub; *kd_out = kd;
    return 0;
}

/* A5-15: prologue_fields/prologue_hash defined with the encrypt
 * trailer helpers below; forward-declared for dec_sig_verify. */
typedef struct {
    const uint8_t *hdr, *auth; size_t auth_len;
    const uint8_t *sig; size_t sig_len;
    const uint8_t *pub; size_t pub_len;
    const uint8_t *salt, *rmac, *rdata, *cmac;
} prologue_fields;
static void prologue_hash(const prologue_fields *pf, int zero_sig,
                          uint8_t out[32]);
static int dec_sig_verify(int prof, const uint8_t *sig, const uint8_t *blob,
                          size_t sig_start, size_t sig_end,
                          size_t prologue_end, KD kd, jpt spub) {
    if (prof == 0 || prof == 2 || prof == 4) {
        uint8_t s[128];
        if (prof != 0) {
            uint8_t sk[AEAD_KEY_MAX]; kd_sigkey(&kd, sk);
            uint8_t *sp = NULL; size_t sl = 0;
            int rc = dec_ver(sk, 80, sig, 128, NULL, 0, sig + 128, &sp, &sl);
            memset(sk, 0, sizeof sk);
            /* fx16pw D10: sig MAC is unlock phase (oracle text). */
            if (rc) return fail("Failed to unlock container");
            /* A5-14: sl==128 guaranteed (dec_ver sets *plen=dn on
             * success); the old sl!=128 check could never fire. */
            memcpy(s, sp, 128); free(sp);
        } else memcpy(s, sig, 128);
        size_t derlen = (size_t)s[1] + 2;
        if (derlen > 128) derlen = 128; /* Python slice truncates silently */
        /* A5-15: stream the signature hash via prologue_hash instead
         * of heap-copying the whole prologue (byte-identical input:
         * hdr + auth + zero-sig + pub/salt/rmac/rdata/cmac tail). */
        const uint8_t *pubf = blob + sig_end;
        prologue_fields pf = { .hdr = blob, .auth = blob + 12,
            .auth_len = sig_start - 12, .sig = NULL,
            .sig_len = PROF_INFO[prof].ssz, .pub = pubf,
            .pub_len = PROF_INFO[prof].psz,
            .salt = pubf + PROF_INFO[prof].psz,
            .rmac = pubf + PROF_INFO[prof].psz + 32,
            .rdata = pubf + PROF_INFO[prof].psz + 64,
            .cmac = pubf + PROF_INFO[prof].psz + 112 };
        (void)prologue_end; /* tail fields are contiguous to prologue_end */
        uint8_t h[32]; prologue_hash(&pf, 1, h);
        /* fx16pw D10: sig verify is unlock phase (oracle text). */
        if (ecdsa_verify(&spub, h, s, derlen))
            return fail("Failed to unlock container");
    }
    return 0;
}

static int dec_root_parse(KD kd, const uint8_t *cmac, const uint8_t *auth,
                          uint32_t auth_sz, size_t blen, size_t prologue_end,
                          const uint8_t *rdata,
                          const uint8_t *rmac,
                          uint64_t *orig_out, uint64_t *arc_out,
                          uint32_t *segper_out, uint32_t *segbs_out,
                          char *comp_out, int *ckalg_out,
                          uint8_t *padkey_out) {
    uint8_t rk[AEAD_KEY_MAX]; kd_rootkey(&kd, rk);
    /* A5-16: auth_sz is a header u32 (attacker-controlled, >32 legit);
     * heap-allocate like the sdec_hdr_key/enc_trailer twins. */
    uint8_t *csalt = malloc(32 + (size_t)auth_sz);
    if (!csalt) { memset(rk, 0, sizeof rk); return fail("out of memory"); }
    memcpy(csalt, cmac, 32); memcpy(csalt + 32, auth, auth_sz);
    uint8_t *rh = NULL; size_t rhl = 0;
    int rrc = dec_ver(rk, kd.ks, rdata, 48, csalt, 32 + auth_sz, rmac, &rh, &rhl);
    free(csalt);
    /* fx16pw D10: root MAC is the unlock gate (oracle wrong-key text);
     * segment/cluster dec_ver failures keep "HMAC mismatch". */
    if (rrc) {
        memset(rk, 0, sizeof rk);
        return fail("Failed to unlock container");
    }
    memset(rk, 0, sizeof rk);
    /* A5-14: rhl==48 guaranteed by dec_ver success (dn=48). */
    uint64_t orig = get64le(rh), arc = get64le(rh + 8); uint32_t segper = 0;
    segper = get32le(rh + 20);
    uint32_t segbs = get32le(rh + 16);
    char comp = (char)rh[24]; int ckalg = rh[25];
    free(rh);
    if (ckalg > 2) return fail("bad checksum alg");
    /* B5-11: codec byte must be ASCII (proto decode('ascii') gate);
     * >=0x80 was silently stored-lax on the no-decomp path. */
    if ((uint8_t)comp > 0x7F) return fail("bad codec");
    /* B5-04: oracle-bedded cap (oracle decrypts its own <=256MiB
     * segment files; proto accepts any segbs -- C side is oracle
     * parity). A5-17: <16384 also rejected (OBS-1 oracle rule);
     * arc ending inside the prologue is a truncated archive. All
     * fields here are MAC-authenticated (dec_ver above). */
    if (segbs < AEAD_MIN_SEG_SIZE || segbs > AEAD_MAX_SEG_SIZE)
        return fail("segment size wrong"); /* P4 */
    /* D2: blen < arc no longer fails here; the cluster loop emits
     * MAC-validated complete clusters and fails at the truncation
     * point (oracle prefix parity). arc < prologue_end stays fatal. */
    (void)blen;
    if (arc < prologue_end) return fail("Decryption failed");
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    *orig_out = orig; *arc_out = arc; *segper_out = segper;
    *segbs_out = segbs; *comp_out = comp; *ckalg_out = ckalg;
    memcpy(padkey_out, padkey, 32);
    return 0;
}

static int dec_cluster_header(cur *c, KD kd, int ci, uint32_t segper,
                              size_t shsz, const uint8_t *cmac, buf *obuf,
                              uint8_t **sh_out, const uint8_t **nmac_out,
                              const uint8_t **sms_out, uint8_t *prkck_out) {
        uint8_t ck[32]; kd_clustkey(&kd, ci, ck);
        uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
        uint8_t chk[AEAD_KEY_MAX]; kd_chek_prk(prkck, kd.ks, chk);
        const uint8_t *shs, *nmac, *sms;
        /* A5-19: wipe chk on every exit below (was success-only). */
        /* D2: failures keep obuf (validated prior clusters) for the
         * prefix hand-off in dec_clusters; never freed here. */
        if (cread(c, shsz * segper, &shs) || cread(c, 32, &nmac) ||
            cread(c, 32 * (size_t)segper, &sms))
            { memset(chk, 0, sizeof chk); (void)obuf; return fail("Decryption failed"); }
        size_t nsslen = 32 + 32 * (size_t)segper;
        uint8_t *nss = build_nss(nmac, sms, segper);
        if (!nss) { memset(chk, 0, sizeof chk); (void)obuf; return fail("out of memory"); }
        uint8_t *sh = NULL; size_t shl = 0;
        int dvr = dec_ver(chk, kd.ks, shs, shsz * segper, nss, nsslen,
                          cmac, &sh, &shl);
        free(nss);
        if (dvr) {
            memset(chk, 0, sizeof chk); (void)obuf; return -1;
        }
        memset(chk, 0, sizeof chk);
        /* A5-14: shl==shsz*segper guaranteed by dec_ver success
         * (dn=shsz*segper); the old shl check could never fire. */
    *sh_out = sh; *nmac_out = nmac; *sms_out = sms;
    memcpy(prkck_out, prkck, 32);
    return 0;
}

static int dec_segment_run(const uint8_t *blob, size_t blen, uint8_t *sh,
                           size_t shsz, uint32_t segper, const uint8_t *sms,
                           uint8_t *prkck, KD kd, char comp, int ckalg,
                           const aead_dec_opt *o, buf *obuf, uint8_t *padkey,
                           const uint8_t *nmac, uint64_t orig, uint64_t arc,
                           uint32_t segbs,
                           uint8_t **out, size_t *out_len, cur *c,
                           int *padfail_out) {
            /* Segments run in parallel only after the cluster header
             * tag verified above (no plaintext released before it,
             * as serial). Only segments up to the first cumulative
             * header osz reaching orig are processed (serial
             * early-return point); failures join in index order --
             * lowest index wins with the serial message, matching
             * serial first-failure verdicts exactly. Header/KD/EC/
             * scrypt work stays serial around this. */
            size_t data_start = c->pos;
            size_t have0 = obuf->n;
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
                free(sh); return fail("out of memory"); /* D2: keep obuf prefix */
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
                if (fcodes[i] == DEC_F_TRUNC)
                    err_set_tls("Decryption failed");
                else if (fcodes[i] == DEC_F_SIZE)
                    err_set_tls("segment size wrong");
                else if (fcodes[i] == DEC_F_CKSUM)
                    err_set_tls("checksum wrong");
                else
                    err_set_tls(errs[i]);
                /* D2: append the in-order validated segments before
                 * the first failure (each MAC-verified by its task);
                 * obuf->n becomes the validated count for the
                 * quantum-floored prefix hand-off. */
                for (size_t k = 0; k < i; k++) {
                    if (bput(obuf, plains[k], plainls[k])) break;
                    free(plains[k]); plains[k] = NULL;
                }
                for (size_t k = 0; k < need; k++) free(plains[k]);
                free(offs); free(trunc); free(plains); free(plainls);
                free(fcodes); free(errs);
                free(sh); return -1;
            }
            for (size_t i = 0; i < need; i++) {
                if (bput(obuf, plains[i], plainls[i])) {
                    free(plains[i]);
                    for (size_t k = i + 1; k < need; k++) free(plains[k]);
                    free(offs); free(trunc); free(plains);
                    free(plainls); free(fcodes); free(errs);
                    /* D2: obuf->n already counts validated segments
                     * appended before the OOM; keep it. */
                    free(sh); return -1;
                }
                free(plains[i]);
                plains[i] = NULL;
            }
            if (obuf->n >= orig) {
                size_t padstart = data_start + offs[need - 1] +
                    get32le(sh + shsz * (need - 1) + 4);
                int failed = 0;
                /* D2: padding bytes past blen = truncated archive.
                 * Either pad failure keeps obuf->n == validated
                 * (orig); the hand-off emits whole quanta only. */
                if (arc > padstart && arc > blen) failed = 2;
                else if (arc > padstart) {
                    uint8_t m[32];
                    hmac_sha256(padkey, 32, blob + padstart,
                                arc - padstart, m);
                    if (ct_ne(m, nmac, 32)) failed = 1;
                }
                if (failed) {
                    /* fx54 (r37io8 #5): pad-mismatch stanza aligns to
                     * oracle "Decryption failed"; padfail flag drives
                     * the emit-length rule in dec_prefix_handoff. */
                    *padfail_out = 1;
                    err_set_tls("Decryption failed");
                    free(offs); free(trunc); free(plains);
                    free(plainls); free(fcodes); free(errs);
                    free(sh); return -1;
                }
                uint8_t *full = obuf->p;
                size_t fulll = obuf->n;
                free(offs); free(trunc); free(plains); free(plainls);
                free(fcodes); free(errs);
                /* fx62 (r45py P20-3): oracle emits the overshoot
                 * (fulll > orig) on the plain and no-size-range
                 * paths; an explicit range-size (or nonzero offset
                 * without size) clips at orig. */
                if (!o->has_range_off && !o->has_range_size) {
                    *out = full; *out_len = fulll; free(sh); return 0;
                }
                uint8_t *sl = NULL;
                size_t sll = 0;
                size_t sfl = fulll;
                if (o->has_range_size ||
                    (o->has_range_off && o->range_off != 0))
                    sfl = orig < fulll ? (size_t)orig : fulll;
                int rc2 = slice_range(full, sfl,
                                      o->has_range_off, o->range_off,
                                      o->has_range_size, o->range_size,
                                      &sl, &sll);
                free(full); free(sh);
                if (rc2) { obuf->p = NULL; obuf->n = 0; return -1; } /* D2: no prefix hand-off of freed buf */
                *out = sl; *out_len = sll; return 0;
            }
            c->pos = data_start + cum;
            free(offs); free(trunc); free(plains); free(plainls);
            free(fcodes); free(errs);
    return 1;
}

/* D2: on failure, hand the validated prefix in obuf to the caller
 * via out/out_len (ownership transferred), rounded down to a whole
 * AEAD_FLUSH_Q quantum (oracle emits only complete quanta). Range
 * requests suppress the prefix (oracle range failures emit 0B); a
 * sub-quantum prefix hands off NULL/0. obuf->n is the validated
 * in-order plaintext count maintained by the cluster loop. */
static int dec_prefix_handoff(buf *obuf, const aead_dec_opt *o,
                              uint64_t orig, uint8_t **out,
                              size_t *out_len, int padfail) {
    if (o->has_range_off || o->has_range_size) {
        bfree(obuf); *out = NULL; *out_len = 0; return -1;
    }
    uint64_t v = orig < obuf->n ? orig : obuf->n;
    /* fx54 (r37io8 #5): padding-auth/truncated-pad failure after all
     * segments validated emits full orig below AEAD_PAD_SMALL_EMIT,
     * else the quantum floor (same rule as sdec_clusters). */
    size_t len = (padfail && orig < AEAD_PAD_SMALL_EMIT)
        ? (size_t)v
        : (size_t)(v / AEAD_FLUSH_Q * AEAD_FLUSH_Q);
    if (!obuf->p || len == 0) {
        bfree(obuf); *out = NULL; *out_len = 0; return -1;
    }
    *out = obuf->p;
    *out_len = len;
    obuf->p = NULL; obuf->n = 0; obuf->cap = 0;
    return -1;
}

static int dec_clusters(const uint8_t *blob, size_t blen, cur c, KD kd,
                        uint8_t *padkey, const aead_dec_opt *o,
                        uint8_t **out, size_t *out_len, uint64_t orig,
                        uint64_t arc, uint32_t segper, uint32_t segbs,
                        const uint8_t *cmac, char comp, int ckalg) {
    /* A5-17: authenticated segper==0 would spin the cluster loop
     * consuming header bytes with a misleading truncated error. */
    if (segper == 0) return fail("bad segment count");
    size_t shsz = 8 + CSZ[ckalg];
    buf obuf = {0}; breserve_soft(&obuf, (size_t)orig);
    int ci = 0;
    for (;;) {
        const uint8_t *nmac, *sms;
        uint8_t *sh;
        uint8_t prkck[32];
        int rc = dec_cluster_header(&c, kd, ci, segper, shsz, cmac, &obuf,
                                    &sh, &nmac, &sms, prkck);
        if (rc) return dec_prefix_handoff(&obuf, o, orig, out, out_len, 0);
        if (segper) {
            int padfail = 0;
            rc = dec_segment_run(blob, blen, sh, shsz, segper, sms, prkck, kd,
                                 comp, ckalg, o, &obuf, padkey, nmac, orig, arc,
                                 segbs, out, out_len, &c, &padfail);
            if (rc == 0) return 0;
            if (rc != 1)
                return dec_prefix_handoff(&obuf, o, orig, out, out_len, padfail);
        }
        free(sh);
        cmac = nmac; ci++;
        if (ci > AEAD_MAX_CLUSTERS) {
            fail("truncated archive");
            return dec_prefix_handoff(&obuf, o, orig, out, out_len, 0);
        }
    }
    return -1; /* unreachable: loop exits only via returns above */
}

int aead_decrypt(const uint8_t *blob, size_t blen, const aead_dec_opt *o,
                 uint8_t **out, size_t *out_len) {
    cur c;
    const uint8_t *auth, *sig, *pub, *salt, *rmac, *rdata, *cmac;
    int prof, sstr;
    uint32_t auth_sz;
    size_t sig_start, sig_end, prologue_end;
    jpt spub;
    KD kd;
    uint64_t orig, arc;
    uint32_t segper, segbs;
    char comp;
    int ckalg;
    uint8_t padkey[32];
    *out = NULL; *out_len = 0; /* D2: failures may hand off a prefix */
    int rc = dec_hdr_parse(blob, blen, &c, &auth, &sig, &pub, &salt, &rmac,
                           &rdata, &cmac, &prof, &sstr, &auth_sz, &sig_start,
                           &sig_end, &prologue_end);
    if (rc) return rc;
    rc = dec_key_setup(o, prof, sstr, pub, salt, &spub, &kd);
    if (rc) return rc;
    rc = dec_sig_verify(prof, sig, blob, sig_start, sig_end, prologue_end, kd, spub);
    if (rc) return rc;
    rc = dec_root_parse(kd, cmac, auth, auth_sz, blen, prologue_end, rdata,
                        rmac, &orig,
                        &arc, &segper, &segbs, &comp, &ckalg, padkey);
    if (rc) return rc;
    if (orig == 0) {
        if (arc > prologue_end) {
            uint8_t m[32];
            if ((uint64_t)blen < arc) return fail("Decryption failed"); /* D2 */
            /* HMAC(padkey, blob[pe:arc]) == cmac */
            hmac_sha256(padkey, 32, blob + prologue_end,
                        arc - prologue_end, m);
            if (ct_ne(m, cmac, 32)) return fail("Decryption failed"); /* fx54 #5 stanza */
        }
        /* A5-18: empty plaintext -- slice over fl=0 yields 0 bytes
         * (mirrors streaming s_decrypt orig==0 empty output). */
        return slice_range(blob, 0, o->has_range_off, o->range_off,
                           o->has_range_size, o->range_size, out, out_len);
    }
    return dec_clusters(blob, blen, c, kd, padkey, o, out, out_len, orig, arc,
                        segper, segbs, cmac, comp, ckalg);
}

/* fx67 (fx66 residual @200KB): true Padme rule (oracle sweep
 * 0..4MiB + discriminating x=100000/300000): E=floor(log2 x),
 * S=floor(log2 E)+1, z=E-S, g=2^z; padlen rounds x up to a
 * multiple of g (exact multiple -> 0). Replaces fx62 g<=x/16 guess
 * (2-4x too large at large x). */
static size_t padme_padlen(size_t x) {
    if (x < 2) return 0;
    size_t e = 0;
    for (size_t t = x; t >>= 1; ) e++;
    if (!e) return 0;
    size_t s = 0;
    for (size_t t = e; t; t >>= 1) s++; /* floor(log2 e)+1 */
    size_t g = (size_t)1 << (e - s);
    size_t rem = x % g;
    return rem ? g - rem : 0;
}
static size_t seg_plain_len(size_t data_len, size_t bs, size_t gi) {
    /* A5-20: gi past end -> 0 (was size_t underflow fabricating a
     * full segment); gi*bs overflow checked. Contract: gi < nseg
     * for all in-tree callers. */
    if (bs && gi > data_len / bs) return 0;
    size_t off = gi * bs;
    if (off >= data_len) return 0;
    return data_len - off < bs ? data_len - off : bs;
}
/* A6-37: shared segment-encrypt pieces (was duplicated between
 * prec_task/senc_one comp selection and enc_seg_task/senc_one
 * cksum+enc_ver+tab/sms fill). seg_comp_pick: crc==2 -> plain;
 * cdl<pl -> keep cd (*cd_kept, caller-owned); else plain (cd freed).
 * On -1, *cd_kept untouched (comp_enc freed internally on failure,
 * as before). */
static int seg_comp_pick(char comp, const uint8_t *plain, size_t pl,
                         const uint8_t **stdp, size_t *stdl,
                         uint8_t **cd_kept) {
    *cd_kept = NULL; *stdp = plain; *stdl = pl;
    if (comp == '-') return 0;
    uint8_t *cd = NULL;
    size_t cdl = 0;
    int crc = comp_enc(comp, plain, pl, &cd, &cdl);
    if (crc == 2) return 0;
    if (crc) return -1;
    if (cdl < pl) { *stdp = cd; *stdl = cdl; *cd_kept = cd; }
    else free(cd);
    return 0;
}
/* cksum + enc_ver + tab/sms fill. sms_preloaded=1: sms pre-filled by
 * caller (enc_seg_task whole-cluster copy; tag copied only when
 * smacs==NULL). sms_preloaded=0: per-segment smacs copy when it fits
 * (senc_one), else tag. Returns 0 ok, 1 cksum fail, 2 enc_ver fail
 * (A6-36 split stages; tls set by the failing call as before). */
static int seg_encrypt_core(const uint8_t *plain, size_t pl,
                            const uint8_t *stdp, size_t stdl,
                            uint32_t idx, size_t ks,
                            const uint8_t prkck[32], int ckalg,
                            uint8_t *tab, size_t shsz, uint8_t *sms,
                            const uint8_t *smacs, size_t smacs_len,
                            size_t gi, int sms_preloaded,
                            uint8_t **encd_out, size_t *el_out) {
    uint8_t sk[AEAD_KEY_MAX];
    kd_segkey_prk(prkck, idx, ks, sk);
    uint8_t ckout[32];
    size_t cklen = 0;
    uint8_t *encd = NULL;
    size_t el = 0;
    uint8_t tag[32];
    int stage;
    if (cksum(ckalg, plain, pl, ckout, &cklen)) stage = 1;
    else if (enc_ver(sk, ks, stdp, stdl, NULL, 0, &encd, &el, tag)) stage = 2;
    else stage = 0;
    memset(sk, 0, sizeof sk);
    if (stage) return stage;
    uint8_t *e = tab + shsz * idx;
    put32le(e, (uint32_t)pl);
    put32le(e + 4, (uint32_t)stdl);
    memcpy(e + 8, ckout, cklen);
    if (!sms_preloaded) {
        if (smacs && 32 * (gi + 1) <= smacs_len)
            memcpy(sms + 32 * idx, smacs + 32 * gi, 32);
        else
            memcpy(sms + 32 * idx, tag, 32);
    } else if (!smacs) memcpy(sms + 32 * idx, tag, 32);
    *encd_out = encd;
    *el_out = el;
    return 0;
}
/* Encrypt pre-compress task (comp_enc per segment; all codecs are
 * per-call/local-state: zlib+lzma local streams, lz4 _Thread_local
 * epoch tab, libcompression buffer API with NULL scratch). rc==2
 * (too big -> stored plain) preserved from the serial loop. */
enum { PREC_F_COMP = 1 };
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
    size_t pl = seg_plain_len(j->data_len, j->bs, gi);
    const uint8_t *stdp = NULL;
    size_t stdl = 0;
    uint8_t *cd = NULL;
    if (seg_comp_pick(j->comp, j->data + off, pl, &stdp, &stdl, &cd)) {
        j->fcodes[gi] = PREC_F_COMP;
        err_capture(j->errs, gi);
        return;
    }
    j->stored[gi] = cd; /* NULL (plain) or kept compressed buffer */
    j->storedl[gi] = stdl;
}

/* Encrypt forward segment task (cksum + enc_ver per segment within
 * one cluster): writes only slot idx of tab/sms/segp/segn. prkck is
 * read-only (KD prk0 pre-warmed serially by the padkey derivation).
 * The reverse nmac/header pass stays serial as before. */
enum { ENC_F_SEG = 1 };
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
    size_t pl = seg_plain_len(j->data_len, j->bs, gi);
    const uint8_t *plain = j->data + off;
    const uint8_t *stdp = j->stored[gi] ? j->stored[gi] : plain;
    size_t stdl = j->stored[gi] ? j->storedl[gi] : pl;
    uint8_t *encd = NULL;
    size_t el = 0;
    if (seg_encrypt_core(plain, pl, stdp, stdl, (uint32_t)idx, j->ks,
                         j->prkck, j->ckalg, j->tab, j->shsz, j->sms,
                         j->has_smacs ? j->sms : NULL, 0, gi, 1,
                         &encd, &el)) {
        j->fcodes[idx] = ENC_F_SEG;
        err_capture(j->errs, idx);
        return;
    }
    j->segp[idx] = encd;
    j->segn[idx] = el;
}

static int pwrite_exact(FILE *f, const uint8_t *d, size_t n, uint64_t off);
/* prologue_fields typedef + prototype: fwd-declared above
 * dec_sig_verify (A5-15); definition follows. */
static void prologue_hash(const prologue_fields *pf, int zero_sig,
                          uint8_t out[32]) {
    CC_SHA256_CTX ctx;
    CC_SHA256_Init(&ctx);
    CC_SHA256_Update(&ctx, pf->hdr, 12);
    if (pf->auth_len) CC_SHA256_Update(&ctx, pf->auth, (CC_LONG)pf->auth_len);
    if (zero_sig) {
        uint8_t zz[AEAD_SIG_MAX]; memset(zz, 0, pf->sig_len);
        CC_SHA256_Update(&ctx, zz, (CC_LONG)pf->sig_len);
    } else if (pf->sig_len) {
        CC_SHA256_Update(&ctx, pf->sig, (CC_LONG)pf->sig_len);
    }
    if (pf->pub_len) CC_SHA256_Update(&ctx, pf->pub, (CC_LONG)pf->pub_len);
    CC_SHA256_Update(&ctx, pf->salt, 32);
    CC_SHA256_Update(&ctx, pf->rmac, 32);
    CC_SHA256_Update(&ctx, pf->rdata, 48);
    CC_SHA256_Update(&ctx, pf->cmac, 32);
    CC_SHA256_Final(out, &ctx);
}
static int prologue_put(buf *b, const prologue_fields *pf) {
    /* A5-21: stop at the first failed append (was rc|= issuing
     * writes into a just-failed buffer after tls was set). */
    if (bput(b, pf->hdr, 12)) return -1;
    if (bput(b, pf->auth, pf->auth_len)) return -1;
    if (bput(b, pf->sig, pf->sig_len)) return -1;
    if (bput(b, pf->pub, pf->pub_len)) return -1;
    if (bput(b, pf->salt, 32)) return -1;
    if (bput(b, pf->rmac, 32)) return -1;
    if (bput(b, pf->rdata, 48)) return -1;
    if (bput(b, pf->cmac, 32)) return -1;
    return 0;
}
static int prologue_pwrite_all(FILE *f, const prologue_fields *pf,
                               uint64_t *off) {
    /* A5-21: stop at the first failed write (woff meaningless after
     * failure; caller aborts with senc_rc set). */
    if (pwrite_exact(f, pf->hdr, 12, *off)) return -1;
    *off += 12;
    if (pwrite_exact(f, pf->auth, pf->auth_len, *off)) return -1;
    *off += pf->auth_len;
    if (pwrite_exact(f, pf->sig, pf->sig_len, *off)) return -1;
    *off += pf->sig_len;
    if (pwrite_exact(f, pf->pub, pf->pub_len, *off)) return -1;
    *off += pf->pub_len;
    if (pwrite_exact(f, pf->salt, 32, *off)) return -1;
    *off += 32;
    if (pwrite_exact(f, pf->rmac, 32, *off)) return -1;
    *off += 32;
    if (pwrite_exact(f, pf->rdata, 48, *off)) return -1;
    *off += 48;
    if (pwrite_exact(f, pf->cmac, 32, *off)) return -1;
    *off += 32;
    return 0;
}
typedef struct {
    uint8_t *sh; uint8_t nmac[32]; uint8_t *sms;
    uint8_t **segp; size_t *segn; size_t nsegc;
    uint8_t *tab; /* cluster table; header tag computed in reverse pass */
    uint8_t ck[32]; /* stored forward; reused in reverse pass */
} cluster;
static void free_encrypted_state(cluster *cls, size_t ncl,
                                 uint8_t **stored, size_t *storedl,
                                 size_t nseg, uint8_t *padB) {
    if (cls) {
        for (size_t k = 0; k < ncl; k++) {
            free(cls[k].sh); free(cls[k].sms); free(cls[k].tab);
            for (size_t j = 0; j < cls[k].nsegc; j++) free(cls[k].segp[j]);
            free(cls[k].segp); free(cls[k].segn);
        }
        free(cls);
    }
    if (stored) {
        for (size_t k = 0; k < nseg; k++) free(stored[k]);
        free(stored);
    }
    free(storedl);
    free(padB);
}
static int enc_validate(const aead_enc_opt *o, int *profile_out,
                        char *comp_out, int *ckalg_out, uint64_t *padq_out,
                        int *sstr_out, size_t *ks_out) {
    int profile = o->profile;
    if (profile < 0 || profile > 5) return fail("bad profile");
    /* P3: block sizes are u32 in the format; >u32 cannot be
     * represented (was silently truncated into the header). */
    if (o->block_size == 0 || o->block_size > 0xFFFFFFFFull)
        return fail("bad block size");
    /* A5-22: >256MiB block_size stored verbatim but own decrypt
     * rejects it ("segment size wrong") -- reject at encrypt entry
     * (CLI clamps to 256MiB, masking this on the CLI path only).
     * B5-19/A6-45: auth_len must fit the u32 header field and the
     * 32+auth_len csalt allocation; auth NULL+len>0 rejected. */
    if (o->block_size > AEAD_MAX_SEG_SIZE)
        return fail("segment size wrong");
    if (o->auth_len > 0xFFFFFFFFull || o->auth_len > SIZE_MAX - 32 ||
        (!o->auth && o->auth_len))
        return fail("bad auth size");
    char comp = o->comp;
    /* B5-12: 'b'/'m' recognized (no v1 encoder; comp_enc fails with
     * the codec message), not the "bad algorithm" catch-all. */
    if (comp != '-' && comp != 'z' && comp != 'x' && comp != '4' && comp != 'e' &&
        comp != 'b' && comp != 'm')
        return fail("bad algorithm");
    int ckalg = o->ckalg;
    if (ckalg < 0 || ckalg > 2) return fail("bad checksum");
    /* B5-17: nmacs/smacs multiple checks moved to aead_encrypt after
     * enc_profile_setup (proto + streaming order: profile errors
     * such as missing sign_priv take precedence over these). */
    uint64_t padq = o->padq;
    if (padq != 0 && padq < 16) return fail("bad padding (must be 0/none or >= 16)");
    int sstr = 0; /* pinned (proto v1/v2: scrypt strength 0 on encrypt) */
    size_t ks = PROF_INFO[profile].ksz;
    *profile_out = profile; *comp_out = comp; *ckalg_out = ckalg;
    *padq_out = padq; *sstr_out = sstr; *ks_out = ks;
    return 0;
}

static int enc_profile_setup(const aead_enc_opt *o, int profile, int sstr,
                             size_t ks,
                             u256 *signd_out, int *has_signd_out,
                             uint8_t *pub_out, size_t *publen_out,
                             uint8_t *salt_out, KD *kd_out) {
    uint8_t symkey[AEAD_KEY_MAX]; size_t symlen = 0;
    u256 epriv; /* always established below (parsed or generated) */
    u256 signd; int has_signd = 0; /* retained sign_priv scalar (AE-02) */
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t sender65[65]; /* cached sender X9.62, converted once (AE-04) */
    if (profile == 0) {
        /* fx46 (r31enc6 B6'): oracle rejects symkey/recip-pub/
         * password options on profile 0 before any cred load. */
        if (o->symkey || o->recip_pub || o->password)
            return fail("Invalid options for profile");
        if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        randbytes(symkey, 32); symlen = 32;
        memcpy(pub, symkey, 32); publen = 32;
    } else if (profile == 1 || profile == 2) {
        /* fx41 enc variant (oracle-probed): absent ->
         * "-key or -key-value or -key-gen is required"; present
         * len!=32 -> "Error 0xcf06d400" headline. */
        if (!o->symkey) return fail("-key or -key-value or -key-gen is required");
        if (o->symkey_len != 32) return fail("Error 0xcf06d400");
        memcpy(symkey, o->symkey, 32); symlen = 32;
        if (profile == 2) {
            if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        }
    } else if (profile == 3 || profile == 4) {
        if (!o->recip_pub) return fail("recipient_pub required");
        if (ec_parse_pub(o->recip_pub, o->recip_pub_len, "recipient_pub", &recip))
            return -1;
        has_recip = 1;
        /* A6-09: prof4 sign_priv validated before eph scalar-mul +
         * ecdh below (prof0/prof2 already parse early); a missing
         * sign_priv no longer wastes 1-2 scalar muls pre-segment. */
        if (profile == 4) {
            if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        }
        if (o->eph_priv) {
            if (ec_parse(o->eph_priv, o->eph_priv_len, "eph_priv", 1, &epriv, &sender))
                return -1;
        } else {
            uint8_t kb[32];
            do { randbytes(kb, 32); u256_frombytes_be(&epriv, kb); }
            while (u256_iszero(&epriv) || u256_cmp(&epriv, &P256_N) >= 0);
            secret_wipe(kb, sizeof kb);
            jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
            pt_mul(&G, &epriv, &sender);
        }
        has_sender = 1;
        /* A5-23: wipe ephemeral private on ec_x962 failure too
         * (ecdh paths below already wipe). */
        if (ec_x962(&sender, sender65)) { secret_wipe(&epriv, sizeof epriv); return -1; } /* cached for AMK */
        memcpy(pub, sender65, 65); publen = 65;
        if (ecdh(&epriv, &recip, symkey)) {
            secret_wipe(&epriv, sizeof epriv); return -1;
        }
        secret_wipe(&epriv, sizeof epriv);
        symlen = 32;
    } else if (profile == 5) {
        if (check_password(o->password, 0)) return -1;
        symlen = 32; /* filled below after salt */
    }
    uint8_t salt[32];
    if (o->salt) {
        if (o->salt_len != 32) {
            secret_wipe(&signd, sizeof signd);
            secret_wipe(symkey, sizeof symkey);
            return fail("salt must be 32B");
        }
        memcpy(salt, o->salt, 32);
    } else randbytes(salt, 32);
    uint8_t kdsalt[32]; memcpy(kdsalt, salt, 32);
    if (profile == 5) {
        if (scrypt_derive(o->password, salt, sstr, symkey, kdsalt)) {
            secret_wipe(&signd, sizeof signd);
            secret_wipe(symkey, sizeof symkey);
            return -1;
        }
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    if (build_amk_info(profile, sstr, NULL, sender65, has_sender,
                       &recip, has_recip, &spub, has_spub, info, sizeof info, &il)) {
        secret_wipe(&signd, sizeof signd);
        secret_wipe(symkey, sizeof symkey);
        return -1;
    }
    KD kd; kd.ks = ks; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    hkdf_prk(kd.main, 32, NULL, 0, kd.prk0); kd.prk0_ok = 1;
    secret_wipe(symkey, sizeof symkey); secret_wipe(kd.main, sizeof kd.main); /* A5-13 twin, fx62 non-elidable */
    *signd_out = signd; *has_signd_out = has_signd;
    secret_wipe(&signd, sizeof signd); /* fx62: setup-local copy dies here */
    memcpy(pub_out, pub, 65); *publen_out = publen;
    memcpy(salt_out, salt, 32); *kd_out = kd;
    return 0;
}

static int enc_precompress_inner(const uint8_t *data, size_t data_len,
                           const aead_enc_opt *o, char comp, int ckalg,
                           int profile, size_t publen, uint64_t padq, KD kd,
                           size_t *segper_out, size_t *bs_out, size_t *nseg_out,
                           uint8_t ***stored_out, size_t **storedl_out,
                           size_t *ncl_out, size_t *shsz_out, uint32_t *asz_out,
                           size_t *siglen_out, size_t *publlen_out,
                           size_t *padlen_out, size_t *arc_out,
                           uint8_t *padkey_out, uint8_t **pad_out) {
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
                size_t pl = seg_plain_len(data_len, bs, gi);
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
    size_t ncl = nseg ? (nseg + AEAD_SEGS_PER_CLUSTER - 1) /
                      AEAD_SEGS_PER_CLUSTER : 0;
    const size_t segper = AEAD_SEGS_PER_CLUSTER;
    size_t shsz = 8 + CSZ[ckalg];
    uint32_t asz = (uint32_t)o->auth_len;
    size_t siglen = PROF_INFO[profile].ssz, publlen = publen;
    size_t prologue_end = 12 + asz + siglen + publlen + 32 + 32 + 48 + 32;
    size_t hdrlen = shsz * segper + 32 + 32 * segper;
    size_t segsum = 0;
    for (size_t gi = 0; gi < nseg; gi++)
        segsum += stored[gi] ? storedl[gi] : seg_plain_len(data_len, bs, gi);
    size_t padstart = prologue_end + ncl * hdrlen + segsum;
    /* padlen = (-(padstart % padq)) % padq (oracle-observed rule);
     * AEAD_PADQ_PADME sentinel selects the Padme rule (fx62). */
    size_t padlen = padq == AEAD_PADQ_PADME ? padme_padlen(padstart)
                  : padq ? (padq - (padstart % padq)) % padq : 0;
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
    *segper_out = segper; *bs_out = bs; *nseg_out = nseg;
    *stored_out = stored;
    *storedl_out = storedl; *ncl_out = ncl; *shsz_out = shsz;
    *asz_out = asz; *siglen_out = siglen; *publlen_out = publlen;
    *padlen_out = padlen; *arc_out = arc; memcpy(padkey_out, padkey, 32);
    *pad_out = pad;
    return 0;
}

static int enc_precompress(const uint8_t *data, size_t data_len,
                           const aead_enc_opt *o, char comp, int ckalg,
                           int profile, size_t publen, uint64_t padq, KD kd,
                           size_t *segper_out, size_t *bs_out, size_t *nseg_out,
                           uint8_t ***stored_out, size_t **storedl_out,
                           size_t *ncl_out, size_t *shsz_out, uint32_t *asz_out,
                           size_t *siglen_out, size_t *publlen_out,
                           size_t *padlen_out, size_t *arc_out,
                           uint8_t *padkey_out, uint8_t **pad_out) {
    int rc = enc_precompress_inner(data, data_len, o, comp, ckalg, profile,
                                   publen, padq, kd, segper_out, bs_out,
                                   nseg_out, stored_out, storedl_out, ncl_out,
                                   shsz_out, asz_out, siglen_out, publlen_out,
                                   padlen_out, arc_out, padkey_out, pad_out);
    secret_wipe(&kd, sizeof kd); /* fx62: by-value KD copy dies here */
    return rc;
}
static int enc_forward(const uint8_t *data, size_t data_len,
                       const aead_enc_opt *o, char comp, int ckalg, size_t bs,
                       size_t nseg, uint8_t **stored, size_t *storedl,
                       size_t ncl, size_t shsz, const size_t segper, KD kd,
                       cluster *cls, int *stage_out, size_t *cix_out) {
    int stage = 0; size_t cix = 0;
    for (cix = 0; stage == 0 && cix < ncl; cix++) {
        uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)cix, ck);
        uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
        uint8_t chk[AEAD_KEY_MAX]; kd_chek_prk(prkck, kd.ks, chk);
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
            memset(chk, 0, sizeof chk); stage = 1; break;
        }
        if (o->smacs) {
            if (o->smacs_len < 32 * segper * (cix + 1)) {
                free(tab); free(sms); free(segp); free(segn);
                free(fcodes); free(errs);
                memset(chk, 0, sizeof chk); stage = 3; break;
            }
            memcpy(sms, o->smacs + 32 * segper * cix, 32 * segper);
        }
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
        /* A6-07: skip pad-slot zero-fill + randbytes on a failed
         * cluster (tab/sms are freed discarded below). */
        if (!bad) for (size_t i = nblobs; i < segper; i++) {
            uint8_t *e = tab + shsz * i;
            put32le(e, 0); put32le(e + 4, 0);
            memset(e + 8, 0, CSZ[ckalg]);
            if (!o->smacs) randbytes(sms + 32 * i, 32);
        }
        free(fcodes); free(errs);
        if (bad) {
            for (size_t k = 0; k < nblobs; k++) free(segp[k]);
            free(segp); free(segn); free(tab); free(sms);
            memset(chk, 0, sizeof chk); stage = 2; break;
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
                memset(chk, 0, sizeof chk); stage = 4; break;
            }
            memcpy(nmac, o->nmacs + 32 * cix, 32);
        }
        memset(chk, 0, sizeof chk);
        cls[cix].sh = NULL;
        if (o->nmacs) memcpy(cls[cix].nmac, nmac, 32);
        memcpy(cls[cix].ck, ck, 32);
        cls[cix].sms = sms; cls[cix].segp = segp; cls[cix].segn = segn;
        cls[cix].nsegc = nblobs; cls[cix].tab = tab;
    }
    *stage_out = stage; *cix_out = cix;
    secret_wipe(&kd, sizeof kd); /* fx62: by-value KD copy dies here */
    return 0;
}

static int enc_clusters_inner(const uint8_t *data, size_t data_len,
                        const aead_enc_opt *o, char comp, int ckalg, size_t bs,
                        size_t nseg, uint8_t **stored, size_t *storedl,
                        size_t ncl, size_t shsz, const size_t segper,
                        size_t padlen, uint8_t *padkey, uint8_t *pad, KD kd,
                        cluster **cls_out, uint8_t *cmacA_out,
                        uint8_t **padB_out) {
    cluster *cls = calloc(ncl ? ncl : 1, sizeof *cls);
    uint8_t cmacA[32];
    int stage = 0; /* 0 ok, 1 oom, 2 crypto-fail, 3 smacs, 4 nmacs */
    size_t cix = 0;
    if (ncl && !cls) stage = 1;
    uint8_t *padB = pad; pad = NULL; /* cls cleanup owns padB below */
    enc_forward(data, data_len, o, comp, ckalg, bs, nseg, stored, storedl, ncl,
                shsz, segper, kd, cls, &stage, &cix);
    /* reverse pass: cluster header tags + nmac chaining (oracle-observed:
     * nmac[i] = tag[i+1]; last nmac = pad-auth or random). Fixed nmacs stay
     * verbatim (proto parity; oracle-rejected for ncl>1, like the proto). */
    if (stage == 0 && ncl > 0) {
        uint8_t next[32];
        for (size_t r = ncl; r-- > 0;) {
            uint8_t ck[32]; memcpy(ck, cls[r].ck, 32);
            uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
            uint8_t chk[AEAD_KEY_MAX]; kd_chek_prk(prkck, kd.ks, chk);
            uint8_t nmac[32];
            if (o->nmacs) memcpy(nmac, cls[r].nmac, 32);
            else if (r == ncl - 1) {
                if (padlen) hmac_sha256(padkey, 32, padB, padlen, nmac);
                else randbytes(nmac, 32);
            } else memcpy(nmac, next, 32);
            uint8_t *shs = NULL; size_t shsl = 0; uint8_t want[32];
            size_t nsslen = 32 + 32 * segper;
            uint8_t *nss = build_nss(nmac, cls[r].sms, segper);
            /* A6-06: build_nss OOM set no fail() -- evr=-1 would
             * surface a stale tls_err. Name the failure here. */
            if (!nss) fail("out of memory");
            int evr = -1;
            if (nss) {
                evr = enc_ver(chk, kd.ks, cls[r].tab, shsz * segper, nss,
                              nsslen, &shs, &shsl, want);
                free(nss);
            }
            memset(chk, 0, sizeof chk);
            free(cls[r].tab); cls[r].tab = NULL;
            if (evr) {
                free(shs);
                free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
                return -1;
            }
            cls[r].sh = shs; memcpy(cls[r].nmac, nmac, 32);
            if (r == 0) memcpy(cmacA, want, 32);
            else memcpy(next, want, 32);
        }
    }
    /* fx62 BONUS (r43crypto #9): empty input cmac must be the
     * pad-auth value decrypt recomputes (py/oracle shape), not
     * random, or empty+pad64k archives fail pad-auth everywhere. */
    if (stage == 0 && ncl == 0) {
        if (padlen) hmac_sha256(padkey, 32, padB, padlen, cmacA);
        else randbytes(cmacA, 32);
    }
    if (stage) {
        free_encrypted_state(cls, cix, stored, storedl, nseg, padB);
        if (stage == 3) return fail("smacs too short");
        if (stage == 4) return fail("nmacs too short");
        if (stage == 1) return fail("out of memory");
        return -1; /* stage 2: tls set by err_set_tls(errs[i]) in enc_forward */ /* A6-08 */
    }
    *cls_out = cls; memcpy(cmacA_out, cmacA, 32); *padB_out = padB;
    return 0;
}

static int enc_clusters(const uint8_t *data, size_t data_len,
                        const aead_enc_opt *o, char comp, int ckalg, size_t bs,
                        size_t nseg, uint8_t **stored, size_t *storedl,
                        size_t ncl, size_t shsz, const size_t segper,
                        size_t padlen, uint8_t *padkey, uint8_t *pad, KD kd,
                        cluster **cls_out, uint8_t *cmacA_out,
                        uint8_t **padB_out) {
    int rc = enc_clusters_inner(data, data_len, o, comp, ckalg, bs, nseg,
                                stored, storedl, ncl, shsz, segper, padlen,
                                padkey, pad, kd, cls_out, cmacA_out, padB_out);
    secret_wipe(&kd, sizeof kd); /* fx62: by-value KD copy dies here */
    return rc;
}
static int enc_trailer_inner(size_t data_len, size_t arc, size_t bs,
                       const size_t segper, size_t shsz, uint32_t asz,
                       size_t siglen, size_t publlen, uint8_t *pub,
                       uint8_t *salt, int profile, int sstr, char comp,
                       int ckalg, const aead_enc_opt *o, KD kd, u256 signd,
                       int has_signd, cluster *cls, uint8_t *cmacA,
                       uint8_t **stored, size_t *storedl, size_t nseg,
                       size_t ncl, uint8_t *padB, size_t padlen,
                       uint8_t **out, size_t *out_len) {
    uint8_t rh[48]; memset(rh, 0, 48);
    put64le(rh, data_len); put64le(rh + 8, arc);
    put32le(rh + 16, (uint32_t)bs); put32le(rh + 20, (uint32_t)segper);
    rh[24] = (uint8_t)comp; rh[25] = (uint8_t)ckalg;
    uint8_t rk[AEAD_KEY_MAX]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + o->auth_len);
    if (!csalt) {
        memset(rk, 0, sizeof rk);
        free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
        return fail("out of memory");
    }
    memcpy(csalt, cmacA, 32);
    memcpy(csalt + 32, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
    uint8_t *rdata_stored = NULL; size_t rdl = 0; uint8_t rmac[32];
    int rhrc = enc_ver(rk, kd.ks, rh, 48, csalt, 32 + o->auth_len,
                       &rdata_stored, &rdl, rmac);
    free(csalt);
    if (rhrc) {
        memset(rk, 0, sizeof rk);
        free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
        return -1;
    }
    memset(rk, 0, sizeof rk);
    uint8_t sigB[AEAD_SIG_MAX]; size_t sigBlen = 0;
    /* A6-10: hdr12 computed once, reused for the hash placeholder and
     * the on-disk prologue (was recomputed into ph2). */
    uint8_t ph[12]; hdr12(ph, profile, (uint8_t)sstr, asz);
    if (profile == 0 || profile == 2 || profile == 4) {
        /* signd retained from early parse above (AE-02; no re-parse) */
        if (!has_signd) {
            free(rdata_stored);
            free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
            return fail("sign_priv required");
        }
        int prologue_rc = 0;
        uint8_t der[AEAD_SIG_MAX]; size_t derlen = 0;
        {
            /* A6-10: designated init (.sig=NULL + siglen!=0 is the
             * zero-placeholder hash case, not a field-order trap). */
            prologue_fields pf = { .hdr = ph,
                .auth = o->auth ? o->auth : (uint8_t *)"",
                .auth_len = o->auth_len, .sig = NULL, .sig_len = siglen,
                .pub = pub, .pub_len = publlen, .salt = salt, .rmac = rmac,
                .rdata = rdata_stored, .cmac = cmacA };
            uint8_t h[32]; prologue_hash(&pf, 1, h);
            if (ecdsa_sign(&signd, h, der, sizeof der, &derlen)) prologue_rc = 1;
        }
        secret_wipe(&signd, sizeof signd); has_signd = 0;
        if (prologue_rc) {
            free(rdata_stored);
            free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
            return -1;
        }
        /* A6-11: sizeof-checked bounds (siglen is PROF_INFO ssz:
         * 128 prof0 / 160 prof2,4; derlen<=128 by ecdsa_sign cap). */
        if (derlen > siglen - (profile != 0 ? 32 : 0)) {
            free(rdata_stored);
            free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
            return fail("signature too long");
        }
        uint8_t s128[128]; memset(s128, 0, 128);
        memcpy(s128, der, derlen);
        if (profile == 0) { memcpy(sigB, s128, 128); sigBlen = 128; }
        else {
            uint8_t sk[AEAD_KEY_MAX]; kd_sigkey(&kd, sk);
            uint8_t *encs = NULL; size_t el = 0; uint8_t tag[32];
            int evr = enc_ver(sk, kd.ks, s128, 128, NULL, 0, &encs, &el, tag);
            memset(sk, 0, sizeof sk);
            if (evr) {
                free(rdata_stored);
                free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
                return -1;
            }
            if (el != 128) { /* A6-11: enc_ver len==inlen invariant, checked */
                free(encs);
                free(rdata_stored);
                free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
                return fail("signature too long");
            }
            memcpy(sigB, encs, el); memcpy(sigB + el, tag, 32);
            sigBlen = el + 32; free(encs);
        }
    }
    buf ob = {0}; breserve_soft(&ob, arc);
    int owr = 0;
    {
        prologue_fields pf = { .hdr = ph,
            .auth = o->auth ? o->auth : (uint8_t *)"",
            .auth_len = o->auth_len, .sig = sigB, .sig_len = sigBlen,
            .pub = pub, .pub_len = publlen, .salt = salt, .rmac = rmac,
            .rdata = rdata_stored, .cmac = cmacA };
        owr |= prologue_put(&ob, &pf);
    }
    for (size_t k = 0; k < ncl && !owr; k++) {
        /* A6-44: stop issuing writes after the first failure. */
        owr |= bput(&ob, cls[k].sh, shsz * segper);
        if (!owr) owr |= bput(&ob, cls[k].nmac, 32);
        if (!owr) owr |= bput(&ob, cls[k].sms, 32 * segper);
        for (size_t j = 0; j < cls[k].nsegc && !owr; j++)
            owr |= bput(&ob, cls[k].segp[j], cls[k].segn[j]);
    }
    if (padlen && !owr) owr |= bput(&ob, padB, padlen);
    free(rdata_stored);
    free_encrypted_state(cls, ncl, stored, storedl, nseg, padB);
    if (owr || ob.n != arc) { bfree(&ob); return fail("internal error"); }
    *out = ob.p; *out_len = ob.n; return 0;
}

static int enc_trailer(size_t data_len, size_t arc, size_t bs,
                       const size_t segper, size_t shsz, uint32_t asz,
                       size_t siglen, size_t publlen, uint8_t *pub,
                       uint8_t *salt, int profile, int sstr, char comp,
                       int ckalg, const aead_enc_opt *o, KD kd, u256 signd,
                       int has_signd, cluster *cls, uint8_t *cmacA,
                       uint8_t **stored, size_t *storedl, size_t nseg,
                       size_t ncl, uint8_t *padB, size_t padlen,
                       uint8_t **out, size_t *out_len) {
    int rc = enc_trailer_inner(data_len, arc, bs, segper, shsz, asz, siglen,
                               publlen, pub, salt, profile, sstr, comp, ckalg,
                               o, kd, signd, has_signd, cls, cmacA, stored,
                               storedl, nseg, ncl, padB, padlen, out, out_len);
    secret_wipe(&kd, sizeof kd); /* fx62: by-value copies die here */
    secret_wipe(&signd, sizeof signd);
    return rc;
}
int aead_encrypt(const uint8_t *data, size_t data_len,
                 const aead_enc_opt *o, uint8_t **out, size_t *out_len) {
    int profile, ckalg, sstr, has_signd = 0;
    char comp;
    uint64_t padq;
    size_t ks;
    u256 signd;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t salt[32];
    KD kd;
    int rc = enc_validate(o, &profile, &comp, &ckalg, &padq, &sstr, &ks);
    if (rc) return rc;
    rc = enc_profile_setup(o, profile, sstr, ks, &signd, &has_signd, pub,
                           &publen,
                           salt, &kd);
    if (rc) return rc;
    /* B5-17: post-KD position (matches proto + senc_setup). */
    if (o->nmacs && (o->nmacs_len % 32)) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return fail("nmacs must be 32B multiples");
    }
    if (o->smacs && (o->smacs_len % 32)) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return fail("smacs must be 32B multiples");
    }
    size_t bs, nseg, ncl, shsz, segper, siglen, publlen, padlen, arc;
    uint32_t asz;
    uint8_t **stored, *pad = NULL;
    size_t *storedl;
    uint8_t padkey[32];
    rc = enc_precompress(data, data_len, o, comp, ckalg, profile, publen, padq,
                         kd, &segper, &bs, &nseg, &stored, &storedl, &ncl,
                         &shsz,
                         &asz, &siglen, &publlen, &padlen, &arc, padkey, &pad);
    if (rc) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return rc;
    }
    cluster *cls;
    uint8_t cmacA[32];
    uint8_t *padB;
    rc = enc_clusters(data, data_len, o, comp, ckalg, bs, nseg, stored,
                      storedl, ncl, shsz, segper, padlen, padkey, pad, kd,
                      &cls, cmacA, &padB);
    secret_wipe(padkey, sizeof padkey); /* fx62: padkey dead after clusters */
    if (rc) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return rc;
    }
    rc = enc_trailer(data_len, arc, bs, segper, shsz, asz, siglen, publlen,
                     pub, salt, profile, sstr, comp, ckalg, o, kd, signd,
                     has_signd, cls, cmacA, stored, storedl, nseg, ncl,
                     padB, padlen, out, out_len);
    secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
    return rc;
}

/* ================= CLI helpers (mirror proto/aead.py main) ============ */
static void rstrip_crnl(uint8_t *d, size_t *n) {
    while (*n && (d[*n-1] == '\r' || d[*n-1] == '\n')) (*n)--;
}
static int is_ascii(const uint8_t *d, size_t n) {
    for (size_t i = 0; i < n; i++) if (d[i] >= 128) return 0;
    return 1;
}
/* A6-05/B5-13 (bed6b): len>prefix gate is oracle-outcome parity --
 * oracle rejects hex:/base64: with empty payload rc1 no-output
 * (bed Q5); the -2 reject here yields the same rc/outcome. Stderr
 * text differs from oracle ("aead: key-value must be hex:..." is
 * the battery-pinned C contract); file-form exact-len keys pass
 * through raw (bed Q2 outcome parity). Proto empty-decode diverges
 * (py-side fix item). */
static int decode_key_prefixed(const uint8_t *data, size_t len,
                               uint8_t **out, size_t *olen) {
    if (len > 4 && !memcmp(data, "hex:", 4))
        return unhex((const char *)data + 4, len - 4, out, olen);
    if (len > 7 && !memcmp(data, "base64:", 7))
        return unb64((const char *)data + 7, len - 7, out, olen);
    return -2;
}
/* read_key_file: raw passthrough unless ascii hex:/base64: (proto parity). */
static int read_key_file(const char *path, uint8_t **out, size_t *olen) {
    uint8_t *raw = NULL; size_t n = 0;
    if (read_all(path, &raw, &n)) return -1;
    if (!is_ascii(raw, n)) { *out = raw; *olen = n; return 0; }
    size_t c = n;
    rstrip_crnl(raw, &c);
    {
        uint8_t *o = NULL; size_t ol = 0;
        int rc = decode_key_prefixed(raw, c, &o, &ol);
        if (rc == -2) { *out = raw; *olen = n; return 0; } /* file form: raw incl. CRNL in key length */
        free(raw);
        if (rc) return fail("key invalid");
        *out = o; *olen = ol; return 0;
    }
}
/* Value form: no CRNL stripping (strlen), unlike the file form. */
static int parse_key_value(const char *val, uint8_t **out, size_t *olen) {
    int rc = decode_key_prefixed((const uint8_t *)val, strlen(val),
                                 out, olen);
    if (rc == -2)
        return fail("key-value must be hex:... or base64:... (oracle rejects bare)");
    return rc;
}
static void pyrepr(const char *s, char *o, size_t cap) {
    if (!cap) return;
    /* A6-04: Python repr() subset for short ascii tokens: \' and \\
     * escaped, \n/\t/\r named, other controls \xNN. Truncation is
     * marked with ... before the closing quote (was silent, looking
     * complete). Bytes >= 0x80 pass through raw (argv byte strings). */
    size_t p = 0;
    o[p++] = '\'';
    for (; *s; s++) {
        unsigned char c = (unsigned char)*s;
        char esc[5];
        size_t el;
        if (c == '\'' || c == '\\') { esc[0] = '\\'; esc[1] = (char)c; el = 2; }
        else if (c == '\n') { esc[0] = '\\'; esc[1] = 'n'; el = 2; }
        else if (c == '\t') { esc[0] = '\\'; esc[1] = 't'; el = 2; }
        else if (c == '\r') { esc[0] = '\\'; esc[1] = 'r'; el = 2; }
        else if (c < 0x20 || c == 0x7f) {
            static const char hx[] = "0123456789abcdef";
            esc[0] = '\\'; esc[1] = 'x';
            esc[2] = hx[c >> 4]; esc[3] = hx[c & 15]; el = 4;
        }
        else { esc[0] = (char)c; el = 1; }
        if (p + el + 1 >= cap) break; /* keep room for closing quote */
        memcpy(o + p, esc, el); p += el;
    }
    if (*s && p + 4 < cap) { memcpy(o + p, "...", 3); p += 3; }
    if (p + 1 < cap) o[p++] = '\'';
    o[p < cap ? p : cap - 1] = 0;
}
static int fail_bad_size(const char *t) {
    char r[80]; pyrepr(t, r, sizeof r);
    return fail("bad size %s", r);
}
/* parse_python_int removed: profile now uses inline strtol (item c)
 * and range/block use parse_size_oracle below (items a/b, bed Q3). */
static int parse_size(const char *s, uint64_t *out) {
    if (!s) return fail("bad size");
    /* A6-03: strip set is SP/TAB/NL/CR only -- deliberate divergence
     * from Python int() (which also strips \v/\f/unicode spaces and
     * accepts 1_000 underscores); those forms fail bad-size below. */
    while (*s == ' ' || *s == '\t' || *s == '\n' || *s == '\r') s++;
    const char *e = s + strlen(s);
    while (e > s && (e[-1] == ' ' || e[-1] == '\t' || e[-1] == '\n' || e[-1] == '\r')) e--;
    size_t n = e - s;
    if (!n) return fail("bad size");
    char t[64];
    /* A6-02: one message shape -- always fail_bad_size(token). The
     * 64-byte bound only truncates the quoted token (63 chars). */
    size_t cn = n < sizeof t - 1 ? n : sizeof t - 1;
    memcpy(t, s, cn); t[cn] = 0;
    if (n >= sizeof t) return fail_bad_size(t);
    char orig[64]; strcpy(orig, t);
    uint64_t mult = 1;
    char last = t[n-1];
    if (last == 'b' || last == 'B' || last == 'k' || last == 'K' ||
        last == 'm' || last == 'M' || last == 'g' || last == 'G') {
        switch (last == 'b' ? 'B' : last >= 'a' ? last - 32 : last) {
        case 'B': mult = 1; break;
        case 'K': mult = 1 << 10; break;
        case 'M': mult = 1 << 20; break;
        case 'G': mult = 1 << 30; break;
        default: mult = 1; break; /* A6-13: explicit (guard makes it unreachable) */
        }
        t[n-1] = 0;
        if (!t[0]) { return fail_bad_size(orig); }
    }
    /* Python int(): optional sign + digits */
    int neg = 0; const char *q = t;
    if (*q == '+' || *q == '-') { neg = *q == '-'; q++; }
    if (!*q) { return fail_bad_size(t); }
    uint64_t v = 0;
    for (; *q; q++) {
        if (*q < '0' || *q > '9') {
            return fail_bad_size(t);
        }
        /* A6-01: reject instead of wrapping u64 (Python int() is
         * unbounded; a wrapped --padding silently becomes small). */
        uint64_t dig = (uint64_t)(*q - '0');
        if (v > (UINT64_MAX - dig) / 10) return fail_bad_size(t);
        v = v * 10 + dig;
    }
    if (mult && v > UINT64_MAX / mult) return fail_bad_size(t);
    /* A6-01: negate in u64 (defined wrap) -- never -(int64_t) on a
     * product of 2^63 (signed-overflow UB). */
    *out = neg ? (uint64_t)0 - v * mult : v * mult;
    return 0;
}
/* utf8_valid removed (bed Q4): the oracle password file has no text
 * gate -- any bytes of sufficient length are accepted as-is. */

/* ================= selftest (mirrors tests/test_aead_units.py logic) == */
static int st_n = 0, st_fail = 0;
#define ST_FREE2 do { free(b); free(p); b = p = NULL; } while (0)
#define ST(cond, name) do { st_n++; if (cond) printf("ST-PASS %s\n", name); \
    else { st_fail++; printf("ST-FAIL %s\n", name); } } while (0)

/* A6-15: returns -1 on the info bound (was abort() -- died with no
 * ST-FAIL count or SELFTEST summary). */
static int manual_hkdf(const uint8_t *ikm, size_t ikl, const uint8_t *info,
                        size_t infl, const uint8_t *salt, size_t sl,
                        uint8_t *okm, size_t L) {
    uint8_t zeros[32]; memset(zeros, 0, 32);
    if (sl == 0) { salt = zeros; sl = 32; }
    uint8_t prk[32]; hmac_sha256(salt, sl, ikm, ikl, prk);
    uint8_t prev[32]; size_t pl = 0; uint8_t c = 1; size_t pos = 0;
    uint8_t in[64 + 256];
    if (infl > sizeof in - 32 - 1) return -1; /* test-only bound */
    while (pos < L) {
        memcpy(in, prev, pl); memcpy(in + pl, info, infl); in[pl + infl] = c;
        hmac_sha256(prk, 32, in, pl + infl + 1, prev); pl = 32;
        size_t t = L - pos < 32 ? L - pos : 32;
        memcpy(okm + pos, prev, t); pos += t; c++;
    }
    return 0;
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
/* A4-07: direct vectors for the generic scalar path (u256_mul +
 * u512_mod x>=m shift-subtract branch, mont_mul32 kernel, mod_mul
 * generic fallback) -- exec-0 in the default __int128 build, so a
 * broken FORCE_SCALAR fallback would pass every battery gate.
 * Folded into existing ST cells (SELFTEST count is pinned). */
static int selftest_generic_probe(void) {
    static const uint32_t vec[][3] = {
        {0xFFFFFFFBu, 0xFFFFFFF9u, 0x7FFFFFFFu},
        {0xFFFFFFFFu, 0xFFFFFFFFu, 0xFFFFFFFBu},
        {0x80000000u, 0x00000003u, 0x00010001u},
        {0x00000002u, 0x00000003u, 0x00000007u},
    };
    for (size_t i = 0; i < sizeof vec / sizeof vec[0]; i++) {
        uint32_t av = vec[i][0], bv = vec[i][1], mv = vec[i][2];
        uint64_t want = (uint64_t)av * bv % mv;
        u256 a = u256_from_u64(av), b = u256_from_u64(bv), m = u256_from_u64(mv);
        u512 p; u256_mul(&p, &a, &b);
        u256 rem; u512_mod(&p, &m, &rem);
        if (rem.v[0] != (uint32_t)want || rem.v[1])
            return 0;
        for (int k = 2; k < 8; k++) if (rem.v[k]) return 0;
        u256 gr; mod_mul(&gr, &a, &b, &m); /* generic fallback: m != &P256_P/&P256_N */
        if (gr.v[0] != (uint32_t)want || gr.v[1])
            return 0;
        for (int k = 2; k < 8; k++) if (gr.v[k]) return 0;
        /* mont_mul32 for this modulus: R2 = (2^256)^2 mod m, m' = -m^-1 mod 2^32 */
        uint64_t rmod = 1;
        for (int k = 0; k < 256; k++) rmod = (rmod * 2) % mv;
        uint32_t r2 = (uint32_t)((rmod * rmod) % mv);
        uint32_t inv = 1;
        for (int k = 0; k < 5; k++) inv = inv * (2u - mv * inv);
        uint32_t r2v[8] = {r2, 0, 0, 0, 0, 0, 0, 0};
        u256 mr; mont_mul32(&mr, &a, &b, &m, r2v, (uint32_t)(0u - inv));
        if (mr.v[0] != (uint32_t)want || mr.v[1])
            return 0;
        for (int k = 2; k < 8; k++) if (mr.v[k]) return 0;
    }
    return 1;
}
/* A4-06: threaded seg_run failure propagation -- worker fail() ->
 * err_capture (worker TLS) -> err_set_tls re-set on the main
 * thread at join. Folded into an existing ST cell (count pinned). */
typedef struct { char (*errs)[256]; } err_probe_ctx;
static void err_probe_task(void *ctx, size_t i) {
    err_probe_ctx *c = ctx;
    if (i == 2) { fail("probe-seg-err"); err_capture(c->errs, i); }
}
static int selftest_err_probe(void) {
    char errs[4][256]; memset(errs, 0, sizeof errs);
    err_probe_ctx c; c.errs = errs;
    seg_run(err_probe_task, &c, 4, 4);
    if (strcmp(errs[2], "probe-seg-err")) return 0;
    err_set_tls(errs[2]);
    return !strcmp(tls_err, "probe-seg-err") && !strcmp(aead_err, "probe-seg-err");
}
int aead_selftest(void) {
    st_n = 0; st_fail = 0; /* A6-23: per-call totals (was cumulative) */
    p256_init();
    /* hkdf matches manual (RFC 5869 framing cross-check) */
    {
        struct { size_t L; const char *ikm, *info, *salt; } v[] = {
            {32, "k", "AEA_RHEK", "salt"},
            {80, "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx", "AEA_SK\x01\x00\x00\x00", ""},
            {64, "ssssssssssssssssssssssssssssssss", "AEA_SCRYPT", ""},
        };
        for (size_t i = 0; i < sizeof v / sizeof v[0]; i++) {
            uint8_t a[80], b[80]; /* sized to max vector L (80) */
            /* A6-16: L<=80 checked in-condition (short-circuit guards
             * both hkdf calls); A6-15: manual bound fail -> ST fail. */
            int ok = v[i].L <= sizeof a &&
                !manual_hkdf((uint8_t *)v[i].ikm, strlen(v[i].ikm),
                             (uint8_t *)v[i].info, strlen(v[i].info),
                             (uint8_t *)v[i].salt, strlen(v[i].salt), b, v[i].L);
            if (ok) {
                hkdf((uint8_t *)v[i].ikm, strlen(v[i].ikm),
                     (uint8_t *)v[i].info, strlen(v[i].info),
                     (uint8_t *)v[i].salt, strlen(v[i].salt), a, v[i].L);
                ok = !memcmp(a, b, v[i].L);
            }
            ST(ok, "hkdf-manual");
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
        amac(k, (uint8_t *)"data", 4, (uint8_t *)"salt", 4, m);
        uint8_t pre[4 + 4 + 8]; memcpy(pre, "saltdata", 8); put64le(pre + 8, 4);
        hmac_sha256(k, 32, pre, 16, ref);
        ST(!memcmp(m, ref, 32), "mac-shape"); /* A6-17: dead mokr conjunct dropped */
    }
    /* archive_id shape + trunc boundary */
    {
        uint8_t b[156], d[32], e[32];
        memcpy(b, "AEA1", 4); b[4] = 5; b[5] = 0; b[6] = 0; b[7] = 0;
        put32le(b + 8, 0); memset(b + 12, 0, 144);
        ST(!aead_id(b, 156, d), "id-ok");
        sha256(b, 156, e); ST(!memcmp(d, e, 32), "id-shape");
        ST(aead_id(b, 155, d) && !strcmp(aead_err, "truncated prologue"), "id-trunc155");
        b[100] ^= 1; /* A6-18: vary input (was byte-identical to id-ok) */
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
           !strcmp(aead_err, "Context creation failed"), "rej-magic");
        uint8_t b9[212]; memcpy(b9, "AEA1", 4);
        b9[4] = 9; memset(b9 + 5, 0, 207);
        ST(aead_decrypt(b9, sizeof b9, &z, &o, &ol) &&
           !strcmp(aead_err, "Context creation failed"), "rej-profile");
        uint8_t b5[112]; memcpy(b5, "AEA1", 4);
        b5[4] = 5; b5[5] = b5[6] = b5[7] = 0; put32le(b5 + 8, 0);
        memset(b5 + 12, 0, 100);
        ST(aead_decrypt(b5, sizeof b5, &z, &o, &ol) &&
           !strcmp(aead_err, "Context creation failed"), "rej-trunc");
        uint8_t sh[6] = "short";
        ST(aead_id(sh, 5, (uint8_t[32]){0}) &&
           !strcmp(aead_err, "bad magic"), "rej-id-short");
    }
    /* keyvalue forms */
    {
        uint8_t *kv = NULL; size_t kvl = 0;
        uint8_t raw32[32]; for (int i = 0; i < 32; i++) raw32[i] = i;
        char hx[70]; strcpy(hx, "hex:");
        for (int i = 0; i < 32; i++) snprintf(hx + 4 + 2 * i, 3, "%02x", (unsigned)i); /* A6-14 */
        ST(!parse_key_value(hx, &kv, &kvl) && kvl == 32 &&
           !memcmp(kv, raw32, 32), "kv-hex");
        free(kv);
        /* base64 of bytes(range(32)); fx62: canonical '=' form --
         * the minus-pad shape is oracle-rejected (r43crypto P05). */
        ST(!parse_key_value("base64:AAECAwQFBgcICQoLDA0ODxAREhMUFRYXGBkaGxwdHh8=", &kv, &kvl) &&
           kvl == 32 && !memcmp(kv, raw32, 32), "kv-b64");
        free(kv);
        uint8_t *bad = NULL; size_t bl = 0;
        char bare[65]; for (int i = 0; i < 32; i++) snprintf(bare + 2 * i, 3, "%02x", (unsigned)0xab); /* A6-14 */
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
        uint8_t key[AEAD_KEY_MAX]; for (int i = 0; i < 80; i++) key[i] = i;
        uint8_t tag[32];
        /* amac is void (always writes the tag), so tag is always set. */
        amac(key, (uint8_t *)"payload-data", 12, (uint8_t *)"salty", 5, tag);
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
        u256 one = u256_from_u64(1);
        jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
        jpt R; pt_mul(&G, &one, &R);
        u256 x, y; pt_to_aff(&R, &x, &y);
        ST(!u256_cmp(&x, &P256_GX) && !u256_cmp(&y, &P256_GY) &&
           selftest_generic_probe(), "p256-1G"); /* A4-07 probe folded */
        uint8_t ss[32];
        ST(!ecdh(&one, &G, ss), "ecdh-1G");
        uint8_t gx[32]; u256_tobytes_be(&P256_GX, gx);
        ST(!memcmp(ss, gx, 32) && selftest_err_probe(), "ecdh-x"); /* A4-06 probe folded */
        uint8_t h[32]; sha256((uint8_t *)"test", 4, h);
        uint8_t der[AEAD_SIG_MAX]; size_t dl = 0;
        ST(!ecdsa_sign(&one, h, der, sizeof der, &dl), "ecdsa-sign");
        ST(!ecdsa_verify(&G, h, der, dl), "ecdsa-verify");
        if (dl) der[dl - 1] ^= 1; /* A6-19: dl==0 only if sign failed (ST above) */
        ST(ecdsa_verify(&G, h, der, dl) &&
           !strcmp(aead_err, "signature invalid"), "ecdsa-tamper");
    }
    /* EC PEM parse (SEC1 priv + SPKI pub) + ECDH cross-consistency */
    {
        u256 d; jpt pub, pub2;
        ST(!ec_parse((uint8_t *)ST_PRIV, strlen(ST_PRIV), "sign_priv", 1, &d, &pub),
           "pem-priv");
        ST(!ec_parse_pub((uint8_t *)ST_PUB, strlen(ST_PUB), "sign_pub", &pub2),
           "pem-pub");
        u256 x1, y1, x2, y2; pt_to_aff(&pub, &x1, &y1); pt_to_aff(&pub2, &x2, &y2);
        ST(!u256_cmp(&x1, &x2) && !u256_cmp(&y1, &y2), "pem-privpub-match");
        uint8_t s1[32], s2[32];
        /* ecdh(d, G) == ecdh(1, pub): DH symmetry */
        u256 one = u256_from_u64(1);
        jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
        ST(!ecdh(&d, &G, s1) && !ecdh(&one, &pub, s2) && !memcmp(s1, s2, 32),
           "ecdh-sym");
        uint8_t hx[32]; u256_tobytes_be(&x1, hx);
        ST(!memcmp(s2, hx, 32), "ecdh-xcoord");
        uint8_t h[32]; sha256((uint8_t *)"m", 1, h);
        uint8_t der[AEAD_SIG_MAX]; size_t dl = 0;
        ST(!ecdsa_sign(&d, h, der, sizeof der, &dl) && !ecdsa_verify(&pub2, h, der, dl),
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
        enum { PAT_LONG = 3 };
        const char *pats[] = {"", "a", "abcdefgh",
            "The quick brown fox jumps over the lazy dog. The quick brown fox. ",
            NULL};
        size_t pl3 = strlen(pats[PAT_LONG]);
        for (int i = 0; i <= PAT_LONG; i++) {
            size_t il = i == PAT_LONG ? 3000 : strlen(pats[i]);
            uint8_t *in = malloc(il ? il : 1);
            size_t cap = il + il / 255 + 16; /* A5-07 twin in selftest */
            uint8_t *cb = malloc(cap);
            uint8_t *rt = NULL; size_t rl = 0;
            size_t cl;
            int ok = 0;
            char nm[32]; snprintf(nm, sizeof nm, "lz4-rt%d", i);
            if (!in || !cb) {
                ST(0, nm);
            } else {
                if (i == PAT_LONG) { for (int k = 0; k < 3000; k++) in[k] = pats[PAT_LONG][k % pl3]; }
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
        ST_FREE2;
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.profile = 5; e.symkey = NULL; e.symkey_len = 0;
        e.password = "pw-20-bytes-long-ok!!"; e.ckalg = 0;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p5");
        aead_dec_opt d5; memset(&d5, 0, sizeof d5);
        d5.password = "pw-20-bytes-long-ok!!";
        ST(!aead_decrypt(b, bl, &d5, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p5-rt");
        ST_FREE2;
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.profile = 1; e.symkey = key; e.symkey_len = 32;
        e.password = NULL; e.ckalg = 0;
        ST(!aead_encrypt(NULL, 0, &e, &b, &bl), "enc-empty");
        ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 0, "enc-empty-rt");
        ST_FREE2;
        /* A6-21: full re-init (was carried symkey/salt/profile/comp/
         * block_size state from the enc-empty setup above). */
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.profile = 1; e.symkey = key; e.symkey_len = 32;
        e.ckalg = 2; e.padq = 16;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-pad");
        ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-pad-rt");
        ST_FREE2;
        /* multi-cluster: force small blocks (full re-init, A6-21) */
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 64;
        e.profile = 1; e.symkey = key; e.symkey_len = 32; e.ckalg = 2;
        uint8_t *big = malloc(70000);
        if (big) {
            for (int k = 0; k < 70000; k++) big[k] = (k * 31) & 0xFF;
            ST(!aead_encrypt(big, 70000, &e, &b, &bl), "enc-multi");
            ST(!aead_decrypt(b, bl, &d, &p, &pl) && pl == 70000 &&
               !memcmp(p, big, 70000), "enc-multi-rt");
        } else { /* A6-20: OOM must fail loudly, not silently skip */
            ST(0, "enc-multi");
            ST(0, "enc-multi-rt");
        }
        free(big); ST_FREE2;
        /* signed profile roundtrip (p2) */
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.ckalg = 2;
        e.profile = 2; e.symkey = key; e.symkey_len = 32;
        e.sign_priv = (uint8_t *)ST_PRIV; e.sign_priv_len = strlen(ST_PRIV);
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p2"); /* A6-22: dup block_size dropped */
        aead_dec_opt d2; memset(&d2, 0, sizeof d2);
        d2.symkey = key; d2.symkey_len = 32;
        d2.sign_pub = (uint8_t *)ST_PUB; d2.sign_pub_len = strlen(ST_PUB);
        ST(!aead_decrypt(b, bl, &d2, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p2-rt");
        ST_FREE2;
        /* EC profiles (p3/p4) roundtrip */
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.ckalg = 2;
        e.profile = 3;
        e.recip_pub = (uint8_t *)ST_PUB; e.recip_pub_len = strlen(ST_PUB);
        e.sign_priv = NULL; e.sign_priv_len = 0;
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p3");
        aead_dec_opt d3; memset(&d3, 0, sizeof d3);
        d3.recip_priv = (uint8_t *)ST_PRIV; d3.recip_priv_len = strlen(ST_PRIV);
        ST(!aead_decrypt(b, bl, &d3, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p3-rt");
        ST_FREE2;
        memset(&e, 0, sizeof e);
        e.salt = salt; e.salt_len = 32; e.comp = '-'; e.block_size = 1 << 20;
        e.ckalg = 2;
        e.recip_pub = (uint8_t *)ST_PUB; e.recip_pub_len = strlen(ST_PUB);
        e.profile = 4;
        e.sign_priv = (uint8_t *)ST_PRIV; e.sign_priv_len = strlen(ST_PRIV);
        ST(!aead_encrypt((uint8_t *)"hello", 5, &e, &b, &bl), "enc-p4");
        aead_dec_opt d4; memset(&d4, 0, sizeof d4);
        d4.recip_priv = (uint8_t *)ST_PRIV; d4.recip_priv_len = strlen(ST_PRIV);
        d4.sign_pub = (uint8_t *)ST_PUB; d4.sign_pub_len = strlen(ST_PUB);
        ST(!aead_decrypt(b, bl, &d4, &p, &pl) && pl == 5 &&
           !memcmp(p, "hello", 5), "enc-p4-rt");
        ST_FREE2;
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
           !strcmp(aead_err, "-key or -key-value or -key-gen is required"), "rej-enc-nokey");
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
        /* fx16pw: argv len<8 -> "Invalid password" (oracle-probed) */
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "Invalid password"), "rej-enc-pwshort");
        e.password = NULL;
        ST(aead_encrypt((uint8_t *)"x", 1, &e, &b, &bl) &&
           !strcmp(aead_err, "-password or -password-value or -password-gen is required"), "rej-enc-pwnone");
        aead_dec_opt d; memset(&d, 0, sizeof d);
        d.password = "short";
        uint8_t pb[200]; memcpy(pb, "AEA1", 4);
        pb[4] = 5; pb[5] = pb[6] = 0; pb[7] = 0; put32le(pb + 8, 0);
        memset(pb + 12, 0, 188);
        uint8_t *p = NULL; size_t pl = 0;
        /* fx16pw: dec argv len<8 -> "Invalid password" (oracle-probed;
         * dec has no 20B min gate, derives at 8..19) */
        ST(aead_decrypt(pb, sizeof pb, &d, &p, &pl) &&
           !strcmp(aead_err, "Invalid password"), "rej-dec-pwshort");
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
static int opt_val2(int *i, int argc, char **argv, const char *flag,
                    const char **out) {
    const char *a = argv[*i];
    size_t fl = strlen(flag);
    *out = NULL;
    if (!strncmp(a, flag, fl) && a[fl] == '=') { *out = a + fl + 1; return 1; }
    if (strcmp(a, flag)) return 0;
    if (*i + 1 >= argc) return -1;
    (*i)++;
    *out = argv[*i];
    return 1;
}
static int opt_missing(int rc, const char *flag) {
    if (rc >= 0) return 0;
    char m[128];
    snprintf(m, sizeof m, "argument %s: expected one argument", flag);
    return usage_err(m);
}
static int push_strvec(char ***vec, size_t *n, size_t *cap, const char *s) {
    /* A6-40: reject before *cap*2*sizeof wraps (unreachable at
     * argv scale; callers map -1 to usage "out of memory"). */
    if (*cap > SIZE_MAX / (2 * sizeof *vec)) return -1;
    if (*n >= *cap) {
        size_t nc = *cap ? *cap * 2 : 8;
        char **t = realloc(*vec, nc * sizeof *t);
        if (!t) return -1;
        *vec = t; *cap = nc;
    }
    (*vec)[(*n)++] = (char *)s;
    return 0;
}
static int need_arg(int i, int argc, const char *flag) {
    /* A6-39: single error channel -- opt_missing prints usage and
     * returns 2; callers test truthiness and return 2 as well. */
    if (i + 1 >= argc) return opt_missing(-1, flag);
    return 0;
}
static uint8_t *read_stream_all_hint(FILE *f, size_t *len, size_t hint);
static uint8_t *read_stdin_all(size_t *n) {
    struct stat st;
    size_t hint = 0;
    if (fstat(0, &st) == 0 && st.st_size > 0) hint = (size_t)st.st_size;
    return read_stream_all_hint(stdin, n, hint);
}
/* Oracle parse_size for --block/--range-offset/--range-size (bed Q3,
 * probed value matrix): first char must be a digit, else silent -1
 * sentinel (covers space/empty/sign-leading/garbage-leading). Digits
 * accumulate strtoll-style, saturating at INT64_MAX. The suffix char
 * right after the digits: 'b'/'\0' plain, 'k'/'m'/'g' (lowercase
 * only) multiply by 1K/1M/1G in u64 with the rest of the string
 * ignored; anything else warns 'invalid size: %s' (no NL) to stderr
 * and returns -1. The u64 product is cast to int64 (wrap), so
 * overflowed multiples surface negative (= sentinel class). Callers:
 * block clamps negative/huge to 256MiB; range-size treats negative
 * as absent; range-offset fails rc1 on negative. */
static int64_t parse_size_oracle(const char *s) {
    if (!s || !isdigit((unsigned char)s[0])) return -1;
    const char *p = s;
    uint64_t v = 0;
    int sat = 0;
    while (isdigit((unsigned char)*p)) {
        unsigned d = (unsigned)(*p - '0');
        if (!sat) {
            if (v > (uint64_t)INT64_MAX / 10 ||
                (v == (uint64_t)INT64_MAX / 10 &&
                 d > (uint64_t)INT64_MAX % 10)) {
                v = (uint64_t)INT64_MAX;
                sat = 1;
            } else v = v * 10 + d;
        }
        p++;
    }
    uint64_t mult;
    switch (*p) {
    case 'b': case '\0': mult = 1; break;
    case 'k': mult = 1ull << 10; break;
    case 'm': mult = 1ull << 20; break;
    case 'g': mult = 1ull << 30; break;
    default:
        fprintf(stderr, "invalid size: %s", s);
        return -1;
    }
    uint64_t r = v * mult;
    int64_t out;
    memcpy(&out, &r, sizeof out);
    return out;
}

/* Windowed segment pipeline a bounded ring of slots. The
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
    pthread_cond_t cv;      /* worker wakeups (queued work) */
    pthread_cond_t cv_done; /* A6-24: waiter wakeups (completions) */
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
        pthread_cond_signal(&w->cv_done); /* A6-24: wake the waiter only */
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
    pthread_cond_init(&w->cv_done, NULL); /* A6-24 */
    w->nslots = nslots; w->fn = fn; w->ctx = ctx;
    size_t created = 0;
    for (size_t t = 0; t < nworkers; t++) {
        if (pthread_create(&w->tids[created], NULL, segwin_worker, w) != 0)
            break;
        created++;
    }
    w->nworkers = created;
    /* A6-25: partial pool creation fails closed (callers fall back
     * to serial) instead of silently returning fewer workers than
     * the slot budget assumed; sync objects destroyed on the failure
     * path (were freed never-destroyed on !created). */
    if (created < nworkers) {
        pthread_mutex_lock(&w->mu);
        w->shutdown = 1;
        pthread_cond_broadcast(&w->cv);
        pthread_cond_broadcast(&w->cv_done);
        pthread_mutex_unlock(&w->mu);
        for (size_t t = 0; t < created; t++) pthread_join(w->tids[t], NULL);
        pthread_mutex_destroy(&w->mu);
        pthread_cond_destroy(&w->cv);
        pthread_cond_destroy(&w->cv_done);
        free(w->state); free(w->tids); free(w);
        return NULL;
    }
    return w;
}
static void segwin_free(segwin *w) {
    if (!w) return;
    pthread_mutex_lock(&w->mu);
    w->shutdown = 1;
    pthread_cond_broadcast(&w->cv);
    pthread_cond_broadcast(&w->cv_done); /* A6-24 */
    pthread_mutex_unlock(&w->mu);
    for (size_t t = 0; t < w->nworkers; t++) pthread_join(w->tids[t], NULL);
    pthread_mutex_destroy(&w->mu);
    pthread_cond_destroy(&w->cv);
    pthread_cond_destroy(&w->cv_done); /* A6-24 */
    free(w->state); free(w->tids); free(w);
}
/* A6-26 contract: submit only a free (state 0) slot, wait only a
 * submitted slot, in index order after release (all live callers
 * obey). Guards make violations benign: resubmit of a busy slot is
 * dropped (was silent state corruption / double-run), wait on a
 * never-submitted slot errors (was false success), shutdown during
 * wait errors instead of hanging. */
static void segwin_submit(segwin *w, size_t i) {
    pthread_mutex_lock(&w->mu);
    if (w->state[i] == 0) {
        w->state[i] = 1;
        pthread_cond_signal(&w->cv); /* A6-24: wake one worker, not all */
    }
    pthread_mutex_unlock(&w->mu);
}
static int segwin_wait(segwin *w, size_t i) { /* 0 done, -1 error */
    pthread_mutex_lock(&w->mu);
    if (w->state[i] == 0) { pthread_mutex_unlock(&w->mu); return -1; }
    while ((w->state[i] == 1 || w->state[i] == 2) && !w->shutdown)
        pthread_cond_wait(&w->cv_done, &w->mu); /* A6-24 */
    int rc = (w->state[i] == 4 || w->state[i] == 1 || w->state[i] == 2) ? -1 : 0;
    pthread_mutex_unlock(&w->mu);
    return rc;
}
static void segwin_release(segwin *w, size_t i) {
    pthread_mutex_lock(&w->mu);
    w->state[i] = 0;
    pthread_mutex_unlock(&w->mu);
}
/* A6-27: slots must be zero-initialized (calloc at both call sites
 * via segwin_open) so segwin_free_field is safe over all n slots,
 * including never-written ones. Alignment of base+field_off and
 * stride to void* is checked (the void** cast otherwise raises
 * alignment 1->8). On failure, predecessors are freed AND nulled
 * here, so the caller's free_field pass cannot double-free. */
static int segwin_alloc_field(void *slots, size_t n, size_t stride,
                              size_t field_off, size_t bufsize) {
    if (stride % _Alignof(void *) != 0 ||
        ((uintptr_t)slots + field_off) % _Alignof(void *) != 0)
        return 0;
    for (size_t i = 0; i < n; i++) {
        void **fp = (void **)((uint8_t *)slots + i * stride + field_off);
        *fp = malloc(bufsize);
        if (!*fp) {
            for (size_t j = 0; j < i; j++) {
                void **fq = (void **)((uint8_t *)slots + j * stride + field_off);
                free(*fq); *fq = NULL;
            }
            return 0;
        }
    }
    return 1;
}
static void segwin_free_field(void *slots, size_t n, size_t stride,
                              size_t field_off) {
    for (size_t i = 0; i < n; i++) {
        void **fp = (void **)((uint8_t *)slots + i * stride + field_off);
        free(*fp); *fp = NULL;
    }
}
/* A7-12: shared segwin window opening for s_encrypt/s_decrypt
 * (was two near-verbatim alloc blocks; their differing guards --
 * encrypt `w && nseg`, decrypt `w` -- stay at the call sites).
 * Allocates slots + one buffer field per slot and starts the pool;
 * on any failure frees slots/field and returns NULL, *slots_out
 * untouched. Job scalar-field init stays at the call site and must
 * precede any submit (workers idle on the condvar until then). */
static segwin *segwin_open(size_t w, size_t slot_size, size_t field_off,
                           size_t bufsize, int nnt, segwin_fn fn,
                           void *job, void **slots_out,
                           size_t *nw_slots_out) {
    void *slots = calloc(w, slot_size);
    if (!slots) return NULL;
    if (!segwin_alloc_field(slots, w, slot_size, field_off, bufsize)) {
        segwin_free_field(slots, w, slot_size, field_off);
        free(slots);
        return NULL;
    }
    size_t nwk = (size_t)nnt - 1 < w ? (size_t)nnt - 1 : w;
    segwin *win = segwin_new(w, nwk ? nwk : 1, fn, job);
    if (!win) {
        segwin_free_field(slots, w, slot_size, field_off);
        free(slots);
        return NULL;
    }
    *slots_out = slots;
    *nw_slots_out = w;
    return win;
}
/* Slot count for a memory budget of slotbytes bytes/slot (plain+stored
 * buffers), at least 2 when budget allows, pipeline depth at most
 * 2*nnt so the submitter/main thread (segwin_open workers =
 * min(nnt-1, w)) never starves the pool. Perf7-P3: the old 4MiB
 * budget gave w=2 at 1MiB segs (2 workers at any -t; measured enc
 * t8/t1 speedup 1.8-2.0x vs oracle 5.4-7.0x, user time unchanged).
 * 8MiB bounds slot buffers to 8MiB total for any bs/nnt (w=4 at
 * 1MiB segs; wave8 FP knee: -19MiB class on aea-dec64 t8). */
static size_t segwin_slots_for(size_t bs, int nnt) {
    size_t per = 2 * bs;
    if (nnt <= 1 || per == 0 || per > AEAD_SLOT_BUDGET / 2) return 0;
    size_t w = AEAD_SLOT_BUDGET / per;
    if (w > 2 * (size_t)nnt) w = 2 * (size_t)nnt;
    return w < 2 ? 0 : w;
}

/* ================= streaming pipeline =================
 * CLI-layer file->file fast paths only; the library whole-buffer API
 * above is unchanged (selftest/other callers). Encrypt (P2
 * spool-free) pwrites encrypted segments directly into the output
 * temp at final archive offsets during the forward pass, spools
 * only per-cluster meta (ck+tab+sms) in the OUTPUT directory, runs
 * the reverse nmac pass by seeking the meta spool backwards and
 * pwrites cluster headers, then pwrites prologue/pad and renames
 * on success. Decrypt streams
 * cluster by cluster direct to the dest fd (fx49 in-place: opened
 * O_TRUNC at the fx41 creation point; validated prefix/partial
 * bytes stay at dest on failure, oracle shape). Encrypt keeps the
 * temp+rename shape above (oracle enc renames too, fx49 Step0).
 * Stdin input is
 * spooled to a $TMPDIR temp file (unlinked after use); regular-file
 * input streams in place and never touches $TMPDIR. Segment work
 * runs on the P4 windowed pool above when --threads resolves >1
 * (bounded slot memory, ordered spool writes, reverse pass serial);
 * threads=1 keeps the exact serial loops below.
 * Eligibility: output must be a path (stdout falls back), not a
 * symlink, and not the input file itself; non-regular input falls
 * back to the whole-buffer path so its messages stay identical. */
static char *dir_of(const char *path);
/* fx54 (r37io8 #1): stat-based same-file test (follows links, so
 * same-path/./X/hardlink/symlink spellings all alias).
 * fx57 (r40final #1): /dev/stdin|/dev/fd/0|/proc/self/fd/0 spelled
 * inputs alias fd 0, but Darwin stat() on those paths reports the
 * devfs st_dev, so a dev+ino compare against the real dest misses.
 * Compare those spellings via fstat(0) instead (regular-file only,
 * mirroring the fx56 stdin-form guard in acquire_input).
 * fx58 (r11A F1/F2 + r11C #1): the devfs defect applies to every
 * /dev/fd/N, not just fd 0, and to alternate spellings of the same
 * fdesc node (/dev//stdin, /dev/./fd/0, /dev/fd/00, a user symlink
 * to /dev/stdin). fd_path_fd() maps an INPUT spelling to its fd:
 * segments are split on '/', empty and "." segments dropped (so
 * duplicate slashes and /./ collapse), then dev/stdin (=0),
 * dev/fd/<digits>, or proc/self/fd/<digits> matches; failing that,
 * the lexically symlink-resolved path (resolve_link_path below)
 * is matched the same way (user symlinks, relative spellings).
 * A closed/invalid fd makes
 * fstat fail, which skips the guard (downstream open reports).
 * The dest side keeps the fx57 fd-0-only literal mapping: oracle
 * probes (r11 fx58) show dest /dev/fd/1|/dev/stdout with the
 * input file redirected append/read-write proceeds rc0 in
 * oracle/C/py alike (fdesc open dups, O_TRUNC not re-applied),
 * so a generalized dest guard would diverge from the oracle. */
static int stdin_fd_path(const char *p) {
    return p && (!strcmp(p, "/dev/stdin") || !strcmp(p, "/dev/fd/0") ||
                 !strcmp(p, "/proc/self/fd/0"));
}
static int fd_path_match(const char *p, int *fd_out) {
    const char *seg[5];
    size_t seglen[5];
    int nseg = 0;
    const char *s;
    long v;
    size_t i;
    if (!p || p[0] != '/') return 0;
    s = p;
    while (*s) {
        const char *e;
        size_t len;
        while (*s == '/') s++;
        if (!*s) break;
        e = s;
        while (*e && *e != '/') e++;
        len = (size_t)(e - s);
        if (!(len == 1 && s[0] == '.')) {
            if (nseg >= 5) return 0;
            seg[nseg] = s; seglen[nseg] = len; nseg++;
        }
        s = e;
    }
    if (nseg == 2 && seglen[0] == 3 && !memcmp(seg[0], "dev", 3) &&
        seglen[1] == 5 && !memcmp(seg[1], "stdin", 5)) {
        *fd_out = 0; return 1;
    }
    {
        int isdev = (nseg == 3 && seglen[0] == 3 &&
                     !memcmp(seg[0], "dev", 3) && seglen[1] == 2 &&
                     !memcmp(seg[1], "fd", 2));
        int isproc = (nseg == 4 && seglen[0] == 4 &&
                      !memcmp(seg[0], "proc", 4) && seglen[1] == 4 &&
                      !memcmp(seg[1], "self", 4) && seglen[2] == 2 &&
                      !memcmp(seg[2], "fd", 2));
        const char *dig;
        size_t dlen;
        if (isdev) { dig = seg[2]; dlen = seglen[2]; }
        else if (isproc) { dig = seg[3]; dlen = seglen[3]; }
        else return 0;
        if (dlen == 0) return 0;
        v = 0;
        for (i = 0; i < dlen; i++) {
            if (dig[i] < '0' || dig[i] > '9') return 0;
            v = v * 10 + (dig[i] - '0');
            if (v > INT_MAX) return 0;
        }
        *fd_out = (int)v; return 1;
    }
}
/* Lexical symlink resolution (fx58): Darwin realpath() on an
 * fdesc path resolves /dev/fd/0 to /dev/fd/<basename>, which no
 * longer matches the fd pattern, so resolve component-wise
 * with lstat/readlink instead (mirrors Python os.path.realpath):
 * absolutize against cwd, walk segments ("." dropped, ".."
 * pops), restart from the target on any symlink component
 * (relative targets join the link's parent dir). Missing
 * components pass through lexically. Returns malloc'd path or
 * NULL on allocation failure, overlong path, or a link loop
 * (>16 hops -> guard simply does not match). */
static char *resolve_link_path(const char *p) {
    char *cur;
    int hop;
    if (!p || !*p) return NULL;
    if (p[0] == '/') {
        cur = strdup(p);
    } else {
        char *wd = getcwd(NULL, 0);
        size_t n;
        if (!wd) return NULL;
        n = strlen(wd) + 1 + strlen(p) + 1;
        cur = malloc(n);
        if (cur) snprintf(cur, n, "%s/%s", wd, p);
        free(wd);
    }
    if (!cur) return NULL;
    for (hop = 0; hop < 16; hop++) {
        char out[PATH_MAX];
        size_t olen = 0;
        const char *s = cur;
        int restarted = 0;
        out[0] = 0;
        while (*s) {
            const char *e;
            size_t len, need;
            while (*s == '/') s++;
            if (!*s) break;
            e = s;
            while (*e && *e != '/') e++;
            len = (size_t)(e - s);
            if (len == 1 && s[0] == '.') { s = e; continue; }
            if (len == 2 && s[0] == '.' && s[1] == '.') {
                while (olen > 0 && out[olen - 1] != '/') olen--;
                if (olen > 0) olen--; /* drop the '/' too */
                out[olen] = 0;
                s = e; continue;
            }
            need = olen + 1 + len;
            if (need >= sizeof out) { free(cur); return NULL; }
            out[olen] = '/';
            memcpy(out + olen + 1, s, len);
            olen = need;
            out[olen] = 0;
            {
                struct stat lst;
                if (lstat(out, &lst) == 0 && S_ISLNK(lst.st_mode)) {
                    char tbuf[PATH_MAX];
                    ssize_t tn = readlink(out, tbuf, sizeof tbuf - 1);
                    char *nc;
                    size_t cap;
                    if (tn < 0 || (size_t)tn >= sizeof tbuf - 1) {
                        free(cur); return NULL;
                    }
                    tbuf[tn] = 0;
                    /* parent dir of the link = out minus last seg */
                    {
                        char *slash = strrchr(out, '/');
                        size_t plen = slash ? (size_t)(slash - out) : 0;
                        size_t tlen = strlen(tbuf), rlen = strlen(e);
                        int tabs = (tbuf[0] == '/');
                        cap = (tabs ? tlen : plen + 1 + tlen) + rlen + 1;
                        nc = malloc(cap);
                        if (!nc) { free(cur); return NULL; }
                        if (tabs) {
                            memcpy(nc, tbuf, tlen);
                            memcpy(nc + tlen, e, rlen + 1);
                        } else {
                            memcpy(nc, out, plen);
                            nc[plen] = '/';
                            memcpy(nc + plen + 1, tbuf, tlen);
                            memcpy(nc + plen + 1 + tlen, e, rlen + 1);
                        }
                    }
                    free(cur);
                    cur = nc;
                    restarted = 1;
                    break;
                }
            }
            s = e;
        }
        if (!restarted) return cur;
    }
    free(cur);
    return NULL;
}
static int fd_path_fd(const char *p, int *fd_out) {
    char *rp;
    if (fd_path_match(p, fd_out)) return 1;
    rp = resolve_link_path(p);
    if (!rp) return 0;
    {
        int m = fd_path_match(rp, fd_out);
        free(rp);
        return m;
    }
}
static int same_file_path(const char *a, const char *b) {
    struct stat sa, sb;
    int afd;
    if (fd_path_fd(a, &afd)) {
        if (fstat(afd, &sa) != 0 || !S_ISREG(sa.st_mode)) return 0;
    } else if (stat(a, &sa) != 0) return 0;
    if (stdin_fd_path(b)) {
        if (fstat(0, &sb) != 0 || !S_ISREG(sb.st_mode)) return 0;
    } else if (stat(b, &sb) != 0) return 0;
    return sa.st_dev == sb.st_dev && sa.st_ino == sb.st_ino;
}
static int stream_eligible(const char *in, const char *outp) {
    struct stat so;
    int have_out = 0;
    if (!outp) return 0;
    /* fx49: symlink dest is eligible -- streaming dec opens the dest
     * directly (O_TRUNC follows the link, oracle in-place shape);
     * the old hybrid diverted links to the whole-buffer path.
     * temp+rename needs a writable output directory and a regular
     * (or not-yet-existing) target: /dev/null-style outputs and
     * files in unwritable dirs keep the write-through path. */
    have_out = stat(outp, &so) == 0;
    if (have_out && !S_ISREG(so.st_mode)) return 0;
    {
        char *d = dir_of(outp);
        if (!d) return 0;
        /* A6-28: eligibility requires a writable parent dir; the old
         * `stat(dir) != 0 || access==0` treated a stat-failing
         * (nonexistent) parent as eligible, deferring the failure to
         * mk_temp with a different message than whole-buffer. */
        int ok = access(d, W_OK) == 0;
        free(d);
        if (!ok) return 0;
    }
    if (in) {
        struct stat si;
        if (stat(in, &si) != 0) return 1; /* open fails w/ base message */
        if (!S_ISREG(si.st_mode)) return 0;
        /* A6-43: same-file in==out guard -- temp+rename would swap
         * inodes under the open input; falls back to whole-buffer
         * (read_all then write-through). Battery case pending
         * (tests are another lane's territory). */
        if (have_out && same_file_path(in, outp))
            return 0;
    }
    return 1;
}
static char *dir_of(const char *path) {
    const char *s = strrchr(path, '/');
    size_t n = s ? (size_t)(s - path) : 0;
    if (s && n == 0) n = 1; /* "/x" -> "/" */
    if (!s) n = 1; /* bare name -> "." (+ NUL needs 2 bytes) */
    char *d = malloc(n + 1);
    if (!d) return NULL;
    if (!s) { d[0] = '.'; d[1] = 0; return d; }
    memcpy(d, path, n); d[n] = 0; return d;
}
/* Process umask captured once at aead_main entry (mk_temp pub mode);
 * avoids mutating the global umask mid-run. Callers of mk_temp run
 * on the main thread before any segwin pool starts (invariant). */
static mode_t g_mk_umask;
static int g_mk_umask_set;
static FILE *mk_temp(const char *dir, const char *tag, char **path_out,
                     int pub) {
    size_t n = strlen(dir) + strlen(tag) + 8;
    char *p = malloc(n);
    if (!p) return NULL;
    snprintf(p, n, "%s/%sXXXXXX", dir, tag);
    int fd = mkstemp(p);
    if (fd < 0) { free(p); return NULL; }
    if (pub) {
        /* A6-29: aead_main captures the umask once at entry (the
         * normal path). The !set fallback (direct library callers of
         * mk_temp paths who never entered aead_main) briefly sets
         * umask(0) on this thread -- safe under the documented
         * main-thread-before-pool invariant -- and now fails the
         * mk_temp if fchmod fails (was (void)-discarded). */
        mode_t m = g_mk_umask_set ? g_mk_umask : umask(0);
        if (!g_mk_umask_set) umask(m);
        if (fchmod(fd, 0666 & ~m)) { close(fd); unlink(p); free(p); return NULL; }
    }
    FILE *f = fdopen(fd, "w+b"); /* spools are read back (seek/reverse) */
    if (!f) { close(fd); unlink(p); free(p); return NULL; }
    (void)setvbuf(f, NULL, _IOFBF, 1 << 20);
    *path_out = p; return f;
}
/* A6-30: returns fclose status (was void, discarding close errors).
 * All live callers are teardown paths (failure cleanup, or after the
 * spool was fully consumed/renamed): spool completeness is already
 * established by write_exact returns + the fstat size check before
 * close, so no caller needs the data after this close -- the int
 * return keeps propagation possible without changing behavior. */
static int temp_close_unlink(FILE *f, char *p) {
    int rc = f ? fclose(f) : 0;
    if (p) { unlink(p); free(p); }
    return rc;
}
/* fx49 (r35 D1/D2/D3): oracle -o write strategy is IN-PLACE -- dest
 * opened O_TRUNC|O_CREAT (follows symlinks, preserves ino/mode/xattr/
 * nlink; readonly dest fails EACCES). Streaming dec writes direct to
 * this fd (opened at the fx41 creation point in do_decrypt); partial
 * bytes stay at dest on failure, no dest-dir temp ever exists. */
static FILE *open_out_direct(const char *outp) {
    int fd = open(outp, O_WRONLY | O_CREAT | O_TRUNC, 0666);
    if (fd < 0) return NULL;
    FILE *f = fdopen(fd, "wb"); /* dec outf: write/truncate/seek only */
    if (!f) { close(fd); return NULL; }
    (void)setvbuf(f, NULL, _IOFBF, 1 << 20);
    return f;
}
/* fx54 (r37io8 #2/#3): oracle encrypt dest always lands mode 0600
 * via temp+rename -- an existing dest's mode is NOT preserved (the
 * old A7-07 preserve_out_mode is replaced by an explicit 0600).
 * Oracle probed shapes: symlink dest replaced (target untouched),
 * hardlink alias name replaced (other link intact), dangling-symlink
 * target never created, same-path dest is a fresh inode, FIFO dest
 * replaced, and a DIRECTORY dest is removed recursively then
 * replaced by the regular output (trailing-slash dest rc1 intact). */
static int rm_rf_path(const char *path) {
    struct stat st;
    if (lstat(path, &st) != 0) return -1;
    if (!S_ISDIR(st.st_mode)) return unlink(path);
    DIR *d = opendir(path);
    if (!d) return -1;
    int rc = 0;
    struct dirent *e;
    while ((e = readdir(d)) != NULL) {
        if (!strcmp(e->d_name, ".") || !strcmp(e->d_name, "..")) continue;
        size_t n = strlen(path) + 1 + strlen(e->d_name) + 1;
        char *child = malloc(n);
        if (!child) { rc = -1; break; }
        snprintf(child, n, "%s/%s", path, e->d_name);
        if (rm_rf_path(child) != 0) rc = -1;
        free(child);
        if (rc) break;
    }
    closedir(d);
    if (rc) return -1;
    return rmdir(path);
}
/* Remove dest iff it is a real directory (no trailing slash: oracle
 * rc1-intact there). Symlinks are left for rename to replace. */
static int rm_dest_dir(const char *outp) {
    struct stat st;
    size_t n = strlen(outp);
    if (n && outp[n - 1] == '/') return 0;
    /* Never recursively remove "."/".."/"/"-style dests (rename
     * then fails rc1 with the dest intact, oracle-shaped). */
    {
        const char *s = strrchr(outp, '/');
        const char *comp = s ? s + 1 : outp;
        if (!strcmp(comp, ".") || !strcmp(comp, "..") || !*comp) return 0;
    }
    if (lstat(outp, &st) != 0 || !S_ISDIR(st.st_mode)) return 0;
    return rm_rf_path(outp);
}
static int chmod0600_path(const char *p) {
    FILE *f = fopen(p, "r+b");
    if (!f) return -1;
    int rc = fchmod(fileno(f), 0600);
    if (fclose(f) != 0) rc = -1;
    return rc;
}
/* Whole-buffer encrypt write (fx54 #2/#3): temp in dest dir, mode
 * 0600, rename over dest (oracle shape at every size). Callers keep
 * the input fully read before this runs, so in==out is safe. */
static int write_enc_file(const char *path, const uint8_t *d, size_t n) {
    char *dir = dir_of(path);
    if (!dir) return fail("out of memory");
    char *tp = NULL;
    FILE *f = mk_temp(dir, ".aae-out-", &tp, 0);
    free(dir);
    if (!f) return fail("cannot open %s", path);
    int bad = n > 0 && fwrite(d, 1, n, f) != n;
    if (!bad && fchmod(fileno(f), 0600)) bad = 1;
    if (fclose(f) != 0) bad = 1;
    if (bad) {
        unlink(tp); free(tp);
        return fail("cannot write %s", path);
    }
    if (rm_dest_dir(path)) {
        unlink(tp); free(tp);
        return fail("cannot write %s", path);
    }
    if (rename(tp, path)) {
        unlink(tp); free(tp);
        return fail("cannot write %s", path);
    }
    free(tp);
    return 0;
}
/* RAM-minimization stdin acquisition. Seekable redirected
 * stdin (S_ISREG fd 0) is treated as a regular file input via a
 * dup'ed fd FILE* (chosen over /dev/fd/0 reopen: same seekable
 * description, no path lookup; /dev/fd/0 fopen kept as dup
 * fallback). Non-seekable stdin is probed up to AEAD_RAM_THRESH in RAM;
 * beyond that the probe plus the rest spills to an mkstemp spool
 * in $TMPDIR unlinked right after open, and callers switch to the
 * streaming path on the spool fd. Read errors on stdin keep the
 * legacy EOF semantics of read_stdin_all (partial bytes are the
 * input); only allocation/spool failures report cannot-read-stdin. */
#define AEAD_RAM_THRESH (1u << 20)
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
/* 0: RAM buffer (<=AEAD_RAM_THRESH); 1: spool FILE* rewound (sp set);
 * -1: allocation or spool failure (caller prints cannot read stdin);
 * -3: fx23pw2 decrypt sniff reject (fail() already set; caller must
 * not overwrite it). fx34 (r25sniff B5): the text is the oracle
 * context-creation headline (tails in stdin_acquire below). */
static int stdin_acquire(uint8_t **buf, size_t *len, FILE **sp, int dec_sniff) {
    *buf = NULL; *sp = NULL; *len = 0;
    /* A6-31: doubling probe (64KiB -> AEAD_RAM_THRESH+1) instead of
     * always allocating AEAD_RAM_THRESH+1 up front. */
    size_t cap = 65536;
    uint8_t *probe = malloc(cap);
    if (!probe) return -1;
    size_t got = 0;
    size_t sniff_need = 0; /* dec_sniff valid-12B: full prologue len */
    if (dec_sniff) {
        /* fx23pw2 Fix1 (r20pw defect1): oracle decrypt decides the
         * 12B header class without EOF (held-open drip probes:
         * garbage exits at fed=12, 11B waits; bad profile and
         * auth_sz>64MiB likewise exit at 12, cap exact 67108864).
         * Sniff those 12B into the probe buffer first; valid magic
         * (incl. sstr, oracle decides at full prologue) falls
         * through with the bytes kept in probe, existing RAM/spool
         * path unchanged.
         * fx34 (r25sniff B5): every sniff reject emits the oracle
         * headline only (single-line convention, fx23 Fix2 sstr
         * precedent): <12B at EOF -> "Context creation failed"
         * (tail Error 0xb9041c00 reading magic); bad magic at 12B
         * (0xcf00d800 Invalid magic bytes / Invalid magic); prof>5
         * (0xcf00e400 Invalid profile:N / Invalid magic);
         * auth_sz>64MiB (0xcf00dc00 Invalid AEA container
         * (auth_data_size) / Invalid magic); EOF total below the
         * full prologue (0xb9045000 reading prologue; checked at
         * the RAM/spool returns via sniff_need, so a held-open
         * drip still waits). Read errors keep legacy EOF
         * semantics (partial bytes fall through downstream).
         * Finite-file dec downstream texts are unchanged. */
        while (got < 12) {
            size_t r = fread(probe + got, 1, 12 - got, stdin);
            if (r == 0) break;
            got += r;
        }
        if (got < 12) {
            if (!ferror(stdin)) {
                free(probe); fail("Context creation failed");
                return -3;
            }
        } else {
            uint32_t asz = get32le(probe + 8);
            int prof12 = probe[4] | (probe[5] << 8) | (probe[6] << 16);
            if (memcmp(probe, "AEA1", 4) || prof12 > 5 ||
                asz > (64u << 20)) {
                free(probe); fail("Context creation failed");
                return -3;
            }
            sniff_need = 12 + (size_t)asz + PROF_INFO[prof12].ssz +
                         PROF_INFO[prof12].psz + PROLOGUE_TAIL;
        }
    }
    int over = 0;
    for (;;) {
        if (got == cap) {
            if (cap >= (size_t)AEAD_RAM_THRESH + 1) { over = 1; break; }
            size_t ncap = cap * 2;
            if (ncap > (size_t)AEAD_RAM_THRESH + 1)
                ncap = (size_t)AEAD_RAM_THRESH + 1;
            uint8_t *np = realloc(probe, ncap);
            if (!np) { free(probe); return -1; }
            probe = np; cap = ncap;
            continue;
        }
        size_t r = fread(probe + got, 1, cap - got, stdin);
        if (r == 0) break;
        got += r;
    }
    if (!over) {
        /* fx34: EOF total below the full prologue (reading
         * prologue class) -- reject here, stdin-dec only. */
        if (sniff_need && got < sniff_need) {
            free(probe); fail("Context creation failed");
            return -3;
        }
        if (got < cap) { /* shrink so RAM path keeps no probe tail */
            uint8_t *np = realloc(probe, got ? got : 1);
            if (np) probe = np;
        }
        *buf = probe; *len = got; return 0;
    }
    FILE *f = mkstemp_unlinked();
    if (!f) { free(probe); return -1; }
    if (fwrite(probe, 1, got, f) != got) { fclose(f); free(probe); return -1; }
    free(probe);
    size_t total = got;
    uint8_t tmp[AEAD_IO_CHUNK]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, stdin)) > 0) {
        if (fwrite(tmp, 1, r, f) != r) { fclose(f); return -1; }
        total += r;
    }
    /* A6-41: distinct codes (fflush -1, seek -2); callers map any
     * negative to "cannot read stdin". Spill-loop fread errors keep
     * the documented legacy EOF semantics at stdin_acquire's header
     * (probe read errors likewise). A stdin past AEAD_RAM_THRESH is
     * next-lane territory (tests). */
    if (fflush(f)) { fclose(f); return -1; }
    if (fseeko(f, 0, SEEK_SET)) { fclose(f); return -2; }
    /* fx34: spool twin of the RAM truncated-prologue check. */
    if (sniff_need && total < sniff_need) {
        fclose(f); fail("Context creation failed"); return -3;
    }
    *sp = f; return 1;
}
static FILE *open_input_stream(const char *in) {
    /* stdin handled by stdin_acquire/open_stdin_reg, not here */
    return fopen(in, "rb");
}
static void close_input_stream(FILE *f) {
    if (f) fclose(f);
}
static uint8_t *read_stream_all_hint(FILE *f, size_t *len, size_t hint) {
    *len = 0; /* A6-32: NULL returns leave *len defined (was stale) */
    buf b = {0};
    if (hint) breserve_soft(&b, hint);
    uint8_t tmp[AEAD_IO_CHUNK]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, f)) > 0) {
        if (bput(&b, tmp, r)) { bfree(&b); return NULL; }
    }
    *len = b.n; return b.p ? b.p : (uint8_t *)calloc(1, 1);
}

static int fread_exact(FILE *f, uint8_t *d, size_t n) {
    /* A6-33: loop over short reads (pipes/fifos need not fill n in
     * one fread; was single-call == n). */
    size_t got = 0;
    while (got < n) {
        size_t r = fread(d + got, 1, n - got, f);
        if (r == 0) return 0;
        got += r;
    }
    return 1;
}
static int write_exact(FILE *f, const uint8_t *d, size_t n) {
    return n == 0 || fwrite(d, 1, n, f) == n;
}
/* Positioned write for the spool-free encrypt assembly segment
 * and header bytes land directly in the output temp at their final
 * archive offsets. 0 ok, -1 short/failed write. */
static int pwrite_exact(FILE *f, const uint8_t *d, size_t n, uint64_t off) {
    size_t done = 0;
    while (done < n) {
        /* A6-33: reject off+done past INT64_MAX before the (off_t)
         * cast (was implementation-defined wrap to negative). */
        if (off + done < off || off + done > (uint64_t)INT64_MAX) return -1;
        ssize_t w = pwrite(fileno(f), d + done, n - done, (off_t)(off + done));
        if (w < 0 && errno == EINTR) continue; /* A6-33 */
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
    uint8_t tmp[AEAD_IO_CHUNK];
    while (n) {
        size_t want = n < sizeof tmp ? (size_t)n : sizeof tmp;
        size_t got = fread(tmp, 1, want, f);
        if (got != want) return -1;
        CCHmacUpdate(&ctx, tmp, (CC_LONG)got);
        n -= got;
    }
    CCHmacFinal(&ctx, mac); return 0;
}
static int check_pad_auth(FILE *f, uint64_t start, uint64_t len,
                          const uint8_t padkey[32],
                          const uint8_t expected[32]) {
    uint8_t m[32];
    if (hmac_range(f, start, len, padkey, m)) return -1;
    return ct_ne(m, expected, 32) ? -1 : 0;
}
/* Streaming range bounds via the shared slice_bounds core
 * (A5-11/B5-08; fl = truncated length orig). A6-35: fl clamped to
 * LONG_MAX before the long arithmetic (was implementation-defined
 * cast for fl > LONG_MAX). */
static void range_bounds(uint64_t fl, int has_off, long off,
                         int has_size, long size,
                         uint64_t *rs, uint64_t *re) {
    long fll = fl > (uint64_t)LONG_MAX ? LONG_MAX : (long)fl;
    long start, end;
    slice_bounds(fll, has_off, off, has_size, size, &start, &end);
    *rs = (uint64_t)start; *re = (uint64_t)end;
}

/* Streaming-encrypt window job per-segment comp+cksum+enc_ver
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
/* A6-36: split cksum stage from seg stage (was merged erc losing
 * which call failed). SENC_F_CKSUM=7 avoids the SDEC_F_* 2..6
 * namespace in slot.err dispatch. */
enum { SENC_F_SEG = 1, SENC_F_CKSUM = 7 };
enum { SDEC_F_VER = 2, SDEC_F_DECOMP = 3, SDEC_F_SIZE = 4,
       SDEC_F_CKSUMCALL = 5, SDEC_F_CKSUM = 6 };
static int senc_one(const uint8_t *plain, size_t pl, uint32_t idx, size_t gi,
                    char comp, int ckalg, size_t ks,
                    const uint8_t prkck[32], uint8_t *tab, size_t shsz,
                    uint8_t *sms, const uint8_t *smacs, size_t smacs_len,
                    uint8_t **encd_out, size_t *el_out, size_t *stdl_out,
                    int *fcode_out) {
    const uint8_t *stdp = NULL;
    size_t stdl = 0;
    uint8_t *cd = NULL;
    /* A6-42: comp branch (crc 2=stored-plain, cdl<pl=kept, else
     * plain) lives in seg_comp_pick; battery coverage for the
     * threaded/streaming comp arms is next-lane territory. */
    if (seg_comp_pick(comp, plain, pl, &stdp, &stdl, &cd)) {
        *fcode_out = SENC_F_SEG; return -1;
    }
    uint8_t *encd = NULL;
    size_t el = 0;
    int stage = seg_encrypt_core(plain, pl, stdp, stdl, idx, ks, prkck,
                                 ckalg, tab, shsz, sms, smacs, smacs_len,
                                 gi, 0, &encd, &el);
    free(cd); /* A6-38: cd dead after enc_ver; no longer retained in slot */
    if (stage) {
        *fcode_out = (stage == 1) ? SENC_F_CKSUM : SENC_F_SEG; /* A6-36 */
        return -1;
    }
    *encd_out = encd; *el_out = el; *stdl_out = stdl;
    return 0;
}
static int senc_compute(void *ctx, size_t slotidx) {
    senc_job *j = ctx;
    senc_slot *s = &j->slots[slotidx];
    int fcode = 0;
    int rc = senc_one(s->plain, s->pl, s->idx, s->gi, j->comp, j->ckalg,
                      j->ks, j->prkck, j->tab, j->shsz, j->sms,
                      j->smacs, j->smacs_len,
                      &s->encd, &s->el, &s->stdl, &fcode);
    if (rc) {
        snprintf(s->err, sizeof s->err, "%s", tls_err);
        s->fcode = fcode; return -1;
    }
    return 0;
}

/* Streaming encrypt: mirrors aead_encrypt step-for-step (same
 * validation order/messages, clamped segment size, fixed
 * salt/nmacs/smacs semantics) with FILE input and spool outputs.
 * Divergences (documented): residual dual-fault precedence when a
 * short fixed smacs/nmacs (now checked up front in senc_open_out,
 * A7-09) coexists with an earlier-cluster segment failure (library
 * checks per cluster inside its loop), and randbytes draw order
 * around pad generation (observable only in nondeterministic mode,
 * where bytes differ run to run anyway). */
static int senc_setup(FILE *inf, const aead_enc_opt *o, int *profile_out,
                      char *comp_out, int *ckalg_out, uint64_t *padq_out,
                      int *scrypt_strength_out, size_t *ks_out,
                      u256 *signd_out, int *has_signd_out, uint8_t *pub_out,
                      size_t *publen_out, uint8_t *salt_out, KD *kd_out) {
    (void)setvbuf(inf, NULL, _IOFBF, 1 << 20);
    p256_init();
    int profile = o->profile;
    if (profile < 0 || profile > 5) return fail("bad profile");
    if (o->block_size == 0 || o->block_size > 0xFFFFFFFFull)
        return fail("bad block size"); /* u32 format field */
    char comp = o->comp;
    if (comp != '-' && comp != 'z' && comp != 'x' && comp != '4' &&
        comp != 'e' && comp != 'b' && comp != 'm') /* B5-12 twin */
        return fail("bad algorithm");
    int ckalg = o->ckalg;
    if (ckalg < 0 || ckalg > 2) return fail("bad checksum");
    uint64_t padq = o->padq;
    if (padq != 0 && padq < 16)
        return fail("bad padding (must be 0/none or >= 16)");
    int scrypt_strength = 0;
    size_t ks = PROF_INFO[profile].ksz;
    uint8_t symkey[AEAD_KEY_MAX]; size_t symlen = 0;
    u256 epriv;
    u256 signd; int has_signd = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t sender65[65];
    if (profile == 0) {
        /* fx46 twin (r31enc6 B6'): see enc_profile_setup gate. */
        if (o->symkey || o->recip_pub || o->password)
            return fail("Invalid options for profile");
        if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        randbytes(symkey, 32); symlen = 32;
        memcpy(pub, symkey, 32); publen = 32;
    } else if (profile == 1 || profile == 2) {
        /* fx41 enc variant (oracle-probed): absent ->
         * "-key or -key-value or -key-gen is required"; present
         * len!=32 -> "Error 0xcf06d400" headline. */
        if (!o->symkey) return fail("-key or -key-value or -key-gen is required");
        if (o->symkey_len != 32) return fail("Error 0xcf06d400");
        memcpy(symkey, o->symkey, 32); symlen = 32;
        if (profile == 2) {
            if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        }
    } else if (profile == 3 || profile == 4) {
        if (!o->recip_pub) return fail("recipient_pub required");
        if (ec_parse_pub(o->recip_pub, o->recip_pub_len, "recipient_pub",
                         &recip))
            return -1;
        has_recip = 1;
        if (profile == 4) { /* A6-09 twin: early sign_priv parse */
            if (parse_sign_priv(o, &signd, &spub, &has_spub, &has_signd)) return -1;
        }
        if (o->eph_priv) {
            if (ec_parse(o->eph_priv, o->eph_priv_len, "eph_priv", 1,
                         &epriv, &sender))
                return -1;
        } else {
            uint8_t kb[32];
            do { randbytes(kb, 32); u256_frombytes_be(&epriv, kb); }
            while (u256_iszero(&epriv) || u256_cmp(&epriv, &P256_N) >= 0);
            secret_wipe(kb, sizeof kb);
            jpt G; pt_set_aff(&G, &P256_GX, &P256_GY);
            pt_mul(&G, &epriv, &sender);
        }
        has_sender = 1;
        if (ec_x962(&sender, sender65)) { secret_wipe(&epriv, sizeof epriv); return -1; } /* A5-23 twin */
        memcpy(pub, sender65, 65); publen = 65;
        if (ecdh(&epriv, &recip, symkey)) {
            secret_wipe(&epriv, sizeof epriv); return -1;
        }
        secret_wipe(&epriv, sizeof epriv);
        symlen = 32;
    } else if (profile == 5) {
        if (check_password(o->password, 0)) return -1;
        symlen = 32;
    }
    uint8_t salt[32];
    if (o->salt) {
        if (o->salt_len != 32) {
            secret_wipe(&signd, sizeof signd);
            secret_wipe(symkey, sizeof symkey);
            return fail("salt must be 32B");
        }
        memcpy(salt, o->salt, 32);
    } else randbytes(salt, 32);
    uint8_t kdsalt[32]; memcpy(kdsalt, salt, 32);
    if (profile == 5) {
        if (scrypt_derive(o->password, salt, scrypt_strength, symkey, kdsalt)) {
            secret_wipe(&signd, sizeof signd);
            secret_wipe(symkey, sizeof symkey);
            return -1;
        }
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    if (build_amk_info(profile, scrypt_strength, NULL, sender65, has_sender,
                       &recip, has_recip, &spub, has_spub, info, sizeof info, &il)) {
        secret_wipe(&signd, sizeof signd);
        secret_wipe(symkey, sizeof symkey);
        return -1;
    }
    KD kd; kd.ks = ks; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    hkdf_prk(kd.main, 32, NULL, 0, kd.prk0); kd.prk0_ok = 1;
    secret_wipe(symkey, sizeof symkey); secret_wipe(kd.main, sizeof kd.main); /* A5-13 twin, fx62 non-elidable */
    if (o->nmacs && (o->nmacs_len % 32)) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return fail("nmacs must be 32B multiples");
    }
    if (o->smacs && (o->smacs_len % 32)) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return fail("smacs must be 32B multiples");
    }
    *profile_out = profile; *comp_out = comp; *ckalg_out = ckalg;
    *padq_out = padq; *scrypt_strength_out = scrypt_strength; *ks_out = ks;
    *signd_out = signd; *has_signd_out = has_signd;
    secret_wipe(&signd, sizeof signd); /* fx62: setup-local copy dies here */
    memcpy(pub_out, pub, 65); *publen_out = publen;
    memcpy(salt_out, salt, 32); *kd_out = kd;
    return 0;
}

static int senc_open_out(FILE *inf, const char *inname, const char *outp,
                         const aead_enc_opt *o, int profile, char comp,
                         int ckalg, size_t ks, size_t publen, struct stat *ist_out,
                         uint64_t *data_len_out, size_t *bs_out,
                         size_t *segper_out, size_t *shsz_out, size_t *nseg_out,
                         size_t *ncl_out, uint32_t *asz_out, size_t *siglen_out,
                         char **odir_out, size_t *prologue_end0_out,
                         size_t *hdrlen0_out, char **metapath_out,
                         char **outpath_t_out, FILE **metasp_out, FILE **outf_out,
                         uint64_t **cl_bytes_out, uint64_t **cl_off_out,
                         uint8_t **plainbuf_out, uint64_t *outseg_off_out,
                         segwin **win_out, senc_job **wjob_out,
                         size_t *nw_slots_out, size_t *metarec_out,
                         uint64_t *segsum_out, int *failed_out,
                         uint8_t **tab_c_out, uint8_t **sms_c_out) {
    struct stat ist;
    if (fstat(fileno(inf), &ist) != 0 || ist.st_size < 0)
        return fail("cannot read %s", inname);
    uint64_t data_len = (uint64_t)ist.st_size;
    size_t bs = (size_t)(o->block_size < AEAD_MIN_SEG_SIZE
                             ? AEAD_MIN_SEG_SIZE : o->block_size);
    const size_t segper = AEAD_SEGS_PER_CLUSTER;
    size_t shsz = 8 + CSZ[ckalg];
    size_t nseg = data_len ? (size_t)((data_len + bs - 1) / bs) : 0;
    size_t ncl = nseg ? (nseg + segper - 1) / segper : 0;
    /* A7-09: fixed smacs/nmacs length validation up front (ncl known
     * from fstat) instead of after full pass-1 encrypt+spool. */
    if (o->smacs && o->smacs_len < 32 * segper * ncl)
        return fail("smacs too short");
    if (o->nmacs && o->nmacs_len < 32 * ncl)
        return fail("nmacs too short");
    uint32_t asz = (uint32_t)o->auth_len;
    size_t siglen = PROF_INFO[profile].ssz;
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
    uint8_t *plainbuf = NULL;
    if (!cl_bytes || !cl_off) {
        free(cl_bytes); free(cl_off);
        temp_close_unlink(metasp, metapath);
        temp_close_unlink(outf, outpath_t);
        free(odir); return fail("out of memory");
    }
    uint64_t outseg_off = prologue_end0;
    /* windowed segment pool for the forward pass when threads>1;
     * threads==1 (and pool-alloc failure) keeps the serial loop. */
    int nnt = thr_budget_resolve(o->threads, comp, bs);
    segwin *win = NULL;
    senc_job *wjob = NULL;
    size_t nw_slots = 0;
    {
        size_t w = segwin_slots_for(bs, nnt);
        if (w && nseg) {
            wjob = calloc(1, sizeof *wjob);
            if (wjob) {
                wjob->comp = comp; wjob->ckalg = ckalg; wjob->ks = ks;
                wjob->shsz = shsz; wjob->smacs = o->smacs;
                wjob->smacs_len = o->smacs_len;
                void *slots_ = NULL;
                win = segwin_open(w, sizeof(senc_slot),
                                  offsetof(senc_slot, plain), bs, nnt,
                                  senc_compute, wjob, &slots_, &nw_slots);
                if (win) wjob->slots = (senc_slot *)slots_;
                else { free(wjob); wjob = NULL; }
            }
        }
    }
    if (!win) {
        plainbuf = malloc(bs);
        if (!plainbuf) {
            free(cl_bytes); free(cl_off);
            temp_close_unlink(metasp, metapath);
            temp_close_unlink(outf, outpath_t);
            free(odir); return fail("out of memory");
        }
    }
    size_t metarec = hdrlen0;
    uint64_t segsum = 0;
    int failed = 0;
    uint8_t *tab_c = calloc(shsz * segper, 1);
    uint8_t *sms_c = malloc(32 * segper);
    if (!tab_c || !sms_c) { fail("out of memory"); failed = 1; }
    *ist_out = ist; *data_len_out = data_len; *bs_out = bs;
    *segper_out = segper; *shsz_out = shsz; *nseg_out = nseg; *ncl_out = ncl;
    *asz_out = asz; *siglen_out = siglen; *odir_out = odir;
    *prologue_end0_out = prologue_end0; *hdrlen0_out = hdrlen0;
    *metapath_out = metapath; *outpath_t_out = outpath_t;
    *metasp_out = metasp; *outf_out = outf; *cl_bytes_out = cl_bytes;
    *cl_off_out = cl_off; *plainbuf_out = plainbuf;
    *outseg_off_out = outseg_off; *win_out = win; *wjob_out = wjob;
    *nw_slots_out = nw_slots; *metarec_out = metarec; *segsum_out = segsum;
    *failed_out = failed; *tab_c_out = tab_c; *sms_c_out = sms_c;
    return 0;
}

static int senc_forward(FILE *inf, const char *inname, const char *outp,
                        const aead_enc_opt *o, char comp, int ckalg, size_t ks,
                        size_t bs, uint64_t data_len, size_t shsz,
                        const size_t segper, size_t nseg, size_t ncl,
                        size_t hdrlen0, uint8_t *plainbuf, uint8_t *tab_c,
                        uint8_t *sms_c, FILE *outf, FILE *metasp,
                        uint64_t *cl_bytes, segwin *win, senc_job *wjob,
                        size_t nw_slots, KD kd, uint64_t segsum,
                        uint64_t outseg_off, int failed,
                        uint64_t *segsum_out, int *failed_out) {
    for (size_t cix = 0; cix < ncl && !failed; cix++) {
        uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)cix, ck);
        uint8_t *tab = tab_c, *sms = sms_c; /* hoisted; fully overwritten per cluster */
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
            uint8_t *encd = NULL; size_t el = 0, stdl = 0; int fcode = 0;
            if (senc_one(plainbuf, pl, (uint32_t)i, gi, comp, ckalg, ks,
                         prkck, tab, shsz, sms, o->smacs, o->smacs_len,
                         &encd, &el, &stdl, &fcode)) {
                failed = 1; break;
            }
            if (pwrite_exact(outf, encd, el, outseg_off)) {
                free(encd);
                fail("cannot write %s", outp); failed = 1; break;
            }
            free(encd);
            segsum += stdl; outseg_off += stdl;
        }
        cl_bytes[cix] = segsum - cl_segsum0;
        if (failed) break;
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
        if (werr) { fail("cannot write %s", outp); failed = 1; }
    }
    *segsum_out = segsum; *failed_out = failed;
    return 0;
}

static int senc_first(const aead_enc_opt *o, FILE *inf, const char *inname,
                      int failed, uint64_t data_len, struct stat ist,
                      size_t prologue_end0, size_t hdrlen0, size_t ncl,
                      uint64_t segsum, uint64_t padq, KD kd, uint64_t *cl_bytes,
                      uint64_t *cl_off, size_t shsz, const size_t segper,
                      FILE *metasp, size_t metarec, uint8_t *tabbuf,
                      uint8_t *smsbuf, uint8_t *nssbuf_enc, FILE *outf,
                      const char *outp, size_t ks, uint8_t **pad_out,
                      uint8_t **tabbuf_out, uint8_t **smsbuf_out,
                      uint8_t **nssbuf_enc_out, uint8_t *cmacA_out,
                      uint64_t *arc_out, size_t *padlen_out,
                      uint64_t *padstart_out) {
    uint8_t *pad = NULL;
    /* A7-09: smacs/nmacs too-short checks hoisted to senc_open_out
     * (before pass 1); only the passed-in failed flag remains. */
    if (failed) return -1;
    /* TOCTOU recheck: the input must still match the size/mtime
     * snapshot taken before pass 1; a changed file fails with the
     * existing cannot-read class instead of mixing snapshot and live
     * bytes. */
    {
        struct stat ist3;
        if (fstat(fileno(inf), &ist3) != 0 ||
            (uint64_t)ist3.st_size != data_len ||
            ist3.st_mtimespec.tv_sec != ist.st_mtimespec.tv_sec ||
            ist3.st_mtimespec.tv_nsec != ist.st_mtimespec.tv_nsec) {
            fail("cannot read %s", inname); return -1;
        }
    }
    size_t prologue_end = prologue_end0;
    size_t hdrlen = hdrlen0;
    uint64_t padstart = (uint64_t)prologue_end +
                        (uint64_t)ncl * hdrlen + segsum;
    size_t padlen = padq == AEAD_PADQ_PADME ? padme_padlen((size_t)padstart)
                  : padq ? (size_t)(padq - (padstart % padq)) % padq : 0;
    uint64_t arc = padstart + padlen;
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    if (padlen) {
        pad = malloc(padlen);
    *pad_out = pad;
        if (!pad) { fail("out of memory"); return -1; }
        randbytes(pad, padlen);
    }
    { /* per-cluster header offsets in the output temp layout */
        uint64_t cursor = prologue_end;
        for (size_t k = 0; k < ncl; k++) { cl_off[k] = cursor; cursor += hdrlen + cl_bytes[k]; }
    }
    tabbuf = malloc(shsz * segper);
    smsbuf = malloc(32 * segper);
    nssbuf_enc = malloc(32 + 32 * segper);
    *tabbuf_out = tabbuf; *smsbuf_out = smsbuf;
    *nssbuf_enc_out = nssbuf_enc;
    if (!tabbuf || !smsbuf || !nssbuf_enc) { fail("out of memory"); return -1; }
    uint8_t cmacA[32]; int have_cmac = 0;
    if (ncl) {
        uint8_t next[32];
        for (size_t r = ncl; r-- > 0;) {
            if (fseeko(metasp, (off_t)(r * metarec), SEEK_SET)) {
                fail("internal error"); return -1;
            }
            uint8_t ckbuf[32];
            if (!fread_exact(metasp, ckbuf, 32) ||
                !fread_exact(metasp, tabbuf, shsz * segper) ||
                !fread_exact(metasp, smsbuf, 32 * segper)) {
                fail("internal error"); return -1;
            }
            uint8_t prkck[32]; hkdf_prk(ckbuf, 32, NULL, 0, prkck);
            uint8_t chk[AEAD_KEY_MAX]; kd_chek_prk(prkck, ks, chk);
            uint8_t nmac[32];
            if (o->nmacs) memcpy(nmac, o->nmacs + 32 * r, 32);
            else if (r == ncl - 1) {
                if (padlen) hmac_sha256(padkey, 32, pad, padlen, nmac);
                else randbytes(nmac, 32);
            } else memcpy(nmac, next, 32);
            uint8_t *nss = nssbuf_enc;
            memcpy(nss, nmac, 32);
            memcpy(nss + 32, smsbuf, 32 * segper);
            uint8_t want[32];
            uint8_t *shs = NULL; size_t shsl = 0;
            int evr = enc_ver(chk, ks, tabbuf, shsz * segper, nss,
                              32 + 32 * segper, &shs, &shsl, want);
            memset(chk, 0, sizeof chk);
            if (evr) { free(shs); return -1; }
            int werr = pwrite_exact(outf, shs, shsz * segper, cl_off[r]) ||
                       pwrite_exact(outf, nmac, 32, cl_off[r] + shsz * segper) ||
                       pwrite_exact(outf, smsbuf, 32 * segper,
                                    cl_off[r] + shsz * segper + 32);
            free(shs);
            if (werr) { fail("cannot write %s", outp); return -1; }
            if (r == 0) { memcpy(cmacA, want, 32); have_cmac = 1; }
            else memcpy(next, want, 32);
        }
    }
    if (!have_cmac) { /* fx62 BONUS twin (see enc_clusters) */
        if (padlen) hmac_sha256(padkey, 32, pad, padlen, cmacA);
        else randbytes(cmacA, 32);
    }
    memcpy(cmacA_out, cmacA, 32); *arc_out = arc; *padlen_out = padlen;
    *padstart_out = padstart;
    return 0;
}

static int senc_second(uint64_t data_len, uint64_t arc, size_t bs,
                       const size_t segper, int profile, char comp, int ckalg,
                       size_t ks, uint32_t asz, size_t siglen,
                       int scrypt_strength, uint8_t *pub, size_t publen,
                       uint8_t *salt, const aead_enc_opt *o, KD kd, u256 signd,
                       int has_signd, uint8_t *cmacA, uint8_t *pad,
                       size_t padlen, uint64_t padstart, FILE *outf,
                       const char *outp, FILE *metasp, char *metapath,
                       char *outpath_t, char *odir, uint64_t *cl_bytes,
                       uint64_t *cl_off, uint8_t *plainbuf, uint8_t *tabbuf,
                       uint8_t *smsbuf, uint8_t *nssbuf_enc, uint8_t *tab_c,
                       uint8_t *sms_c, segwin *win, senc_job *wjob,
                       size_t nw_slots) {
    int senc_rc = -1;
    uint8_t *rdata_stored = NULL;
    uint8_t rh[48]; memset(rh, 0, 48);
    put64le(rh, data_len); put64le(rh + 8, arc);
    put32le(rh + 16, (uint32_t)bs); put32le(rh + 20, (uint32_t)segper);
    rh[24] = (uint8_t)comp; rh[25] = (uint8_t)ckalg;
    uint8_t rk[AEAD_KEY_MAX]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + o->auth_len);
    if (!csalt) {
        memset(rk, 0, sizeof rk); fail("out of memory"); goto senc_out;
    }
    memcpy(csalt, cmacA, 32);
    memcpy(csalt + 32, o->auth ? o->auth : (uint8_t *)"", o->auth_len);
    uint8_t rmac[32]; size_t rdl = 0;
    int rhrc = enc_ver(rk, ks, rh, 48, csalt, 32 + o->auth_len,
                       &rdata_stored, &rdl, rmac);
    free(csalt); memset(rk, 0, sizeof rk);
    if (rhrc) goto senc_out;
    uint8_t sigB[AEAD_SIG_MAX]; size_t sigBlen = 0;
    uint8_t ph[12]; hdr12(ph, profile, (uint8_t)scrypt_strength, asz); /* A6-10 twin: once */
    if (profile == 0 || profile == 2 || profile == 4) {
        /* has_signd always set by parse_sign_priv in profile setup */
        (void)has_signd;
        int prologue_rc = 0;
        uint8_t der[AEAD_SIG_MAX]; size_t derlen = 0;
        {
            prologue_fields pf = { .hdr = ph,
                .auth = o->auth ? o->auth : (uint8_t *)"",
                .auth_len = o->auth_len, .sig = NULL, .sig_len = siglen,
                .pub = pub, .pub_len = publen, .salt = salt, .rmac = rmac,
                .rdata = rdata_stored, .cmac = cmacA };
            uint8_t h[32]; prologue_hash(&pf, 1, h);
            if (ecdsa_sign(&signd, h, der, sizeof der, &derlen)) prologue_rc = 1;
        }
        secret_wipe(&signd, sizeof signd); has_signd = 0;
        if (prologue_rc) goto senc_out;
        if (derlen > siglen - (profile != 0 ? 32 : 0)) {
            fail("signature too long"); goto senc_out;
        }
        uint8_t s128[128]; memset(s128, 0, 128);
        memcpy(s128, der, derlen);
        if (profile == 0) { memcpy(sigB, s128, 128); sigBlen = 128; }
        else {
            uint8_t sk2[AEAD_KEY_MAX]; kd_sigkey(&kd, sk2);
            uint8_t *encs = NULL; size_t el2 = 0; uint8_t tag2[32];
            int evr2 = enc_ver(sk2, ks, s128, 128, NULL, 0, &encs, &el2, tag2);
            memset(sk2, 0, sizeof sk2);
            if (evr2) { free(encs); goto senc_out; }
            if (el2 != 128) { free(encs); fail("signature too long"); goto senc_out; } /* A6-11 twin */
            memcpy(sigB, encs, el2); memcpy(sigB + el2, tag2, 32);
            sigBlen = el2 + 32; free(encs);
        }
    }
    /* Prologue and pad land at their final offsets; segments and
     * cluster headers are already in place from pass 1 and the
     * reverse nmac pass. Verify total size, then rename. */
    {
        uint64_t woff = 0;
        int write_rc = 0;
        {
            prologue_fields pf = { .hdr = ph,
                .auth = o->auth ? o->auth : (uint8_t *)"",
                .auth_len = o->auth_len, .sig = sigB, .sig_len = sigBlen,
                .pub = pub, .pub_len = publen, .salt = salt, .rmac = rmac,
                .rdata = rdata_stored, .cmac = cmacA };
            write_rc |= prologue_pwrite_all(outf, &pf, &woff);
        }
        if (padlen && !write_rc)
            write_rc |= pwrite_exact(outf, pad, padlen, padstart);
        free(rdata_stored); rdata_stored = NULL;
        if (write_rc) { fail("cannot write %s", outp); goto senc_out; }
        {
            struct stat ost;
            if (fstat(fileno(outf), &ost) != 0 ||
                (uint64_t)ost.st_size != arc) {
                fail("internal error"); goto senc_out;
            }
        }
    }
    /* A7-08: fclose exactly once, always (|| short-circuit leaked
     * outf when fflush failed, then outf=NULL lost the pointer). */
    {
        int bad = fflush(outf) != 0;
        bad |= fclose(outf) != 0;
        outf = NULL;
        if (bad) { fail("cannot write %s", outp); goto senc_out; }
    }
    /* fx54 (r37io8 #3): oracle enc dest is always 0600 (no preserve);
     * fx54 (#2): a directory dest is removed before rename. */
    if (chmod0600_path(outpath_t) || rm_dest_dir(outp)) {
        fail("cannot write %s", outp); goto senc_out;
    }
    if (rename(outpath_t, outp)) {
        fail("cannot write %s", outp); goto senc_out;
    }
    free(outpath_t); outpath_t = NULL;
    senc_rc = 0;
senc_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            segwin_free_field(wjob->slots, nw_slots, sizeof(senc_slot),
                              offsetof(senc_slot, plain));
            free(wjob->slots);
        }
        free(wjob);
    }
    temp_close_unlink(metasp, metapath);
    if (outf) temp_close_unlink(outf, outpath_t);
    else if (outpath_t) { unlink(outpath_t); free(outpath_t); }
    free(cl_bytes); free(cl_off);
    free(pad); free(plainbuf); free(tabbuf); free(smsbuf); free(nssbuf_enc);
    free(tab_c); free(sms_c);
    free(rdata_stored); free(odir);
    return senc_rc;
}

static int senc_trailer(FILE *inf, const char *inname, const char *outp,
                        const aead_enc_opt *o, struct stat ist,
                        uint64_t data_len, size_t bs, const size_t segper,
                        size_t shsz, size_t ncl, uint32_t asz, size_t siglen,
                        int profile, char comp, int ckalg, size_t ks,
                        uint64_t padq,
                        int scrypt_strength, uint8_t *pub, size_t publen,
                        uint8_t *salt, KD kd, u256 signd, int has_signd,
                        FILE *metasp, FILE *outf, char *metapath,
                        char *outpath_t, char *odir, uint64_t *cl_bytes,
                        uint64_t *cl_off, uint8_t *plainbuf, uint64_t segsum,
                        int failed, size_t prologue_end0, size_t hdrlen0,
                        size_t metarec, uint8_t *tab_c, uint8_t *sms_c,
                        segwin *win, senc_job *wjob, size_t nw_slots) {
    int senc_rc = -1;
    uint8_t *pad = NULL, *tabbuf = NULL, *smsbuf = NULL, *nssbuf_enc = NULL;
    uint8_t *rdata_stored = NULL;
    uint8_t cmacA[32];
    uint64_t arc, padstart;
    size_t padlen;
    int rc = senc_first(o, inf, inname, failed, data_len, ist, prologue_end0,
                        hdrlen0, ncl, segsum, padq, kd, cl_bytes, cl_off, shsz,
                        segper, metasp, metarec, tabbuf, smsbuf, nssbuf_enc,
                        outf, outp, ks, &pad, &tabbuf, &smsbuf, &nssbuf_enc,
                        cmacA, &arc, &padlen, &padstart);
    if (rc) goto senc_out;
    return senc_second(data_len, arc, bs, segper, profile, comp, ckalg, ks,
                       asz, siglen, scrypt_strength, pub, publen, salt, o, kd,
                       signd, has_signd, cmacA, pad, padlen, padstart, outf,
                       outp, metasp, metapath, outpath_t, odir, cl_bytes,
                       cl_off, plainbuf, tabbuf, smsbuf, nssbuf_enc, tab_c,
                       sms_c, win, wjob, nw_slots);
senc_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            segwin_free_field(wjob->slots, nw_slots, sizeof(senc_slot),
                              offsetof(senc_slot, plain));
            free(wjob->slots);
        }
        free(wjob);
    }
    temp_close_unlink(metasp, metapath);
    if (outf) temp_close_unlink(outf, outpath_t);
    else if (outpath_t) { unlink(outpath_t); free(outpath_t); }
    free(cl_bytes); free(cl_off);
    free(pad); free(plainbuf); free(tabbuf); free(smsbuf); free(nssbuf_enc);
    free(tab_c); free(sms_c);
    free(rdata_stored); free(odir);
    return senc_rc;
}

static int s_encrypt(FILE *inf, const char *inname, const char *outp,
                     const aead_enc_opt *o) {
    int profile, ckalg, scrypt_strength, has_signd = 0, failed;
    char comp;
    uint64_t padq;
    size_t ks;
    u256 signd;
    uint8_t pub[65]; size_t publen = 0;
    uint8_t salt[32];
    KD kd;
    int rc = senc_setup(inf, o, &profile, &comp, &ckalg, &padq,
                        &scrypt_strength, &ks, &signd, &has_signd, pub,
                        &publen, salt, &kd);
    if (rc) return rc;
    struct stat ist;
    uint64_t data_len, outseg_off, segsum;
    size_t bs, segper, shsz, nseg, ncl, siglen, prologue_end0, hdrlen0;
    size_t metarec, nw_slots;
    uint32_t asz;
    char *odir, *metapath, *outpath_t;
    FILE *metasp, *outf;
    uint64_t *cl_bytes, *cl_off;
    uint8_t *plainbuf, *tab_c, *sms_c;
    segwin *win;
    senc_job *wjob;
    rc = senc_open_out(inf, inname, outp, o, profile, comp, ckalg, ks, publen,
                       &ist, &data_len, &bs, &segper, &shsz, &nseg, &ncl,
                       &asz, &siglen, &odir, &prologue_end0, &hdrlen0,
                       &metapath, &outpath_t, &metasp, &outf, &cl_bytes,
                       &cl_off, &plainbuf, &outseg_off, &win, &wjob,
                       &nw_slots, &metarec, &segsum, &failed, &tab_c, &sms_c);
    if (rc) {
        secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
        return rc;
    }
    senc_forward(inf, inname, outp, o, comp, ckalg, ks, bs, data_len, shsz,
                 segper, nseg, ncl, hdrlen0, plainbuf, tab_c, sms_c, outf,
                 metasp, cl_bytes, win, wjob, nw_slots, kd, segsum,
                 outseg_off, failed, &segsum, &failed);
    rc = senc_trailer(inf, inname, outp, o, ist, data_len, bs, segper, shsz,
                      ncl, asz, siglen, profile, comp, ckalg, ks, padq,
                      scrypt_strength, pub, publen, salt, kd, signd,
                      has_signd, metasp, outf, metapath, outpath_t, odir,
                      cl_bytes, cl_off, plainbuf, segsum, failed,
                      prologue_end0, hdrlen0, metarec, tab_c, sms_c, win,
                      wjob, nw_slots);
    secret_wipe(&signd, sizeof signd); secret_wipe(&kd, sizeof kd);
    return rc;
}

/* Streaming-decrypt window job cluster header tag verifies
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
    size_t ks; /* A7-11: shsz field removed (written once, never read) */
    char comp;
    int ckalg;
} sdec_job;
static int sdec_one(const uint8_t *cdata, size_t csz, uint32_t osz,
                    uint32_t idx, const uint8_t prkck[32], size_t ks,
                    char comp, int ckalg, const uint8_t *want_ck,
                    const uint8_t *smsi, uint8_t **plain_out,
                    size_t *plainl_out, int *fcode_out, char err_out[256]) {
    return seg_decrypt_core(prkck, ks, idx, cdata, csz, osz, comp, ckalg,
                            smsi, want_ck, plain_out, plainl_out,
                            fcode_out, err_out); /* B5-20 */
}
static int sdec_compute(void *ctx, size_t slotidx) {
    sdec_job *j = ctx;
    sdec_slot *s = &j->slots[slotidx];
    int fcode = 0; char err[256]; err[0] = 0;
    int rc = sdec_one(s->cdata, s->csz, s->osz, s->idx, j->prkck, j->ks,
                      j->comp, j->ckalg, s->want_ck, s->smsi,
                      &s->plain, &s->plainl, &fcode, err);
    if (rc) {
        s->fcode = fcode;
        if (fcode == SDEC_F_VER || fcode == SDEC_F_DECOMP ||
            fcode == SDEC_F_CKSUMCALL)
            memcpy(s->err, err, sizeof s->err);
        return -1;
    }
    return 0;
}
static void sdec_fmsg(const sdec_slot *s, char out[256]) {
    if (s->fcode == SDEC_F_SIZE) snprintf(out, 256, "segment size wrong");
    else if (s->fcode == SDEC_F_CKSUM) snprintf(out, 256, "checksum wrong");
    else snprintf(out, 256, "%s", s->err);
}

/* Streaming decrypt: mirrors aead_decrypt step-for-step (same
 * checks/messages/order) reading the blob from FILE. Plaintext
 * streams direct to the dest fd (fx49); range slicing applies per segment
 * (every segment up to the one reaching orig is still decrypted and
 * checksum-verified, exactly as the whole-buffer path verifies
 * before slicing). Validated prefix stays at dest on failure. */
static int sdec_hdr_key(FILE *blobf, const char *inname,
                        const aead_dec_opt *o, uint8_t **auth_out,
                        size_t *prologue_end_out, uint8_t *cmac_cur_out,
                        KD *kd_out, uint64_t *orig_out, uint64_t *arc_out,
                        uint32_t *segper_out, uint32_t *bs_dec_out,
                        char *comp_out, int *ckalg_out, uint8_t *padkey_out,
                        uint64_t *blen_out) {
    uint32_t bs_dec = 0;
    uint8_t *auth = NULL;
    (void)setvbuf(blobf, NULL, _IOFBF, 1 << 20);
    p256_init();
    struct stat bst;
    if (fstat(fileno(blobf), &bst) != 0 || bst.st_size < 0) {
        fail("cannot read %s", inname); return -1;
    }
    uint64_t blen = (uint64_t)bst.st_size;
    /* fx62 (r43crypto P09): the input FILE may start past offset 0
     * (dual-stdin password line consumed first). All positions
     * leaving this function (prologue_end, arc) are made ABSOLUTE
     * (base + archive-relative) to match segpos (ftello-based) and
     * blen (st_size) downstream; mixing bases skipped or
     * mis-measured the pad-auth check. */
    off_t base_off = ftello(blobf);
    uint64_t base = base_off > 0 ? (uint64_t)base_off : 0;
    uint8_t hdr[12];
    /* fx41 twins of dec_hdr_parse: finite-file prologue rejects all
     * carry the oracle context headline; auth_sz cap (mirrors sniff
     * :4717) checked before the sstr unlock gate (cap beats sstr). */
    if (!fread_exact(blobf, hdr, 12) || memcmp(hdr, "AEA1", 4)) {
        fail("Context creation failed"); return -1;
    }
    int prof = hdr[4] | (hdr[5] << 8) | (hdr[6] << 16);
    int hdr_byte7 = hdr[7];
    if (prof > 5) { fail("Context creation failed"); return -1; }
    uint32_t auth_sz = get32le(hdr + 8);
    if (auth_sz > (64u << 20)) { fail("Context creation failed"); return -1; }
    if (prof == 5 && hdr_byte7 > 3) {
        /* fx23pw2 Fix2 twin: oracle Invalid-hardness unlock text. */
        fail("Failed to unlock container"); return -1;
    }
    /* A7-05: bound claimed prologue size by known file length before
     * allocating auth_sz bytes (a 12-byte file must not force a
     * multi-GiB malloc attempt). */
    if (base + (uint64_t)12 + auth_sz + PROF_INFO[prof].ssz + PROF_INFO[prof].psz +
            32 + 32 + 48 + 32 > blen) {
        fail("Context creation failed"); return -1;
    }
    auth = malloc(auth_sz ? auth_sz : 1);
    *auth_out = auth;
    if (!auth) { fail("out of memory"); return -1; }
    if (!fread_exact(blobf, auth, auth_sz)) {
        fail("Context creation failed"); return -1;
    }
    uint8_t sig[AEAD_SIG_MAX], pub[65], salt[32], rmac[32], rdata[48], cmac_cur[32];
    if (!fread_exact(blobf, sig, PROF_INFO[prof].ssz) ||
        !fread_exact(blobf, pub, PROF_INFO[prof].psz) ||
        !fread_exact(blobf, salt, 32) ||
        !fread_exact(blobf, rmac, 32) ||
        !fread_exact(blobf, rdata, 48) ||
        !fread_exact(blobf, cmac_cur, 32)) {
        fail("Context creation failed"); return -1;
    }
    size_t prologue_end = 12 + (size_t)auth_sz + PROF_INFO[prof].ssz + PROF_INFO[prof].psz +
                          32 + 32 + 48 + 32;
    uint8_t symkey[AEAD_KEY_MAX]; size_t symlen = 0;
    jpt sender, recip, spub;
    int has_sender = 0, has_recip = 0, has_spub = 0;
    uint8_t kdsalt[32];
    memcpy(kdsalt, salt, 32);
    if (prof == 0) {
        memcpy(symkey, pub, 32); symlen = 32;
    } else if (prof == 1 || prof == 2) {
        if (!o->symkey) { fail("-key or -key-value is required"); return -1; }
        if (o->symkey_len != 32) { fail("Failed to unlock container"); return -1; }
        memcpy(symkey, o->symkey, 32); symlen = 32;
    } else if (prof == 3 || prof == 4) {
        u256 d;
        if (!o->recip_priv) { fail("-recipient-priv is required"); return -1; }
        if (ec_parse(o->recip_priv, o->recip_priv_len, "recipient_priv", 1,
                     &d, &recip))
            return -1;
        has_recip = 1;
        if (ec_peer(pub, PROF_INFO[prof].psz, &sender)) { memset(&d, 0, sizeof d); return -1; } /* A5-12 twin */
        has_sender = 1;
        if (ecdh(&d, &sender, symkey)) { memset(&d, 0, sizeof d); return -1; }
        symlen = 32;
        memset(&d, 0, sizeof d);
    } else if (prof == 5) {
        if (check_password(o->password, 1)) return -1;
        if (scrypt_derive(o->password, salt, hdr_byte7, symkey, kdsalt)) return -1;
        symlen = 32;
    }
    if (prof == 0 || prof == 2 || prof == 4) {
        if (!o->sign_pub) { fail("-sign-pub is required"); return -1; }
        if (ec_parse_pub(o->sign_pub, o->sign_pub_len, "sign_pub", &spub))
            return -1;
        has_spub = 1;
    }
    uint8_t info[7 + 4 + 65 * 3]; size_t il = 0;
    if (build_amk_info(prof, hdr_byte7, &sender, NULL, has_sender,
                       &recip, has_recip, &spub, has_spub, info, sizeof info, &il))
        return -1;
    KD kd; kd.ks = PROF_INFO[prof].ksz; kd.prk0_ok = 0;
    hkdf(symkey, symlen, info, il, kdsalt, 32, kd.main, 32);
    hkdf_prk(kd.main, 32, NULL, 0, kd.prk0); kd.prk0_ok = 1;
    secret_wipe(symkey, sizeof symkey); secret_wipe(kd.main, sizeof kd.main); /* A5-13 twin, fx62 non-elidable */
    if (prof == 0 || prof == 2 || prof == 4) {
        uint8_t s[128];
        if (prof != 0) {
            uint8_t sk[AEAD_KEY_MAX]; kd_sigkey(&kd, sk);
            uint8_t *sp = NULL; size_t sl = 0;
            int rc = dec_ver(sk, 80, sig, 128, NULL, 0, sig + 128, &sp, &sl);
            memset(sk, 0, sizeof sk);
            /* fx16pw D10 twin: sig MAC is unlock phase (oracle text). */
            if (rc) return fail("Failed to unlock container");
            if (sl != 128) { free(sp); fail("Failed to unlock container"); return -1; }
            memcpy(s, sp, 128); free(sp);
        } else memcpy(s, sig, 128);
        size_t derlen = (size_t)s[1] + 2;
        if (derlen > 128) derlen = 128;
        prologue_fields pf = { hdr, auth, auth_sz, NULL, PROF_INFO[prof].ssz,
                               pub, PROF_INFO[prof].psz, salt, rmac, rdata, cmac_cur };
        uint8_t h[32]; prologue_hash(&pf, 1, h);
        if (ecdsa_verify(&spub, h, s, derlen))
            return fail("Failed to unlock container");
    }
    uint8_t rk[AEAD_KEY_MAX]; kd_rootkey(&kd, rk);
    uint8_t *csalt = malloc(32 + auth_sz);
    if (!csalt) { memset(rk, 0, sizeof rk); fail("out of memory"); return -1; }
    memcpy(csalt, cmac_cur, 32);
    memcpy(csalt + 32, auth, auth_sz);
    uint8_t *rh = NULL; size_t rhl = 0;
    int rrc = dec_ver(rk, kd.ks, rdata, 48, csalt, 32 + auth_sz, rmac,
                      &rh, &rhl);
    free(csalt); memset(rk, 0, sizeof rk);
    /* fx16pw D10 twin: root MAC is the unlock gate (oracle text). */
    if (rrc) return fail("Failed to unlock container");
    if (rhl < 26) { free(rh); fail("Failed to unlock container"); return -1; }
    uint64_t orig = get64le(rh);
    uint64_t arc = get64le(rh + 8);
    uint32_t segper = get32le(rh + 20);
    bs_dec = get32le(rh + 16); /* segment size, for P4 slot sizing */
    char comp = (char)rh[24]; int ckalg = rh[25];
    free(rh);
    if (ckalg > 2) { fail("bad checksum alg"); return -1; }
    if ((uint8_t)comp > 0x7F) { fail("bad codec"); return -1; } /* B5-11 twin */
    /* A5-17 twin of dec_root_parse validation. */
    if (bs_dec < AEAD_MIN_SEG_SIZE || bs_dec > AEAD_MAX_SEG_SIZE) { fail("segment size wrong"); return -1; }
    /* D2: blen < arc proceeds; clusters emit as they validate and
     * the loop fails at the truncation point (oracle prefix). */
    if (arc < prologue_end) { fail("Decryption failed"); return -1; }
    uint8_t padkey[32];
    hkdf_expand(kd_prk0(&kd), (uint8_t *)"AEA_PAK", 7, padkey, 32);
    *prologue_end_out = base + prologue_end; memcpy(cmac_cur_out, cmac_cur, 32);
    *kd_out = kd; *orig_out = orig; *arc_out = base + arc; *segper_out = segper;
    *bs_dec_out = bs_dec; *comp_out = comp; *ckalg_out = ckalg;
    memcpy(padkey_out, padkey, 32); *blen_out = blen;
    return 0;
}

static int sdec_window(const aead_dec_opt *o, char comp, uint32_t bs_dec,
                       KD kd, int ckalg, const char *outp, FILE *pre_outf,
                       uint64_t orig, FILE **outf_out,
                       uint64_t *rstart_out, uint64_t *rend_out,
                       segwin **win_out, sdec_job **wjob_out,
                       size_t *nw_slots_out) {
    FILE *outf = NULL;
    segwin *win = NULL; sdec_job *wjob = NULL; size_t nw_slots = 0;
    uint64_t rstart, rend;
    range_bounds(orig, o->has_range_off, o->range_off,
                 o->has_range_size, o->range_size, &rstart, &rend);
    /* fx62 (P20-3 twin): no-size plain/offset-0 paths stream the
     * overshoot to the dest; explicit size keeps the orig clip. */
    if (!o->has_range_size && (!o->has_range_off || o->range_off == 0))
        rend = UINT64_MAX;
    /* fx49: direct dest fd (pre-opened at the fx41 point when the
     * caller holds one; else opened here -- stdout-spool path). */
    outf = pre_outf ? pre_outf : open_out_direct(outp);
    *outf_out = outf;
    if (!outf) { fail("cannot open %s", outp); return -1; }
    /* windowed pool for per-segment decrypt when threads>1.
     * Slot cdata buffers are bs_dec-sized; clusters whose needed
     * segments exceed that (or truncate) fall back to serial. */
    {
        int nnt = thr_budget_resolve(o->threads, comp, bs_dec);
        size_t w = bs_dec ? segwin_slots_for(bs_dec, nnt) : 0;
        if (w) {
            wjob = calloc(1, sizeof *wjob);
            if (wjob) {
                wjob->ks = kd.ks; wjob->comp = comp;
                wjob->ckalg = ckalg;
                void *slots_ = NULL;
                win = segwin_open(w, sizeof(sdec_slot),
                                  offsetof(sdec_slot, cdata), bs_dec, nnt,
                                  sdec_compute, wjob, &slots_, &nw_slots);
                if (win) wjob->slots = (sdec_slot *)slots_;
                else { free(wjob); wjob = NULL; }
            }
        }
    }
    *rstart_out = rstart; *rend_out = rend; *win_out = win;
    *wjob_out = wjob; *nw_slots_out = nw_slots;
    return 0;
}

static int sdec_cluster_header(FILE *blobf, uint64_t blen, uint32_t segper,
                               size_t shs_len, KD kd, int ci,
                               uint8_t *cmac_cur, uint8_t *shs_enc_buf_in,
                               uint8_t *sms_buf_in, uint8_t **sh_out,
                               const uint8_t **sms_out, uint8_t *nmacb_out,
                               uint8_t *prkck_out, uint64_t *segpos_out,
                               uint8_t **shs_enc_buf_out,
                               uint8_t **sms_buf_out) {
    uint8_t *shs_enc_buf = shs_enc_buf_in;
    uint8_t *sms_buf = sms_buf_in;
            uint8_t ck[32]; kd_clustkey(&kd, (uint32_t)ci, ck);
            uint8_t prkck[32]; hkdf_prk(ck, 32, NULL, 0, prkck);
            uint8_t chk[AEAD_KEY_MAX]; kd_chek_prk(prkck, kd.ks, chk);
            long long hdr_pos = (long long)ftello(blobf);
            uint64_t hbytes = (uint64_t)shs_len + 32 +
                              32ull * (uint64_t)segper;
            if (hdr_pos < 0 || (uint64_t)hdr_pos > blen ||
                hbytes > blen - (uint64_t)hdr_pos) {
                fail("Decryption failed"); return -1;
            }
            if (!shs_enc_buf) shs_enc_buf = malloc(shs_len ? shs_len : 1);
            if (!sms_buf) sms_buf = malloc(segper ? 32ull * segper : 1);
    *shs_enc_buf_out = shs_enc_buf;
    *sms_buf_out = sms_buf;
            uint8_t *shs_enc = shs_enc_buf;
            uint8_t *sms = sms_buf;
            uint8_t nmacb[32];
            if (!shs_enc || !sms) {
                fail("out of memory"); return -1;
            }
            if (!fread_exact(blobf, shs_enc, shs_len) ||
                !fread_exact(blobf, nmacb, 32) ||
                !fread_exact(blobf, sms, 32ull * segper)) {
                
                fail("Decryption failed"); return -1;
            }
            uint64_t segpos = (uint64_t)hdr_pos + hbytes;
            uint8_t *nss = build_nss(nmacb, sms, segper);
            if (!nss) {
                
                fail("out of memory"); return -1;
            }
            uint8_t *sh = NULL; size_t shl = 0;
            int dvr = dec_ver(chk, kd.ks, shs_enc, shs_len, nss,
                              32 + 32ull * segper, cmac_cur, &sh, &shl);
            free(nss);
            memset(chk, 0, sizeof chk);
            /* A7-03: dvr first (whole-buffer order) -- tampered
             * headers report "HMAC mismatch", not spurious
             * "internal error" from the length check. */
            if (dvr) { free(sh); return -1; }
            if (shl != shs_len) {
                free(sh); fail("internal error"); return -1;
            }
    *sh_out = sh; *sms_out = sms; memcpy(nmacb_out, nmacb, 32);
    memcpy(prkck_out, prkck, 32); *segpos_out = segpos;
    return 0;
}

/* fx46 (r30fs6 D5): oracle decrypt write-fail stanza (exact 5 lines;
 * first line carries the usual "aead: " prefix when printed). */
static const char DEC_WFAIL_STANZA[] =
    "Decryption failed\nAuthentication failed\nError 0xba00a000\n"
    "byte stream write error\nStream processing cancelled";

static int sdec_cluster_body(FILE *blobf, FILE *outf, const char *outp,
                             uint8_t *sh, size_t shsz, uint32_t segper,
                             const uint8_t *sms, uint8_t *prkck, KD kd,
                             char comp, int ckalg, uint32_t bs_dec,
                             uint64_t blen, uint64_t orig, uint64_t segpos,
                             uint64_t total_plain, uint64_t rstart,
                             uint64_t rend, segwin *win, sdec_job *wjob,
                             size_t nw_slots, uint8_t *cdata_buf_in,
                             size_t cdata_cap_in, uint64_t *segpos_out,
                             uint64_t *total_plain_out, int *done_out,
                             uint8_t **cdata_buf_out, size_t *cdata_cap_out,
                             int *flush_out, uint64_t *validated_out,
                             int *writefail_out) {
    uint8_t *cdata_buf = cdata_buf_in;
    size_t cdata_cap = cdata_cap_in;
    (void)outp; /* fx46 D5: write-fail stanza no longer names outp */
    *writefail_out = 0; /* fx46 D5: 1 = output write failed (keep partial) */
    *flush_out = 0; /* D2: 1 = caller may emit prior validated clusters */
    *validated_out = total_plain;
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
                    /* A7-04: truncation at any segment i (not only 0)
                     * falls back to serial "truncated segment"; leaving
                     * par_ok=1 read segment ciphertext as the next
                     * cluster header. */
                    if ((uint64_t)csz_i > avail) { par_ok = 0; need = i; break; }
                    if (csz_i > bs_dec || osz_i > bs_dec) { par_ok = 0; break; }
                    sp += csz_i; cumo += osz_i;
                    if (total_plain + cumo >= orig) {
                        need = (size_t)i + 1; break;
                    }
                }
            }
            if (par_ok) {
                memcpy(wjob->prkck, prkck, 32);
                size_t i_r = 0, i_w = 0;
                uint64_t segpos_w = segpos;
                int lfail = 0, lfail_flush = 0, lfail_write = 0;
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
                            if (!winerr[0]) snprintf(winerr, sizeof winerr, "Decryption failed");
                            lfail = 1; lfail_flush = 1; break;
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
                        lfail = 1; lfail_flush = 1; break;
                    }
                    uint64_t ss = total_plain, se = total_plain + s->plainl;
                    uint64_t lo = ss < rstart ? rstart : ss;
                    uint64_t hi = se > rend ? rend : se;
                    if (hi > lo &&
                        !write_exact(outf, s->plain + (lo - ss), (size_t)(hi - lo))) {
                        snprintf(winerr, sizeof winerr, "%s", DEC_WFAIL_STANZA);
                        lfail = 1; lfail_write = 1; break;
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
                    free(sh);
                    *flush_out = lfail_flush;
                    *writefail_out = lfail_write;
                    *validated_out = total_plain;
                    if (winerr[0]) err_set_tls(winerr);
                    else fail("internal error");
                    return -1;
                }
                segpos = segpos_w;
                done = total_plain >= orig;
            } else for (uint32_t i = 0; i < segper; i++) {
                const uint8_t *e = sh + shsz * i;
                uint32_t osz = get32le(e), csz = get32le(e + 4);
                const uint8_t *want_ck = e + 8;
                uint64_t avail = segpos <= blen ? blen - segpos : 0;
                if ((uint64_t)csz > avail) {
                    free(sh);
                    *flush_out = 1; *validated_out = total_plain;
                    fail("Decryption failed"); return -1;
                }
                if ((size_t)csz > cdata_cap) {
                    /* A7-10: contents dead (prior segment consumed,
                     * fread overwrites) -- free+malloc, no dead copy.
                     * Out-params nulled on failure so the caller's
                     * cleanup cannot double-free the old block. */
                    free(cdata_buf);
                    cdata_buf = malloc(csz ? csz : 1);
                    if (!cdata_buf) {
                        *cdata_buf_out = NULL; *cdata_cap_out = 0;
                        free(sh);
                        fail("out of memory"); return -1;
                    }
                    cdata_cap = csz ? csz : 1;
        *cdata_buf_out = cdata_buf;
        *cdata_cap_out = cdata_cap;
                }
                uint8_t *cdata = cdata_buf;
                if (!fread_exact(blobf, cdata, csz)) {
                    free(sh);
                    *flush_out = 1; *validated_out = total_plain;
                    fail("Decryption failed"); return -1;
                }
                uint8_t *plain = NULL; size_t plainl = 0;
                int fcode = 0; char serr[256]; serr[0] = 0;
                int orc = sdec_one(cdata, csz, osz, i, prkck, kd.ks, comp,
                                   ckalg, want_ck, sms + 32ull * i,
                                   &plain, &plainl, &fcode, serr);
                if (orc) {
                    free(sh);
                    *flush_out = 1; *validated_out = total_plain;
                    if (fcode == SDEC_F_SIZE) fail("segment size wrong");
                    else if (fcode == SDEC_F_CKSUM) fail("checksum wrong");
                    else if (serr[0]) err_set_tls(serr);
                    return -1;
                }
                uint64_t ss = total_plain, se = total_plain + plainl;
                uint64_t lo = ss < rstart ? rstart : ss;
                uint64_t hi = se > rend ? rend : se;
                if (hi > lo &&
                    !write_exact(outf, plain + (lo - ss), (size_t)(hi - lo))) {
                    free(plain); free(sh);
                    *writefail_out = 1;
                    fail("%s", DEC_WFAIL_STANZA); return -1;
                }
                free(plain);
                total_plain = se;
                segpos += csz;
                if (total_plain >= orig) { done = 1; break; }
            }
            free(sh);
    *segpos_out = segpos; *total_plain_out = total_plain;
    *done_out = done; *cdata_buf_out = cdata_buf;
    *cdata_cap_out = cdata_cap;
    return 0;
}

/* D2: truncate outf to the whole-quantum floor of the validated
 * in-order plaintext count (fflush first so buffered writes cannot
 * resurrect truncated bytes). No-range only; caller gates range. */
static int sdec_trunc_to_len(FILE *outf, uint64_t t) {
    if (fflush(outf)) return -1;
    if (ftruncate(fileno(outf), (off_t)t)) return -1;
    if (fseek(outf, (long)t, SEEK_SET)) return -1;
    return 0;
}
static int sdec_trunc_to_quantum(FILE *outf, uint64_t validated) {
    return sdec_trunc_to_len(outf,
                             validated / AEAD_FLUSH_Q * AEAD_FLUSH_Q);
}

static int sdec_clusters(FILE *blobf, const char *outp,
                         uint64_t blen,
                         uint32_t segper, uint32_t bs_dec, char comp,
                         int ckalg, uint64_t orig, uint64_t arc,
                         uint8_t *padkey, uint8_t *cmac_cur, KD kd,
                         uint64_t rstart, uint64_t rend, FILE *outf,
                         uint8_t *auth,
                         uint8_t *shs_enc_buf, uint8_t *sms_buf,
                         uint8_t *cdata_buf, size_t cdata_cap, segwin *win,
                         sdec_job *wjob, size_t nw_slots, int has_range) {
    int sdec_rc = -1;
    int wfail = 0; /* fx46 D5: output write failed; keep partial (fx49: in-place) */
    int prefix_ok = 0; /* D2: validated clusters in outf may be emitted */
    {
        size_t shsz = 8 + CSZ[ckalg];
        size_t shs_len = shsz * (size_t)segper;
        uint64_t total_plain = 0;
        int ci = 0;
        for (;;) {
            uint8_t *sh;
            const uint8_t *sms;
            uint8_t nmacb[32];
            uint8_t prkck[32];
            uint64_t segpos;
            int done;
            int rc = sdec_cluster_header(blobf, blen, segper, shs_len,
                                         kd, ci, cmac_cur, shs_enc_buf, sms_buf,
                                         &sh, &sms, nmacb, prkck, &segpos,
                                         &shs_enc_buf, &sms_buf);
            if (rc) {
                if (!has_range && sdec_trunc_to_quantum(outf, total_plain) == 0)
                    prefix_ok = 1;
                goto sdec_out;
            }
            int body_flush = 0;
            int body_wfail = 0;
            uint64_t body_validated = total_plain;
            rc = sdec_cluster_body(blobf, outf, outp, sh, shsz, segper, sms,
                                   prkck, kd, comp, ckalg, bs_dec, blen, orig,
                                   segpos, total_plain, rstart, rend, win,
                                   wjob, nw_slots, cdata_buf, cdata_cap,
                                   &segpos, &total_plain, &done, &cdata_buf,
                                   &cdata_cap, &body_flush, &body_validated,
                                   &body_wfail);
            if (body_wfail) wfail = 1;
            if (rc) {
                if (body_flush && !has_range &&
                    sdec_trunc_to_quantum(outf, body_validated) == 0)
                    prefix_ok = 1;
                goto sdec_out;
            }
            if (done) {
                if (arc > segpos) {
                    /* D2: truncated/unauthenticated padding still
                     * emits whole validated quanta (helper above). */
                    int pad_bad = arc > blen ? 2
                        : check_pad_auth(blobf, segpos, arc - segpos,
                                          padkey, nmacb) ? 1 : 0;
                    if (pad_bad) {
                        /* fx54 (r37io8 #5): oracle stanza is
                         * "Decryption failed" for both pad classes;
                         * emit full orig below the small bound, else
                         * the quantum floor (whole-buffer twin). */
                        uint64_t emit_len = orig < AEAD_PAD_SMALL_EMIT
                            ? orig
                            : total_plain / AEAD_FLUSH_Q * AEAD_FLUSH_Q;
                        fail("Decryption failed");
                        if (!has_range &&
                            sdec_trunc_to_len(outf, emit_len) == 0)
                            prefix_ok = 1;
                        goto sdec_out;
                    }
                }
                {   /* A7-08: fclose exactly once, always */
                    int bad = fflush(outf) != 0;
                    bad |= fclose(outf) != 0;
                    outf = NULL;
                    if (bad) {
                        wfail = 1; /* fx46 D5: keep partial at dest (sdec_out) */
                        fail("%s", DEC_WFAIL_STANZA); goto sdec_out;
                    }
                }
                /* fx49: dest fd is the file itself; close delivers. */
                sdec_rc = 0; goto sdec_out;
            }
            memcpy(cmac_cur, nmacb, 32); ci++;
            if (ci > AEAD_MAX_CLUSTERS) {
                uint64_t v = total_plain;
                fail("truncated archive");
                if (!has_range && sdec_trunc_to_quantum(outf, v) == 0)
                    prefix_ok = 1;
                goto sdec_out;
            }
        }
    }
sdec_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            segwin_free_field(wjob->slots, nw_slots, sizeof(sdec_slot),
                              offsetof(sdec_slot, cdata));
            free(wjob->slots);
        }
        free(wjob);
    }
    /* D2: the validated prefix is already truncated in-place at
     * outp (fx49: no rename step); report -3 so stdout callers cat
     * it before failing. Close failure falls through to -1. */
    if (sdec_rc == -1 && prefix_ok && outf) {
        int bad = fflush(outf) != 0;
        bad |= fclose(outf) != 0;
        outf = NULL;
        if (!bad) sdec_rc = -3;
    }
    /* fx46 D5 (fx49 shape): on output write failure the oracle keeps
     * the partial bytes written so far at the destination -- now
     * natural, they were written direct with no quantum truncation.
     * Flush/close errors here are expected under the failing limit
     * and ignored; -3 lets the stdout-spool caller cat the partial
     * before reporting. */
    if (sdec_rc == -1 && wfail) {
        if (outf) { (void)fflush(outf); (void)fclose(outf); outf = NULL; }
        sdec_rc = -3;
    }
    /* fx49: plain failure leaves whatever validated bytes were
     * written (quantum-truncated above when prefix_ok); the dest
     * fd is closed, never unlinked/renamed. */
    if (outf) { (void)fclose(outf); outf = NULL; }
    free(auth);
    free(shs_enc_buf); free(sms_buf); free(cdata_buf);
    return sdec_rc;
}

static int s_decrypt(FILE *blobf, const char *inname, const char *outp,
                     const aead_dec_opt *o, FILE *pre_outf) {
    int sdec_rc = -1;
    FILE *outf = NULL; /* fx49: pre_outf owned here once passed in */
    uint8_t *auth = NULL;
    uint8_t *shs_enc_buf = NULL, *sms_buf = NULL, *cdata_buf = NULL;
    size_t cdata_cap = 0;
    segwin *win = NULL;
    sdec_job *wjob = NULL;
    size_t nw_slots = 0;
    uint32_t bs_dec = 0;
    size_t prologue_end;
    uint8_t cmac_cur[32];
    KD kd;
    uint64_t orig, arc, rstart, rend, blen;
    uint32_t segper;
    char comp;
    int ckalg;
    uint8_t padkey[32];
    int rc = sdec_hdr_key(blobf, inname, o, &auth, &prologue_end, cmac_cur,
                          &kd, &orig, &arc, &segper, &bs_dec, &comp, &ckalg,
                          padkey, &blen);
    if (rc) goto sdec_out;
    if (orig == 0) {
        if (arc > prologue_end) {
            if (blen < arc) { fail("Decryption failed"); goto sdec_out; } /* D2 */
            if (check_pad_auth(blobf, prologue_end,
                               arc - prologue_end, padkey, cmac_cur)) {
                fail("Decryption failed"); goto sdec_out; /* fx54 #5 stanza */
            }
        }
        /* fx49: empty plaintext -- the dest fd (already O_TRUNC 0B)
         * is the deliverable; close it, no temp/rename. */
        outf = pre_outf ? pre_outf : open_out_direct(outp);
        pre_outf = NULL;
        if (!outf) { fail("cannot open %s", outp); goto sdec_out; }
        {   /* A7-08: fclose exactly once, always */
            int bad = fflush(outf) != 0;
            bad |= fclose(outf) != 0;
            outf = NULL;
            if (bad) { fail("cannot write %s", outp); goto sdec_out; }
        }
        sdec_rc = 0; goto sdec_out;
    }
    rc = sdec_window(o, comp, bs_dec, kd, ckalg, outp, pre_outf, orig, &outf,
                     &rstart, &rend, &win, &wjob, &nw_slots);
    if (rc) goto sdec_out;
    return sdec_clusters(blobf, outp, blen, segper, bs_dec, comp,
                         ckalg, orig, arc, padkey, cmac_cur, kd, rstart, rend,
                         outf, auth, shs_enc_buf, sms_buf,
                         cdata_buf, cdata_cap, win, wjob, nw_slots,
                         o->has_range_off || o->has_range_size);
sdec_out:
    segwin_free(win);
    if (wjob) {
        if (wjob->slots) {
            segwin_free_field(wjob->slots, nw_slots, sizeof(sdec_slot),
                              offsetof(sdec_slot, cdata));
            free(wjob->slots);
        }
        free(wjob);
    }
    /* fx49: close the dest fd only -- never unlink (partial/prefix
     * bytes at dest are the oracle shape). pre_outf covers the
     * hdr-key-fail exit where outf was never assigned. */
    if (outf) { (void)fclose(outf); outf = NULL; }
    else if (pre_outf) { (void)fclose(pre_outf); pre_outf = NULL; }
    free(auth);
    free(shs_enc_buf); free(sms_buf); free(cdata_buf);
    return sdec_rc;
}

/* Streaming to stdout the s_* paths need an output path for
 * temp+rename; for stdout output stream into a $TMPDIR temp first,
 * then cat it to stdout chunked. Failures emit nothing, except a
 * decrypt failure after validated clusters (-3 from the run, D2):
 * that prefix is catted before the failure is reported.
 * Returns 0 ok, -1 failure (aead_err set), -2 temp creation failed
 * (caller falls back to the legacy whole-buffer path, inf unread). */
static int cat_file_stdout(FILE *f) {
    uint8_t tmp[AEAD_IO_CHUNK]; size_t r;
    while ((r = fread(tmp, 1, sizeof tmp, f)) > 0) {
        if (fwrite(tmp, 1, r, stdout) != r) return fail("cannot write stdout");
    }
    /* A7-17: f is the stdout spool temp, never stdin (stdin errors
     * surface in stdin_acquire/read_stdin_all with their own text). */
    if (ferror(f)) return fail("cannot read temp");
    if (fflush(stdout)) return fail("cannot write stdout");
    return 0;
}
typedef int (*stream_run_fn)(FILE *inf, const char *inname,
                             const char *outp, const void *opt);
static int stream_stdout_run(FILE *inf, const char *inname,
                             stream_run_fn fn, const void *opt) {
    char *tp = NULL;
    FILE *tf = mk_temp(tmpdir_env(), ".aae-out-", &tp, 0);
    if (!tf) return -2;
    fclose(tf);
    /* D2: -3 = run failed after delivering a validated prefix into
     * tp; cat it to stdout, then report the decrypt failure (-1
     * with the run's aead_err intact unless the cat itself fails). */
    int frc = fn(inf, inname, tp, opt);
    if (frc == -3) {
        FILE *f = fopen(tp, "rb");
        if (!f) { unlink(tp); free(tp); return -1; }
        unlink(tp); free(tp);
        int crc = cat_file_stdout(f);
        fclose(f);
        return crc ? crc : -1;
    }
    if (frc) { unlink(tp); free(tp); return -1; }
    FILE *f = fopen(tp, "rb");
    if (!f) { unlink(tp); free(tp); return fail("internal error"); }
    unlink(tp); free(tp);
    int rc = cat_file_stdout(f);
    fclose(f);
    return rc;
}
static int run_sdec(FILE *inf, const char *inname, const char *outp,
                    const void *opt) {
    return s_decrypt(inf, inname, outp, (const aead_dec_opt *)opt, NULL);
}
static int run_senc(FILE *inf, const char *inname, const char *outp,
                    const void *opt) {
    return s_encrypt(inf, inname, outp, (const aead_enc_opt *)opt);
}
static int sdec_stdout(FILE *inf, const char *inname, const aead_dec_opt *o) {
    return stream_stdout_run(inf, inname, run_sdec, o);
}
static int senc_stdout(FILE *inf, const char *inname, const aead_enc_opt *o) {
    return stream_stdout_run(inf, inname, run_senc, o);
}

static int acquire_input(const char *in, const char *outp, FILE **inf,
                         uint8_t **blob, size_t *bl, const char **inname,
                         int dec_sniff) {
    *inf = NULL; *blob = NULL; *bl = 0; *inname = in;
    if (!in) {
        /* fx56 (r39io9 #1): decrypt stdin-alias refused intact --
        * the fx54 file-input guard below is unreachable here (this
        * branch returns first). fstat(0) S_ISREG + inode vs stat
        * (-o dest, follows links) -> same refuse stanza/shape as
        * fx54, before any dest open/trunc or stdin read. Dec only
        * (dec_sniff==1; encrypt stdin-alias is oracle rc0
        * read-all/temp+replace, probed). */
        if (dec_sniff && outp) {
            struct stat s0, so;
            if (fstat(0, &s0) == 0 && S_ISREG(s0.st_mode) &&
                stat(outp, &so) == 0 &&
                s0.st_dev == so.st_dev && s0.st_ino == so.st_ino) {
                fail("Decryption failed");
                return 1;
            }
        }
        /* A7-06: stdin streaming FILE* bypasses the stream_eligible
         * output checks (symlink/dir/nonregular outp, unwritable
         * parent) that gate file input -- a stdin >= AEAD_RAM_THRESH
         * with a symlink -o followed symlink rewrite while small stdin
         * wrote through. Gate both FILE* branches on eligibility;
         * ineligible output reads fully to the blob path instead. */
        int stdin_ok = !outp || stream_eligible(NULL, outp);
        if (stdin_is_reg()) {
            struct stat st0;
            if (stdin_ok && fstat(0, &st0) == 0 &&
                st0.st_size >= AEAD_RAM_THRESH) {
                *inf = open_stdin_reg();
                if (*inf) *inname = "/dev/fd/0";
            }
            if (!*inf) {
                *blob = read_stdin_all(bl);
                if (!*blob) { fail("cannot read stdin"); return 1; }
            }
        } else {
            int arc2 = stdin_acquire(blob, bl, inf, dec_sniff);
            if (arc2 == -3) {
                /* fx41: oracle stream creation precedes the sniff
                 * decision -- sniff rejects leave a 0B -o. */
                if (dec_sniff && outp) { FILE *of = fopen(outp, "wb"); if (of) fclose(of); }
                return 1; /* sniff reject: fail() preset */
            }
            if (arc2 < 0) { fail("cannot read stdin"); return 1; }
            if (arc2 == 1) {
                *inname = "stdin";
                if (!stdin_ok) { /* spool -> RAM blob (write-through) */
                    *blob = read_stream_all_hint(*inf, bl, 0);
                    close_input_stream(*inf); *inf = NULL;
                    if (!*blob) { fail("cannot read stdin"); return 1; }
                }
            }
        }
        return 0;
    }
    /* fx54 (r37io8 #1): decrypt in==out alias REFUSED with the input
     * intact (dec_sniff==1 marks the decrypt caller; encrypt passes
     * 0 and keeps whole-buffer acquire + temp+rename write, oracle
     * rc0 shape). Stanza: existing dec-fail text "Decryption failed"
     * (documented divergence: oracle truncates the input to 0B rc1;
     * ours refuses rc1 leaving the input byte-intact). Fires before
     * any dest creation/truncation in do_decrypt. */
    if (dec_sniff && outp && same_file_path(in, outp)) {
        fail("Decryption failed");
        return 1;
    }
    if (stream_eligible(in, outp)) {
        *inf = open_input_stream(in);
        if (!*inf) { fail("cannot open %s", in); return 1; }
        return 0;
    }
    if (!outp) {
        struct stat sti;
        if (stat(in, &sti) == 0 && S_ISREG(sti.st_mode) &&
            sti.st_size >= AEAD_RAM_THRESH) {
            *inf = fopen(in, "rb");
            if (!*inf) { fail("cannot open %s", in); return 1; }
            return 0;
        }
    }
    if (read_all(in, blob, bl)) return 1; /* fail() set by read_all */
    return 0;
}
static int load_password_file(const char *path, char **pw_out,
                              size_t *pw_len) {
    uint8_t *raw = NULL; size_t n = 0;
    if (read_all(path, &raw, &n)) return -1;
    /* No text gate (bed Q4): any bytes are the password; CRNL strip
     * rules unchanged, length threaded explicitly (NUL-safe). */
    rstrip_crnl(raw, &n);
    /* fx16pw: >256 gate deferred to check_password (prof5 only, so a
     * pwfile alongside key profiles is ignored like oracle decrypt;
     * oracle validates checksum/algorithm before pw gates). Max is
     * on the STRIPPED length (256+LF accepted, 257 stripped rc1). */
    /* A7-14: reuse the read_all buffer (already n+1 writable bytes;
     * n only shrank under rstrip) instead of malloc+memcpy+free. */
    raw[n] = 0;
    *pw_out = (char *)raw; *pw_len = n; return 0;
}
/* fx16pw D2: oracle -password - == fgets(buf,256,stdin) as C string:
 * consume <=255 bytes stopping after LF (raw read(0) byte loop, so no
 * stdio buffering disturbs a following archive-stdin read on the same
 * fd), key stops at first CR/LF/NUL, no too-long gate. */
static int load_password_stdin(char **pw_out, size_t *pw_len) {
    uint8_t *raw = malloc(256 + 1);
    if (!raw) return fail("out of memory");
    size_t n = 0;
    while (n < 255) {
        uint8_t c;
        ssize_t r = read(0, &c, 1);
        if (r == 0) break; /* EOF */
        if (r < 0) {
            if (errno == EINTR) continue;
            break; /* read error: treat as EOF (empty remainder) */
        }
        raw[n++] = c;
        if (c == '\n') break;
    }
    size_t eff = n;
    for (size_t i = 0; i < n; i++)
        if (raw[i] == 0 || raw[i] == '\r' || raw[i] == '\n') { eff = i; break; }
    raw[eff] = 0;
    *pw_out = (char *)raw; *pw_len = eff; return 0;
}
/* fx1pwargv D3: oracle decrypt accepts global -profile/-checksum,
 * validates SYNTAX only, then ignores the values (header wins:
 * prof/sstr/ckalg are read from the parsed archive header in both
 * dec paths -- no CLI profile/checksum value reaches decryption).
 * Profile syntax (oracle-probed): "" == absent; else strtol index
 * 0..5 (leading ws/sign/zeros ok, trailing junk invalid) or exact
 * profile name. Checksum syntax: CK_MAP names; "" is INVALID.
 * Checksum validated before profile (oracle precedence). */
static const char *const DEC_PROFILE_NAMES[] = {
    "hkdf_sha256_hmac__none__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__symmetric__none",
    "hkdf_sha256_aesctr_hmac__symmetric__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__ecdhe_p256__none",
    "hkdf_sha256_aesctr_hmac__ecdhe_p256__ecdsa_p256",
    "hkdf_sha256_aesctr_hmac__scrypt__none",
};
static int dec_profile_syntax_ok(const char *v) {
    if (!v || !v[0]) return 1;
    for (size_t i = 0; i < sizeof DEC_PROFILE_NAMES /
                         sizeof DEC_PROFILE_NAMES[0]; i++)
        if (!strcmp(v, DEC_PROFILE_NAMES[i])) return 1;
    char *pend = NULL;
    long pv = strtol(v, &pend, 10);
    return pend != v && pend && !*pend && pv >= 0 && pv <= 5;
}
static int dec_checksum_syntax_ok(const char *v) {
    /* CK_MAP names (defined below do_decrypt; mirrored literal set) */
    return !v || !strcmp(v, "none") || !strcmp(v, "murmur64") ||
           !strcmp(v, "sha256");
}
static int do_decrypt(int argc, char **argv) {
    const char *in = NULL, *outp = NULL;
    const char *key = NULL, *keyval = NULL, *pw = NULL, *pwfile = NULL;
    const char *recpriv = NULL, *signpub = NULL;
    const char *decprof = NULL, *decck = NULL; /* D3: validate+ignore */
    const char *thr = NULL;
    int have_ro = 0, have_rs = 0;
    int64_t ro_v = -1, rs_v = -1;
    size_t pwlen = 0;
    for (int i = 0; i < argc; i++) {
        const char *v; int orc;
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) return 2; in = argv[++i]; }
        else if (!strcmp(argv[i], "-o")) { if (need_arg(i, argc, "-o")) return 2; outp = argv[++i]; }
        else if ((orc = opt_val2(&i, argc, argv, "--key", &v)) != 0) { if (opt_missing(orc, "--key")) return 2; key = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--key-value", &v)) != 0) { if (opt_missing(orc, "--key-value")) return 2; keyval = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--password", &v)) != 0) { if (opt_missing(orc, "--password")) return 2; pw = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--password-file", &v)) != 0) { if (opt_missing(orc, "--password-file")) return 2; pwfile = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--recipient-priv", &v)) != 0) { if (opt_missing(orc, "--recipient-priv")) return 2; recpriv = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--sign-pub", &v)) != 0) { if (opt_missing(orc, "--sign-pub")) return 2; signpub = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--range-offset", &v)) != 0) { if (opt_missing(orc, "--range-offset")) return 2; have_ro = 1; ro_v = parse_size_oracle(v); }
        else if ((orc = opt_val2(&i, argc, argv, "--range-size", &v)) != 0) { if (opt_missing(orc, "--range-size")) return 2; have_rs = 1; rs_v = parse_size_oracle(v); }
        else if ((orc = opt_val2(&i, argc, argv, "--threads", &v)) != 0) { if (opt_missing(orc, "--threads")) return 2; thr = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--profile", &v)) != 0) { if (opt_missing(orc, "--profile")) return 2; decprof = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--checksum", &v)) != 0) { if (opt_missing(orc, "--checksum")) return 2; decck = v; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); return usage_err(m); }
    }
    /* D3: syntax-validate only (rc1, before input open -- oracle
     * precedence probed); values deliberately unused below. */
    if (!dec_checksum_syntax_ok(decck)) {
        fprintf(stderr, "aead: Invalid checksum: %s\n", decck);
        return 1;
    }
    if (!dec_profile_syntax_ok(decprof)) {
        fprintf(stderr, "aead: Invalid profile: %s\n", decprof);
        return 1;
    }
    uint8_t *blob = NULL; size_t bl = 0;
    FILE *inf = NULL;
    const char *inname = in;
    /* fx16pw D2: pw-stdin consumed before archive-stdin acquire. */
    char *pwstdin_buf = NULL; size_t pwstdin_len = 0;
    if (pwfile && !strcmp(pwfile, "-") &&
        load_password_stdin(&pwstdin_buf, &pwstdin_len)) {
        fprintf(stderr, "aead: %s\n", aead_err); return 1;
    }
    if (acquire_input(in, outp, &inf, &blob, &bl, &inname, 1)) { free(pwstdin_buf); fprintf(stderr, "aead: %s\n", aead_err); return 1; }
    /* fx41 (r28 B3): oracle creates/truncates -o at stream creation
     * -- after CLI validation (:6473) and successful input acquire,
     * before cred loads/header parse. Every later dec failure
     * (cred, unlock, header) leaves a 0B output; bad-CLI and
     * missing-input leave none. Stdin sniff rejects never reach
     * here: acquire_input creates -o at its -3 return instead.
     * fx49 (r35 D1): this creation point now OPENs the dest fd held
     * for the streaming write (O_TRUNC|O_CREAT, follows symlinks).
     * Streaming-input (inf) + open failure (e.g. 0444 dest) aborts
     * rc1 here with dest intact -- oracle stream-creation point.
     * Whole-buffer (blob) keeps the old deferral: decrypt errors
     * win, write_all reports cannot-open at write time. */
    FILE *fx49_out = NULL;
    if (outp) {
        fx49_out = open_out_direct(outp);
        if (!fx49_out && inf) {
            fail("cannot open %s", outp);
            fprintf(stderr, "aead: %s\n", aead_err);
            free(pwstdin_buf); free(blob);
            close_input_stream(inf);
            return 1;
        }
    }
    /* Decrypt streams whenever the input is seekable/spooled
     * (inf set, via acquire_input); otherwise the whole-buffer
     * path below runs on the acquired blob. */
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
    if (pw) o.password = pw; /* even "" (argv-origin gate texts) */
    if (pwfile) {
        if (pwstdin_buf) {
            pwbuf = pwstdin_buf; pwlen = pwstdin_len;
            g_pw_origin = PW_ORIGIN_STDIN;
        } else {
            if (load_password_file(pwfile, &pwbuf, &pwlen)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
            g_pw_origin = PW_ORIGIN_FILE;
        }
        g_pw_bytes = (const uint8_t *)pwbuf; g_pw_len = pwlen;
        /* nonempty file wins; empty file/stdin keeps argv pw if any,
         * else the empty buffer (required-text in check_password). */
        o.password = pwlen ? pwbuf : (o.password ? o.password : pwbuf);
    }
    if (recpriv) {
        if (read_all(recpriv, &rpl, &rpln)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        o.recip_priv = rpl; o.recip_priv_len = rpln;
    }
    if (signpub) {
        /* fx1pwargv D4: oracle opens -sign-pub only when the header
         * profile needs it (0/2/4). Unsigned profiles never touch
         * the path (missing/garbage/""/dir all decrypt rc0); signed
         * profiles missing file -> rc1 here (oracle parity). Peek
         * magic+prof without consuming input: blob bytes, else
         * pread at the streaming FILE*'s current offset. Unknown
         * header (short/bad magic) -> skip load; dec then fails on
         * the header itself, rc1 either way (oracle same class). */
        int need_sp = 0;
        uint8_t hb[7];
        size_t hn = 0;
        if (blob && bl >= 7) { memcpy(hb, blob, 7); hn = 7; }
        else if (inf) {
            long off = ftell(inf);
            if (off >= 0 && pread(fileno(inf), hb, 7, (off_t)off) == 7)
                hn = 7;
        }
        if (hn == 7 && !memcmp(hb, "AEA1", 4)) {
            int hp = hb[4] | (hb[5] << 8) | (hb[6] << 16);
            need_sp = (hp == 0 || hp == 2 || hp == 4);
        }
        if (need_sp) {
            if (read_all(signpub, &spl, &spln)) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
            o.sign_pub = spl; o.sign_pub_len = spln;
        }
    }
    if (have_ro) {
        if (ro_v < 0) {
            /* oracle: warn (already printed) + 'Decryption' (no NL),
             * rc1, and the output file exists at 0B (bed Q3).
             * B5-06: proto instead slices from the end rc0 -- oracle divergence, C intentional. */
            fprintf(stderr, "Decryption");
            if (outp) { FILE *of = fopen(outp, "wb"); if (of) fclose(of); }
            goto derr;
        }
        o.has_range_off = 1; o.range_off = (long)ro_v;
    }
    if (have_rs && rs_v >= 0) { o.has_range_size = 1; o.range_size = (long)rs_v; }
    /* range-size negative sentinel = absent (to end), oracle rc0.
     * B5-07: proto instead negative-slices rc0 -- oracle divergence, C intentional. */
    if (thr) o.threads = thr_sanitize(thr);
    int done_stream = 0; int drc = 0;
    if (inf) { /* seekable/spooled input: always stream (above) */
        int v = outp ? (s_decrypt(inf, inname, outp, &o, fx49_out) ? -1 : 0)
                     : sdec_stdout(inf, inname, &o);
        fx49_out = NULL; /* fx49: s_decrypt owns/closes the dest fd */
        if (v == -1) { fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        done_stream = (v == 0);
        if (v == -2) { /* stdout temp failed before reading: legacy */
            blob = read_stream_all_hint(inf, &bl, 0);
            close_input_stream(inf); inf = NULL;
            /* A7-13: name the OOM (do_encrypt twin pattern); the old
             * print could emit stale/empty aead_err text. */
            if (!blob) { fail("out of memory"); fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
        }
    }
    if (!done_stream) {
        uint8_t *p = NULL; size_t pl = 0;
        if (aead_decrypt(blob, bl, &o, &p, &pl)) {
            /* D2: validated-cluster prefix (if any) is emitted before
             * the failure, matching oracle stdout/file prefix. */
            char ebuf[256];
            snprintf(ebuf, sizeof ebuf, "%s", aead_err);
            if (p && pl) {
                int wr = write_all(outp, p, pl);
                free(p);
                if (wr) { err_set_tls(DEC_WFAIL_STANZA); fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
                fprintf(stderr, "aead: %s\n", ebuf);
                goto derr;
            }
            free(p);
            fprintf(stderr, "aead: %s\n", ebuf); goto derr;
        }
        int wr = 0;
        if (!outp) wr = write_all(NULL, p, pl);
        else wr = write_all(outp, p, pl);
        free(p);
        if (wr) { err_set_tls(DEC_WFAIL_STANZA); fprintf(stderr, "aead: %s\n", aead_err); goto derr; }
    }
    goto ddone;
derr:
    drc = 1;
    goto ddone;
ddone:
    g_pw_bytes = NULL; g_pw_len = 0; g_pw_origin = PW_ORIGIN_ARGV;
    if (fx49_out) fclose(fx49_out); /* fx49: unconsumed (blob path) */
    free(blob); free(sk); free(kvb); free(pwbuf); free(rpl); free(spl);
    close_input_stream(inf);
    return drc;
}

static const struct { const char *name; char comp; } ALG_MAP[] = {
    { "none", '-' }, { "zlib", 'z' }, { "lzma", 'x' },
    { "lz4", '4' }, { "lzfse", 'e' },
    /* B5-12: recognized names map to their codec bytes so the
     * library gate message surfaces ("codec 'b' has no encoder in
     * v1") instead of the CLI "bad algorithm" catch-all. */
    { "lzbitmap", 'b' }, { "lzraven", 'm' },
};
static const struct { const char *name; int ckalg; } CK_MAP[] = {
    { "none", 0 }, { "murmur64", 1 }, { "sha256", 2 },
};
static int do_encrypt(int argc, char **argv) {
    const char *in = NULL, *outp = NULL;
    const char *key = NULL, *keyval = NULL, *pw = NULL, *pwfile = NULL;
    const char *recpub = NULL, *signpriv = NULL;
    const char *prof = NULL, *alg = "none", *bs = "1m", *ck = "sha256",
               *pad = NULL; /* fx66: NULL = absent (profile-default pad) */
    const char *fsalt = NULL, *fnmac = NULL, *fsmacs = NULL;
    const char *thr = NULL;
    /* --auth-data/--auth-data-value/--auth-data-key (repeatable) */
    char **adF = NULL, **adV = NULL, **adK = NULL;
    size_t nF = 0, nV = 0, nK = 0;
    size_t capF = 0, capV = 0, capK = 0;
    uint8_t *data = NULL; size_t dl = 0;
    FILE *inf = NULL;
    const char *inname = NULL;
    uint8_t *sk = NULL; size_t skl = 0;
    uint8_t *kvb = NULL; size_t kvn = 0;
    char *pwbuf = NULL;
    size_t pwlen = 0;
    uint8_t *rpb = NULL; size_t rpn = 0;
    uint8_t *spb = NULL; size_t spn = 0;
    uint8_t *fsb = NULL; size_t fsn = 0;
    uint8_t *fnb = NULL; size_t fnn = 0;
    uint8_t *fmb = NULL; size_t fmn = 0;
    buf auth = {0};
    int rc = 1;
    for (int i = 0; i < argc; i++) {
        const char *v; int orc;
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) { rc = 2; goto efin; } in = argv[++i]; }
        else if (!strcmp(argv[i], "-o")) { if (need_arg(i, argc, "-o")) { rc = 2; goto efin; } outp = argv[++i]; }
        else if (!strcmp(argv[i], "-a")) { if (need_arg(i, argc, "-a")) { rc = 2; goto efin; } alg = argv[++i]; }
        else if (!strcmp(argv[i], "-b")) { if (need_arg(i, argc, "-b")) { rc = 2; goto efin; } bs = argv[++i]; }
        else if ((orc = opt_val2(&i, argc, argv, "--profile", &v)) != 0) { if (opt_missing(orc, "--profile")) { rc = 2; goto efin; } prof = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--key", &v)) != 0) { if (opt_missing(orc, "--key")) { rc = 2; goto efin; } key = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--key-value", &v)) != 0) { if (opt_missing(orc, "--key-value")) { rc = 2; goto efin; } keyval = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--password", &v)) != 0) { if (opt_missing(orc, "--password")) { rc = 2; goto efin; } pw = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--password-file", &v)) != 0) { if (opt_missing(orc, "--password-file")) { rc = 2; goto efin; } pwfile = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--recipient-pub", &v)) != 0) { if (opt_missing(orc, "--recipient-pub")) { rc = 2; goto efin; } recpub = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--sign-priv", &v)) != 0) { if (opt_missing(orc, "--sign-priv")) { rc = 2; goto efin; } signpriv = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--checksum", &v)) != 0) { if (opt_missing(orc, "--checksum")) { rc = 2; goto efin; } ck = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--padding", &v)) != 0) { if (opt_missing(orc, "--padding")) { rc = 2; goto efin; } pad = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--auth-data", &v)) != 0) { if (opt_missing(orc, "--auth-data")) { rc = 2; goto efin; } if (push_strvec(&adF, &nF, &capF, v)) { (void)usage_err("out of memory"); rc = 2; goto efin; } }
        else if ((orc = opt_val2(&i, argc, argv, "--auth-data-value", &v)) != 0) { if (opt_missing(orc, "--auth-data-value")) { rc = 2; goto efin; } if (push_strvec(&adV, &nV, &capV, v)) { (void)usage_err("out of memory"); rc = 2; goto efin; } }
        else if ((orc = opt_val2(&i, argc, argv, "--auth-data-key", &v)) != 0) { if (opt_missing(orc, "--auth-data-key")) { rc = 2; goto efin; } if (push_strvec(&adK, &nK, &capK, v)) { (void)usage_err("out of memory"); rc = 2; goto efin; } }
        /* B5-16: C fixed-* surface = salt/nmac/smacs only (opt struct
         * has no fixed_pad field); proto-only --fixed-eph/--fixed-pad
         * determinism flags intentionally absent on the oracle side.
         * fx3/D5: the three branches below exist only in test-flag
         * builds (-DAAE_TEST_FLAGS, Makefile aae-cli-test / make test /
         * AAE_TEST_FLAGS=-DAAE_TEST_FLAGS). Release builds fall through
         * to the unrecognized-arguments rc2 reject, same rc class as
         * the aea-encrypt wrapper (which never forwards them). */
#ifdef AAE_TEST_FLAGS
        else if ((orc = opt_val2(&i, argc, argv, "--fixed-salt", &v)) != 0) { if (opt_missing(orc, "--fixed-salt")) { rc = 2; goto efin; } fsalt = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--fixed-nmac", &v)) != 0) { if (opt_missing(orc, "--fixed-nmac")) { rc = 2; goto efin; } fnmac = v; }
        else if ((orc = opt_val2(&i, argc, argv, "--fixed-smacs", &v)) != 0) { if (opt_missing(orc, "--fixed-smacs")) { rc = 2; goto efin; } fsmacs = v; }
#endif
        else if ((orc = opt_val2(&i, argc, argv, "--threads", &v)) != 0) { if (opt_missing(orc, "--threads")) { rc = 2; goto efin; } thr = v; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); (void)usage_err(m); rc = 2; goto efin; }
    }
    if (!prof) { (void)usage_err("the following arguments are required: --profile"); rc = 2; goto efin; }
    long profl = -1;
    { char *pend = NULL; long pv = strtol(prof, &pend, 10);
      if (pend == prof || !pend || *pend || pv < 0 || pv > 5) { fail("bad profile"); goto efin; }
      profl = pv; }
    inname = in;
    /* fx16pw D2: pw-stdin consumed before archive-stdin acquire. */
    if (pwfile && !strcmp(pwfile, "-") &&
        load_password_stdin(&pwbuf, &pwlen)) goto efin;
    if (acquire_input(in, outp, &inf, &data, &dl, &inname, 0)) goto efin;
    aead_enc_opt o; memset(&o, 0, sizeof o);
    o.profile = (int)profl;
    char comp = '?';
    for (size_t i_ = 0; i_ < sizeof ALG_MAP / sizeof ALG_MAP[0]; i_++)
        if (!strcmp(alg, ALG_MAP[i_].name)) comp = ALG_MAP[i_].comp;
    o.comp = comp;
    o.ckalg = -1; /* -> "bad checksum" */
    for (size_t i_ = 0; i_ < sizeof CK_MAP / sizeof CK_MAP[0]; i_++)
        if (!strcmp(ck, CK_MAP[i_].name)) o.ckalg = CK_MAP[i_].ckalg;
    /* Oracle --block clamp (bed Q3 map): effective segment size is
     * clamped to [16KiB, 256MiB]; parse sentinel/huge -> 256MiB.
     * B5-05: proto instead rejects out-of-range -b rc1 -- divergence
     * is oracle-probed (bed Q3-family), C side intentional. */
    { int64_t bv = parse_size_oracle(bs);
      if (bv < 0 || bv > (int64_t)(1ull << 28)) o.block_size = 1ull << 28;
      else o.block_size = bv < (int64_t)AEAD_MIN_SEG_SIZE
                              ? AEAD_MIN_SEG_SIZE : (uint64_t)bv; }
    if (thr) o.threads = thr_sanitize(thr);
    /* fx66+fx67: absent --padding = profile-default sentinel
     * (P0: none, 18880 @100B alg-none; P1-P5: Padme, 19456).
     * Explicit `adaptive` = Padme on every profile. Dash tokens
     * (-16/-1/-0/-x/...) and the `padme` token = profile-default
     * (fx67 correcting fx62 universal-Padme dash; oracle P0 dash
     * 18880). Other non-numeric tokens stay rc1 (documented
     * divergence class; oracle parser-accepts-anything not mimicked).
     * Sentinel flows via padq to enc_precompress/senc_first. */
    if (!pad) {
        o.padq = profl == 0 ? 0 : AEAD_PADQ_PADME;
    } else {
    int _pdflt = 0;
    { const char *pp = pad;
      while (*pp == ' ' || *pp == '\t' || *pp == '\n' || *pp == '\r') pp++;
      if (*pp == '-') _pdflt = 1; }
    if (_pdflt || !strcmp(pad, "padme")) o.padq = profl == 0 ? 0 : AEAD_PADQ_PADME;
    else if (!strcmp(pad, "none") || !strcmp(pad, "0")) o.padq = 0;
    else if (!strcmp(pad, "adaptive")) o.padq = AEAD_PADQ_PADME;
    else {
        uint64_t pq = 0;
        if (parse_size(pad, &pq)) goto efin;
        o.padq = pq;
    }
    }
    /* fx46 (r31enc6 B6'): oracle option-validity gate precedes cred
     * loads (missing key file still Invalid) but follows alg/pad
     * validation above. Library twin gates in enc_profile_setup. */
    if (profl == 0 && (key || keyval || recpub || pw || pwfile)) {
        fail("Invalid options for profile");
        goto efin;
    }
    if (key && read_key_file(key, &sk, &skl)) goto efin;
    if (keyval && parse_key_value(keyval, &kvb, &kvn)) goto efin;
    if (sk) { o.symkey = sk; o.symkey_len = skl; }
    if (kvb) { o.symkey = kvb; o.symkey_len = kvn; }
    if (pw) o.password = pw; /* even "" (argv-origin gate texts) */
    if (pwfile) {
        if (pwbuf) {
            g_pw_origin = PW_ORIGIN_STDIN; /* preloaded above */
        } else {
            if (load_password_file(pwfile, &pwbuf, &pwlen)) goto efin;
            g_pw_origin = PW_ORIGIN_FILE;
        }
        g_pw_bytes = (const uint8_t *)pwbuf; g_pw_len = pwlen;
        /* nonempty file wins; empty keeps argv pw if any, else the
         * empty buffer (required-text in check_password). */
        o.password = pwlen ? pwbuf : (o.password ? o.password : pwbuf);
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
    /* block_size already clamped to [16KiB, 256MiB] above (bed Q3),
     * so the u32 header field always fits. */
    /* Streaming encrypt engages when inf is set and the input is
     * >=AEAD_RAM_THRESH (use_stream below); smaller or non-seekable
     * inputs take the whole-buffer path. Bytes identical either way. */
    int use_stream = 0;
    if (inf) {
        struct stat ist2;
        use_stream = fstat(fileno(inf), &ist2) == 0 &&
                     ist2.st_size >= AEAD_RAM_THRESH;
    }
    int streamed = 0;
    if (use_stream) {
        int v = outp ? (s_encrypt(inf, inname, outp, &o) ? -1 : 0)
                     : senc_stdout(inf, inname, &o);
        if (v == -1) goto efin;
        streamed = (v == 0);
    }
    if (!streamed) {
        uint8_t *b = NULL; size_t bl = 0;
        if (inf) { /* below engage threshold: whole-buffer path */
            data = read_stream_all_hint(inf, &dl, 0);
            close_input_stream(inf); inf = NULL;
            if (!data) { fail("out of memory"); goto efin; }
        }
        if (aead_encrypt(data, dl, &o, &b, &bl)) goto efin;
        /* fx54 (r37io8 #2/#3): file dest via temp+rename 0600
         * (oracle shape); stdout keeps write_all. Input is fully
         * in RAM here, so in==out rename is safe (oracle rc0). */
        int wr = outp ? write_enc_file(outp, b, bl) : write_all(NULL, b, bl);
        free(b);
        if (wr) goto efin;
    }
    rc = 0;
efin:
    g_pw_bytes = NULL; g_pw_len = 0; g_pw_origin = PW_ORIGIN_ARGV;
    if (rc == 1) fprintf(stderr, "aead: %s\n", aead_err);
    free(adF); free(adV); free(adK); free(data);
    close_input_stream(inf);
    free(sk); free(kvb); free(pwbuf); free(rpb); free(spb);
    free(fsb); free(fnb); free(fmb); bfree(&auth);
    return rc;
}

static int err_print1(void) {
    fprintf(stderr, "aead: %s\n", aead_err);
    return 1;
}
static int do_id(int argc, char **argv) {
    const char *in = NULL;
    for (int i = 0; i < argc; i++) {
        if (!strcmp(argv[i], "-i")) { if (need_arg(i, argc, "-i")) return 2; in = argv[++i]; }
        else { char m[160]; snprintf(m, sizeof m, "unrecognized arguments: %s", argv[i]); return usage_err(m); }
    }
    if (!in) return usage_err("the following arguments are required: -i");
    FILE *f = fopen(in, "rb");
    if (!f) { fail("cannot open %s", in); return err_print1(); }
    uint8_t hdr12[12];
    if (fread(hdr12, 1, 12, f) != 12 || memcmp(hdr12, "AEA1", 4)) {
        fclose(f); fail("bad magic"); return err_print1();
    }
    int prof = hdr12[4] | (hdr12[5] << 8) | (hdr12[6] << 16);
    if (prof > 5) {
        fclose(f); fail("bad profile"); return err_print1();
    }
    uint32_t asz = get32le(hdr12 + 8);
    size_t need = 12 + (size_t)asz + PROF_INFO[prof].ssz + PROF_INFO[prof].psz + PROLOGUE_TAIL;
    CC_SHA256_CTX ctx; CC_SHA256_Init(&ctx); CC_SHA256_Update(&ctx, hdr12, 12);
    size_t remaining = need - 12; uint8_t chunk[AEAD_IO_CHUNK]; int trunc = 0;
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
        fail("truncated prologue"); return err_print1();
    }
    uint8_t d[32]; CC_SHA256_Final(d, &ctx);
    for (int i = 0; i < 32; i++) printf("%02x", d[i]);
    printf("\n");
    return 0;
}

/* A7-15/B5-03: prototype in the defining TU (home is aeadc.h, not
 * this lane's territory; cli.c keeps its own declaration). */
int aead_main(int argc, char **argv);
/* B5-15: two-level dispatch (aead_main: subcommand word) over
 * do_encrypt/do_decrypt/do_id option parsers. Proto is single-level
 * (whole-command flag set) -- intentional oracle-CLI split: the
 * oracle binary dispatches on argv[1] the same way; usage/exit
 * surfaces differ per level by design, not by drift. */
int aead_main(int argc, char **argv) {
    if (!g_mk_umask_set) {
        g_mk_umask = umask(0); umask(g_mk_umask); g_mk_umask_set = 1;
    }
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
