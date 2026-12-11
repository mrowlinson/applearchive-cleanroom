/* aad.c — AppleArchive decode, cleanroom C port v0.1.
 *
 * Covers: outer chain walk (PRE-002) + inner TLV + all 7 codecs +
 * extract with metadata (MOD/UID/GID/XAT/MTM/CTM-best-effort).
 * Derived from: quiz answers (A-001/PRE-001/PRE-002/A-007/A-008),
 * allow-listed OSS craft (A-006), own oracle runs. No vendor material.
 */
#define _DARWIN_C_SOURCE 1
#include <compression.h>
#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/attr.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <sys/xattr.h>
#include <unistd.h>
#include <zlib.h>
#include <dirent.h>
#include <fcntl.h>
#include <pthread.h>

static int fails = 0;
#define FAIL(...) do { fprintf(stderr, "aad: " __VA_ARGS__); fails = 1; } while (0)

static uint16_t rd16le(const unsigned char *p) {
    return (uint16_t)(p[0] | ((uint16_t)p[1] << 8));
}
static uint32_t rd32le(const unsigned char *p) __attribute__((unused));
static uint32_t rd32le(const unsigned char *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
/* rd32be removed (fix-sweep-C): zero callers; all big-endian reads go
 * through rd64be/rd16le. */
static uint64_t rd64le(const unsigned char *p) __attribute__((unused));
static uint64_t rd64le(const unsigned char *p) {
    uint64_t v = 0;
    for (int i = 7; i >= 0; i--) v = (v << 8) | p[i];
    return v;
}
static uint64_t rd64be(const unsigned char *p) {
    uint64_t v = 0;
    for (int i = 0; i < 8; i++) v = (v << 8) | p[i];
    return v;
}
/* R15: fixed-width LE load for w in {1,2,4,8} */
static uint64_t rdle_w(const unsigned char *p, size_t w) {
    if (w == 1) return p[0];
    if (w == 2) return rd16le(p);
    if (w == 4) return rd32le(p);
    return rd64le(p);
}
/* R06: key masks (low 3 bytes of key+st tag) */
#define KM(a, b, c) ((uint32_t)(unsigned char)(a) | \
    ((uint32_t)(unsigned char)(b) << 8) | ((uint32_t)(unsigned char)(c) << 16))
#define K_TYP KM('T', 'Y', 'P')
#define K_PAT KM('P', 'A', 'T')
#define K_DAT KM('D', 'A', 'T')
#define K_XAT KM('X', 'A', 'T')
#define K_LNK KM('L', 'N', 'K')
#define K_HLC KM('H', 'L', 'C')

typedef struct { unsigned char *data; size_t len; int borrowed; } Buf;

/* magic as u32le constants (R13: one load, switch dispatch) */
#define M32(a, b, c, d) ((uint32_t)(unsigned char)(a) | \
    ((uint32_t)(unsigned char)(b) << 8) | ((uint32_t)(unsigned char)(c) << 16) | \
    ((uint32_t)(unsigned char)(d) << 24))
#define MG_AA01 M32('A', 'A', '0', '1')
#define MG_YAA1 M32('Y', 'A', 'A', '1')
#define MG_PBZE M32('p', 'b', 'z', 'e')
#define MG_PBZ4 M32('p', 'b', 'z', '4')
#define MG_PBZM M32('p', 'b', 'z', 'm')
#define MG_PBZB M32('p', 'b', 'z', 'b')
#define MG_PBZX M32('p', 'b', 'z', 'x')
#define MG_PBZZ M32('p', 'b', 'z', 'z')
enum { PBZ_UNKNOWN = 0, PBZ_LZFSE, PBZ_LZ4, PBZ_LZRAVEN, PBZ_LZBITMAP,
       PBZ_LZMA, PBZ_ZLIB };

static int read_file(const char *path, Buf *out) {
    FILE *f = fopen(path, "rb");
    if (!f) { FAIL("open %s: %s\n", path, strerror(errno)); return -1; }
    /* R10: mmap regular files (read-only view, borrowed=1: never
     * free()); all other kinds + mmap failure keep malloc+fread. */
    {
        struct stat st;
        if (!fstat(fileno(f), &st) && S_ISREG(st.st_mode) &&
            st.st_size > 0) {
            void *p = mmap(NULL, (size_t)st.st_size, PROT_READ,
                           MAP_PRIVATE, fileno(f), 0);
            if (p != MAP_FAILED) {
                fclose(f);
                out->data = p; out->len = (size_t)st.st_size;
                out->borrowed = 1;
                return 0;
            }
        }
    }
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (n < 0) { fclose(f); FAIL("size %s\n", path); return -1; }
    unsigned char *d = malloc((size_t)n ? (size_t)n : 1);
    if (!d) { fclose(f); FAIL("out of memory\n"); return -1; }
    if (n > 0 && fread(d, 1, (size_t)n, f) != (size_t)n) {
        fclose(f); free(d); FAIL("read %s\n", path); return -1;
    }
    fclose(f);
    out->data = d; out->len = (size_t)n; out->borrowed = 0;
    return 0;
}

/* ---- block payload decode (one outer block, R01/R05/R13) ----
 * Decodes directly into the geometrically-grown acc tail (no per-block
 * temp malloc/memcpy/exact realloc). Stored blocks copy pay -> tail
 * once (zero-copy view source, no temp). Compression scratch is
 * allocated once per parse_chain (*scr_p lazy) and freed by caller.
 * Upfront-reserve cap (ram-advice #1): a block claiming more than
 * ACC_UPFRONT_CAP decoded bytes is decoded into a temporary buffer
 * first and appended to acc only by its ACTUAL decoded length on
 * exact success, so the acc reserve is never sized by an unproven
 * claim and acc is left untouched on mismatch/failure, exactly as
 * the direct path leaves acc.len untouched. Tri-state returns and
 * *got values are unchanged; the temp is the one-shot decoder's
 * destination (unc resp. unc+1 for over-decode detection), freed
 * on every path. Stored blocks reserve by comp==unc actual file
 * bytes already verified present, so they stay direct. */
 * Tri-state: 0 ok (acc.len += unc); 1 size-mismatch (*got = actual,
 * acc unchanged); -1 undecodable (*got = 0 unless over-decode). */
#define ACC_UPFRONT_CAP (8u * 1024u * 1024u)
static int acc_reserve(Buf *acc, size_t *cap, size_t extra) {
    if (extra > (size_t)-1 - acc->len) return -1;
    size_t need = acc->len + extra;
    if (need <= *cap) return 0;
    size_t nc = *cap ? *cap : 8192;
    while (nc < need) {
        if (nc > ((size_t)-1) / 2) { nc = need; break; }
        nc *= 2;
    }
    unsigned char *nd = realloc(acc->data, nc);
    if (!nd) return -1;
    acc->data = nd;
    *cap = nc;
    return 0;
}

static int decode_into_acc(int kind, const unsigned char *pay, size_t comp,
                           uint32_t unc, Buf *acc, size_t *cap,
                           void **scr_p, size_t *got) {
    *got = 0;
    if (comp == unc) { /* stored: single tail copy, no temp */
        if (acc_reserve(acc, cap, comp)) return -1;
        if (comp) memcpy(acc->data + acc->len, pay, comp);
        acc->len += comp;
        *got = comp;
        return 0;
    }
    if (kind == PBZ_ZLIB) {
        unsigned char *tmp = NULL;
        unsigned char *d;
        unsigned char dummy = 0;
        if (unc > ACC_UPFRONT_CAP) {
            tmp = malloc(unc);
            if (!tmp) return -1;
            d = tmp;
        } else {
            if (acc_reserve(acc, cap, unc)) return -1;
            d = acc->data ? acc->data + acc->len : NULL;
            if (!d && unc) return -1;
            /* reserve(0) with empty acc may leave data NULL; unc>0
             * ensures need>0 so data non-NULL above unless unc==0. */
            if (!d) d = &dummy;
        }
        uLongf dl = unc;
        if (uncompress(d, &dl, pay, comp) == Z_OK) {
            *got = dl;
            if (dl == unc) {
                if (tmp) {
                    if (acc_reserve(acc, cap, unc)) {
                        free(tmp); *got = 0; return -1;
                    }
                    if (unc) memcpy(acc->data + acc->len, tmp, unc);
                    free(tmp);
                }
                acc->len += dl; return 0;
            }
            free(tmp); return 1;
        }
        /* oracle decodes adler-broken streams (case188): raw fallback */
        if (comp > 2) {
            z_stream zs;
            memset(&zs, 0, sizeof zs);
            if (inflateInit2(&zs, -MAX_WBITS) == Z_OK) {
                zs.next_in = (Bytef *)(pay + 2);
                zs.avail_in = (uInt)(comp - 2);
                zs.next_out = d;
                zs.avail_out = unc;
                int r = inflate(&zs, Z_FINISH);
                size_t tot = zs.total_out;
                inflateEnd(&zs);
                if (r == Z_STREAM_END) {
                    *got = tot;
                    if (tot == unc) {
                        if (tmp) {
                            if (acc_reserve(acc, cap, unc)) {
                                free(tmp); *got = 0; return -1;
                            }
                            if (unc)
                                memcpy(acc->data + acc->len, tmp, unc);
                            free(tmp);
                        }
                        acc->len += unc; return 0;
                    }
                    free(tmp); return 1;
                }
            }
        }
        free(tmp); return -1;
    }
    /* Whole-frame decode via public <compression.h> buffer API (v0.2).
     * Verified black-box per codec: output == oracle inner, byte-exact. */
    compression_algorithm alg = 0;
    switch (kind) {
    case PBZ_LZFSE: alg = COMPRESSION_LZFSE; break;
    case PBZ_LZ4: alg = COMPRESSION_LZ4; break;
    case PBZ_LZRAVEN: alg = COMPRESSION_LZRAVEN; break;
    case PBZ_LZBITMAP: alg = COMPRESSION_LZBITMAP; break;
    case PBZ_LZMA: alg = COMPRESSION_LZMA; break;
    default: return -1; /* unreachable: known_pbz gated */
    }
    /* +1 dst detects over-decode (got>unc, unclo): the API caps
     * at dst_size, so unc+1 returns unc+1 iff true output
     * exceeds unc. -t-1 oracle hard-fails unclo (94039800,
     * no extraction); silent truncation was default-t-only. */
    unsigned char *tmp = NULL;
    unsigned char *dst;
    if (unc > ACC_UPFRONT_CAP) {
        tmp = malloc((size_t)unc + 1);
        if (!tmp) return -1;
        dst = tmp;
    } else {
        if (acc_reserve(acc, cap, (size_t)unc + 1)) return -1;
        dst = acc->data + acc->len;
    }
    if (!*scr_p) {
        size_t ssz = compression_decode_scratch_buffer_size(alg);
        *scr_p = malloc(ssz ? ssz : 1);
        if (!*scr_p) { free(tmp); return -1; }
    }
    size_t g = compression_decode_buffer(dst, (size_t)unc + 1, pay, comp,
                                         *scr_p, alg);
    *got = g;
    if (g == unc && unc) {
        if (tmp) {
            if (acc_reserve(acc, cap, g)) { free(tmp); *got = 0; return -1; }
            memcpy(acc->data + acc->len, tmp, g);
            free(tmp);
        }
        acc->len += g; return 0;
    }
    free(tmp); return g ? 1 : -1;
}

/* ---- outer chain: length ladder + 12B prefix + [16B hdr + comp]* ---- */
static void emit_stream_tail(void) {
    fprintf(stderr, "Extraction failed\n"
            "extract failedError 0xbd011800\n"
            "No more data\nread error\ntruncated stream\n"
            "archive stream read error (header)\nstream cancelled\n");
}

static void emit_nonsupp(void) {
    fprintf(stderr, "Extraction failed\n"
            "extract failedError 0xbd035000\n"
            "Invalid/non-supported archive stream\n"
            "archive stream read error (header)\nstream cancelled\n");
}

/* -t-1-only block-layer error stanzas (PARENT-024 (a),
 * NOTE-60 mapping, NOTE-193 first-hand): SHORT, no
 * flushing/NOP tails, no counts, no value echo. */
static void emit_t1(const char *code, const char *msg, int blob) {
    fprintf(stderr, "Extraction failed\n"
            "extract failedError %s\n"
            "%s\n"
            "istream read error\n",
            code, msg);
    if (blob)
        fprintf(stderr, "Refill buffer failed\nread error\n"
                "archive stream read error (blob)\n");
    else
        fprintf(stderr, "refill buffer\n"
                "archive stream read error (header)\n");
    fprintf(stderr, "stream cancelled\n");
}

static void emit_trunc(const char *what, int blob) {
    if (what[0] == 'h')
        emit_t1("0x94034400", "truncated stream header", blob);
    else
        emit_t1("0x94036c00", "truncated stream payload", blob);
}

static void emit_badval(int blob) {
    emit_t1("0x94036800", "corrupted stream header", blob);
}

static void emit_decfail(int blob) {
    emit_t1("0x94039800", "block decompression failed", blob);
}

/* mid-chain soft failure: (blob) path extracts the decoded prefix. */
enum { MF_TRUNCHDR = 0, MF_TRUNCPAY, MF_BADVAL, MF_DECFAIL };
typedef struct {
    int kind;
    unsigned long long a, b, c; /* have/need | pay/raw/bsize | k/pay/raw */
    unsigned long long whole;   /* decoded bytes before failing block */
    unsigned long long kcut;    /* failing block index */
    long long out;              /* decfail actual outSize, -1 undecodable */
    unsigned long long h2;      /* decfail trailing bytes after payload */
    unsigned long long pend;    /* decfail payload_end file offset */
    unsigned long long bsize;   /* decfail outer bsize (pair gate) */
} MidFail;

static void emit_midblob(const MidFail *mf) {
    switch (mf->kind) {
    case MF_TRUNCHDR:
        emit_trunc("header", 1);
        break;
    case MF_TRUNCPAY:
        emit_trunc("payload", 1);
        break;
    case MF_BADVAL:
        emit_badval(1);
        break;
    case MF_DECFAIL:
        emit_decfail(1);
        break;
    }
}

static int pbz_kind(uint32_t m) {
    switch (m) {
    case MG_PBZE: return PBZ_LZFSE;
    case MG_PBZ4: return PBZ_LZ4;
    case MG_PBZM: return PBZ_LZRAVEN;
    case MG_PBZB: return PBZ_LZBITMAP;
    case MG_PBZX: return PBZ_LZMA;
    case MG_PBZZ: return PBZ_ZLIB;
    default: return PBZ_UNKNOWN;
    }
}


/* ---- decode threading (Phase 3) ----
 * g_threads: absent = cores capped at 8; explicit 1 = the serial
 * parse_chain loop untouched; >64 capped at 64; garbage (no digits,
 * or <1) falls back to the default - the tolerant accept the encode
 * side has always given --threads values. Parallel path: outer
 * blocks are independent, workers decode their contiguous chunk
 * into per-block buffers, assembly walks blocks in order applying
 * the serial loop's checks in the serial order (truncated header,
 * bad values, truncated payload, decode result), so the first
 * failure in order decides hard vs soft (blob) exactly as serial,
 * including MidFail fields. Workers never emit anything. */
static int g_threads = 1;

static int dec_threads_default(void) {
    long ncpu = sysconf(_SC_NPROCESSORS_ONLN);
    if (ncpu < 1)
        return 1;
    if (ncpu > 8)
        return 8;
    return (int)ncpu;
}

static int parse_threads_value(const char *s) {
    char *end = NULL;
    long v;
    if (!s)
        return dec_threads_default();
    v = strtol(s, &end, 10);
    if (end == s || v < 1)
        return dec_threads_default();
    if (v > 64)
        return 64;
    return (int)v;
}

typedef struct {
    size_t off;
    uint64_t raw, pay;
    int stop; /* 0 ok block, 1 trunc header, 2 badval, 3 trunc payload */
} PBlock;
typedef struct {
    unsigned char *data;
    size_t len;
    int dr;
    size_t got;
} PRes;
typedef struct {
    int kind;
    const unsigned char *d;
    const PBlock *blks;
    PRes *res;
    size_t lo, hi;
} PWork;

static void *par_worker(void *argp) {
    PWork *w = (PWork *)argp;
    size_t i;
    for (i = w->lo; i < w->hi; i++) {
        Buf b = { NULL, 0, 0 };
        size_t cap = 0;
        void *scr = NULL;
        size_t got = 0;
        int dr;
        if (w->blks[i].stop)
            continue;
        dr = decode_into_acc(w->kind, w->d + w->blks[i].off + 16,
                             (size_t)w->blks[i].pay,
                             (uint32_t)w->blks[i].raw, &b, &cap, &scr,
                             &got);
        free(scr);
        w->res[i].data = b.data;
        w->res[i].len = b.len;
        w->res[i].dr = dr;
        w->res[i].got = got;
    }
    return NULL;
}

static void par_free(PBlock *blks, PRes *res, size_t n) {
    size_t i;
    if (res)
        for (i = 0; i < n; i++)
            free(res[i].data);
    free(res);
    free(blks);
}

/* parse_chain codes (0 clean, 1 midchain soft, -1 hard), or -2 to
 * use the serial loop (too few blocks / allocation failure). */
static int parse_chain_par(const Buf *file, Buf *inner, MidFail *mf,
                           size_t *nblocks, int kind, uint64_t bsize) {
    const unsigned char *d = file->data;
    size_t n = file->len, off = 12, nb = 0, capb = 0, i;
    PBlock *blks = NULL;
    PRes *res = NULL;
    Buf acc = { NULL, 0, 0 };
    size_t acc_cap = 0;
    int nthr, t;
    pthread_t *tids = NULL;
    PWork *works = NULL;
    int *created = NULL;
    while (off < n) {
        PBlock e;
        e.off = off;
        e.raw = 0;
        e.pay = 0;
        e.stop = 0;
        if (off + 16 > n) {
            e.stop = 1;
        } else {
            e.raw = rd64be(d + off);
            e.pay = rd64be(d + off + 8);
            if (e.raw > bsize || e.pay > bsize)
                e.stop = 2;
            else if (off + 16 + (size_t)e.pay > n)
                e.stop = 3;
        }
        if (nb == capb) {
            size_t nc = capb ? capb * 2 : 16;
            PBlock *nblks = realloc(blks, nc * sizeof *nblks);
            if (!nblks) {
                free(blks);
                return -2;
            }
            blks = nblks;
            capb = nc;
        }
        blks[nb++] = e;
        if (e.stop)
            break;
        off += 16 + (size_t)e.pay;
    }
    {
        size_t ok = 0;
        for (i = 0; i < nb; i++)
            if (!blks[i].stop)
                ok++;
        if (ok < 2) {
            free(blks);
            return -2;
        }
    }
    res = calloc(nb, sizeof *res);
    if (!res) {
        free(blks);
        return -2;
    }
    nthr = g_threads;
    if ((size_t)nthr > nb)
        nthr = (int)nb;
    works = calloc((size_t)nthr, sizeof *works);
    tids = calloc((size_t)nthr, sizeof *tids);
    created = calloc((size_t)nthr, sizeof *created);
    if (!works || !tids || !created) {
        free(works);
        free(tids);
        free(created);
        par_free(blks, res, nb);
        return -2;
    }
    for (t = 0; t < nthr; t++) {
        works[t].kind = kind;
        works[t].d = d;
        works[t].blks = blks;
        works[t].res = res;
        works[t].lo = (size_t)t * nb / (size_t)nthr;
        works[t].hi = (size_t)(t + 1) * nb / (size_t)nthr;
    }
    for (t = 1; t < nthr; t++)
        if (pthread_create(&tids[t], NULL, par_worker, &works[t]) == 0)
            created[t] = 1;
    par_worker(&works[0]);
    for (t = 1; t < nthr; t++) {
        if (created[t])
            pthread_join(tids[t], NULL);
        else
            par_worker(&works[t]);
    }
    free(works);
    free(tids);
    free(created);
    for (i = 0; i < nb; i++) {
        int blob = acc.len >= 262144;
        PBlock *e = &blks[i];
        if (e->stop == 1) {
            if (!blob) {
                emit_trunc("header", 0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_TRUNCHDR;
            mf->a = (unsigned long long)(n - e->off);
            mf->b = 16ULL;
            mf->c = 0;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = i;
            *inner = acc;
            par_free(blks, res, nb);
            return 1;
        }
        if (e->stop == 2) {
            if (!blob) {
                emit_badval(0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_BADVAL;
            mf->a = (unsigned long long)e->pay;
            mf->b = (unsigned long long)e->raw;
            mf->c = (unsigned long long)bsize;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = i;
            *inner = acc;
            par_free(blks, res, nb);
            return 1;
        }
        if (e->stop == 3) {
            if (!blob) {
                emit_trunc("payload", 0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_TRUNCPAY;
            mf->a = (unsigned long long)(n - e->off - 16);
            mf->b = (unsigned long long)e->pay;
            mf->c = 0;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = i;
            *inner = acc;
            par_free(blks, res, nb);
            return 1;
        }
        if (res[i].dr != 0 || acc_reserve(&acc, &acc_cap, res[i].len) != 0) {
            long long out = res[i].dr > 0 ? (long long)res[i].got : -1;
            if (!blob) {
                emit_decfail(0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_DECFAIL;
            mf->a = (unsigned long long)i;
            mf->b = (unsigned long long)e->pay;
            mf->c = (unsigned long long)e->raw;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = i;
            mf->out = out;
            mf->h2 = (unsigned long long)(n - e->off - 16 - (size_t)e->pay);
            mf->pend = (unsigned long long)(e->off + 16 + (size_t)e->pay);
            mf->bsize = (unsigned long long)bsize;
            *inner = acc;
            par_free(blks, res, nb);
            return 1;
        }
        if (res[i].len)
            memcpy(acc.data + acc.len, res[i].data, res[i].len);
        acc.len += res[i].len;
        free(res[i].data);
        res[i].data = NULL;
    }
    *inner = acc;
    *nblocks = nb;
    par_free(blks, res, nb);
    return 0;
err:
    free(acc.data);
    par_free(blks, res, nb);
    return -1;
}

/* parse_chain: 0 ok, -1 hard fail (cascade printed), 1 midchain soft
 * fail ((blob) path: inner = decoded prefix, mf filled, cascade later).
 * nblocks = decoded outer-block count (raw/empty single-piece = 1);
 * clean-path presence gate uses (innerlen, nblocks) as (whole, kcut). */
static int parse_chain(const Buf *file, Buf *inner, MidFail *mf,
                       size_t *nblocks, unsigned long long *bsize_out) {
    const unsigned char *d = file->data;
    size_t n = file->len;
    *nblocks = 1;
    *bsize_out = 0;
    if (n == 0) { /* empty archive: silent empty (tr-0, q4) */
        inner->data = malloc(1); inner->len = 0;
        *nblocks = 1;
        return inner->data ? 0 : -1;
    }
    if (n < 6) { emit_stream_tail(); fails = 1; return -1; }
    uint32_t mg = rd32le(d);
    if (mg == MG_AA01 || mg == MG_YAA1) {
        /* R07: alias file bytes; borrowed=1, freed once via file. */
        inner->data = file->data; inner->len = n; inner->borrowed = 1;
        *nblocks = 1;
        return 0;
    }
    if (n < 12) { emit_nonsupp(); fails = 1; return -1; }
    int kind = pbz_kind(mg);
    if (kind == PBZ_UNKNOWN) { emit_nonsupp(); fails = 1; return -1; }
    /* prefix = magic(4) + bsize u64be; no zero fields (DPROBE-08). */
    uint64_t bsize = rd64be(d + 4);
    *bsize_out = (unsigned long long)bsize;
    if (bsize == 0 || bsize > 0x8000000ULL) {
        fprintf(stderr, "Failed to create decompression stream\n"
                "Error creating input stream\n"
                "extract failedError 0x9404c000\n"
                "invalid block size\n");
        fails = 1;
        return -1;
    }
    if (g_threads > 1) {
        int pr = parse_chain_par(file, inner, mf, nblocks, kind, bsize);
        if (pr != -2)
            return pr;
    }
    Buf acc = { NULL, 0, 0 };
    size_t acc_cap = 0;
    void *scr = NULL; /* R05: once per parse_chain, lazy */
    size_t off = 12;
    unsigned long long k = 0;
    while (off < n) {
        int blob = acc.len >= 262144; /* streaming flavor threshold */
        if (off + 16 > n) {
            if (!blob) {
                emit_trunc("header", 0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_TRUNCHDR; mf->a = (unsigned long long)(n - off);
            mf->b = 16ULL; mf->c = 0; mf->whole = (unsigned long long)acc.len;
            mf->kcut = k;
            *inner = acc;
            free(scr);
            return 1;
        }
        uint64_t raw = rd64be(d + off), pay = rd64be(d + off + 8);
        if (raw > bsize || pay > bsize) {
            if (!blob) {
                emit_badval(0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_BADVAL; mf->a = (unsigned long long)pay;
            mf->b = (unsigned long long)raw;
            mf->c = (unsigned long long)bsize;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = k;
            *inner = acc;
            free(scr);
            return 1;
        }
        uint32_t unc = (uint32_t)raw, comp = (uint32_t)pay;
        if (off + 16 + comp > n) {
            if (!blob) {
                emit_trunc("payload", 0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_TRUNCPAY; mf->a = (unsigned long long)(n - off - 16);
            mf->b = (unsigned long long)pay; mf->c = 0;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = k;
            *inner = acc;
            free(scr);
            return 1;
        }
        size_t got = 0;
        int dr = decode_into_acc(kind, d + off + 16, comp, unc, &acc,
                                 &acc_cap, &scr, &got);
        if (dr) {
            long long out = dr > 0 ? (long long)got : -1;
            unsigned long long have2 =
                (unsigned long long)(n - off - 16 - comp);
            if (!blob) {
                emit_decfail(0);
                fails = 1;
                goto err;
            }
            mf->kind = MF_DECFAIL; mf->a = k;
            mf->b = (unsigned long long)pay;
            mf->c = (unsigned long long)raw;
            mf->whole = (unsigned long long)acc.len;
            mf->kcut = k;
            mf->out = out;
            mf->h2 = have2;
            mf->pend = (unsigned long long)(off + 16 + comp);
            mf->bsize = (unsigned long long)bsize;
            *inner = acc;
            free(scr);
            return 1;
        }
        off += 16 + comp;
        k++;
    }
    if (off != n) { FAIL("chain overrun\n"); goto err; }
    *inner = acc;
    *nblocks = (size_t)k;
    free(scr);
    return 0;
err:
    free(acc.data);
    free(scr);
    return -1;
}

/* ---- inner TLV ---- */
typedef struct {
    char key[3];
    unsigned char st;
    uint32_t tag;              /* key+st packed LE (R06) */
    uint64_t num;              /* uint value or blob size */
    const unsigned char *raw;  /* hash/timespec/string bytes */
    size_t rawlen;
} Entry;

typedef struct {
    const Entry *ents;         /* into single Entry arena (R09) */
    size_t nents;
    const unsigned char *blobs; /* concatenated blob data */
    size_t bloblen;
    /* resolved-once at parse, first-match (R06) */
    const Entry *e_typ, *e_pat, *e_dat, *e_xat, *e_lnk, *e_hlc;
    size_t dat_off, xat_off;
    /* IO-01 streaming (large clean archives only): entries' raw bytes
     * point into hdrcopy (owned per item), XAT blob is copied out,
     * DAT bytes are supplied on demand from Src by inner offset. */
    int streaming;
    unsigned char *hdrcopy;
    unsigned char *xat_copy;
    size_t xat_copy_len;
    size_t blobs_off_inner;
    /* parse-time only (offsets into arena; fixed up at end) */
    size_t eoff;
    size_t r_typ, r_pat, r_dat, r_xat, r_lnk, r_hlc;
} Item;

static int entry_val_len(unsigned char st, const unsigned char *p,
                         size_t avail, uint64_t *num,
                         const unsigned char **raw, size_t *rawlen) {
    switch (st) {
    case '*': *num = 0; *raw = NULL; *rawlen = 0; return 0;
    case '1': case '2': case '4': case '8': {
        size_t w = st == '1' ? 1 : st == '2' ? 2 : st == '4' ? 4 : 8;
        if (avail < w) return -1;
        *num = rdle_w(p, w); *raw = NULL; *rawlen = 0; return (int)w;
    }
    case 'A': case 'B': case 'C': {
        size_t w = st == 'A' ? 2 : st == 'B' ? 4 : 8;
        if (avail < w) return -1;
        *num = rdle_w(p, w); *raw = NULL; *rawlen = 0; return (int)w;
    }
    case 'F': case 'G': case 'H': case 'I': case 'J': {
        size_t w = st == 'F' ? 4 : st == 'G' ? 20 : st == 'H' ? 32 :
                   st == 'I' ? 48 : 64;
        if (avail < w) return -1;
        *num = 0; *raw = p; *rawlen = w; return (int)w;
    }
    case 'S': case 'T': {
        size_t w = st == 'S' ? 8 : 12;
        if (avail < w) return -1;
        *num = 0; *raw = p; *rawlen = w; return (int)w;
    }
    case 'P': {
        if (avail < 2) return -1;
        size_t ln = rd16le(p);
        if (avail < 2 + ln) return -1;
        *num = ln; *raw = p + 2; *rawlen = ln; return (int)(2 + ln);
    }
    default: return -1;
    }
}

/* inner parse failure classes (oracle wrapper per class; prefix kept) */
enum { PF_OK = 0, PF_TAIL, PF_BADMAGIC, PF_HDRCUT, PF_ENDMISMATCH,
       PF_VALUEOVERRUN, PF_BADSUBTYPE, PF_BLOBOVERRUN, PF_HSIZEMISMATCH,
       PF_HDRTAIL, PF_STREAMMAGIC };

static int parse_inner(const Buf *inner, Item **items, size_t *nitems,
                       int *fcls, int *fsub, size_t *shortidx,
                       size_t *shortavail, size_t *shortend,
                       Entry **arena_out) {
    const unsigned char *d = inner->data;
    size_t n = inner->len, pos = 0, cap = 0, cnt = 0;
    Entry *arena = NULL;
    size_t arena_len = 0, arena_cap = 0;
    Item *arr = NULL;
    int cls = PF_OK, sub = 0;
    *shortidx = (size_t)-1;
    *shortavail = 0;
    *shortend = 0;
    while (pos < n) {
        if (pos + 6 > n) { cls = PF_TAIL; break; }
        uint32_t im = rd32le(d + pos);
        if (im != MG_AA01 && im != MG_YAA1) {
            cls = pos == 0 ? PF_STREAMMAGIC : PF_BADMAGIC; break;
        }
        size_t hsize = rd16le(d + pos + 4);
        if (hsize < 6) { cls = PF_HSIZEMISMATCH; sub = (int)hsize; break; }
        size_t end = pos + hsize, p = pos + 6;
        if (end > n) { cls = PF_HDRTAIL; break; }
        Item it;
        memset(&it, 0, sizeof it);
        it.eoff = arena_len;
        it.r_typ = it.r_pat = it.r_dat = it.r_xat = it.r_lnk = it.r_hlc =
            (size_t)-1;
        size_t blen = 0;
        int wrap = 0;
        while (p < end) {
            if (p + 4 > end) { cls = PF_HDRCUT; goto itfail; }
            Entry e;
            memcpy(e.key, d + p, 3); e.st = d[p + 3];
            e.tag = rd32le(d + p); p += 4;
            int w = entry_val_len(e.st, d + p, end - p, &e.num, &e.raw,
                                  &e.rawlen);
            if (w < 0) {
                switch (e.st) {
                case '*': case '1': case '2': case '4': case '8':
                case 'A': case 'B': case 'C': case 'F': case 'G':
                case 'H': case 'I': case 'J': case 'S': case 'T':
                case 'P':
                    cls = PF_VALUEOVERRUN; break;
                default:
                    cls = PF_BADSUBTYPE; sub = e.st; break;
                }
                goto itfail;
            }
            p += (size_t)w;
            /* R06/R15 fold: resolve first-match + accumulate blen in
             * the parse loop. Wrap is DEFERRED (flag only): header
             * error classes later in this header keep precedence over
             * PF_BLOBOVERRUN, exactly as the post-loop sum did. */
            {
                uint32_t km = e.tag & 0xFFFFFFu;
                int isblob = (e.st == 'A' || e.st == 'B' || e.st == 'C') &&
                             km != K_TYP;
                if (it.r_typ == (size_t)-1 && km == K_TYP)
                    it.r_typ = arena_len;
                if (it.r_pat == (size_t)-1 && km == K_PAT)
                    it.r_pat = arena_len;
                if (it.r_lnk == (size_t)-1 && km == K_LNK)
                    it.r_lnk = arena_len;
                if (it.r_hlc == (size_t)-1 && km == K_HLC)
                    it.r_hlc = arena_len;
                if (isblob) {
                    if (it.r_dat == (size_t)-1 && km == K_DAT) {
                        it.r_dat = arena_len;
                        it.dat_off = blen;
                    }
                    if (it.r_xat == (size_t)-1 && km == K_XAT) {
                        it.r_xat = arena_len;
                        it.xat_off = blen;
                    }
                    /* checked accumulation: a wrapped sum must never
                     * become a small blen (OOB read + pos wrap). */
                    if (!wrap) {
                        if (e.num > (uint64_t)((size_t)-1 - blen))
                            wrap = 1;
                        else
                            blen += (size_t)e.num;
                    }
                }
            }
            if (arena_len == arena_cap) {
                arena_cap = arena_cap ? arena_cap * 2 : 64;
                Entry *na = realloc(arena, arena_cap * sizeof *na);
                if (!na) goto fatal;
                arena = na;
            }
            arena[arena_len++] = e;
            it.nents++;
        }
        if (p != end) { cls = PF_ENDMISMATCH; goto itfail; }
        if (wrap || blen > (size_t)-1 - end) {
            /* fail closed: corrupt blob table, never a short item
             * and never a wrapped pos (hang). */
            cls = PF_BLOBOVERRUN;
            goto itfail;
        }
        if (end + blen > n) {
            /* Short-blob item: append flagged (midchain makes an empty
             * node; normal path skips it and the wrapper reports). */
            cls = PF_BLOBOVERRUN;
            it.blobs = d + end; it.bloblen = n - end;
            *shortidx = cnt;
            *shortavail = n - end;
            *shortend = end;
            if (cnt == cap) {
                cap = cap ? cap * 2 : 16;
                Item *na = realloc(arr, cap * sizeof *na);
                if (!na) goto fatal;
                arr = na;
            }
            arr[cnt++] = it;
            break;
        }
        it.blobs = d + end; it.bloblen = blen;
        if (cnt == cap) {
            cap = cap ? cap * 2 : 16;
            Item *na = realloc(arr, cap * sizeof *na);
            if (!na) goto fatal;
            arr = na;
        }
        arr[cnt++] = it;
        pos = end + blen;
        continue;
itfail:
        break;
    }
    /* R09 fixup: arena-relative offsets -> pointers, once. */
    if (arr) {
        for (size_t i = 0; i < cnt; i++) {
            Item *it = &arr[i];
            it->ents = arena ? arena + it->eoff : NULL;
            it->e_typ = it->r_typ == (size_t)-1 ? NULL : arena + it->r_typ;
            it->e_pat = it->r_pat == (size_t)-1 ? NULL : arena + it->r_pat;
            it->e_dat = it->r_dat == (size_t)-1 ? NULL : arena + it->r_dat;
            it->e_xat = it->r_xat == (size_t)-1 ? NULL : arena + it->r_xat;
            it->e_lnk = it->r_lnk == (size_t)-1 ? NULL : arena + it->r_lnk;
            it->e_hlc = it->r_hlc == (size_t)-1 ? NULL : arena + it->r_hlc;
        }
    }
    *items = arr; *nitems = cnt;
    *fcls = cls; *fsub = sub;
    *arena_out = arena;
    return 0;
fatal:
    free(arena);
    free(arr);
    *arena_out = NULL;
    return -1;
}

/* R06: u32-tag compare, no memcmp; first-match order unchanged. */
static const Entry *find_ent(const Item *it, const char key[3]) {
    uint32_t km = (uint32_t)(unsigned char)key[0] |
                  ((uint32_t)(unsigned char)key[1] << 8) |
                  ((uint32_t)(unsigned char)key[2] << 16);
    for (size_t i = 0; i < it->nents; i++)
        if ((it->ents[i].tag & 0xFFFFFFu) == km) return &it->ents[i];
    return NULL;
}

/* resolved DAT/XAT blobs (R06): first A/B/C non-TYP match, as blob_for. */
static const unsigned char *item_dat(const Item *it, size_t *len) {
    if (!it->e_dat) return NULL;
    *len = (size_t)it->e_dat->num;
    /* streaming items: sentinel non-NULL (presence + len only); the
     * bytes come from Src in extract's F-path. The short-item pointer
     * arithmetic in extract is unreachable for streaming items
     * (shortidx == -1 by construction). */
    if (it->streaming) return (const unsigned char *)(uintptr_t)1;
    return it->blobs + it->dat_off;
}
static const unsigned char *item_xat(const Item *it, size_t *len) {
    if (it->streaming) {
        if (!it->e_xat) return NULL;
        *len = it->xat_copy_len;
        return it->xat_copy;
    }
    if (!it->e_xat) return NULL;
    *len = (size_t)it->e_xat->num;
    return it->blobs + it->xat_off;
}

/* ---- metadata ---- */
static void ts_from_raw(const unsigned char *raw, size_t len,
                        struct timespec *ts) {
    ts->tv_sec = (time_t)rd64le(raw);
    ts->tv_nsec = len == 12 ? (long)rd32le(raw + 8) : 0;
}

/* set one commonattr timespec; options FSOPT_NOFOLLOW for links */
static int set_one_time(const char *path, unsigned dirattr_unused,
                        uint32_t which, const struct timespec *ts,
                        int nofollow) {
    (void)dirattr_unused;
    struct attrlist al;
    memset(&al, 0, sizeof al);
    al.bitmapcount = ATTR_BIT_MAP_COUNT;
    al.commonattr = which;
    return setattrlist(path, &al, (void *)ts, sizeof *ts,
                       nofollow ? FSOPT_NOFOLLOW : 0);
}

/* R11: MTM+ACTIME in one setattrlist (same ts twice; order-free). */
static int set_time_pair(const char *path, const struct timespec *ts,
                         int nofollow) {
    struct attrlist al;
    struct timespec both[2];
    memset(&al, 0, sizeof al);
    al.bitmapcount = ATTR_BIT_MAP_COUNT;
    al.commonattr = ATTR_CMN_MODTIME | ATTR_CMN_ACCTIME;
    both[0] = *ts;
    both[1] = *ts;
    return setattrlist(path, &al, both, sizeof both,
                       nofollow ? FSOPT_NOFOLLOW : 0);
}

/* 0 ok / -1 invalid-or-unsettable. SILENT: callers print oracle lines. */
static int apply_xattr_blob(const char *target, const unsigned char *blob,
                            size_t blen, int islink) {
    size_t pos = 0;
    while (pos + 4 <= blen) {
        uint32_t size = rd32le(blob + pos);
        if (size < 4 || pos + size > blen) return -1;
        const unsigned char *rec = blob + pos + 4;
        size_t remlen = size - 4, nl = 0;
        while (nl < remlen && rec[nl]) nl++;
        if (nl == remlen) return -1;
        if (setxattr(target, (const char *)rec, rec + nl + 1,
                     remlen - nl - 1, 0,
                     islink ? XATTR_NOFOLLOW : 0)) return -1;
        pos += size;
    }
    if (pos != blen) return -1; /* oracle rejects trailing bytes */
    return 0;
}

/* oracle prints one "Error 0x..." header per run: first class wins. */
static void print_hdr(int *done, unsigned code) {
    if (!*done) { fprintf(stderr, "Error 0x%08x\n", code); *done = 1; }
}

/* EISDIR shape: L1 = basename(arg), L2 = absolute target (epf2 probes). */
static void eisdir_err(int *done, const char *path) {
    char strip[4096], abs[8192];
    size_t n = strlen(path);
    if (n >= sizeof strip) n = sizeof strip - 1;
    memcpy(strip, path, n); strip[n] = 0;
    while (n > 1 && strip[n - 1] == '/') strip[--n] = 0;
    const char *b = strrchr(strip, '/');
    b = b ? b + 1 : strip;
    if (strip[0] == '/') {
        snprintf(abs, sizeof abs, "%s", strip);
    } else {
        char cwd[4096];
        if (getcwd(cwd, sizeof cwd))
            snprintf(abs, sizeof abs, "%s/%s", cwd, strip);
        else
            snprintf(abs, sizeof abs, "%s", strip);
    }
    print_hdr(done, 0xc305ac15);
    fprintf(stderr, "Is a directory: %s\nIs a directory: %s\n"
            "opening output file: %s\n", b, abs, abs);
}

/* xattr step, strict. 0 ok / -1 fail (caller prints + classifies). */
static int apply_xattr_only(const char *target, const Item *it, int islink) {
    size_t xl = 0;
    const unsigned char *xb = item_xat(it, &xl);
    if (xb && xl && apply_xattr_blob(target, xb, xl, islink)) return -1;
    return 0;
}

/* mode/owner/times step. Best-effort: never fails the run. */
static void apply_rest(const char *target, const Item *it, int islink) {
    const Entry *e;
    if (!islink) {
        /* chown BEFORE chmod: successful chown strips SUID/SGID (191). */
        e = find_ent(it, "UID");
        uint64_t uid = e ? e->num : (uint64_t)-1;
        e = find_ent(it, "GID");
        uint64_t gid = e ? e->num : (uint64_t)-1;
        if (uid != (uint64_t)-1 || gid != (uint64_t)-1)
            chown(target, (uid_t)uid, (gid_t)gid); /* EPERM-tolerant */
        e = find_ent(it, "MOD");
        if (e && (e->st == '1' || e->st == '2' || e->st == '4' || e->st == '8'))
            chmod(target, (mode_t)(e->num & 07777));
    } else {
        e = find_ent(it, "UID");
        uint64_t uid = e ? e->num : (uint64_t)-1;
        e = find_ent(it, "GID");
        uint64_t gid = e ? e->num : (uint64_t)-1;
        if (uid != (uint64_t)-1 || gid != (uint64_t)-1)
            lchown(target, (uid_t)uid, (gid_t)gid);
    }
    e = find_ent(it, "MTM");
    if (e && (e->rawlen == 8 || e->rawlen == 12)) {
        struct timespec ts;
        ts_from_raw(e->raw, e->rawlen, &ts);
        set_time_pair(target, &ts, islink);
    }
    e = find_ent(it, "CTM");
    if (e && (e->rawlen == 8 || e->rawlen == 12)) {
        struct timespec ts;
        ts_from_raw(e->raw, e->rawlen, &ts);
        set_one_time(target, 0, ATTR_CMN_CRTIME, &ts, islink); /* best-effort */
    }
}


/* ---- IO-01 streaming source (large clean archives only) ----
 * The outer block table is scanned with pread (no decode); inner
 * ranges are supplied on demand: stored blocks by direct pread,
 * compressed blocks via a one-block decode cache reusing
 * decode_into_acc verbatim (same tri-state semantics). Nothing is
 * emitted and nothing is created by this layer; try_streaming (below
 * extract) falls back to the legacy whole-inner path on any anomaly
 * detected before extract, and on a decode failure discovered during
 * extract it cleans its created paths and reruns legacy. */
#define STREAM_THRESH (16u * 1024u * 1024u) /* archive-size trigger */
/* Claimed-decoded trigger (ram-advice #1/#9): the sum of outer-block
 * raw sizes is known from the block-table scan in try_streaming
 * before any decode, so routing needs no second decode pass. The
 * legacy whole-inner path runs only when BOTH the claim and the
 * archive file are at or under their thresholds. */
#define CLAIMED_THRESH (8u * 1024u * 1024u)
typedef struct {
    size_t file_off; /* payload offset in archive file */
    size_t comp;
    uint32_t unc;
    size_t inner_off;
} SBlock;
typedef struct Src {
    int fd;
    int kind;
    SBlock *blocks;
    size_t nblocks;
    size_t inner_total;
    Buf cache;
    size_t cache_cap;
    void *scr;
    long cache_idx;
    unsigned char *paybuf;
    size_t paycap;
    unsigned char *validated;
    int decfailed;
} Src;

static int pread_exact(int fd, unsigned char *buf, size_t n, size_t off) {
    size_t got = 0;
    while (got < n) {
        ssize_t r = pread(fd, buf + got, n - got, (off_t)(off + got));
        if (r <= 0)
            return -1;
        got += (size_t)r;
    }
    return 0;
}

static long src_find_block(const Src *s, size_t off) {
    size_t lo = 0, hi = s->nblocks;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (s->blocks[mid].inner_off + s->blocks[mid].unc <= off)
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo < s->nblocks ? (long)lo : -1;
}

static int src_block_decode(Src *s, size_t idx) {
    const SBlock *b = &s->blocks[idx];
    size_t got = 0;
    int dr;
    if (s->validated && s->validated[idx] && s->cache_idx == (long)idx)
        return 0;
    if (s->cache_idx == (long)idx)
        return 0;
    if (b->comp > s->paycap) {
        unsigned char *nb = realloc(s->paybuf, b->comp);
        if (!nb) {
            s->decfailed = 1;
            return -1;
        }
        s->paybuf = nb;
        s->paycap = b->comp;
    }
    if (pread_exact(s->fd, s->paybuf, b->comp, b->file_off) != 0) {
        s->decfailed = 1;
        return -1;
    }
    s->cache.len = 0;
    dr = decode_into_acc(s->kind, s->paybuf, b->comp, b->unc, &s->cache,
                         &s->cache_cap, &s->scr, &got);
    if (dr != 0) {
        s->decfailed = 1;
        return -1;
    }
    s->cache_idx = (long)idx;
    if (s->validated)
        s->validated[idx] = 1;
    return 0;
}

static int src_read_range(Src *s, size_t off, unsigned char *dst, size_t len) {
    while (len) {
        long idx = src_find_block(s, off);
        const SBlock *b;
        size_t boff, take;
        if (idx < 0) {
            s->decfailed = 1;
            return -1;
        }
        b = &s->blocks[idx];
        boff = off - b->inner_off;
        take = b->unc - boff;
        if (take > len)
            take = len;
        if (b->comp == b->unc) {
            if (pread_exact(s->fd, dst, take, b->file_off + boff) != 0) {
                s->decfailed = 1;
                return -1;
            }
            if (s->validated)
                s->validated[idx] = 1;
        } else {
            if (src_block_decode(s, (size_t)idx) != 0)
                return -1;
            memcpy(dst, s->cache.data + boff, take);
        }
        dst += take;
        off += take;
        len -= take;
    }
    return 0;
}

/* 0 ok; -1 decode/read failure (s->decfailed set); -2 write failure. */
static int src_write_range(Src *s, size_t off, size_t len, FILE *f) {
    while (len) {
        long idx = src_find_block(s, off);
        const SBlock *b;
        size_t boff, take;
        if (idx < 0) {
            s->decfailed = 1;
            return -1;
        }
        b = &s->blocks[idx];
        boff = off - b->inner_off;
        take = b->unc - boff;
        if (take > len)
            take = len;
        if (b->comp == b->unc) {
            size_t done = 0;
            if (s->validated)
                s->validated[idx] = 1;
            while (done < take) {
                unsigned char chunk[65536];
                size_t want = take - done < sizeof chunk
                                  ? take - done
                                  : sizeof chunk;
                if (pread_exact(s->fd, chunk, want,
                                b->file_off + boff + done) != 0) {
                    s->decfailed = 1;
                    return -1;
                }
                if (fwrite(chunk, 1, want, f) != want)
                    return -2;
                done += want;
            }
        } else {
            if (src_block_decode(s, (size_t)idx) != 0)
                return -1;
            if (fwrite(s->cache.data + boff, 1, take, f) != take)
                return -2;
        }
        off += take;
        len -= take;
    }
    return 0;
}

/* Validate every block not already decoded-and-validated during the
 * header/write sweeps. Stored blocks cannot fail (identity decode in
 * decode_into_acc). -1 on first failure (order-free: the legacy
 * rerun replays the exact first-failure semantics). */
typedef struct {
    Src *s;
    size_t lo, hi;
    int fail;
} VWork;

static void *val_worker(void *argp) {
    VWork *w = (VWork *)argp;
    Src *s = w->s;
    size_t i;
    unsigned char *pay = NULL;
    size_t paycap = 0;
    Buf cache = { NULL, 0, 0 };
    size_t cap = 0;
    void *scr = NULL;
    for (i = w->lo; i < w->hi && !w->fail; i++) {
        SBlock *b = &s->blocks[i];
        size_t got = 0;
        int dr;
        if (s->validated && s->validated[i])
            continue;
        if (b->comp == b->unc) {
            if (s->validated)
                s->validated[i] = 1;
            continue;
        }
        if (b->comp > paycap) {
            unsigned char *nb = realloc(pay, b->comp);
            if (!nb) {
                w->fail = 1;
                break;
            }
            pay = nb;
            paycap = b->comp;
        }
        if (pread_exact(s->fd, pay, b->comp, b->file_off) != 0) {
            w->fail = 1;
            break;
        }
        cache.len = 0;
        dr = decode_into_acc(s->kind, pay, b->comp, b->unc, &cache, &cap,
                             &scr, &got);
        if (dr != 0) {
            w->fail = 1;
            break;
        }
        if (s->validated)
            s->validated[i] = 1;
    }
    free(pay);
    free(cache.data);
    free(scr);
    return NULL;
}

static int src_validate_rest(Src *s) {
    size_t i;
    if (g_threads > 1 && s->nblocks >= 2) {
        int nthr = g_threads, t, anyfail = 0;
        VWork *works;
        pthread_t *tids;
        int *created;
        if ((size_t)nthr > s->nblocks)
            nthr = (int)s->nblocks;
        works = calloc((size_t)nthr, sizeof *works);
        tids = calloc((size_t)nthr, sizeof *tids);
        created = calloc((size_t)nthr, sizeof *created);
        if (works && tids && created) {
            for (t = 0; t < nthr; t++) {
                works[t].s = s;
                works[t].lo = (size_t)t * s->nblocks / (size_t)nthr;
                works[t].hi = (size_t)(t + 1) * s->nblocks / (size_t)nthr;
            }
            for (t = 1; t < nthr; t++)
                if (pthread_create(&tids[t], NULL, val_worker,
                                   &works[t]) == 0)
                    created[t] = 1;
            val_worker(&works[0]);
            for (t = 1; t < nthr; t++) {
                if (created[t])
                    pthread_join(tids[t], NULL);
                else
                    val_worker(&works[t]);
            }
            for (t = 0; t < nthr; t++)
                anyfail |= works[t].fail;
            free(works);
            free(tids);
            free(created);
            if (anyfail) {
                s->decfailed = 1;
                return -1;
            }
            return 0;
        }
        free(works);
        free(tids);
        free(created);
    }
    for (i = 0; i < s->nblocks; i++) {
        if (s->validated && s->validated[i])
            continue;
        if (s->blocks[i].comp == s->blocks[i].unc) {
            if (s->validated)
                s->validated[i] = 1;
            continue;
        }
        if (src_block_decode(s, i) != 0)
            return -1;
    }
    return 0;
}

static void free_stream_items(Item *arr, size_t n, Entry *arena) {
    size_t i;
    if (arr)
        for (i = 0; i < n; i++) {
            free(arr[i].hdrcopy);
            free(arr[i].xat_copy);
        }
    free(arr);
    free(arena);
}

/* Clean-only inner parse over Src: every item must parse fully and
 * tile the inner exactly (the checks mirror parse_inner's). Any
 * anomaly returns -1 with everything freed (caller falls back to the
 * legacy path, which reproduces the exact error classes). Emits
 * nothing, creates nothing. */
static int parse_stream_pass(Src *s, Item **items_out, size_t *nitems_out,
                             Entry **arena_out) {
    size_t total = s->inner_total, pos = 0, cap = 0, cnt = 0;
    Entry *arena = NULL;
    size_t arena_len = 0, arena_cap = 0;
    Item *arr = NULL;
    Item cur;
    int have_cur = 0;
    memset(&cur, 0, sizeof cur);
    while (pos < total) {
        unsigned char first6[6];
        size_t hsize, end, pp;
        unsigned char *hdr;
        size_t blen = 0;
        int wrap = 0;
        if (pos + 6 > total)
            goto anomaly;
        if (src_read_range(s, pos, first6, 6) != 0)
            goto anomaly;
        if (rd32le(first6) != MG_AA01 && rd32le(first6) != MG_YAA1)
            goto anomaly;
        hsize = rd16le(first6 + 4);
        if (hsize < 6)
            goto anomaly;
        end = pos + hsize;
        if (end > total)
            goto anomaly;
        hdr = malloc(hsize);
        if (!hdr)
            goto anomaly;
        have_cur = 1;
        memset(&cur, 0, sizeof cur);
        cur.hdrcopy = hdr;
        if (src_read_range(s, pos, hdr, hsize) != 0)
            goto anomaly;
        cur.streaming = 1;
        cur.blobs = NULL;
        cur.blobs_off_inner = end;
        cur.eoff = arena_len;
        cur.r_typ = cur.r_pat = cur.r_dat = cur.r_xat = cur.r_lnk =
            cur.r_hlc = (size_t)-1;
        pp = 6;
        while (pp < hsize) {
            Entry e;
            int w;
            if (pp + 4 > hsize)
                goto anomaly;
            memcpy(e.key, hdr + pp, 3);
            e.st = hdr[pp + 3];
            e.tag = rd32le(hdr + pp);
            pp += 4;
            w = entry_val_len(e.st, hdr + pp, hsize - pp, &e.num, &e.raw,
                              &e.rawlen);
            if (w < 0)
                goto anomaly;
            pp += (size_t)w;
            {
                uint32_t km = e.tag & 0xFFFFFFu;
                int isblob = (e.st == 'A' || e.st == 'B' || e.st == 'C') &&
                             km != K_TYP;
                if (cur.r_typ == (size_t)-1 && km == K_TYP)
                    cur.r_typ = arena_len;
                if (cur.r_pat == (size_t)-1 && km == K_PAT)
                    cur.r_pat = arena_len;
                if (cur.r_lnk == (size_t)-1 && km == K_LNK)
                    cur.r_lnk = arena_len;
                if (cur.r_hlc == (size_t)-1 && km == K_HLC)
                    cur.r_hlc = arena_len;
                if (isblob) {
                    if (cur.r_dat == (size_t)-1 && km == K_DAT) {
                        cur.r_dat = arena_len;
                        cur.dat_off = blen;
                    }
                    if (cur.r_xat == (size_t)-1 && km == K_XAT) {
                        cur.r_xat = arena_len;
                        cur.xat_off = blen;
                    }
                    if (!wrap) {
                        if (e.num > (uint64_t)((size_t)-1 - blen))
                            wrap = 1;
                        else
                            blen += (size_t)e.num;
                    }
                }
            }
            if (arena_len == arena_cap) {
                arena_cap = arena_cap ? arena_cap * 2 : 64;
                Entry *na = realloc(arena, arena_cap * sizeof *na);
                if (!na)
                    goto anomaly;
                arena = na;
            }
            arena[arena_len++] = e;
            cur.nents++;
        }
        if (pp != hsize)
            goto anomaly;
        if (wrap || blen > (size_t)-1 - end)
            goto anomaly;
        if (end + blen > total)
            goto anomaly;
        cur.bloblen = blen;
        if (cur.r_xat != (size_t)-1) {
            uint64_t xl = arena[cur.r_xat].num;
            if (xl > (uint64_t)total)
                goto anomaly;
            if (xl) {
                cur.xat_copy = malloc((size_t)xl);
                if (!cur.xat_copy)
                    goto anomaly;
                if (src_read_range(s, end + cur.xat_off, cur.xat_copy,
                                   (size_t)xl) != 0)
                    goto anomaly;
                cur.xat_copy_len = (size_t)xl;
            }
        }
        if (cnt == cap) {
            cap = cap ? cap * 2 : 16;
            Item *na = realloc(arr, cap * sizeof *na);
            if (!na)
                goto anomaly;
            arr = na;
        }
        arr[cnt++] = cur;
        have_cur = 0;
        pos = end + blen;
    }
    if (arr) {
        size_t i;
        for (i = 0; i < cnt; i++) {
            Item *it = &arr[i];
            it->ents = arena ? arena + it->eoff : NULL;
            it->e_typ = it->r_typ == (size_t)-1 ? NULL : arena + it->r_typ;
            it->e_pat = it->r_pat == (size_t)-1 ? NULL : arena + it->r_pat;
            it->e_dat = it->r_dat == (size_t)-1 ? NULL : arena + it->r_dat;
            it->e_xat = it->r_xat == (size_t)-1 ? NULL : arena + it->r_xat;
            it->e_lnk = it->r_lnk == (size_t)-1 ? NULL : arena + it->r_lnk;
            it->e_hlc = it->r_hlc == (size_t)-1 ? NULL : arena + it->r_hlc;
        }
    }
    *items_out = arr;
    *nitems_out = cnt;
    *arena_out = arena;
    return 0;
anomaly:
    if (have_cur) {
        free(cur.hdrcopy);
        free(cur.xat_copy);
    }
    free_stream_items(arr, cnt, arena);
    return -1;
}

/* ---- extract ---- */
/* Gated parents (G9 modal, NOTE-048): never create through or write
 * through a non-dir parent. Missing components are created 0755;
 * existing non-dir components (symlink/file/...) are unlinked +
 * replaced with a real dir 0755 and recorded in repl[] (dedup).
 * Children under a replaced prefix fail modally (83058800 pair +
 * `creating fs object` third line on non-F kinds (L/P per A-027#1;
 * F never), flushed in archive order post phase-1 per A-026#5);
 * siblings elsewhere proceed. D-under-replaced takes the F-shape
 * (hypothesis, unprobed); H PATH-side pair is a hypothesis (A-027#2
 * covers TARGET-side only). Head/count shared with other classes
 * (first-failure head, one joint count, A-027#3). */
#define REPLC 64
/* R17: repl lens precomputed alongside entries. */
typedef struct { char (*s)[4096]; size_t ln[REPLC]; size_t n; } Repl;
static int repl_contains(const Repl *r, const char *prefix, size_t plen) {
    if (!r) return 0;
    for (size_t i = 0; i < r->n; i++)
        if (r->ln[i] == plen && !memcmp(r->s[i], prefix, plen)) return 1;
    return 0;
}
static int repl_add(Repl *repl, const char *prefix, size_t plen) {
    if (repl_contains(repl, prefix, plen)) return 0;
    if (repl->n >= REPLC) return 0; /* cap: replaced but untracked */
    memcpy(repl->s[repl->n], prefix, plen);
    repl->s[repl->n][plen] = 0;
    repl->ln[repl->n] = plen;
    repl->n++;
    return 0;
}
/* R03: verified-dir prefix cache (never a replaced prefix). */
typedef struct {
    char *arena; size_t alen, acap;
    uint32_t *off; uint32_t *plen;
    size_t n, cap;
} PCache;
static int pc_lookup(const PCache *c, const char *prefix, size_t plen) {
    for (size_t i = 0; i < c->n; i++)
        if (c->plen[i] == plen &&
            !memcmp(c->arena + c->off[i], prefix, plen)) return 1;
    return 0;
}
static void pc_insert(PCache *c, const char *prefix, size_t plen,
                      const Repl *repl) {
    if (repl_contains(repl, prefix, plen)) return; /* never replaced */
    if (pc_lookup(c, prefix, plen)) return;
    if (c->n == c->cap) {
        size_t nc = c->cap ? c->cap * 2 : 32;
        uint32_t *no = realloc(c->off, nc * sizeof *no);
        if (!no) return;
        c->off = no;
        uint32_t *np = realloc(c->plen, nc * sizeof *np);
        if (!np) return;
        c->plen = np;
        c->cap = nc;
    }
    if (c->alen + plen > c->acap) {
        size_t nc = c->acap ? c->acap : 8192;
        while (nc < c->alen + plen) nc *= 2;
        char *na = realloc(c->arena, nc);
        if (!na) return;
        c->arena = na;
        c->acap = nc;
    }
    if (c->alen > 0xFFFFFFFFu) return;
    memcpy(c->arena + c->alen, prefix, plen);
    c->off[c->n] = (uint32_t)c->alen;
    c->plen[c->n] = (uint32_t)plen;
    c->n++;
    c->alen += plen;
}
static int mkone(char *prefix, size_t plen, Repl *repl, PCache *cache) {
    struct stat st;
    if (pc_lookup(cache, prefix, plen)) return 0;
    if (!lstat(prefix, &st)) {
        if (S_ISDIR(st.st_mode)) {
            pc_insert(cache, prefix, plen, repl);
            return 0;
        }
        if (unlink(prefix)) return -1;
        if (mkdir(prefix, 0755)) return -1;
        return repl_add(repl, prefix, plen); /* replaced: never cached */
    }
    if (mkdir(prefix, 0755)) {
        if (errno == EEXIST && !lstat(prefix, &st) && S_ISDIR(st.st_mode)) {
            pc_insert(cache, prefix, plen, repl);
            return 0;
        }
        return -1;
    }
    pc_insert(cache, prefix, plen, repl);
    return 0;
}
static int mkdirs(const char *path, Repl *repl, PCache *cache) {
    char tmp[4096];
    size_t i, n = strlen(path);
    if (n >= sizeof tmp) return -1;
    memcpy(tmp, path, n + 1);
    for (i = 1; i < n; i++) {
        if (tmp[i] == '/') {
            tmp[i] = 0;
            int r = mkone(tmp, i, repl, cache);
            tmp[i] = '/';
            if (r) return -1;
        }
    }
    return mkone(tmp, n, repl, cache);
}
/* true if any strict parent-prefix of target was replaced */
static int under_replaced(const char *target, const Repl *repl) {
    for (size_t i = 0; i < repl->n; i++) {
        size_t n = repl->ln[i];
        if (n && !strncmp(target, repl->s[i], n) && target[n] == '/')
            return 1;
    }
    return 0;
}
/* R02: path arena records (off+len, ~16-24B vs 4104B inline paths). */
typedef struct { uint32_t off; uint32_t plen; size_t idx; int islink; } Rec;
typedef struct { unsigned long long grp; uint32_t off; uint32_t plen; } Hlc;
typedef struct { uint32_t off; uint32_t plen; size_t idx; } Hln;
static int pa_push(char **arena, size_t *len, size_t *cap,
                   const unsigned char *src, size_t n, uint32_t *off_out) {
    if (*len > 0xFFFFFFFFu || n + 1 > (size_t)-1 - *len) return -1;
    size_t need = *len + n + 1;
    if (need > *cap) {
        size_t nc = *cap ? *cap : 8192;
        while (nc < need) {
            if (nc > ((size_t)-1) / 2) { nc = need; break; }
            nc *= 2;
        }
        char *na = realloc(*arena, nc);
        if (!na) return -1;
        *arena = na;
        *cap = nc;
    }
    memcpy(*arena + *len, src, n);
    (*arena)[*len + n] = 0;
    *off_out = (uint32_t)*len;
    *len += n + 1;
    return 0;
}
static int rec_put(Rec *r, char **arena, size_t *len, size_t *cap,
                   const unsigned char *src, size_t n, size_t idx,
                   int islink) {
    uint32_t off;
    if (pa_push(arena, len, cap, src, n, &off)) return -1;
    r->off = off; r->plen = (uint32_t)n; r->idx = idx; r->islink = islink;
    return 0;
}
/* H-target PAT (A-027#2: an F under a replaced parent that is an H
 * LNK target fails SILENTLY — no pair, no count; the H pass draws
 * the pair-on-target + H diagnostic + trailer + N=1 instead) */
typedef struct { const unsigned char *raw; size_t len; } Hp;
static int is_htarget(Hp *hts, size_t nhts,
                      const unsigned char *raw, size_t len) {
    for (size_t i = 0; i < nhts; i++)
        if (hts[i].len == len && !memcmp(hts[i].raw, raw, len)) return 1;
    return 0;
}
/* one G9 modal child fail; rel = archive-rel PAT bytes (may be non-UTF8) */
typedef struct { uint32_t off; uint32_t plen; int islink; } Cf;
static void rec_cf(Cf *cfs, size_t *ncfs, size_t cap,
                   char **arena, size_t *alen, size_t *acap,
                   const unsigned char *raw, size_t rawlen, int islink,
                   unsigned *fails, unsigned *sfails) {
    if (*ncfs < cap) {
        size_t rl = rawlen < 4095 ? rawlen : 4095;
        uint32_t off;
        if (!pa_push(arena, alen, acap, raw, rl, &off)) {
            cfs[*ncfs].off = off;
            cfs[*ncfs].plen = (uint32_t)rl;
            cfs[*ncfs].islink = islink;
            (*ncfs)++;
        }
    }
    (*fails)++; (*sfails)++;
}

/* join root + rel (no absolute, no ..); out must hold 4096 */
static int safe_join(const char *root, size_t rootlen,
                     const unsigned char *rel, size_t rlen,
                     char *out) {
    if (!rlen || rel[0] == '/') return -1;
    size_t o = rootlen;
    if (o + 1 + rlen + 1 > 4096) return -1;
    memcpy(out, root, o);
    out[o++] = '/';
    size_t i = 0;
    while (i < rlen) {
        size_t j = i;
        while (j < rlen && rel[j] != '/') j++;
        size_t seg = j - i;
        if (seg == 0 || (seg == 1 && rel[i] == '.')) { /* skip */ }
        else if (seg == 2 && rel[i] == '.' && rel[i + 1] == '.') return -1;
        else {
            memcpy(out + o, rel + i, seg); o += seg; out[o++] = '/';
        }
        i = j + 1;
    }
    if (o > rootlen + 1) o--; /* drop trailing slash */
    out[o] = 0;
    return 0;
}

static int extract(const Item *items, size_t nitems, const char *root,
                     int fcls, int fsub, size_t shortidx, int midchain,
                     int shortpresent, unsigned long long whole,
                     size_t shortend, unsigned long long obs, int mfkind,
                     Src *src) {
    (void)obs;
    (void)mfkind;
    size_t rootlen = strlen(root);
    Repl *repl = malloc(sizeof *repl);
    if (!repl) { FAIL("out of memory\n"); return -1; }
    repl->s = malloc(REPLC * sizeof *repl->s);
    repl->n = 0;
    PCache cache;
    memset(&cache, 0, sizeof cache);
    char *parena = NULL;
    size_t pa_len = 0, pa_cap = 0;
    if (!repl->s) {
        FAIL("out of memory\n");
        free(repl->s); free(repl);
        return -1;
    }
    { /* R17: root gated on main repl, then reset (replaced root
       * must not taint all; contents discarded as scratch before) */
        int ror = mkdirs(root, repl, &cache);
        repl->n = 0;
        if (ror) {
            FAIL("mkdir %s\n", root);
            free(repl->s); free(repl);
            free(cache.arena); free(cache.off); free(cache.plen);
            return -1;
        }
    }
    /* deferred dir metadata (children bump dir mtime; apply last) */
    size_t nalloc = nitems ? nitems : 1;
    Rec *files = malloc(nalloc * sizeof *files);
    Rec *dirs = malloc(nalloc * sizeof *dirs);
    size_t nfiles = 0, ndirs = 0;
    size_t *scols = malloc(nalloc * sizeof *scols);
    size_t nscols = 0;
    size_t *fsts = malloc(nalloc * sizeof *fsts);
    size_t nfsts = 0;
    Rec *eis = malloc(nalloc * sizeof *eis);
    size_t neis = 0;
    /* HLC group -> first member path (hardlink restore) */
    Hlc *hlcs = malloc(nalloc * sizeof *hlcs);
    size_t nhlcs = 0;
    Hln *hlns = malloc(nalloc * sizeof *hlns);
    size_t nhlns = 0;
    /* G9 modal child fails (Cf array); archive-order flush post phase-1 */
    size_t cfcap = nitems ? nitems : 1;
    Cf *cfs = malloc(cfcap * sizeof *cfs);
    size_t ncfs = 0;
    /* H-target PATs pre-scanned (A-027#2 silence rule) */
    Hp *hts = malloc(cfcap * sizeof *hts);
    size_t nhts = 0;
    if (!files || !dirs || !scols || !fsts || !eis || !hlcs || !hlns ||
        !cfs || !hts) {
        free(files); free(dirs); free(scols); free(fsts); free(eis);
        free(hlcs); free(hlns); free(cfs); free(hts);
        free(parena); free(cache.arena); free(cache.off); free(cache.plen);
        free(repl->s); free(repl);
        FAIL("out of memory\n");
        return -1;
    }
    for (size_t k = 0; k < nitems; k++) {
        const Entry *tt = items[k].e_typ;
        const Entry *ll = items[k].e_lnk;
        if (tt && tt->num == 'H' && ll && ll->st == 'P' && ll->rawlen) {
            hts[nhts].raw = ll->raw; hts[nhts].len = ll->rawlen; nhts++;
        }
    }
    unsigned fails = 0, sfails = 0;
    int hdr = 0, dirfail = 0, aborted = 0, shortstop = 0;
    /* phase 1: create everything, forward. aborts stop creation only. */
    for (size_t k = 0; k < nitems && !aborted && !shortstop; k++) {
        const Item *it = &items[k];
        const Entry *t = it->e_typ, *p = it->e_pat;
        /* oracle requires TYP on EVERY item (case175, notyp probes) */
        if (!t) {
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xbd03ac00\n"
                    "Invalid entry: no TYP field\n"
                    "archive stream read error (header)\n"
                    "stream cancelled\n");
            fails++; hdr = 1; aborted = 1; break;
        }
        if (t->st != '1' && t->st != '2' && t->st != '4' && t->st != '8') {
            int tn = -1;
            switch (t->st) {
            case 'P': tn = 2; break;
            case 'S': case 'T': tn = 4; break;
            case '*': tn = 0; break;
            case 'F': case 'G': case 'H': case 'I': case 'J':
                tn = 3; break; /* hash family (H probed) */
            case 'A': case 'B': case 'C': tn = 5; break; /* CR-053 */
            default: break; /* blob: content-fragile, internal line */
            }
            if (tn >= 0) {
                fprintf(stderr, "Extraction failed\n"
                        "extract failedError 0xe5099400\n"
                        "invalid type %d, expected UINT\n"
                        "Invalid entry: no TYP field\n"
                        "archive stream read error (header)\n"
                        "stream cancelled\n", tn);
            } else {
                FAIL("TYP non-uint subtype 0x%02x\n", t->st);
            }
            fails++; hdr = 1; aborted = 1; break;
        }
        if (!p || p->st != 'P') continue; /* no PAT key: skip */
        if (!p->rawlen) {
            /* PAT-empty: D=root meta target; F=EISDIR counted; else skip */
            if (t->num == 'D') {
                if (rec_put(&dirs[ndirs], &parena, &pa_len, &pa_cap,
                            (const unsigned char *)root, rootlen, k, 0)) {
                    FAIL("out of memory\n");
                    fails++; hdr = 1; aborted = 1; break;
                }
                ndirs++;
            } else if (t->num == 'F') {
                if (rec_put(&eis[neis], &parena, &pa_len, &pa_cap,
                            (const unsigned char *)root, rootlen, k, 0)) {
                    FAIL("out of memory\n");
                    fails++; hdr = 1; aborted = 1; break;
                }
                neis++;
                fails++; sfails++;
            }
            continue;
        }
        char target[4096];
        if (safe_join(root, rootlen, p->raw, p->rawlen, target)) {
            FAIL("bad path\n"); fails++; hdr = 1; aborted = 1; break;
        }
        size_t tlen = strlen(target);
        if (midchain && shortidx == (size_t)-1 && nitems > 0 &&
            k == nitems - 1)
            continue; /* midchain clean parse: last item dropped (E4) */
        /* DAT-complete short files take the normal path (unclo FULL). */
        int shortfull = 0;
        if (k == shortidx && !midchain && t->num == 'F') {
            size_t sdl = 0;
            const unsigned char *sdd = item_dat(it, &sdl);
            if (!sdd) { fsts[nfsts++] = k; fails++; continue; }
            size_t sdoff = (size_t)(sdd - it->blobs);
            size_t sdav = sdoff <= it->bloblen ? it->bloblen - sdoff : 0;
            if (sdav >= sdl)
                shortfull = 1; /* DAT-complete: normal F path (FULL) */
            /* else DAT-short: unified presence+content below (PRE-007) */
        }
        if (k == shortidx && !shortfull) {
            if (t->num == 'F') {
                /* unified presence+content (midchain + clean PRE-007):
                 * whole/kcut = (mf / innerlen,nblocks) per path. */
                /* unified short file (midchain + clean PRE-007):
                 * absent unless present-rule or DAT-complete; FULL
                 * DAT if complete else 256K chunks; want-0 absent. */
                size_t dl = 0;
                const unsigned char *dd = item_dat(it, &dl);
                size_t doff = 0, dav = 0;
                if (dd) {
                    doff = (size_t)(dd - it->blobs);
                    dav = doff <= it->bloblen ? it->bloblen - doff : 0;
                }
                int datcomplete = dd && dav >= dl;
                unsigned long long nch = whole >= 786432 ?
                    (whole - 786432) / 262144 + 1 : 0;
                if (!shortpresent && !datcomplete &&
                    (nch < 1 || shortend / 262144ULL > nch))
                    break; /* absent (A-028 LONG-only: create iff
                            * nch>=1 && floor(end/256K) <= nch; SHORT
                            * nch-0 never creates below-gate: po/uc/
                            * mc2-class 20+ absent legs). */
                unsigned long long hch = 0;
                for (unsigned long long j = 0; j < nch; j++) {
                    if (shortend + 0ULL <= (nch - j) * 262144ULL) hch++;
                    else break;
                }
                /* -t-1 holdback-1 (thread-shape TIP, first-hand
                 * NOTE-196/197: midchain DAT-short content =
                 * whole 256K chunks available minus the final
                 * chunk, floored at 0; presence gate above
                 * unchanged. Retires default-t M2-dev + TIP2e
                 * trunchdr-cap (both held more). */
                if (midchain && !datcomplete) {
                    unsigned long long full =
                        (unsigned long long)dav / 262144ULL;
                    hch = full > 0 ? full - 1 : 0;
                }
                unsigned long long want = hch * 262144ULL;
                size_t wlen = datcomplete ? dl :
                    (want < dav ? (size_t)want : dav);
                if (!datcomplete && wlen == 0 && !midchain &&
                    (shortpresent || shortend / 262144ULL > nch))
                    break; /* clean want-0: absent (v512b1), EXCEPT
                            * below-gate A-028-EMPTY (n6c) which falls
                            * through. Midchain want-0: EMPTY (cxA/E/F,
                            * tr6-class via A-028). */
                char *sl = strrchr(target, '/');
                if (sl) {
                    *sl = 0;
                    if (mkdirs(target, repl, &cache)) {
                        FAIL("mkdir %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    *sl = '/';
                }
                if (under_replaced(target, repl)) {
                    if (is_htarget(hts, nhts, p->raw, p->rawlen))
                        break; /* H-target F: silent (A-027#2) */
                    rec_cf(cfs, &ncfs, cfcap, &parena, &pa_len, &pa_cap,
                           p->raw, p->rawlen, 0, &fails, &sfails);
                    break; /* short rest skipped */
                }
                FILE *f = fopen(target, "wb");
                if (!f) {
                    if (errno == EISDIR) {
                        if (rec_put(&eis[neis], &parena, &pa_len, &pa_cap,
                                    (const unsigned char *)target, tlen,
                                    k, 0)) {
                            FAIL("out of memory\n");
                            fails++; hdr = 1; aborted = 1; break;
                        }
                        neis++;
                        fails++; sfails++; break;
                    }
                    FAIL("open %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                if (dd && wlen && fwrite(dd, 1, wlen, f) != wlen) {
                    FAIL("write %s\n", target);
                    fclose(f);
                    fails++; hdr = 1; aborted = 1; break;
                }
                fclose(f);
                if (rec_put(&files[nfiles], &parena, &pa_len, &pa_cap,
                            (const unsigned char *)target, tlen, k, 0)) {
                    FAIL("out of memory\n");
                    fails++; hdr = 1; aborted = 1; break;
                }
                nfiles++;
                break; /* rest skipped */
            } else {
                shortstop = 1;
            }
        }
        if (t->num == 'D') {
            char *sl0 = strrchr(target, '/');
            if (sl0) {
                *sl0 = 0;
                int mdr = mkdirs(target, repl, &cache);
                *sl0 = '/';
                if (mdr) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
            }
            if (under_replaced(target, repl)) {
                /* D-under-replaced: same modal rule (hypothesis) */
                rec_cf(cfs, &ncfs, cfcap, &parena, &pa_len, &pa_cap,
                       p->raw, p->rawlen, 0, &fails, &sfails);
                continue;
            }
            struct stat dst;
            if (!lstat(target, &dst) && !S_ISDIR(dst.st_mode)) {
                /* G9: non-dir occupant -> unlink + replace 0755
                 * (silent; D MOD applies via phase 3). G6 keeps
                 * real-dir occupants only (below, unchanged). */
                if (unlink(target) || mkdir(target, 0755)) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                repl_add(repl, target, tlen);
            } else if (lstat(target, &dst)) {
                if (mkdir(target, 0755) && errno != EEXIST) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
            }
            if (rec_put(&dirs[ndirs], &parena, &pa_len, &pa_cap,
                        (const unsigned char *)target, tlen, k, 0)) {
                FAIL("out of memory\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            ndirs++;
        } else if (t->num == 'F') {
            char *sl = strrchr(target, '/');
            if (sl) {
                *sl = 0;
                if (mkdirs(target, repl, &cache)) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                *sl = '/';
            }
            if (under_replaced(target, repl)) {
                if (is_htarget(hts, nhts, p->raw, p->rawlen))
                    continue; /* H-target F: silent (A-027#2) */
                rec_cf(cfs, &ncfs, cfcap, &parena, &pa_len, &pa_cap,
                       p->raw, p->rawlen, 0, &fails, &sfails);
                continue;
            }
            const Entry *h = it->e_hlc;
            const char *first = NULL;
            if (h)
                for (size_t i = 0; i < nhlcs; i++)
                    if (hlcs[i].grp == h->num) {
                        first = parena + hlcs[i].off;
                        break;
                    }
            if (first) {
                unlink(target);
                if (link(first, target)) {
                    FAIL("link %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
            } else {
                size_t dl = 0;
                const unsigned char *dd = item_dat(it, &dl);
                if (!dd) {
                    fsts[nfsts++] = k; /* flushed fwd after S-flush */
                    fails++; continue;
                }
                /* IO-01 streaming only: write to a unique temp in the
                 * destination dir, rename over target only when all
                 * DAT bytes are in (fchmod to the legacy fopen mode
                 * before rename; xattr/times/owner stay phase-2 on
                 * the final path, exactly as legacy, so a phase-2
                 * XAT failure still leaves the file as legacy does).
                 * Any mid-item failure unlinks the temp and leaves a
                 * pre-existing target byte-untouched. Legacy (small)
                 * path below is unchanged. A temp is renamed before
                 * any HLC/HLNK link() from this file, so link order
                 * is preserved. Items already renamed before a later
                 * failure stay (whole-extract transaction out of
                 * scope); rename replaces the inode, so a legacy
                 * truncate's inode/xattr carryover is not kept. */
                int use_tmp = (it->streaming && src != NULL);
                struct stat fst;
                int have_fst = !lstat(target, &fst);
                if (use_tmp && have_fst && S_ISDIR(fst.st_mode)) {
                    /* EISDIR parity: legacy fopen("wb") fails here */
                    if (rec_put(&eis[neis], &parena, &pa_len, &pa_cap,
                                (const unsigned char *)target, tlen,
                                k, 0)) {
                        FAIL("out of memory\n");
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    neis++;
                    fails++; sfails++; continue;
                }
                if (!use_tmp && have_fst && S_ISLNK(fst.st_mode))
                    unlink(target); /* G3: symlink occupant silent-replace */
                char tmpath[8192];
                FILE *f;
                if (use_tmp) {
                    const char *slash = strrchr(target, '/');
                    size_t pre = slash ? (size_t)(slash - target) + 1 : 0;
                    int tfd;
                    if (pre + 18 >= sizeof tmpath) {
                        FAIL("open %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    memcpy(tmpath, target, pre);
                    memcpy(tmpath + pre, ".aax-outtmpXXXXXX", 18);
                    tfd = mkstemp(tmpath);
                    if (tfd < 0) {
                        FAIL("open %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    {
                        mode_t m;
                        if (have_fst && S_ISREG(fst.st_mode))
                            m = fst.st_mode & 07777;
                        else {
                            mode_t cur = umask(0);
                            umask(cur);
                            m = 0666 & ~cur;
                        }
                        (void)fchmod(tfd, m);
                    }
                    f = fdopen(tfd, "wb");
                    if (!f) {
                        close(tfd);
                        unlink(tmpath);
                        FAIL("open %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                } else {
                    f = fopen(target, "wb");
                }
                if (!f) {
                    if (errno == EISDIR) {
                        if (rec_put(&eis[neis], &parena, &pa_len, &pa_cap,
                                    (const unsigned char *)target, tlen,
                                    k, 0)) {
                            FAIL("out of memory\n");
                            fails++; hdr = 1; aborted = 1; break;
                        }
                        neis++;
                        fails++; sfails++; continue;
                    }
                    FAIL("open %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                int wfail = 0;
                if (dl && it->streaming)
                    wfail = src_write_range(src, it->blobs_off_inner +
                                                     it->dat_off,
                                             dl, f) != 0;
                else if (dl && fwrite(dd, 1, dl, f) != dl)
                    wfail = 1;
                if (wfail) {
                    fclose(f);
                    if (use_tmp) unlink(tmpath);
                    FAIL("write %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                if (use_tmp) {
                    if (fclose(f) != 0 || rename(tmpath, target) != 0) {
                        unlink(tmpath);
                        FAIL("write %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                } else {
                    fclose(f);
                }
                if (h) {
                    uint32_t hoff;
                    if (pa_push(&parena, &pa_len, &pa_cap,
                                (const unsigned char *)target, tlen,
                                &hoff)) {
                        FAIL("out of memory\n");
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    hlcs[nhlcs].grp = h->num;
                    hlcs[nhlcs].off = hoff;
                    hlcs[nhlcs].plen = (uint32_t)tlen;
                    nhlcs++;
                }
            }
            if (rec_put(&files[nfiles], &parena, &pa_len, &pa_cap,
                        (const unsigned char *)target, tlen, k, 0)) {
                FAIL("out of memory\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            nfiles++;
        } else if (t->num == 'L') {
            const Entry *l = it->e_lnk;
            if (!l || l->st != 'P') {
                fprintf(stderr, "YAA link entry has no LNK field: %.*s\n",
                        (int)p->rawlen, p->raw);
                fails++; hdr = 1; aborted = 1; break;
            }
            char *sl = strrchr(target, '/');
            if (sl) {
                *sl = 0;
                if (mkdirs(target, repl, &cache)) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                *sl = '/';
            }
            if (under_replaced(target, repl)) {
                rec_cf(cfs, &ncfs, cfcap, &parena, &pa_len, &pa_cap,
                       p->raw, p->rawlen, 1, &fails, &sfails);
                continue;
            }
            char lbuf[4096];
            if (l->rawlen >= sizeof lbuf) {
                FAIL("link target too long\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            memcpy(lbuf, l->raw, l->rawlen); lbuf[l->rawlen] = 0;
            unlink(target);
            if (symlink(lbuf, target)) {
                FAIL("symlink %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            if (rec_put(&files[nfiles], &parena, &pa_len, &pa_cap,
                        (const unsigned char *)target, tlen, k, 1)) {
                FAIL("out of memory\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            nfiles++;
        } else if (t->num == 'H') {
            const Entry *l = it->e_lnk;
            if (!l || l->st != 'P') {
                fprintf(stderr, "YAA link entry has no LNK field: %.*s\n",
                        (int)p->rawlen, p->raw);
                fails++; hdr = 1; aborted = 1; break;
            }
            {
                uint32_t hoff;
                if (pa_push(&parena, &pa_len, &pa_cap,
                            (const unsigned char *)target, tlen, &hoff)) {
                    FAIL("out of memory\n");
                    fails++; hdr = 1; aborted = 1; break;
                }
                hlns[nhlns].off = hoff;
                hlns[nhlns].plen = (uint32_t)tlen;
                hlns[nhlns].idx = k;
                nhlns++;
            }
        } else if (t->num == 'P') {
            char *sl = strrchr(target, '/');
            if (sl) {
                *sl = 0;
                if (mkdirs(target, repl, &cache)) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                *sl = '/';
            }
            if (under_replaced(target, repl)) {
                /* P-under-replaced: triple (A-027#1, non-F rule) */
                rec_cf(cfs, &ncfs, cfcap, &parena, &pa_len, &pa_cap,
                       p->raw, p->rawlen, 1, &fails, &sfails);
                continue;
            }
            unlink(target);
            if (mkfifo(target, 0600)) {
                FAIL("mkfifo %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            if (rec_put(&files[nfiles], &parena, &pa_len, &pa_cap,
                        (const unsigned char *)target, tlen, k, 0)) {
                FAIL("out of memory\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            nfiles++;
        } else if (t->num == 'S') {
            scols[nscols++] = k; /* flushed forward after files-meta */
            fails++; sfails++;
        } else if (t->num == 'B' || t->num == 'C') {
            if (!find_ent(it, "DEV")) {
                fprintf(stderr, "YAA device entry has no DEV field: %.*s\n",
                        (int)p->rawlen, p->raw);
                fails++; hdr = 1; aborted = 1; break;
            }
            scols[nscols++] = k;
            fails++; sfails++;
        } else {
            /* unknown TYP: silent skip (oracle parity, measured) */
        }
    }
    /* G9 modal child-fail flush, archive order (A-026#5: emit fixed
     * archive order; oracle order races, batteries SET-pin). */
    for (size_t i = 0; i < ncfs; i++) {
        const char *rel = parena + cfs[i].off;
        print_hdr(&hdr, 0x83058800);
        fprintf(stderr, "a parent of path is not a directory: %s\n"
                "invalid path: %s\n", rel, rel);
        if (cfs[i].islink)
            fprintf(stderr, "creating fs object: %s\n", rel);
    }
    /* parse-fail wrapper (after phase 1, before meta; suppressed on abort:
     * a cancelled stream never reaches the later failure) */
    if (fcls && !aborted && !midchain) {
        fails++;
        hdr = 1;
        switch (fcls) {
        case PF_TAIL:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xbd011800\n"
                    "No more data\nread error\ntruncated stream\n"
                    "archive stream read error (header)\nstream cancelled\n");
            break;
        case PF_BADMAGIC:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe501d800\n"
                    "invalid header magic\ncorrupted archive header\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n");
            break;
        case PF_HDRCUT: case PF_ENDMISMATCH:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe5021800\n"
                    "truncated header\ncorrupted archive header\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n");
            break;
        case PF_VALUEOVERRUN:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe5029400\n"
                    "truncated header\ncorrupted archive header\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n");
            break;
        case PF_BADSUBTYPE:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe5028c00\n"
                    "invalid field subtype: %d\ncorrupted archive header\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n",
                    fsub);
            break;
        case PF_HSIZEMISMATCH:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe501e000\n"
                    "header size mismatch: stored %d, got 6\n"
                    "corrupted archive header\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n",
                    fsub);
            break;
        case PF_HDRTAIL:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xbd011800\n"
                    "No more data\nread error\ntruncated stream\n"
                    "parsing entry header\n"
                    "archive stream read error (header)\nstream cancelled\n");
            break;
        case PF_STREAMMAGIC:
            emit_nonsupp();
            break;
        case PF_BLOBOVERRUN:
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xbd011800\n"
                    "No more data\nread error\n"
                    "archive stream read error (blob)\nstream cancelled\n");
            sfails++;
            break;
        }
    }
    /* M1 tails: emitted in main (midchain path only), never here:
     * modal x2 unless short-whole or kcut1 (TIP2e). */
    /* phase 2: files meta, strict reverse (bad2, Q1 re-probe) */
    for (size_t i = nfiles; i-- > 0;) {
        const Item *it = &items[files[i].idx];
        const char *fpath = parena + files[i].off;
        if (files[i].idx == shortidx) {
            apply_rest(fpath, it, files[i].islink); /* XAT cut */
            continue;
        }
        if (apply_xattr_only(fpath, it, files[i].islink)) {
            const Entry *p = it->e_pat;
            print_hdr(&hdr, 0xe8012000);
            fprintf(stderr, "invalid XAT blob\ninvalid XAT blob\n");
            fprintf(stderr, "applyEntryAttributes failed: %.*s\n",
                    (int)p->rawlen, p->raw);
            fails++; sfails++;
        } else {
            apply_rest(fpath, it, files[i].islink);
        }
    }
    /* S-flush, forward (S2; after files-meta per E4/E5) */
    for (size_t i = 0; i < nscols; i++) {
        const Entry *p = items[scols[i]].e_pat;
        print_hdr(&hdr, 0xc8055000);
        fprintf(stderr, "not implemented yet\ncreating fs object: %.*s\n",
                (int)p->rawlen, p->raw);
    }
    /* EISDIR flush, forward (es/ne: after S-flush, before nodat) */
    for (size_t i = 0; i < neis; i++)
        eisdir_err(&hdr, parena + eis[i].off);
    /* F-no-DAT flush, forward (nh2: after EISDIR-flush, before H-pass) */
    for (size_t i = 0; i < nfsts; i++) {
        const Entry *p = items[fsts[i]].e_pat;
        print_hdr(&hdr, 0xc8039000);
        fprintf(stderr, "invalid entry final state 0: %.*s\n",
                (int)p->rawlen, p->raw);
    }
    /* H pass (runs even on abort per HAB; trailer iff failure) */
    {
        int hfailed = 0;
        for (size_t i = 0; i < nhlns; i++) {
            const Entry *l = items[hlns[i].idx].e_lnk;
            char *hpath = parena + hlns[i].off;
            char src[4096];
            if (safe_join(root, rootlen, l->raw, l->rawlen, src)) {
                print_hdr(&hdr, 0xc8104800);
                fprintf(stderr, "invalid path: %.*s\ninvalid 'H' LNK\n",
                        (int)l->rawlen, l->raw);
                fails++; hfailed = 1; continue;
            }
            struct stat sb;
            if (lstat(src, &sb) || !S_ISREG(sb.st_mode)) {
                if (under_replaced(src, repl)) {
                    /* H TARGET-side (A-027#2): 83058800 pair on
                     * the TARGET + H diagnostic + trailer + N=1 */
                    print_hdr(&hdr, 0x83058800);
                    fprintf(stderr, "a parent of path is not a "
                            "directory: %.*s\ninvalid path: %.*s\n",
                            (int)l->rawlen, l->raw,
                            (int)l->rawlen, l->raw);
                    fprintf(stderr, "'H' LNK not a regular file: "
                            "%.*s\n", (int)l->rawlen, l->raw);
                    fails++; sfails++; hfailed = 1; continue;
                }
                print_hdr(&hdr, 0xc8104800);
                fprintf(stderr, "'H' LNK not a regular file: %.*s\n",
                        (int)l->rawlen, l->raw);
                fails++; hfailed = 1; continue;
            }
            char *sl = strrchr(hpath, '/');
            if (sl) {
                *sl = 0;
                int merr = mkdirs(hpath, repl, &cache);
                *sl = '/';
                if (merr) {
                    print_hdr(&hdr, 0xc8104800);
                    FAIL("mkdir for link\n");
                    fails++; hfailed = 1; continue;
                }
            }
            if (under_replaced(hpath, repl)) {
                /* H PATH-side: inline pair (hypothesis; A-027#2
                 * covers target-side only) */
                const Entry *hp = items[hlns[i].idx].e_pat;
                print_hdr(&hdr, 0x83058800);
                fprintf(stderr, "a parent of path is not a directory: "
                        "%.*s\ninvalid path: %.*s\n",
                        (int)hp->rawlen, hp->raw,
                        (int)hp->rawlen, hp->raw);
                fails++; sfails++; hfailed = 1; continue;
            }
            unlink(hpath);
            if (link(src, hpath)) {
                print_hdr(&hdr, 0xc8104800);
                FAIL("link %s\n", hpath);
                fails++; hfailed = 1; continue;
            }
        }
        if (hfailed) fprintf(stderr, "process hlinks\n");
    }
    /* phase 3: dirs meta, reverse (children-first); root=outdir in place */
    for (size_t i = ndirs; i-- > 0;) {
        const Item *it = &items[dirs[i].idx];
        const char *dpath = parena + dirs[i].off;
        if (dirs[i].idx == shortidx) {
            apply_rest(dpath, it, 0); /* XAT cut */
            continue;
        }
        if (apply_xattr_only(dpath, it, 0)) {
            print_hdr(&hdr, 0xe8012000);
            fprintf(stderr, "invalid XAT blob\ninvalid XAT blob\n");
            fprintf(stderr, "applyEntryAttributes failed\n");
            fails++; dirfail = 1;
        } else {
            apply_rest(dpath, it, 0);
        }
    }
    if (dirfail) fprintf(stderr, "process dirs\n");
    if (sfails && !midchain)
        fprintf(stderr, "%u entries failed to extract\n", sfails);
    free(files);
    free(dirs);
    free(scols);
    free(fsts);
    free(eis);
    free(hlcs);
    free(hlns);
    free(parena);
    free(cache.arena); free(cache.off); free(cache.plen);
    free(repl->s); free(repl);
    free(cfs);
    free(hts);
    return fails ? 1 : 0;
}


/* ---- IO-01 streaming driver ----
 * try_streaming returns >=0 for a final rc, or -1 to run the legacy
 * whole-inner path untouched. The legacy path covers: small archives
 * (claimed decoded <= CLAIMED_THRESH and archive <= STREAM_THRESH),
 * every corrupt/anomalous shape detected
 * before extract (bad prefix, truncated/badval block table, dirty
 * inner parse, DAT-block decode failure found by post-validation),
 * and anything surprising. Post-extract fallback (decode failure
 * during extract's DAT writes, or in blocks extract never touched):
 * stderr capture is discarded, paths created by the streaming
 * extract that did not exist before it are removed, and the legacy
 * path reruns from that tree. Per-file temp+rename in the streaming
 * F path (see extract) keeps a pre-existing target byte-untouched
 * when its own DAT write fails mid-item. Residuals: items already
 * renamed before a later failure stay (legacy writes nothing on any
 * failure; whole-extract transaction is out of scope), dirs created
 * during a failed streaming extract may remain (clean_walk removes
 * non-pre-existing ones on the fallback path), and rename replaces
 * the inode so legacy truncate carryover (inode, unlisted xattrs,
 * extra hardlinks) is not preserved for pre-existing targets. */
typedef struct {
    char **v;
    size_t n, cap;
} PathSet;

static int ps_push(PathSet *ps, char *path) {
    if (ps->n == ps->cap) {
        size_t nc = ps->cap ? ps->cap * 2 : 32;
        char **nv = realloc(ps->v, nc * sizeof *nv);
        if (!nv)
            return -1;
        ps->v = nv;
        ps->cap = nc;
    }
    ps->v[ps->n++] = path;
    return 0;
}

static int cmp_strp(const void *a, const void *b) {
    return strcmp(*(char *const *)a, *(char *const *)b);
}

static int ps_contains(const PathSet *ps, const char *path) {
    const char *key = path;
    if (!ps->n)
        return 0;
    return bsearch(&key, ps->v, ps->n, sizeof *ps->v, cmp_strp) != NULL;
}

static void ps_free(PathSet *ps) {
    size_t i;
    for (i = 0; i < ps->n; i++)
        free(ps->v[i]);
    free(ps->v);
    ps->v = NULL;
    ps->n = ps->cap = 0;
}

static char *path_join2(const char *a, const char *b) {
    size_t na = strlen(a), nb = strlen(b);
    char *out = malloc(na + 1 + nb + 1);
    if (!out)
        return NULL;
    memcpy(out, a, na);
    out[na] = '/';
    memcpy(out + na + 1, b, nb + 1);
    return out;
}

static int snap_walk(const char *dir, PathSet *ps) {
    DIR *d = opendir(dir);
    struct dirent *de;
    if (!d)
        return 0; /* missing/unreadable root: snapshot stays empty */
    while ((de = readdir(d)) != NULL) {
        char *child;
        struct stat st;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, ".."))
            continue;
        child = path_join2(dir, de->d_name);
        if (!child) {
            closedir(d);
            return -1;
        }
        if (ps_push(ps, child) != 0) {
            free(child);
            closedir(d);
            return -1;
        }
        if (!lstat(child, &st) && S_ISDIR(st.st_mode))
            if (snap_walk(child, ps) != 0) {
                closedir(d);
                return -1;
            }
    }
    closedir(d);
    return 0;
}

static void clean_walk(const char *dir, const PathSet *keep) {
    DIR *d = opendir(dir);
    struct dirent *de;
    char **kids = NULL;
    size_t n = 0, cap = 0, i;
    if (!d)
        return;
    while ((de = readdir(d)) != NULL) {
        char *child;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, ".."))
            continue;
        child = path_join2(dir, de->d_name);
        if (!child)
            continue;
        if (n == cap) {
            size_t nc = cap ? cap * 2 : 16;
            char **nv = realloc(kids, nc * sizeof *nv);
            if (!nv) {
                free(child);
                continue;
            }
            kids = nv;
            cap = nc;
        }
        kids[n++] = child;
    }
    closedir(d);
    for (i = 0; i < n; i++) {
        struct stat st;
        int isdir = !lstat(kids[i], &st) && S_ISDIR(st.st_mode);
        if (isdir) {
            clean_walk(kids[i], keep);
            if (!ps_contains(keep, kids[i]))
                rmdir(kids[i]);
        } else if (!ps_contains(keep, kids[i])) {
            unlink(kids[i]);
        }
        free(kids[i]);
    }
    free(kids);
}

/* stderr capture around streaming extract (tmpfile, same shape as
 * the cli encode capture): discarded on fallback, replayed verbatim
 * on success. Captured bytes are diagnostics only (no payload). */
static int cap_begin(FILE **tmp_out, int *saved_out) {
    FILE *tmp = tmpfile();
    int saved;
    if (!tmp)
        return -1;
    saved = dup(STDERR_FILENO);
    if (saved < 0) {
        fclose(tmp);
        return -1;
    }
    fflush(stderr);
    if (dup2(fileno(tmp), STDERR_FILENO) < 0) {
        close(saved);
        fclose(tmp);
        return -1;
    }
    *tmp_out = tmp;
    *saved_out = saved;
    return 0;
}

static void cap_restore(FILE *tmp, int saved) {
    fflush(stderr);
    dup2(saved, STDERR_FILENO);
    close(saved);
    (void)tmp;
}

static void cap_replay(FILE *tmp, int saved) {
    int fd;
    char buf[8192];
    ssize_t n;
    (void)tmp;
    fd = fileno(tmp);
    cap_restore(tmp, saved);
    if (fd < 0 || lseek(fd, 0, SEEK_SET) < 0)
        return;
    while ((n = read(fd, buf, sizeof buf)) > 0) {
        size_t w = 0;
        while (w < (size_t)n) {
            ssize_t k = write(STDERR_FILENO, buf + w, (size_t)n - w);
            if (k <= 0)
                break;
            w += (size_t)k;
        }
        if (w < (size_t)n)
            break;
    }
}

static void src_free(Src *s) {
    free(s->blocks);
    free(s->cache.data);
    free(s->scr);
    free(s->paybuf);
    free(s->validated);
}

static int try_streaming(const char *path, const char *root) {
    int fd = open(path, O_RDONLY);
    struct stat st;
    Src s;
    Item *items = NULL;
    Entry *arena = NULL;
    size_t nitems = 0, filesz;
    PathSet snap;
    FILE *cap = NULL;
    int saved = -1, erc, bad;
    if (fd < 0)
        return -1;
    memset(&s, 0, sizeof s);
    s.fd = fd;
    s.cache_idx = -1;
    memset(&snap, 0, sizeof snap);
    if (fstat(fd, &st) != 0 || !S_ISREG(st.st_mode) || st.st_size <= 0)
        goto fallback;
    filesz = (size_t)st.st_size;
    {
        unsigned char pre[12];
        uint32_t mg;
        if (filesz < 6)
            goto fallback;
        if (pread_exact(fd, pre, 6, 0) != 0)
            goto fallback;
        mg = rd32le(pre);
        if (mg == MG_AA01 || mg == MG_YAA1) {
            s.kind = 0;
            s.blocks = malloc(sizeof *s.blocks);
            if (!s.blocks)
                goto fallback;
            s.blocks[0].file_off = 0;
            s.blocks[0].comp = filesz;
            s.blocks[0].unc = (uint32_t)filesz;
            s.blocks[0].inner_off = 0;
            s.nblocks = 1;
            s.inner_total = filesz;
            if (filesz > 0xFFFFFFFFu)
                goto fallback; /* unc field width; legacy handles */
        } else {
            uint64_t bsize, inner = 0;
            size_t off = 12, capb = 0;
            int kind = pbz_kind(mg);
            if (filesz < 12 || kind == PBZ_UNKNOWN)
                goto fallback;
            if (pread_exact(fd, pre + 6, 6, 6) != 0)
                goto fallback;
            bsize = rd64be(pre + 4);
            if (bsize == 0 || bsize > 0x8000000ULL)
                goto fallback;
            s.kind = kind;
            while (off < filesz) {
                unsigned char hb[16];
                uint64_t raw, pay;
                if (off + 16 > filesz)
                    goto fallback;
                if (pread_exact(fd, hb, 16, off) != 0)
                    goto fallback;
                raw = rd64be(hb);
                pay = rd64be(hb + 8);
                if (raw > bsize || pay > bsize)
                    goto fallback;
                if (off + 16 + (size_t)pay > filesz)
                    goto fallback;
                if (s.nblocks == capb) {
                    size_t nc = capb ? capb * 2 : 64;
                    SBlock *nb = realloc(s.blocks, nc * sizeof *nb);
                    if (!nb)
                        goto fallback;
                    s.blocks = nb;
                    capb = nc;
                }
                s.blocks[s.nblocks].file_off = off + 16;
                s.blocks[s.nblocks].comp = (size_t)pay;
                s.blocks[s.nblocks].unc = (uint32_t)raw;
                s.blocks[s.nblocks].inner_off = (size_t)inner;
                s.nblocks++;
                inner += raw;
                off += 16 + (size_t)pay;
            }
            s.inner_total = (size_t)inner;
        }
    }
    if (s.inner_total <= CLAIMED_THRESH && filesz <= STREAM_THRESH)
        goto fallback;
    s.validated = calloc(s.nblocks ? s.nblocks : 1, 1);
    if (!s.validated)
        goto fallback;
    if (parse_stream_pass(&s, &items, &nitems, &arena) != 0)
        goto fallback;
    if (snap_walk(root, &snap) != 0) {
        ps_free(&snap);
        goto fallback_items;
    }
    if (snap.n)
        qsort(snap.v, snap.n, sizeof *snap.v, cmp_strp);
    if (cap_begin(&cap, &saved) != 0) {
        ps_free(&snap);
        goto fallback_items;
    }
    erc = extract(items, nitems, root, 0, 0, (size_t)-1, 0, 0,
                  (unsigned long long)s.inner_total, 0, 0, -1, &s);
    bad = s.decfailed;
    if (!bad && src_validate_rest(&s) != 0)
        bad = 1;
    if (bad) {
        cap_restore(cap, saved);
        fclose(cap);
        fails = 0;
        clean_walk(root, &snap);
        ps_free(&snap);
        free_stream_items(items, nitems, arena);
        src_free(&s);
        close(fd);
        return -1;
    }
    cap_replay(cap, saved);
    fclose(cap);
    ps_free(&snap);
    free_stream_items(items, nitems, arena);
    src_free(&s);
    close(fd);
    return erc ? 1 : 0;
fallback_items:
    free_stream_items(items, nitems, arena);
fallback:
    src_free(&s);
    close(fd);
    return -1;
}

int aad_main(int argc, char **argv) {
    if (argc == 3) {
        g_threads = dec_threads_default();
    } else if (argc == 5 && !strcmp(argv[3], "--threads")) {
        g_threads = parse_threads_value(argv[4]);
    } else if (argc == 4 && !strncmp(argv[3], "--threads=", 10)) {
        g_threads = parse_threads_value(argv[3] + 10);
    } else {
        fprintf(stderr, "usage: aad IN.aar OUTDIR\n");
        return 2;
    }
    {
        int sr = try_streaming(argv[1], argv[2]);
        if (sr >= 0)
            return sr;
    }
    Buf file = { NULL, 0, 0 }, inner = { NULL, 0, 0 };
    Item *items = NULL;
    Entry *earena = NULL;
    size_t nitems = 0, shortidx = (size_t)-1, shortavail = 0, shortend = 0;
    MidFail mf;
    memset(&mf, 0, sizeof mf);
    size_t nblocks = 1;
    unsigned long long obs = 0;
    int rc = 1;
    if (read_file(argv[1], &file)) goto out;
    int cr = parse_chain(&file, &inner, &mf, &nblocks, &obs);
    if (cr < 0) goto out;
    int fcls = 0, fsub = 0;
    if (parse_inner(&inner, &items, &nitems, &fcls, &fsub, &shortidx,
                    &shortavail, &shortend, &earena))
        goto out;
    if (cr > 0) {
        /* midchain (blob) path: extract prefix, then cascade + count. */
        int present = shortidx != (size_t)-1 && mf.whole >= 524288 &&
                      shortavail + 0ULL >= (mf.kcut > 0 ? mf.kcut - 1 : 0) *
                      65536ULL;
        extract(items, nitems, argv[2], fcls, fsub, shortidx, 1, present,
                mf.whole, shortend, obs, mf.kind, NULL);
        emit_midblob(&mf);
        /* TIP2e M1: modal x2 tails, except short-whole (<512K:
         * mc2/mc3 x0) and kcut==1 any-kind (tp1a/b + m2th1
         * x0-locked, NOTE-180/183; pooled kcut1 65/70 x0). */
        if (mf.whole >= 524288ULL && mf.kcut != 1)
            fprintf(stderr, "reading payload\nreading payload\n");
        fprintf(stderr, "1 entries failed to extract\n");
        fails = 1;
        goto out;
    }
    /* clean path: presence gate on (innerlen, nblocks) (PRE-007). */
    {
        int present = shortidx != (size_t)-1 && inner.len >= 524288 &&
                      shortavail + 0ULL >= (nblocks > 0 ? nblocks - 1 : 0) *
                      65536ULL;
        if (extract(items, nitems, argv[2], fcls, fsub, shortidx, 0, present,
                    (unsigned long long)inner.len, shortend, obs, -1, NULL))
            goto out;
    }
    rc = 0;
out:
    if (!file.borrowed) free(file.data);
    if (!inner.borrowed) free(inner.data);
    free(earena);
    free(items);
    return fails ? 1 : rc;
}

/* Standalone test-scaffolding entry (python-mode test_cli.sh $AAD_BIN).
 * The shipped binary (aae-cli) compiles with -DAAE_CLI_UNIFIED and calls
 * aad_main() in-process instead. */
#ifndef AAE_CLI_UNIFIED
int main(int argc, char **argv) { return aad_main(argc, argv); }
#endif
