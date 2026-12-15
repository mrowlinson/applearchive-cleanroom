/* aad.c — AppleArchive decode, cleanroom C port v0.1.
 *
 * Covers: outer chain walk (PRE-002) + inner TLV + all 7 codecs +
 * extract with metadata (MOD/UID/GID/XAT/MTM/CTM-best-effort).
 * Derived from: quiz answers (A-001/PRE-001/PRE-002/A-007/A-008),
 * allow-listed OSS craft (A-006), own oracle runs. No vendor material.
 */
#define _DARWIN_C_SOURCE 1
#include <assert.h>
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
#include "aad_shared.h"

static int fails = 0;
/* A2-21/B4-30: FAIL writes the global through a distinct-name
 * pointer, so expansions inside extract (whose local `fails`
 * shadows the global) and helpers taking `unsigned *fails`
 * can no longer reset the local count to 1; direct `fails = 1`
 * writes outside those scopes still name the global. */
static int *const gfails_p = &fails;
#define FAIL(...) do { fprintf(stderr, "aad: " __VA_ARGS__); *gfails_p = 1; } while (0)
/* fx61 (P04#1): legacy rerun after a streaming failure suppresses
 * the internal aad: open abort line (oracle rc1, same tree, no
 * open line); counts/abort semantics unchanged. */
static int g_rerun_quiet_open = 0;
#define FAIL_OPEN(t) do { if (!g_rerun_quiet_open) fprintf(stderr, "aad: open %s\n", (t)); *gfails_p = 1; } while (0)
#define CHUNK 262144ULL
#define BLOB_THRESH CHUNK
#define BSIZE_MAX 0x8000000ULL
#define GATE_UNIT 65536ULL
#define WRITE_CHUNK 65536

static uint16_t rd16le(const unsigned char *p) {
    return (uint16_t)(p[0] | ((uint16_t)p[1] << 8));
}
static uint32_t rd32le(const unsigned char *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
/* rd32be removed (fix-sweep-C): zero callers; all big-endian reads go
 * through rd64be only. */
static uint64_t rd64le(const unsigned char *p) {
    uint64_t v = 0;
    for (int i = 7; i >= 0; i--) v = (v << 8) | p[i];
    return v;
}
/* rd64be: shared via aad_shared.h (identical in aad.c/cli.c). */
/* R15: fixed-width LE load for w in {1,2,4,8} (A1-04: the sole
 * caller passes subtab widths, all in that set; any other w is a
 * contract violation, asserted instead of a silent 0). */
static uint64_t rdle_w(const unsigned char *p, size_t w) {
    if (w == 1) return p[0];
    if (w == 2) return rd16le(p);
    if (w == 4) return rd32le(p);
    if (w == 8) return rd64le(p);
    assert(!"rdle_w w not in {1,2,4,8}");
    return 0;
}

/* fx55 (r38fs9 #4): descend-open retry for x-only (wx) preseeded
 * dirs: O_RDONLY|O_DIRECTORY needs r on the component, but creating
 * a child needs only wx. Darwin has no O_PATH; O_EXEC|O_DIRECTORY
 * (O_SEARCH) is the analogue (search-only fd, usable as openat
 * dirfd, probe-proven) — retry on EACCES only, NOFOLLOW/follow
 * split preserved. Linux O_PATH arm kept for portability. */
static int openat_dir(int fd, const char *name, int nofollow) {
    int nfd = openat(fd, name, O_RDONLY | O_DIRECTORY |
                             (nofollow ? O_NOFOLLOW : 0));
    if (nfd >= 0 || errno != EACCES) return nfd;
#if defined(O_EXEC)
    return openat(fd, name, O_EXEC | O_DIRECTORY |
                             (nofollow ? O_NOFOLLOW : 0));
#elif defined(O_PATH)
    return openat(fd, name, O_PATH | O_DIRECTORY |
                             (nofollow ? O_NOFOLLOW : 0));
#else
    return nfd;
#endif
}

/* fx24fs2: parent-dirfd resolution for F creates (F1023 PATH_MAX):
 * walk dirname components from "/" or "." with openat so no syscall
 * ever sees the full >PATH_MAX target. Returns fd + basename copy
 * (basebuf), -1 on failure (errno preserved).
 * fx33dirfd (r24fs4 A3racer): component openat carries O_NOFOLLOW
 * (initial "/"|"." anchor exempt) so a symlink swapped into a
 * parent component after the path checks fails ELOOP here instead
 * of being followed out of the jail; callers keep their existing
 * open-failure semantics. fx39 (r27fs5 A2): rootlen splits the
 * walk — components at/above the user-supplied destination root
 * (end offset <= rootlen) FOLLOW symlinks (oracle preserves a
 * symlinked dest incl. /tmp-class ancestors); O_NOFOLLOW applies
 * only to entry components below the root. rootlen 0 = NOFOLLOW
 * everywhere (legacy). */
static int f_parent_fd(const char *target, char *basebuf, size_t basecap,
                       size_t rootlen) {
    const char *slash = strrchr(target, '/');
    const char *base;
    char dirbuf[4096];
    size_t dlen, blen;
    int fd, absolute = (target[0] == '/');
    if (!slash) { base = target; dlen = 0; }
    else if (slash == target) { base = target + 1; dlen = 0; }
    else { base = slash + 1; dlen = (size_t)(slash - target); }
    blen = strlen(base);
    if (!blen || blen + 1 > basecap || dlen >= sizeof dirbuf) {
        errno = ENAMETOOLONG;
        return -1;
    }
    memcpy(basebuf, base, blen + 1);
    memcpy(dirbuf, target, dlen);
    dirbuf[dlen] = 0;
    fd = open(absolute ? "/" : ".", O_RDONLY | O_DIRECTORY);
    if (fd < 0) return -1;
    if (dlen) {
        size_t i = 0;
        while (i < dlen) {
            size_t j = i;
            while (j < dlen && dirbuf[j] != '/') j++;
            if (j > i && !(j - i == 1 && dirbuf[i] == '.')) {
                char save = dirbuf[j];
                int nfd;
                dirbuf[j] = 0;
                /* fx39 A2 split: at/above dest root follow (j<=rootlen);
                 * below root NOFOLLOW (fx33 racer guard intact). */
                nfd = openat_dir(fd, dirbuf + i, j > rootlen);
                dirbuf[j] = save;
                if (nfd < 0) {
                    int e = errno;
                    close(fd);
                    errno = e;
                    return -1;
                }
                close(fd);
                fd = nfd;
            }
            i = j + 1;
        }
    }
    return fd;
}
/* unlink final component via parent fd (long-path safe) */
static int f_unlink_base(const char *target, size_t rootlen) {
    char base[4096];
    int pfd = f_parent_fd(target, base, sizeof base, rootlen);
    int r, e;
    if (pfd < 0) return -1;
    r = unlinkat(pfd, base, 0);
    e = errno;
    close(pfd);
    errno = e;
    return r;
}
/* open-for-write final component via parent fd; FILE* or NULL
 * (errno preserved, EISDIR included for caller parity). Final
 * component follows symlinks exactly as fopen("wb") did (callers
 * unlink symlink occupants first). */
static FILE *f_fopen_wb(const char *target, size_t rootlen) {
    char base[4096];
    int pfd = f_parent_fd(target, base, sizeof base, rootlen);
    int fd, e;
    FILE *f;
    if (pfd < 0) return NULL;
    fd = openat(pfd, base, O_WRONLY | O_CREAT | O_TRUNC, 0666);
    e = errno;
    close(pfd);
    if (fd < 0) { errno = e; return NULL; }
    f = fdopen(fd, "wb");
    if (!f) { e = errno; close(fd); errno = e; return NULL; }
    return f;
}
/* open final component read-only via parent fd (meta fallback on
 * >=PATH_MAX paths); -1 if unavailable. Caller closes. */
static int f_open_base_ro(const char *target, size_t rootlen) {
    char base[4096];
    int pfd = f_parent_fd(target, base, sizeof base, rootlen);
    int fd, e;
    if (pfd < 0) return -1;
    fd = openat(pfd, base, O_RDONLY | O_NONBLOCK | O_NOFOLLOW);
    e = errno;
    close(pfd);
    if (fd < 0) { errno = e; return -1; }
    return fd;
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
       PBZ_LZMA, PBZ_ZLIB, PBZ_RAW };

static int read_file(const char *path, Buf *out) {
    FILE *f = fopen(path, "rb");
    if (!f) { FAIL("open %s: %s\n", path, strerror(errno)); return -1; }
    /* A1-01: the R10 mmap view froze st_size at mmap time with no
     * recheck before parse reads; a file shrunk afterwards faults
     * (SIGBUS) or reads stale bytes. Snapshot copy via fread below
     * is the only length-consistent source; large clean archives
     * never reach here (try_streaming preads by fd). */
    if (fseek(f, 0, SEEK_END) != 0) {
        fclose(f); FAIL("size %s\n", path); return -1;
    }
    long n = ftell(f);
    if (fseek(f, 0, SEEK_SET) != 0) {
        fclose(f); FAIL("size %s\n", path); return -1;
    }
    if (n < 0) { fclose(f); FAIL("size %s\n", path); return -1; }
    unsigned char *d = (unsigned char *)malloc((size_t)n ? (size_t)n : 1);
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
 * Upfront-reserve cap (ram-advice #1): acc_reserve never reserves
 * beyond the proven need for large blocks (exact need at >8MiB, no
 * geometric overshoot past the claim); at <=8MiB the R01 geometric
 * growth is unchanged. A temp-buffer decode variant was measured
 * and rejected: it cannot beat direct decode on footprint (the
 * one-shot dst must hold the claim either way, untouched pages do
 * not count toward phys_footprint, and temp+append doubles the
 * touched peak on valid blocks), so direct decode stays.
 * Tri-state: 0 ok (acc.len += unc); 1 size-mismatch (*got = actual,
 * acc unchanged); -1 undecodable (*got = 0 unless over-decode);
 * -2 allocation/reserve failure (OOM: internal fail path in
 * callers, never the oracle decfail stanza 0x94039800). */
#define ACC_UPFRONT_CAP (8u * 1024u * 1024u)
static int acc_reserve(Buf *acc, size_t *cap, size_t extra) {
    if (extra > (size_t)-1 - acc->len) return -1;
    size_t need = acc->len + extra;
    if (need <= *cap) return 0;
    size_t nc;
    if (need > ACC_UPFRONT_CAP) {
        nc = need; /* cap: no geometric overshoot past the need */
    } else {
        nc = *cap ? *cap : 8192;
        while (nc < need) {
            if (nc > ((size_t)-1) / 2) { nc = need; break; }
            nc *= 2;
        }
    }
    unsigned char *nd = (unsigned char *)realloc(acc->data, nc);
    if (!nd) return -1;
    acc->data = nd;
    *cap = nc;
    return 0;
}

/* A1-05: elem==0 (division below) and init==0 are contract
 * violations by callers (all pass elem>0, init>=16 today):
 * fail clean instead of dividing by zero. */
static int grow_array(void **ptr, size_t *cap, size_t elem, size_t init) {
    size_t nc;
    if (!elem || !init)
        return -1;
    nc = *cap ? *cap * 2 : init;
    if (*cap && nc / 2 != *cap) return -1;
    if (nc > ((size_t)-1) / elem) return -1;
    void *np = realloc(*ptr, nc * elem);
    if (!np) return -1;
    *ptr = np;
    *cap = nc;
    return 0;
}

/* Entry arena only: x2 to 64k entries, then x1.5 (pow2 tail waste
 * is pure requested bytes at 100k-entry scale; see wave8b report). */
static int grow_arena(void **ptr, size_t *cap, size_t elem, size_t init) {
    size_t nc;
    if (!elem || !init)
        return -1;
    if (*cap == 0)
        nc = init;
    else if (*cap < 65536) {
        nc = *cap * 2;
        if (nc / 2 != *cap) return -1;
    } else {
        nc = *cap + *cap / 2;
        if (nc <= *cap) return -1;
    }
    if (nc > ((size_t)-1) / elem) return -1;
    void *np = realloc(*ptr, nc * elem);
    if (!np) return -1;
    *ptr = np;
    *cap = nc;
    return 0;
}

static int decode_into_acc(int kind, const unsigned char *pay, size_t comp,
                           uint32_t unc, Buf *acc, size_t *cap,
                           void **scr_p, size_t *got) {
    *got = 0;
    if (comp == unc) { /* stored: single tail copy, no temp */
        if (acc_reserve(acc, cap, comp)) return -2;
        if (comp) memcpy(acc->data + acc->len, pay, comp);
        acc->len += comp;
        *got = comp;
        return 0;
    }
    if (kind == PBZ_ZLIB) {
        if (acc_reserve(acc, cap, unc)) return -2;
        unsigned char dummy = 0;
        unsigned char *d = acc->data ? acc->data + acc->len : &dummy;
        uLongf dl = unc;
        if (uncompress(d, &dl, pay, comp) == Z_OK) {
            *got = dl;
            if (dl == unc) { acc->len += dl; return 0; }
            return 1;
        }
        /* oracle decodes adler-broken streams (case188): raw fallback */
        if (comp > 2) {
            z_stream zs;
            int ir;
            memset(&zs, 0, sizeof zs);
            ir = inflateInit2(&zs, -MAX_WBITS);
            if (ir == Z_MEM_ERROR) return -2;
            if (ir == Z_OK) {
                zs.next_in = (Bytef *)(pay + 2);
                zs.avail_in = (uInt)(comp - 2);
                zs.next_out = d;
                zs.avail_out = unc;
                int r = inflate(&zs, Z_FINISH);
                size_t tot = zs.total_out;
                inflateEnd(&zs);
                if (r == Z_STREAM_END) {
                    *got = tot;
                    if (tot == unc) { acc->len += unc; return 0; }
                    return 1;
                }
            }
        }
        return -1;
    }
    /* Whole-frame decode via public <compression.h> buffer API (v0.2).
     * Verified black-box per codec: output == oracle inner, byte-exact. */
    /* A1-06: 0 is not a compression_algorithm enumerator; the
     * switch below overwrites this or returns -1 in default. */
    compression_algorithm alg = COMPRESSION_LZFSE;
    switch (kind) {
    case PBZ_LZFSE: alg = COMPRESSION_LZFSE; break;
    case PBZ_LZ4: alg = COMPRESSION_LZ4; break;
    case PBZ_LZRAVEN: alg = COMPRESSION_LZRAVEN; break;
    case PBZ_LZBITMAP: alg = COMPRESSION_LZBITMAP; break;
    case PBZ_LZMA: alg = COMPRESSION_LZMA; break;
    default: return -1; /* unreachable: pbz_kind gated */
    }
    /* +1 dst detects over-decode (got>unc, unclo): the API caps
     * at dst_size, so unc+1 returns unc+1 iff true output
     * exceeds unc. -t-1 oracle hard-fails unclo (94039800,
     * no extraction); silent truncation was default-t-only. */
    if (acc_reserve(acc, cap, (size_t)unc + 1)) return -2;
    if (!*scr_p) {
        size_t ssz = compression_decode_scratch_buffer_size(alg);
        *scr_p = malloc(ssz ? ssz : 1);
        if (!*scr_p) return -2;
    }
    size_t g = compression_decode_buffer(acc->data + acc->len,
                                         (size_t)unc + 1, pay, comp,
                                         *scr_p, alg);
    *got = g;
    if (g == unc && unc) { acc->len += g; return 0; }
    return g ? 1 : -1;
}

/* ---- outer chain: length ladder + 12B prefix + [16B hdr + comp]* ---- */
static void emit_stream_tail(void) {
    fprintf(stderr, "%s\n", AAD_STREAM_TAIL_BODY);
}

static void emit_nonsupp(void) {
    fprintf(stderr, "%s\n", AAD_NONSUPP_BODY);
}

/* -t-1-only block-layer error stanzas (PARENT-024 (a),
 * NOTE-60 mapping, NOTE-193 first-hand): SHORT, no
 * flushing/NOP tails, no counts, no value echo. */
static void emit_t1(const char *code, const char *msg, int blob) {
    /* Shared format fragments (aad_shared.h); this TU alone prints
     * immediately (cli.c buffers via t1_msg, blob flavor included). */
    fprintf(stderr, AAD_T1_HEAD, code, msg);
    fprintf(stderr, "%s\n", blob ? AAD_T1_BLOB_TAIL : AAD_T1_HDR_TAIL);
}

static void emit_trunc(int is_hdr, int blob) {
    if (is_hdr)
        emit_t1(AAD_EC_TRUNC_HDR, AAD_MSG_TRUNC_HDR, blob);
    else
        emit_t1(AAD_EC_TRUNC_PAY, AAD_MSG_TRUNC_PAY, blob);
}

static void emit_badval(int blob) {
    emit_t1(AAD_EC_BADVAL, AAD_MSG_BADVAL, blob);
}

static void emit_decfail(int blob) {
    emit_t1(AAD_EC_DECFAIL, AAD_MSG_DECFAIL, blob);
}

/* mid-chain soft failure: (blob) path extracts the decoded prefix. */
enum { MF_TRUNCHDR = 0, MF_TRUNCPAY, MF_BADVAL, MF_DECFAIL };
typedef struct {
    int kind;
    unsigned long long whole;   /* decoded bytes before failing block */
    unsigned long long kcut;    /* failing block index */
} MidFail;

/* A1-10/B4-26: shared midchain failure decision for the serial
 * and parallel assembly loops (was duplicated per site): emits
 * the hard stanza when acc is below the blob threshold, else
 * fills mf and inner for the soft (blob) return. Returns 1 = soft
 * (caller returns 1), 0 = hard already emitted (caller goto err). */
static int midblob_fail(int mfkind, int blob, MidFail *mf,
                        unsigned long long whole,
                        unsigned long long kcut, Buf *acc, Buf *inner) {
    if (!blob) {
        switch (mfkind) {
        case MF_TRUNCHDR: emit_trunc(1, 0); break;
        case MF_TRUNCPAY: emit_trunc(0, 0); break;
        case MF_BADVAL: emit_badval(0); break;
        default: emit_decfail(0); break;
        }
        fails = 1;
        return 0;
    }
    mf->kind = mfkind;
    mf->whole = whole;
    mf->kcut = kcut;
    *inner = *acc;
    return 1;
}

static void emit_midblob(const MidFail *mf) {
    switch (mf->kind) {
    case MF_TRUNCHDR:
        emit_trunc(1, 1);
        break;
    case MF_TRUNCPAY:
        emit_trunc(0, 1);
        break;
    case MF_BADVAL:
        emit_badval(1);
        break;
    case MF_DECFAIL:
        emit_decfail(1);
        break;
    default: /* A1-08: producers only ever set MF_* above */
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
 * including MidFail fields. Workers never emit anything: dr=-2
 * (OOM) is stored verbatim and the assembly loop FAILs it. */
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

/* A3-14: shared outer-block header validation (badval before
 * trunc-payload, as in every scanner). Returns 0 ok, 2, or 3. */
static int block_hdr_check(uint64_t raw, uint64_t pay, uint64_t bsize,
                           size_t avail_after_hdr) {
    if (raw > bsize || pay > bsize)
        return 2;
    if ((size_t)pay > avail_after_hdr)
        return 3;
    return 0;
}
/* A1-11: PRes.got was written here and never read (assembly uses
 * dr/len/data); the field is gone. */
typedef struct {
    unsigned char *data;
    size_t len;
    int dr;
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
    void *scr = NULL;
    for (i = w->lo; i < w->hi; i++) {
        Buf b = { NULL, 0, 0 };
        size_t cap = 0;
        size_t got = 0;
        int dr;
        if (w->blks[i].stop)
            continue;
        dr = decode_into_acc(w->kind, w->d + w->blks[i].off + 16,
                             (size_t)w->blks[i].pay,
                             (uint32_t)w->blks[i].raw, &b, &cap, &scr,
                             &got);
        w->res[i].data = b.data;
        w->res[i].len = b.len;
        w->res[i].dr = dr;
        if (dr != 0)
            break; /* A1-09: assembly stops at the first failure
                    * in block order; decoding past it is waste */
    }
    free(scr);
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

typedef void *(*part_fn_t)(void *);
typedef void *(*part_ctx_fn)(void *base, int t);
typedef void (*part_range_fn)(void *ctx, size_t lo, size_t hi);

static void *pwork_ctx(void *base, int t) { return &((PWork *)base)[t]; }
static void pwork_range(void *ctx, size_t lo, size_t hi) {
    PWork *w = (PWork *)ctx;
    w->lo = lo;
    w->hi = hi;
}

static int run_parts(int nthr, part_fn_t fn, void *base, part_ctx_fn ctx_for,
                     part_range_fn set_range, size_t nitems) {
    pthread_t *tids = (pthread_t *)calloc((size_t)nthr, sizeof *tids);
    int *created = (int *)calloc((size_t)nthr, sizeof *created);
    int t;
    if (!tids || !created) {
        free(tids);
        free(created);
        return -1;
    }
    for (t = 0; t < nthr; t++)
        set_range(ctx_for(base, t), (size_t)t * nitems / (size_t)nthr,
                  (size_t)(t + 1) * nitems / (size_t)nthr);
    for (t = 1; t < nthr; t++)
        if (pthread_create(&tids[t], NULL, fn, ctx_for(base, t)) == 0)
            created[t] = 1;
    fn(ctx_for(base, 0));
    for (t = 1; t < nthr; t++) {
        if (created[t])
            pthread_join(tids[t], NULL);
        else
            fn(ctx_for(base, t));
    }
    free(tids);
    free(created);
    return 0;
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
    PWork *works = NULL;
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
            e.stop = block_hdr_check(e.raw, e.pay, bsize,
                                     n - off - 16);
        }
        if (nb == capb && grow_array((void **)&blks, &capb, sizeof *blks, 16)) {
            free(blks);
            return -2;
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
    res = (PRes *)calloc(nb, sizeof *res);
    if (!res) {
        free(blks);
        return -2;
    }
    nthr = g_threads;
    if ((size_t)nthr > nb)
        nthr = (int)nb;
    works = (PWork *)calloc((size_t)nthr, sizeof *works);
    if (!works) {
        par_free(blks, res, nb);
        return -2;
    }
    for (t = 0; t < nthr; t++) {
        works[t].kind = kind;
        works[t].d = d;
        works[t].blks = blks;
        works[t].res = res;
    }
    if (run_parts(nthr, par_worker, works, pwork_ctx, pwork_range, nb) != 0) {
        free(works);
        par_free(blks, res, nb);
        return -2;
    }
    free(works);
    for (i = 0; i < nb; i++) {
        int blob = acc.len >= BLOB_THRESH;
        PBlock *e = &blks[i];
        static const int stopkind[4] = { 0, MF_TRUNCHDR, MF_BADVAL,
                                         MF_TRUNCPAY };
        if (e->stop) {
            if (midblob_fail(stopkind[e->stop], blob, mf,
                             (unsigned long long)acc.len, i, &acc,
                             inner)) {
                par_free(blks, res, nb);
                return 1;
            }
            goto err;
        }
        if (res[i].dr == -2) { /* worker OOM: internal, no stanza */
            FAIL("out of memory\n");
            goto err;
        }
        if (res[i].dr != 0) {
            if (midblob_fail(MF_DECFAIL, blob, mf,
                             (unsigned long long)acc.len, i, &acc,
                             inner)) {
                par_free(blks, res, nb);
                return 1;
            }
            goto err;
        }
        if (acc_reserve(&acc, &acc_cap, res[i].len) != 0) {
            FAIL("out of memory\n");
            goto err;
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
                       size_t *nblocks) {
    const unsigned char *d = file->data;
    size_t n = file->len;
    *nblocks = 1;
    if (n == 0) { /* empty archive: silent empty (tr-0, q4) */
        inner->data = (unsigned char *)malloc(1); inner->len = 0;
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
    if (bsize == 0 || bsize > BSIZE_MAX) {
        fprintf(stderr, "%s\n", AAD_BSIZE_ERR_BODY);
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
        int blob = acc.len >= BLOB_THRESH; /* streaming flavor threshold */
        if (off + 16 > n) {
            if (midblob_fail(MF_TRUNCHDR, blob, mf,
                             (unsigned long long)acc.len, k, &acc,
                             inner)) {
                free(scr);
                return 1;
            }
            goto err;
        }
        uint64_t raw = rd64be(d + off), pay = rd64be(d + off + 8);
        {
            static const int hdrmf[4] = { 0, 0, MF_BADVAL, MF_TRUNCPAY };
            int bc = block_hdr_check(raw, pay, bsize, n - off - 16);
            if (bc) {
                if (midblob_fail(hdrmf[bc], blob, mf,
                                 (unsigned long long)acc.len, k, &acc,
                                 inner)) {
                    free(scr);
                    return 1;
                }
                goto err;
            }
        }
        uint32_t unc = (uint32_t)raw, comp = (uint32_t)pay;
        size_t got = 0;
        int dr = decode_into_acc(kind, d + off + 16, comp, unc, &acc,
                                 &acc_cap, &scr, &got);
        if (dr == -2) { /* OOM: internal fail, no oracle stanza */
            FAIL("out of memory\n");
            goto err;
        }
        if (dr) {
            if (midblob_fail(MF_DECFAIL, blob, mf,
                             (unsigned long long)acc.len, k, &acc,
                             inner)) {
                free(scr);
                return 1;
            }
            goto err;
        }
        off += 16 + comp;
        k++;
    }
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
    unsigned char st;
    uint32_t tag;              /* key+st packed LE (R06) */
    uint64_t num;              /* uint value or blob size */
    const unsigned char *raw;  /* hash/timespec/string bytes */
    size_t rawlen;
} Entry;

/* fx85: slim Item (192B -> 128B). Parse-time arena offsets (r_*)
 * share slots with the resolved Entry pointers (e_*): fixup_items
 * reads each offset then overwrites its slot with the pointer.
 * blobs/blobs_off_inner share a slot (blobs read only when
 * !streaming; streaming DAT comes from Src at
 * blobs_off_inner+dat_off). hdrcopy/xat_copy share a slot (the
 * resolved raw pointers supersede both post-parse; the slot holds
 * only an owned allocation to free, and stays NULL for lazy
 * streaming items, whose scratch lives in LazyScratch). eoff is
 * the arena offset pre-fixup (legacy) or the header inner offset
 * (lazy streaming). bloblen is the legacy blob length; for lazy
 * items it carries the first-match TYP num (prescan skip test;
 * never read as a length while streaming). */
typedef struct {
    const Entry *ents;         /* into single Entry arena (R09) */
    size_t nents;
    union {
        const unsigned char *blobs;
        size_t blobs_off_inner;
    };
    size_t bloblen;
    /* resolved-once at parse, first-match (R06) */
    union { const Entry *e_typ; size_t r_typ; };
    union { const Entry *e_pat; size_t r_pat; };
    union { const Entry *e_dat; size_t r_dat; };
    union { const Entry *e_xat; size_t r_xat; };
    union { const Entry *e_lnk; size_t r_lnk; };
    union { const Entry *e_hlc; size_t r_hlc; };
    size_t dat_off, xat_off;
    union {
        unsigned char *hdrcopy;
        unsigned char *xat_copy;
    };
    size_t xat_copy_len;
    size_t eoff;
    unsigned char streaming;
} Item;

enum { SUB_STAR, SUB_UINT, SUB_BLOB, SUB_HASH, SUB_TIME, SUB_STR };
typedef struct { unsigned char st; int cls; size_t w; int tn; } SubInfo;
static const SubInfo subtab[] = {
    { '*', SUB_STAR, 0, 0 },
    { '1', SUB_UINT, 1, -1 }, { '2', SUB_UINT, 2, -1 },
    { '4', SUB_UINT, 4, -1 }, { '8', SUB_UINT, 8, -1 },
    { 'A', SUB_BLOB, 2, 5 }, { 'B', SUB_BLOB, 4, 5 }, { 'C', SUB_BLOB, 8, 5 },
    { 'F', SUB_HASH, 4, 3 }, { 'G', SUB_HASH, 20, 3 }, { 'H', SUB_HASH, 32, 3 },
    { 'I', SUB_HASH, 48, 3 }, { 'J', SUB_HASH, 64, 3 },
    { 'S', SUB_TIME, 8, 4 }, { 'T', SUB_TIME, 12, 4 },
    { 'P', SUB_STR, 0, 2 },
};
static const SubInfo *subtype_info(unsigned char st) {
    for (size_t i = 0; i < sizeof subtab / sizeof subtab[0]; i++)
        if (subtab[i].st == st) return &subtab[i];
    return NULL;
}

static int grow_items(Item **arr, size_t *cap) {
    return grow_array((void **)arr, cap, sizeof(Item), 16);
}

static int entry_val_len(unsigned char st, const unsigned char *p,
                         size_t avail, uint64_t *num,
                         const unsigned char **raw, size_t *rawlen) {
    const SubInfo *si = subtype_info(st);
    if (!si) return -1;
    if (si->cls == SUB_STR) {
        if (avail < 2) return -1;
        size_t ln = rd16le(p);
        if (avail < 2 + ln) return -1;
        *num = ln; *raw = p + 2; *rawlen = ln; return (int)(2 + ln);
    }
    if (avail < si->w) return -1;
    if (si->cls == SUB_STAR) { *num = 0; *raw = NULL; *rawlen = 0; return 0; }
    if (si->cls == SUB_UINT || si->cls == SUB_BLOB) {
        *num = rdle_w(p, si->w); *raw = NULL; *rawlen = 0; return (int)si->w;
    }
    *num = 0; *raw = p; *rawlen = si->w; return (int)si->w;
}

/* A2-04/B4-27: entry accumulation + arena fixup shared by
 * parse_inner and parse_stream_pass (identical bodies were
 * copy-pasted in both loops). */
static void accum_entry(Item *it, const Entry *e, size_t arena_len,
                        size_t *blen, int *wrap) {
    uint32_t km = e->tag & 0xFFFFFFu;
    int isblob = (e->st == 'A' || e->st == 'B' || e->st == 'C') &&
                 km != K_TYP;
    if (it->r_typ == (size_t)-1 && km == K_TYP)
        it->r_typ = arena_len;
    if (it->r_pat == (size_t)-1 && km == K_PAT)
        it->r_pat = arena_len;
    if (it->r_lnk == (size_t)-1 && km == K_LNK)
        it->r_lnk = arena_len;
    if (it->r_hlc == (size_t)-1 && km == K_HLC)
        it->r_hlc = arena_len;
    if (isblob) {
        if (it->r_dat == (size_t)-1 && km == K_DAT) {
            it->r_dat = arena_len;
            it->dat_off = *blen;
        }
        if (it->r_xat == (size_t)-1 && km == K_XAT) {
            it->r_xat = arena_len;
            it->xat_off = *blen;
        }
        if (!*wrap) {
            if (e->num > (uint64_t)((size_t)-1 - *blen))
                *wrap = 1;
            else
                *blen += (size_t)e->num;
        }
    }
}

static void fixup_items(Item *arr, size_t cnt, Entry *arena) {
    if (!arr)
        return;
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

/* inner parse failure classes (oracle wrapper per class; prefix kept).
 * A1-12: PF_ENDMISMATCH removed (enum + table row; zero assignments
 * in parse_inner). BED-B4-11: PF_BLOBSIZE is the blob-length wrap
 * class, distinct from the short-blob PF_BLOBOVERRUN. */
enum { PF_OK = 0, PF_TAIL, PF_BADMAGIC, PF_HDRCUT,
       PF_VALUEOVERRUN, PF_BADSUBTYPE, PF_BLOBOVERRUN, PF_BLOBSIZE,
       PF_HSIZEMISMATCH, PF_HDRTAIL, PF_STREAMMAGIC };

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
            e.st = d[p + 3];
            e.tag = rd32le(d + p); p += 4;
            int w = entry_val_len(e.st, d + p, end - p, &e.num, &e.raw,
                                  &e.rawlen);
            if (w < 0) {
                if (subtype_info(e.st))
                    cls = PF_VALUEOVERRUN;
                else { cls = PF_BADSUBTYPE; sub = e.st; }
                goto itfail;
            }
            p += (size_t)w;
            /* R06/R15 fold via accum_entry: wrap is DEFERRED
             * (flag only): header error classes later in this
             * header keep precedence over PF_BLOBSIZE. */
            accum_entry(&it, &e, arena_len, &blen, &wrap);
            if (arena_len == arena_cap &&
                grow_arena((void **)&arena, &arena_cap, sizeof *arena, 64))
                goto fatal;
            arena[arena_len++] = e;
            it.nents++;
        }
        if (wrap || blen > (size_t)-1 - end) {
            /* fail closed: corrupt blob table, never a short item
             * and never a wrapped pos (hang). BED-B4-11: wrap is
             * PF_BLOBSIZE (oracle e502bc00 stanza), not the
             * short-blob PF_BLOBOVERRUN; the item still drops. */
            cls = PF_BLOBSIZE;
            goto itfail;
        }
        {
            int isshort = end + blen > n;
            if (isshort) {
                /* Short-blob item: append flagged (midchain makes an
                 * empty node; normal path skips it and the wrapper
                 * reports). */
                cls = PF_BLOBOVERRUN;
                it.bloblen = n - end;
                *shortidx = cnt;
                *shortavail = n - end;
                *shortend = end;
            } else {
                it.bloblen = blen;
            }
            it.blobs = d + end;
            if (cnt == cap && grow_items(&arr, &cap)) goto fatal;
            arr[cnt++] = it;
            if (isshort) break;
        }
        pos = end + blen;
        continue;
itfail:
        break;
    }
    /* R09 fixup via fixup_items: offsets -> pointers, once. */
    fixup_items(arr, cnt, arena);
    *items = arr; *nitems = cnt;
    *fcls = cls; *fsub = sub;
    *arena_out = arena;
    return 0;
fatal:
    free(arena);
    free(arr);
    *items = NULL; /* A3-18: never leave a stale *items behind */
    *nitems = 0;
    *arena_out = NULL;
    return -1;
}

/* fx85 lazy streaming scratch: one item's decoded header entries
 * and XAT blob, re-read from Src on demand (see lazy_load2). The
 * entry raw pointers alias hdr; e_* pointers alias ents. Valid
 * only until the next lazy_load2, so every use site loads its item
 * immediately before touching entries and never holds an Entry
 * pointer across a load of another item. xat_item records which
 * item the xat buffer belongs to (NULL unless want_xat load). */
typedef struct {
    unsigned char *hdr;
    size_t hdr_cap;
    Entry *ents;
    size_t ents_cap;
    unsigned char *xat;
    size_t xat_cap;
    size_t xat_len;
    const Item *xat_item;
} LazyScratch;

static void lazy_scratch_free(LazyScratch *lz) {
    free(lz->hdr);
    free(lz->ents);
    free(lz->xat);
    memset(lz, 0, sizeof *lz);
}

/* R06: u32-tag compare, no memcmp; first-match order unchanged. */
static const Entry *find_ent(const Item *it, const char key[3]) {
    uint32_t km = KM(key[0], key[1], key[2]);
    for (size_t i = 0; i < it->nents; i++)
        if ((it->ents[i].tag & 0xFFFFFFu) == km) return &it->ents[i];
    return NULL;
}

/* resolved DAT/XAT blobs (R06): first A/B/C non-TYP match, as blob_for. */
/* DAT presence+len; bytes via item_dat_ptr (NULL when absent or
 * streaming: streaming DAT bytes come from Src in extract's F-path;
 * short-path offset arithmetic uses it->dat_off, never a pointer). */
static int item_dat_len(const Item *it, size_t *len) {
    if (!it->e_dat) return 0;
    *len = (size_t)it->e_dat->num;
    return 1;
}
/* A1-13: offsets are bounds-checked here (callers clamped
 * ad hoc before); a DAT/XAT offset past bloblen yields NULL
 * instead of an out-of-range pointer. Valid items unchanged. */
static const unsigned char *item_dat_ptr(const Item *it) {
    if (!it->e_dat || it->streaming) return NULL;
    if (!it->blobs || it->dat_off > it->bloblen) return NULL;
    return it->blobs + it->dat_off;
}
static const unsigned char *item_xat(const Item *it, size_t *len,
                                     LazyScratch *lz) {
    if (it->streaming) {
        /* fx85 lazy: XAT bytes live in the scratch buffer loaded
         * for this item (want_xat load by the meta pass); NULL
         * when no such load is live. */
        if (!it->e_xat) return NULL;
        if (!lz || lz->xat_item != it) return NULL;
        *len = lz->xat_len;
        return lz->xat;
    }
    if (!it->e_xat) return NULL;
    if (!it->blobs || it->xat_off > it->bloblen) return NULL;
    *len = (size_t)it->e_xat->num;
    return it->blobs + it->xat_off;
}

/* ---- metadata ---- */
/* A1-14: length was assert-only; the sole caller guards
 * rawlen 8/12 and applies best-effort. Out-of-contract len
 * yields a zero timespec instead of an assert abort. tv_nsec
 * is passed through unchecked (kernel rejects >1e9; the
 * caller's setattr result is best-effort ignored). */
static void ts_from_raw(const unsigned char *raw, size_t len,
                        struct timespec *ts) {
    if (!raw || len < 8) {
        ts->tv_sec = 0;
        ts->tv_nsec = 0;
        return;
    }
    ts->tv_sec = (time_t)rd64le(raw);
    ts->tv_nsec = len == 12 ? (long)rd32le(raw + 8) : 0;
}

static void fill_attrlist(struct attrlist *al, uint32_t which) {
    memset(al, 0, sizeof *al);
    al->bitmapcount = ATTR_BIT_MAP_COUNT;
    al->commonattr = which;
}

/* set one commonattr timespec; options FSOPT_NOFOLLOW for links */
static int set_one_time(const char *path, uint32_t which,
                        const struct timespec *ts, int nofollow) {
    struct attrlist al;
    fill_attrlist(&al, which);
    return setattrlist(path, &al, (void *)ts, sizeof *ts,
                       nofollow ? FSOPT_NOFOLLOW : 0);
}

/* R11: MTM+ACTIME in one setattrlist (same ts twice; order-free). */
static int set_time_pair(const char *path, const struct timespec *ts,
                         int nofollow) {
    struct attrlist al;
    struct timespec both[2];
    fill_attrlist(&al, ATTR_CMN_MODTIME | ATTR_CMN_ACCTIME);
    both[0] = *ts;
    both[1] = *ts;
    return setattrlist(path, &al, both, sizeof both,
                       nofollow ? FSOPT_NOFOLLOW : 0);
}

/* fx53 (r36fs8 F3'): fd forms (fsetattrlist, unistd.h macOS 10.6+)
 * so phase-2 times incl. CTM birthtime apply on the pinned inode
 * with no path re-resolve. */
static int set_one_time_fd(int fd, uint32_t which,
                           const struct timespec *ts) {
    struct attrlist al;
    fill_attrlist(&al, which);
    return fsetattrlist(fd, &al, (void *)ts, sizeof *ts, 0);
}

/* fx55 (r38fs9 #5): mode via fsetattrlist ACCESSMASK — plain
 * fchmod strips SUID/SGID on nosuid mounts, setattrlist-class
 * preserves (oracle; probe-proven on nosuid NVMe). */
static int set_mode_fd(int fd, mode_t m) {
    struct attrlist al;
    /* kernel wants 4-byte accessmask (Darwin mode_t is 2 bytes;
     * sizeof(mode_t) buffer fails EINVAL, probe-proven) */
    uint32_t v = (uint32_t)m;
    fill_attrlist(&al, ATTR_CMN_ACCESSMASK);
    return fsetattrlist(fd, &al, (void *)&v, sizeof v, 0);
}

/* 0 ok / -1 invalid-or-unsettable. SILENT: callers print oracle lines.
 * A1-15: two passes — record framing (sizes/name NULs/trailing
 * bytes) is fully validated before any setxattr, so a later bad
 * record cannot leave earlier records applied. */
static int apply_xattr_blob(const char *target, const unsigned char *blob,
                            size_t blen, int islink) {
    size_t pos = 0;
    while (pos + 4 <= blen) {
        uint32_t size = rd32le(blob + pos);
        size_t remlen, nl = 0;
        if (size < 4 || pos + size > blen) return -1;
        remlen = size - 4;
        while (nl < remlen && blob[pos + 4 + nl]) nl++;
        if (nl == remlen) return -1;
        pos += size;
    }
    if (pos != blen) return -1; /* oracle rejects trailing bytes */
    pos = 0;
    while (pos + 4 <= blen) {
        uint32_t size = rd32le(blob + pos);
        const unsigned char *rec = blob + pos + 4;
        size_t remlen = size - 4, nl = 0;
        while (nl < remlen && rec[nl]) nl++;
        if (setxattr(target, (const char *)rec, rec + nl + 1,
                     remlen - nl - 1, 0,
                     islink ? XATTR_NOFOLLOW : 0)) return -1;
        pos += size;
    }
    return 0;
}

/* oracle prints one "Error 0x..." header per run: first class wins. */
static void print_hdr(int *done, unsigned code) {
    if (!*done) { fprintf(stderr, "Error 0x%08x\n", code); *done = 1; }
}

/* fx42 (r27fs5 A1/A6): write-fail modal stanza budget. Oracle caps
 * repeated error output at ~8KiB (probed pure shapes: write stops at
 * 149 full groups + first 2 lines of #150 = 450 lines incl header,
 * trailer still printed; cost = printed bytes incl newline + 2 per
 * line, budget in [8111,8119) across write/G9/EISDIR/mixed probes).
 * Scoped here to the write-fail stanza (the r27 A6 shape); the
 * oracle budget is global across error classes (see report). Once a
 * line does not fit, emission stops for the rest of the run. */
#define WSTANZA_BUDGET 8115u
static void wstanza_line(unsigned *used, const char *line) {
    unsigned cost = (unsigned)strlen(line) + 2;
    if (*used > WSTANZA_BUDGET) return;
    if (*used + cost > WSTANZA_BUDGET) { *used = WSTANZA_BUDGET + 1; return; }
    *used += cost;
    fputs(line, stderr);
}
static void write_fail_stanza(int *hdr, unsigned *used, int e) {
    char l1[512];
    int was = *hdr;
    print_hdr(hdr, 0xc302a81b);
    if (*hdr && !was) *used += 18 + 2; /* "Error 0xc302a81b\n" */
    snprintf(l1, sizeof l1, "%s: write\n", strerror(e ? e : EIO));
    wstanza_line(used, l1);
    wstanza_line(used, "flush buf\n");
    wstanza_line(used, "write failed -1\n");
}

/* EISDIR shape: L1 = basename(arg), L2 = absolute target (epf2 probes).
 * A1-16/B4-20: no 4096 truncation of the path copy (basename and
 * trimmed length are computed on the original string); basename
 * of "/" (or all-slashes) falls back to the full trimmed path;
 * getcwd failure keeps the relative form rather than inventing
 * an absolute one. */
static void eisdir_err(int *done, const char *path) {
    char abs[8192];
    size_t n = strlen(path);
    size_t tlen = n, bstart, blen;
    while (tlen > 1 && path[tlen - 1] == '/')
        tlen--;
    bstart = tlen;
    while (bstart > 0 && path[bstart - 1] != '/')
        bstart--;
    blen = tlen - bstart;
    if (blen == 0) { /* "/" -> basename fallback is the path itself */
        bstart = 0;
        blen = tlen;
    }
    if (tlen > 0 && path[0] == '/') {
        snprintf(abs, sizeof abs, "%.*s", (int)tlen, path);
    } else {
        char cwd[4096];
        if (getcwd(cwd, sizeof cwd))
            snprintf(abs, sizeof abs, "%s/%.*s", cwd, (int)tlen,
                     path);
        else
            snprintf(abs, sizeof abs, "%.*s", (int)tlen, path);
    }
    print_hdr(done, 0xc305ac15);
    fprintf(stderr, "Is a directory: %.*s\nIs a directory: %s\n"
            "opening output file: %s\n", (int)blen, path + bstart,
            abs, abs);
}

/* fx55 (r38fs9 #1): meta fd-open EACCES shapes (oracle probes).
 * File: 0xc305ac0d, PAT rel + abs x2 ("opening output file").
 * Dir: 0xc806480d, "Permission denied: open: <abs>" (caller adds
 * applyEntryAttributes/process dirs trailer). Abs computed like
 * eisdir_err (trailing slashes trimmed, cwd-joined if relative). */
static void eacces_abs(const char *path, char *abs, size_t cap) {
    size_t tlen = strlen(path);
    while (tlen > 1 && path[tlen - 1] == '/') tlen--;
    if (tlen > 0 && path[0] == '/') {
        snprintf(abs, cap, "%.*s", (int)tlen, path);
    } else {
        char cwd[4096];
        if (getcwd(cwd, sizeof cwd))
            snprintf(abs, cap, "%s/%.*s", cwd, (int)tlen, path);
        else
            snprintf(abs, cap, "%.*s", (int)tlen, path);
    }
}
static void eacces_file_err(int *done, const Item *it,
                            const char *path) {
    char abs[8192];
    const Entry *p = it->e_pat;
    eacces_abs(path, abs, sizeof abs);
    print_hdr(done, 0xc305ac0d);
    fprintf(stderr, "Permission denied: %.*s\n"
            "Permission denied: %s\n"
            "opening output file: %s\n",
            p ? (int)p->rawlen : 0, p ? p->raw : (const unsigned char *)"",
            abs, abs);
}
static void eacces_dir_err(int *done, const char *path) {
    char abs[8192];
    eacces_abs(path, abs, sizeof abs);
    print_hdr(done, 0xc806480d);
    fprintf(stderr, "Permission denied: open: %s\n", abs);
}

/* fx24fs2: fd variant for >=PATH_MAX paths (fsetxattr; same
 * two-pass validation as apply_xattr_blob). */
static int apply_xattr_blob_fd(int fd, const unsigned char *blob,
                               size_t blen) {
    size_t pos = 0;
    while (pos + 4 <= blen) {
        uint32_t size = rd32le(blob + pos);
        size_t remlen, nl = 0;
        if (size < 4 || pos + size > blen) return -1;
        remlen = size - 4;
        while (nl < remlen && blob[pos + 4 + nl]) nl++;
        if (nl == remlen) return -1;
        pos += size;
    }
    if (pos != blen) return -1;
    pos = 0;
    while (pos + 4 <= blen) {
        uint32_t size = rd32le(blob + pos);
        const unsigned char *rec = blob + pos + 4;
        size_t remlen = size - 4, nl = 0;
        while (nl < remlen && rec[nl]) nl++;
        if (fsetxattr(fd, (const char *)rec, rec + nl + 1,
                      remlen - nl - 1, 0, 0)) return -1;
        pos += size;
    }
    return 0;
}

/* xattr step, strict. 0 ok / -1 fail / -2 fd-open EACCES
 * (fx55 r38fs9 #1; caller prints the oracle EACCES stanza). */
static int apply_xattr_only(const char *target, const Item *it, int islink,
                            size_t rootlen, LazyScratch *lz) {
    size_t xl = 0;
    const unsigned char *xb = item_xat(it, &xl, lz);
    if (!xb || !xl) return 0;
    if (!islink) {
        /* fx53 (r36fs8 F3'): fd-relative fsetxattr for ALL lengths
         * (was >=1024 only, fx24fs2). Parent-dirfd + basename
         * O_NOFOLLOW open pins phase-1's inode; a symlink swapped in
         * after link fails the open (ELOOP) and we refuse (-1)
         * instead of by-name setxattr following it out of the jail.
         * Open failure on a missing target is the same -1 the path
         * call returned. Non-REG/DIR fds keep the legacy verdict. */
        int fd = f_open_base_ro(target, rootlen);
        struct stat st;
        int isregdir, r;
        if (fd < 0) return errno == EACCES ? -2 : -1;
        /* fx61 (P18-1/P02#2): FIFO included so xattr goes through
         * the pinned fd (O_RDONLY|O_NONBLOCK|O_NOFOLLOW) instead
         * of falling through to the by-name blob apply. */
        isregdir = !fstat(fd, &st) &&
                   (S_ISREG(st.st_mode) || S_ISDIR(st.st_mode) ||
                    S_ISFIFO(st.st_mode));
        r = isregdir ? apply_xattr_blob_fd(fd, xb, xl) : 0;
        close(fd);
        if (isregdir) return r == 0 ? 0 : -1;
    }
    if (apply_xattr_blob(target, xb, xl, islink)) return -1;
    return 0;
}

/* mode/owner/times step. Best-effort: never fails the run. */
static void apply_time_key(const char *target, const Entry *e, int islink,
                           int use_pair) {
    struct timespec ts;
    if (!e || (e->rawlen != 8 && e->rawlen != 12)) return;
    ts_from_raw(e->raw, e->rawlen, &ts);
    if (use_pair)
        set_time_pair(target, &ts, islink);
    else
        set_one_time(target, ATTR_CMN_CRTIME, &ts, islink); /* best-effort */
}

/* fx55: returns 1 iff the fd-arm open failed EACCES (meta caller
 * prints the oracle stanza + counts); 0 otherwise incl. all other
 * open failures (best-effort silent, unchanged). */
static int apply_rest(const char *target, const Item *it, int islink,
                      size_t rootlen) {
    const Entry *e_uid = NULL, *e_gid = NULL, *e_mod = NULL;
    const Entry *e_mtm = NULL, *e_ctm = NULL;
    for (size_t i = 0; i < it->nents; i++) {
        const Entry *e = &it->ents[i];
        uint32_t km = e->tag & 0xFFFFFFu;
        if (!e_uid && km == KM('U', 'I', 'D')) e_uid = e;
        else if (!e_gid && km == KM('G', 'I', 'D')) e_gid = e;
        else if (!e_mod && km == KM('M', 'O', 'D')) e_mod = e;
        else if (!e_mtm && km == KM('M', 'T', 'M')) e_mtm = e;
        else if (!e_ctm && km == KM('C', 'T', 'M')) e_ctm = e;
    }
    if (!islink) {
        /* fx53 (r36fs8 F3'): fd-relative meta for ALL lengths (was
         * >=1024 only, fx24fs2 fd arm; <1024 applied by name and
         * FOLLOWED a post-link symlink swap out of the jail —
         * victim mode/mtime changed, r36fs8 proven both impls).
         * Parent-dirfd + basename O_NOFOLLOW open pins phase-1's
         * inode: fchown/fchmod/futimens/fsetattrlist(CRTIME). Open
         * failure (symlink swap / missing) skips meta silently
         * (best-effort step) — never falls back to by-name ops.
         * chown BEFORE chmod: successful chown strips SUID/SGID. */
        int fd = f_open_base_ro(target, rootlen);
        struct stat st;
        uid_t uid, gid;
        if (fd < 0) return errno == EACCES ? 1 : 0;
        if (fstat(fd, &st) ||
            !(S_ISREG(st.st_mode) || S_ISDIR(st.st_mode) ||
              S_ISFIFO(st.st_mode))) {
            /* FIFO included: fd ops apply identically (c-battery
             * ff-tree pins fifo MOD) — gate was REG/DIR only. */
            close(fd);
            return 0;
        }
        uid = e_uid && e_uid->num <= 0xFFFFFFFFull
            ? (uid_t)e_uid->num : (uid_t)-1;
        gid = e_gid && e_gid->num <= 0xFFFFFFFFull
            ? (gid_t)e_gid->num : (gid_t)-1;
        if (e_uid || e_gid) (void)fchown(fd, uid, gid);
        if (e_mod && (e_mod->st == '1' || e_mod->st == '2' ||
                      e_mod->st == '4' || e_mod->st == '8')) {
            mode_t mm = (mode_t)(e_mod->num & 07777);
            /* fx55 #5: suid/sgid-carrying modes via setattrlist
             * (fchmod strips on nosuid); normal modes unchanged.
             * set_mode_fd returns raw fsetattrlist rc (0 = ok). */
            if ((mm & 06000) && set_mode_fd(fd, mm) != 0)
                (void)fchmod(fd, mm);
            else if (!(mm & 06000))
                (void)fchmod(fd, mm);
        }
        if (e_mtm && (e_mtm->rawlen == 8 || e_mtm->rawlen == 12)) {
            struct timespec ts;
            struct timespec both[2];
            ts_from_raw(e_mtm->raw, e_mtm->rawlen, &ts);
            both[0] = ts;
            both[1] = ts;
            (void)futimens(fd, both);
        }
        if (e_ctm && (e_ctm->rawlen == 8 || e_ctm->rawlen == 12)) {
            struct timespec ts;
            ts_from_raw(e_ctm->raw, e_ctm->rawlen, &ts);
            (void)set_one_time_fd(fd, ATTR_CMN_CRTIME, &ts);
        }
        close(fd);
        return 0;
    }
    /* fx61 (P18-2): symlink meta via pinned parent dirfd +
     * basename NOFOLLOW forms (fchownat/fchmodat/utimensat), so a
     * parent component swapped after phase 1 cannot redirect meta
     * onto a victim outside the jail (was by-name on the full
     * path). Oracle applies symlink MOD/MTM/uid/gid exactly
     * (probed 0644/0600 + mtime + own ids); fchmodat NOFOLLOW on
     * macOS sets the link mode itself. CTM has no fd form for
     * symlinks (cannot open one): kept FSOPT_NOFOLLOW by-name. */
    {
        char base[4096];
        int pfd = f_parent_fd(target, base, sizeof base, rootlen);
        if (pfd >= 0) {
            if (e_uid || e_gid) {
                uid_t uid = e_uid && e_uid->num <= 0xFFFFFFFFull
                    ? (uid_t)e_uid->num : (uid_t)-1;
                gid_t gid = e_gid && e_gid->num <= 0xFFFFFFFFull
                    ? (gid_t)e_gid->num : (gid_t)-1;
                (void)fchownat(pfd, base, uid, gid,
                               AT_SYMLINK_NOFOLLOW);
            }
            if (e_mod && (e_mod->st == '1' || e_mod->st == '2' ||
                          e_mod->st == '4' || e_mod->st == '8'))
                (void)fchmodat(pfd, base, (mode_t)(e_mod->num & 07777),
                               AT_SYMLINK_NOFOLLOW);
            if (e_mtm && (e_mtm->rawlen == 8 || e_mtm->rawlen == 12)) {
                struct timespec ts;
                struct timespec both[2];
                ts_from_raw(e_mtm->raw, e_mtm->rawlen, &ts);
                both[0] = ts;
                both[1] = ts;
                (void)utimensat(pfd, base, both, AT_SYMLINK_NOFOLLOW);
            }
            close(pfd);
        }
    }
    apply_time_key(target, e_ctm, islink, 0);
    return 0;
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
 * archive file are at or under their thresholds.
 * fx85: threshold lowered 8MiB -> 1MiB. The lazy streaming pass
 * retains no per-item copies, so its slope is flat at every size;
 * routing smaller clean archives through it removes the legacy
 * whole-inner retention slope. Any anomaly detected in pass 1 (or
 * a decode failure during extract) still falls back to the legacy
 * path untouched, preserving the hostile-archive error semantics. */
#define CLAIMED_THRESH (1u * 1024u * 1024u)
typedef struct {
    size_t file_off; /* payload offset in archive file */
    size_t comp;
    uint32_t unc;
    size_t inner_off;
} SBlock;
/* perf7f: streaming ordered-prefetch ring slot. Decoded bytes stay
 * in the slot until the consumer adopts them (cache view aliases
 * buf); claim reserves unc against the retention cap before decode
 * so live decoded-but-unconsumed bytes stay bounded. */
enum { PF_EMPTY = 0, PF_FILLING, PF_READY, PF_FAILED };
typedef struct {
    size_t idx; /* block index, (size_t)-1 when EMPTY */
    size_t unc; /* claimed unc (retention accounting) */
    int state;
    int rc; /* decode_one_block rc when FAILED */
    Buf buf;
    size_t cap;
} PfSlot;
/* fx85: 8MiB -> 4MiB. With 4MiB blocks this bounds live decoded
 * slot buffers to one block; larger blocks ride the existing
 * retained==0 single-block allowance unchanged. */
#define PF_CAP_BYTES (4u * 1024u * 1024u)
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
    int oom; /* a decode failed with -2 (OOM) vs undecodable/read */
    /* perf7f prefetch (active only when g_threads>1 and started by
     * try_streaming; inactive Src is exactly the serial path).
     * Workers decode upcoming compressed blocks into ring slots;
     * the main thread consumes strictly in block order in
     * src_block_decode and sets validated/decfailed/oom there,
     * mirroring serial timing. Workers never touch validated,
     * cache, decfailed or oom (blocks/kind/fd are read-only). */
    int pf_active;
    int pf_stop;
    pthread_mutex_t pf_mu;
    pthread_cond_t pf_cv;
    PfSlot *pf_slots;
    size_t pf_nslots;
    pthread_t *pf_tids;
    int *pf_created;
    int pf_ntids; /* allocated tids entries */
    size_t pf_next; /* next block index to claim */
    size_t pf_retained; /* sum unc of FILLING/READY/held slots */
    long pf_held; /* slot held as cache view, -1 none */
    long pf_last_idx; /* last adopted block index, -1 none */
    size_t pf_floor; /* consumer jumped past blocks < floor (parse
                        * skips DAT-only blocks); their slots are
                        * released, never adopted, in this phase */
} Src;

static int pread_exact(int fd, unsigned char *buf, size_t n, size_t off) {
    size_t got = 0;
    while (got < n) {
        ssize_t r = pread(fd, buf + got, n - got, (off_t)(off + got));
        if (r < 0 && errno == EINTR)
            continue; /* A1-18: signal interruption is not EOF */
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
        size_t bo = s->blocks[mid].inner_off;
        if (bo <= off && s->blocks[mid].unc <= off - bo)
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo < s->nblocks ? (long)lo : -1;
}

/* 0 ok; -1 undecodable/read failure; -2 OOM (paybuf realloc or
 * decode_into_acc reserve/alloc failure). */
static int decode_one_block(int fd, const SBlock *b, int kind,
                            unsigned char **pay, size_t *paycap,
                            Buf *cache, size_t *cap, void **scr) {
    size_t got = 0;
    int dr;
    if (b->comp > *paycap) {
        unsigned char *nb = (unsigned char *)realloc(*pay, b->comp);
        if (!nb) return -2;
        *pay = nb;
        *paycap = b->comp;
    }
    if (pread_exact(fd, *pay, b->comp, b->file_off) != 0) return -1;
    cache->len = 0;
    dr = decode_into_acc(kind, *pay, b->comp, b->unc, cache, cap, scr, &got);
    return dr == -2 ? -2 : dr ? -1 : 0;
}

/* fx85: release a slot's decoded buffer when it goes EMPTY so
 * touched slot buffers stay bounded by live retained blocks
 * (PF_CAP_BYTES) instead of nslots x blocksize for the whole run.
 * Callers hold pf_mu and have detached any cache view. */
static void pf_slot_dropbuf(PfSlot *q) {
    free(q->buf.data);
    q->buf.data = NULL;
    q->buf.len = 0;
    q->cap = 0;
}

/* perf7f worker: claim compressed blocks in order, decode outside
 * the lock (pread + compression_decode_buffer with per-worker
 * scratch/paybuf, allocated once, freed at exit like val_worker).
 * Stored blocks are skipped: the consumer preads them directly
 * (src_range_iter never calls src_block_decode for them). Claim
 * reserves unc against PF_CAP_BYTES so FILLING+READY+held decoded
 * bytes stay <= the cap (one oversize block may exceed it alone:
 * the retained==0 clause). Failures land in the slot verbatim;
 * only the consumer reports them, in block order. */
static void *pf_worker(void *argp) {
    Src *s = (Src *)argp;
    unsigned char *pay = NULL;
    size_t paycap = 0;
    void *scr = NULL;
    for (;;) {
        size_t idx;
        const SBlock *b;
        PfSlot *slot;
        int rc;
        pthread_mutex_lock(&s->pf_mu);
        for (;;) {
            if (s->pf_stop) {
                pthread_mutex_unlock(&s->pf_mu);
                free(pay);
                free(scr);
                return NULL;
            }
            if (s->pf_next >= s->nblocks) {
                pthread_cond_wait(&s->pf_cv, &s->pf_mu);
                continue;
            }
            idx = s->pf_next;
            b = &s->blocks[idx];
            if (b->comp == b->unc) {
                s->pf_next++;
                continue;
            }
            slot = &s->pf_slots[idx % s->pf_nslots];
            if (slot->state != PF_EMPTY ||
                (s->pf_retained &&
                 s->pf_retained + b->unc > (size_t)PF_CAP_BYTES)) {
                pthread_cond_wait(&s->pf_cv, &s->pf_mu);
                continue;
            }
            s->pf_next++;
            s->pf_retained += b->unc;
            slot->idx = idx;
            slot->unc = b->unc;
            slot->state = PF_FILLING;
            slot->rc = 0;
            break;
        }
        pthread_mutex_unlock(&s->pf_mu);
        rc = decode_one_block(s->fd, b, s->kind, &pay, &paycap,
                              &slot->buf, &slot->cap, &scr);
        pthread_mutex_lock(&s->pf_mu);
        slot->rc = rc;
        if (slot->idx < s->pf_floor) {
            /* Consumer jumped past this block (parse DAT skip):
             * release reservation instead of retaining forever. */
            slot->state = PF_EMPTY;
            slot->idx = (size_t)-1;
            s->pf_retained -= slot->unc;
            pf_slot_dropbuf(slot);
        } else {
            slot->state = rc ? PF_FAILED : PF_READY;
        }
        pthread_cond_broadcast(&s->pf_cv);
        pthread_mutex_unlock(&s->pf_mu);
    }
}

/* Start the prefetch pool; 1 active, 0 = stay serial (t1, <2 blocks,
 * alloc/init failure, or no worker created). Mirrors the legacy
 * parse_chain_par -2 fallback idiom. */
static int src_pf_start(Src *s) {
    int nw, t, created = 0;
    size_t nslots, i;
    int mu_ok = 0, cv_ok = 0;
    if (g_threads <= 1 || s->nblocks < 2)
        return 0;
    nw = g_threads;
    if ((size_t)nw > s->nblocks)
        nw = (int)s->nblocks;
    nslots = 2 * (size_t)nw + 2;
    if (nslots > s->nblocks)
        nslots = s->nblocks;
    s->pf_slots = (PfSlot *)calloc(nslots, sizeof *s->pf_slots);
    s->pf_tids = (pthread_t *)calloc((size_t)nw, sizeof *s->pf_tids);
    s->pf_created = (int *)calloc((size_t)nw, sizeof *s->pf_created);
    if (!s->pf_slots || !s->pf_tids || !s->pf_created)
        goto fail;
    if (pthread_mutex_init(&s->pf_mu, NULL) != 0)
        goto fail;
    mu_ok = 1;
    if (pthread_cond_init(&s->pf_cv, NULL) != 0)
        goto fail;
    cv_ok = 1;
    for (i = 0; i < nslots; i++)
        s->pf_slots[i].idx = (size_t)-1;
    s->pf_nslots = nslots;
    s->pf_ntids = nw;
    s->pf_next = 0;
    s->pf_retained = 0;
    s->pf_stop = 0;
    s->pf_held = -1;
    s->pf_last_idx = -1;
    s->pf_floor = 0;
    for (t = 0; t < nw; t++) {
        if (pthread_create(&s->pf_tids[t], NULL, pf_worker, s) == 0) {
            s->pf_created[t] = 1;
            created++;
        }
    }
    if (!created)
        goto fail;
    s->pf_active = 1;
    return 1;
fail:
    if (cv_ok)
        pthread_cond_destroy(&s->pf_cv);
    if (mu_ok)
        pthread_mutex_destroy(&s->pf_mu);
    free(s->pf_slots);
    free(s->pf_tids);
    free(s->pf_created);
    s->pf_slots = NULL;
    s->pf_tids = NULL;
    s->pf_created = NULL;
    s->pf_nslots = 0;
    s->pf_ntids = 0;
    return 0;
}

/* Stop + join + free everything pool-owned. Idempotent (inactive
 * Src is a no-op); called explicitly before src_validate_rest and
 * from src_free so every try_streaming exit joins workers first. */
static void src_pf_stop(Src *s) {
    int t;
    size_t i;
    if (!s->pf_active)
        return;
    pthread_mutex_lock(&s->pf_mu);
    s->pf_stop = 1;
    pthread_cond_broadcast(&s->pf_cv);
    pthread_mutex_unlock(&s->pf_mu);
    for (t = 0; t < s->pf_ntids; t++)
        if (s->pf_created[t])
            pthread_join(s->pf_tids[t], NULL);
    if (s->pf_held >= 0) { /* drop the cache view into the slot */
        s->cache.data = NULL;
        s->cache.len = 0;
        s->cache_cap = 0;
        s->cache_idx = -1;
        s->cache.borrowed = 0;
        s->pf_held = -1;
    }
    for (i = 0; i < s->pf_nslots; i++)
        free(s->pf_slots[i].buf.data);
    free(s->pf_slots);
    free(s->pf_tids);
    free(s->pf_created);
    pthread_mutex_destroy(&s->pf_mu);
    pthread_cond_destroy(&s->pf_cv);
    s->pf_slots = NULL;
    s->pf_tids = NULL;
    s->pf_created = NULL;
    s->pf_nslots = 0;
    s->pf_ntids = 0;
    s->pf_next = 0;
    s->pf_retained = 0;
    s->pf_last_idx = -1;
    s->pf_floor = 0;
    s->pf_stop = 0;
    s->pf_active = 0;
}

/* Pool consumer (main thread). Adopts the READY slot for idx as
 * the cache view (zero copy; emits read s->cache as today) and
 * applies the serial body's bookkeeping at the same instant:
 * validated[idx] on success, decfailed/oom + cache_idx=-1 on
 * failure, first failure in block order wins because consumption
 * is strictly in order. Backward re-reads (behind the ring) fall
 * back to inline serial decode instead of waiting forever. */
static int src_block_decode_pf(Src *s, size_t idx) {
    PfSlot *slot;
    pthread_mutex_lock(&s->pf_mu);
    if (s->cache_idx == (long)idx) {
        pthread_mutex_unlock(&s->pf_mu);
        return 0;
    }
    if ((long)idx <= s->pf_last_idx) {
        if (s->pf_held >= 0) {
            PfSlot *h = &s->pf_slots[s->pf_held];
            h->state = PF_EMPTY;
            h->idx = (size_t)-1;
            s->pf_retained -= h->unc;
            s->pf_held = -1;
            s->cache.data = NULL;
            s->cache.len = 0;
            s->cache_cap = 0;
            s->cache_idx = -1;
            s->cache.borrowed = 0;
            pthread_cond_broadcast(&s->pf_cv);
        }
        pthread_mutex_unlock(&s->pf_mu);
        {
            int rc = decode_one_block(s->fd, &s->blocks[idx], s->kind,
                                      &s->paybuf, &s->paycap, &s->cache,
                                      &s->cache_cap, &s->scr);
            if (rc != 0) {
                s->decfailed = 1;
                s->cache_idx = -1;
                if (rc == -2)
                    s->oom = 1;
                return rc == -2 ? -2 : -1;
            }
        }
        s->cache_idx = (long)idx;
        s->pf_last_idx = (long)idx;
        s->validated[idx] = 1;
        return 0;
    }
    if (s->pf_held >= 0) {
        PfSlot *h = &s->pf_slots[s->pf_held];
        h->state = PF_EMPTY;
        h->idx = (size_t)-1;
        s->pf_retained -= h->unc;
        s->pf_held = -1;
        s->cache.data = NULL; /* view into slot: never freed here */
        s->cache.len = 0;
        s->cache_cap = 0;
        s->cache_idx = -1;
        s->cache.borrowed = 0;
        pf_slot_dropbuf(h);
        pthread_cond_broadcast(&s->pf_cv);
    }
    /* cache now holds nothing adoptable: drop any serial-owned
     * buffer (backward decode) before aliasing a slot. */
    free(s->cache.data);
    s->cache.data = NULL;
    s->cache.len = 0;
    s->cache_cap = 0;
    s->cache_idx = -1;
    s->cache.borrowed = 0;
    /* Forward jump: blocks in (last, idx) are skipped this phase
     * (parse jumps over DAT spans). Release their READY slots so
     * retention cannot fill with blocks nobody will adopt. */
    s->pf_floor = idx;
    {
        size_t si;
        for (si = 0; si < s->pf_nslots; si++) {
            PfSlot *q = &s->pf_slots[si];
            if ((q->state == PF_READY || q->state == PF_FAILED) &&
                q->idx < idx) {
                q->state = PF_EMPTY;
                q->idx = (size_t)-1;
                s->pf_retained -= q->unc;
                pf_slot_dropbuf(q);
            }
        }
        pthread_cond_broadcast(&s->pf_cv);
    }
    for (;;) {
        slot = &s->pf_slots[idx % s->pf_nslots];
        if (slot->idx == idx && slot->state == PF_READY) {
            s->pf_held = (long)(idx % s->pf_nslots);
            s->cache.data = slot->buf.data;
            s->cache.len = slot->buf.len;
            s->cache.borrowed = 1;
            s->cache_idx = (long)idx;
            s->pf_last_idx = (long)idx;
            s->validated[idx] = 1;
            pthread_mutex_unlock(&s->pf_mu);
            return 0;
        }
        if (slot->idx == idx && slot->state == PF_FAILED) {
            int rc = slot->rc;
            slot->state = PF_EMPTY;
            slot->idx = (size_t)-1;
            s->pf_retained -= slot->unc;
            pf_slot_dropbuf(slot);
            s->decfailed = 1;
            s->cache_idx = -1;
            if (rc == -2)
                s->oom = 1;
            pthread_cond_broadcast(&s->pf_cv);
            pthread_mutex_unlock(&s->pf_mu);
            return rc == -2 ? -2 : -1;
        }
        if (idx < s->pf_next && slot->idx != idx) {
            /* Already claimed once and released (backward re-read
             * then forward resume over released blocks): the ring
             * never revisits idx, so waiting would deadlock. Fall
             * back to inline serial decode, same bookkeeping. */
            pthread_mutex_unlock(&s->pf_mu);
            {
                int rc = decode_one_block(s->fd, &s->blocks[idx], s->kind,
                                          &s->paybuf, &s->paycap, &s->cache,
                                          &s->cache_cap, &s->scr);
                if (rc != 0) {
                    s->decfailed = 1;
                    s->cache_idx = -1;
                    if (rc == -2)
                        s->oom = 1;
                    return rc == -2 ? -2 : -1;
                }
            }
            s->cache_idx = (long)idx;
            s->pf_last_idx = (long)idx;
            s->validated[idx] = 1;
            return 0;
        }
        pthread_cond_wait(&s->pf_cv, &s->pf_mu);
    }
}

/* 0 ok; -1 undecodable/read; -2 OOM (s->oom set). Callers on the
 * range paths collapse either failure to -1; try_streaming falls
 * back to legacy, whose serial loop is the reporting authority. */
static int src_block_decode(Src *s, size_t idx) {
    if (s->pf_active)
        return src_block_decode_pf(s, idx);
    const SBlock *b = &s->blocks[idx];
    int rc;
    if (s->cache_idx == (long)idx)
        return 0;
    rc = decode_one_block(s->fd, b, s->kind, &s->paybuf, &s->paycap,
                          &s->cache, &s->cache_cap, &s->scr);
    if (rc != 0) {
        s->decfailed = 1;
        s->cache_idx = -1; /* A1-19: failed decode leaves no valid cache */
        if (rc == -2)
            s->oom = 1;
        return rc == -2 ? -2 : -1;
    }
    s->cache_idx = (long)idx;
    s->validated[idx] = 1;
    return 0;
}

typedef int (*src_emit_fn)(void *ctx, Src *s, const SBlock *b,
                           size_t idx, size_t boff, size_t take);

static int src_range_iter(Src *s, size_t off, size_t len,
                          src_emit_fn emit, void *ctx) {
    while (len) {
        long idx = src_find_block(s, off);
        const SBlock *b;
        size_t boff, take;
        int r;
        if (idx < 0) {
            s->decfailed = 1;
            return -1;
        }
        b = &s->blocks[idx];
        if (off < b->inner_off) { /* A1-20: never wrap boff/take */
            s->decfailed = 1;
            return -1;
        }
        boff = off - b->inner_off;
        take = b->unc - boff;
        if (take > len)
            take = len;
        if (b->comp != b->unc && src_block_decode(s, (size_t)idx) != 0)
            return -1;
        r = emit(ctx, s, b, (size_t)idx, boff, take);
        if (r) return r;
        off += take;
        len -= take;
    }
    return 0;
}

struct SrcReadCtx { unsigned char *dst; };

static int src_read_emit(void *ctxp, Src *s, const SBlock *b, size_t idx,
                         size_t boff, size_t take) {
    struct SrcReadCtx *c = (struct SrcReadCtx *)ctxp;
    if (b->comp == b->unc) {
        if (pread_exact(s->fd, c->dst, take, b->file_off + boff) != 0) {
            s->decfailed = 1;
            return -1;
        }
        s->validated[idx] = 1;
    } else {
        /* A2-01: cache bounds checked in emit, not by trust. */
        if (boff > s->cache.len || take > s->cache.len - boff) {
            s->decfailed = 1;
            return -1;
        }
        memcpy(c->dst, s->cache.data + boff, take);
    }
    c->dst += take;
    return 0;
}

static int src_read_range(Src *s, size_t off, unsigned char *dst, size_t len) {
    struct SrcReadCtx c;
    if (!s) return -1;
    c.dst = dst;
    return src_range_iter(s, off, len, src_read_emit, &c);
}

struct SrcWriteCtx { FILE *f; };

static int src_write_emit(void *ctxp, Src *s, const SBlock *b, size_t idx,
                          size_t boff, size_t take) {
    struct SrcWriteCtx *c = (struct SrcWriteCtx *)ctxp;
    if (b->comp == b->unc) {
        size_t done = 0;
        while (done < take) {
            unsigned char chunk[WRITE_CHUNK];
            size_t want = take - done < sizeof chunk
                              ? take - done
                              : sizeof chunk;
            if (pread_exact(s->fd, chunk, want,
                            b->file_off + boff + done) != 0) {
                s->decfailed = 1;
                return -1;
            }
            if (fwrite(chunk, 1, want, c->f) != want)
                return -2;
            done += want;
        }
        /* A2-02: mark validated only after the full pread/write
         * loop succeeded; on -1/-2 below the flag stays clear. */
        s->validated[idx] = 1;
    } else {
        if (boff > s->cache.len || take > s->cache.len - boff)
            return -1;
        if (fwrite(s->cache.data + boff, 1, take, c->f) != take)
            return -2;
    }
    return 0;
}

/* 0 ok; -1 decode/read failure (s->decfailed set); -2 write failure. */
static int src_write_range(Src *s, size_t off, size_t len, FILE *f) {
    struct SrcWriteCtx c;
    if (!s) return -1; /* A2-26: streaming item with no Src fails clean */
    c.f = f;
    return src_range_iter(s, off, len, src_write_emit, &c);
}

/* Validate every block not already decoded-and-validated during the
 * header/write sweeps. Stored blocks cannot fail (identity decode in
 * decode_into_acc). -1 on first undecodable/read failure, -2 on OOM
 * (order-free: the legacy rerun replays the exact first-failure
 * semantics and reports OOM without the oracle stanza). */
typedef struct {
    Src *s;
    size_t lo, hi;
    int fail; /* 0 ok, 1 undecodable/read, -2 OOM */
} VWork;

static void *vwork_ctx(void *base, int t) { return &((VWork *)base)[t]; }
static void vwork_range(void *ctx, size_t lo, size_t hi) {
    VWork *w = (VWork *)ctx;
    w->lo = lo;
    w->hi = hi;
}

/* A2-03: validated/stored/decode sequence shared by val_worker
 * and the serial src_validate_rest loop (was copy-pasted). */
static int validate_one_block(Src *s, size_t i, unsigned char **pay,
                              size_t *paycap, Buf *cache, size_t *cap,
                              void **scr) {
    SBlock *b = &s->blocks[i];
    int rc;
    if (s->validated[i])
        return 0;
    if (b->comp == b->unc) {
        s->validated[i] = 1;
        return 0;
    }
    rc = decode_one_block(s->fd, b, s->kind, pay, paycap, cache, cap,
                          scr);
    if (rc != 0)
        return rc;
    s->validated[i] = 1;
    return 0;
}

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
        int rc = validate_one_block(s, i, &pay, &paycap, &cache,
                                    &cap, &scr);
        if (rc != 0) { /* -2 OOM kept distinct from 1 undecodable */
            w->fail = rc == -2 ? -2 : 1;
            break;
        }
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
        if ((size_t)nthr > s->nblocks)
            nthr = (int)s->nblocks;
        works = (VWork *)calloc((size_t)nthr, sizeof *works);
        if (works)
            for (t = 0; t < nthr; t++)
                works[t].s = s;
        if (works && run_parts(nthr, val_worker, works, vwork_ctx,
                               vwork_range, s->nblocks) == 0) {
            int anyoom = 0;
            for (t = 0; t < nthr; t++) {
                anyfail |= works[t].fail != 0;
                if (works[t].fail == -2)
                    anyoom = 1;
            }
            free(works);
            if (anyfail) {
                s->decfailed = 1;
                if (anyoom)
                    s->oom = 1;
                return anyoom ? -2 : -1;
            }
            return 0;
        }
        free(works);
    }
    {
        unsigned char *pay = NULL;
        size_t paycap = 0, cap = 0;
        Buf cache = { NULL, 0, 0 };
        void *scr = NULL;
        int rc0 = 0;
        for (i = 0; i < s->nblocks; i++) {
            int rc = validate_one_block(s, i, &pay, &paycap, &cache,
                                        &cap, &scr);
            if (rc != 0) {
                rc0 = rc == -2 ? -2 : -1;
                break;
            }
        }
        free(pay);
        free(cache.data);
        free(scr);
        if (rc0) {
            s->decfailed = 1;
            if (rc0 == -2)
                s->oom = 1;
        }
        return rc0;
    }
}

/* fx98: compact streaming index (32B/item vs 128B Item). Pass 1
 * retains only what lazy_load2 cannot re-derive without re-reading
 * the header: header offset, blobs start, DAT/XAT blob offsets,
 * first-match TYP num. Offsets are <4G (enforced in pass 1; a
 * larger blob falls back to the legacy path). All Entry pointers
 * are re-derived per load into caller scratch; the legacy Item
 * array and path are untouched. */
typedef struct {
    uint64_t eoff;
    uint64_t blobs_off;
    uint64_t typnum;
    uint32_t dat_off;
    uint32_t xat_off;
} SItem;

static void free_stream_sitems(SItem *arr) {
    free(arr);
}

/* fx98: load one streaming item (compact SItem index) into the
 * caller's scratch Item: header entries (and, when want_xat, its
 * XAT blob) re-read from Src. Scalar fields (eoff/blobs/dat_off/
 * xat_off/typnum->bloblen/streaming) are copied from the SItem so
 * scratch reads exactly like a loaded legacy-path Item did under
 * fx85's in-array lazy_load (which never overwrote those slots).
 * On failure -1 returned; callers guard and force the legacy
 * fallback via s->decfailed. Sequential-use only: Entry pointers
 * alias the LazyScratch buffers until the next load. */
static int lazy_load2(Src *s, LazyScratch *lz, const SItem *si, Item *m,
                      int want_xat) {
    unsigned char first6[6];
    size_t hsize, pp, cnt = 0;
    size_t ri_typ = (size_t)-1, ri_pat = (size_t)-1, ri_dat = (size_t)-1;
    size_t ri_xat = (size_t)-1, ri_lnk = (size_t)-1, ri_hlc = (size_t)-1;
    if (!s || !lz || !si || !m)
        return -1;
    memset(m, 0, sizeof *m);
    m->streaming = 1;
    m->eoff = si->eoff;
    m->blobs_off_inner = si->blobs_off;
    m->dat_off = si->dat_off;
    m->xat_off = si->xat_off;
    m->bloblen = (size_t)si->typnum;
    lz->xat_item = NULL;
    lz->xat_len = 0;
    if (src_read_range(s, si->eoff, first6, 6) != 0)
        return -1;
    hsize = rd16le(first6 + 4);
    if (hsize < 6 || si->eoff + hsize > si->blobs_off)
        return -1;
    if (hsize > lz->hdr_cap) {
        unsigned char *nh = (unsigned char *)realloc(lz->hdr, hsize);
        if (!nh)
            return -1;
        lz->hdr = nh;
        lz->hdr_cap = hsize;
    }
    memcpy(lz->hdr, first6, 6);
    if (src_read_range(s, si->eoff + 6, lz->hdr + 6, hsize - 6) != 0)
        return -1;
    pp = 6;
    while (pp < hsize) {
        Entry *e;
        uint32_t km;
        int w;
        if (pp + 4 > hsize)
            return -1;
        if (cnt == lz->ents_cap) {
            size_t nc = lz->ents_cap ? lz->ents_cap * 2 : 32;
            Entry *ne = (Entry *)realloc(lz->ents, nc * sizeof *ne);
            if (!ne)
                return -1;
            lz->ents = ne;
            lz->ents_cap = nc;
        }
        e = &lz->ents[cnt];
        e->st = lz->hdr[pp + 3];
        e->tag = rd32le(lz->hdr + pp);
        pp += 4;
        w = entry_val_len(e->st, lz->hdr + pp, hsize - pp, &e->num,
                          &e->raw, &e->rawlen);
        if (w < 0)
            return -1;
        pp += (size_t)w;
        km = e->tag & 0xFFFFFFu;
        if (ri_typ == (size_t)-1 && km == K_TYP) ri_typ = cnt;
        else if (ri_pat == (size_t)-1 && km == K_PAT) ri_pat = cnt;
        else if (ri_dat == (size_t)-1 && km == K_DAT &&
                 (e->st == 'A' || e->st == 'B' || e->st == 'C')) ri_dat = cnt;
        else if (ri_xat == (size_t)-1 && km == K_XAT &&
                 (e->st == 'A' || e->st == 'B' || e->st == 'C')) ri_xat = cnt;
        else if (ri_lnk == (size_t)-1 && km == K_LNK) ri_lnk = cnt;
        else if (ri_hlc == (size_t)-1 && km == K_HLC) ri_hlc = cnt;
        cnt++;
    }
    m->ents = lz->ents;
    m->nents = cnt;
    m->e_typ = ri_typ == (size_t)-1 ? NULL : &lz->ents[ri_typ];
    m->e_pat = ri_pat == (size_t)-1 ? NULL : &lz->ents[ri_pat];
    m->e_dat = ri_dat == (size_t)-1 ? NULL : &lz->ents[ri_dat];
    m->e_xat = ri_xat == (size_t)-1 ? NULL : &lz->ents[ri_xat];
    m->e_lnk = ri_lnk == (size_t)-1 ? NULL : &lz->ents[ri_lnk];
    m->e_hlc = ri_hlc == (size_t)-1 ? NULL : &lz->ents[ri_hlc];
    if (want_xat && m->e_xat && m->e_xat->num) {
        size_t xl = (size_t)m->e_xat->num;
        if (xl > lz->xat_cap) {
            unsigned char *nx = (unsigned char *)realloc(lz->xat, xl);
            if (!nx)
                return -1;
            lz->xat = nx;
            lz->xat_cap = xl;
        }
        if (src_read_range(s, si->blobs_off + si->xat_off, lz->xat,
                           xl) != 0)
            return -1;
        lz->xat_len = xl;
        lz->xat_item = m;
    }
    return 0;
}

/* fx98: resolve item idx to a usable Item view. Streaming loads
 * sitems[idx] into the caller's scratch (valid until the next
 * load, exactly the fx85 sequential-use contract); legacy
 * returns &items[idx] untouched. On load failure decfailed is
 * set (as every old per-site lazy_load guard did) and NULL
 * returned. */
static const Item *load_item(const Item *items, const SItem *sitems,
                             Src *src, LazyScratch *lz, Item *scratch,
                             size_t idx, int want_xat) {
    if (!src)
        return &items[idx];
    if (lazy_load2(src, lz, &sitems[idx], scratch, want_xat) != 0) {
        src->decfailed = 1;
        return NULL;
    }
    return scratch;
}

/* Clean-only inner parse over Src: every item must parse fully and
 * tile the inner exactly (the checks mirror parse_inner's). Any
 * anomaly returns -1 with everything freed (caller falls back to the
 * legacy path, which reproduces the exact error classes). Emits
 * nothing, creates nothing.
 * fx85 lazy pass 1: validates exactly as the old retaining pass
 * (headers + XAT ranges read, same tiling checks) but retains only
 * the compact SItem index (fx98): header inner offset, blobs
 * start, dat/xat blob offsets, first-match TYP num. Headers and
 * XAT bytes are re-read from Src on demand by lazy_load2 during
 * extract; no arena, no per-item copies survive this pass.
 * Seekable Src is required (already the streaming precondition;
 * FIFO input is spooled by the caller). */
static int parse_stream_pass(Src *s, SItem **items_out, size_t *nitems_out) {
    size_t total = s->inner_total, pos = 0, cap = 0, cnt = 0;
    SItem *arr = NULL;
    Item cur;
    unsigned char *hdr = NULL;
    size_t hdr_cap = 0;
    unsigned char *xatbuf = NULL;
    size_t xat_cap = 0;
    memset(&cur, 0, sizeof cur);
    while (pos < total) {
        unsigned char first6[6];
        size_t hsize, end, pp;
        size_t blen = 0;
        int wrap = 0, have_typ = 0, have_xatnum = 0;
        uint64_t typnum = 0, xatnum = 0;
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
        if (hsize > hdr_cap) {
            unsigned char *nh = (unsigned char *)realloc(hdr, hsize);
            if (!nh)
                goto anomaly;
            hdr = nh;
            hdr_cap = hsize;
        }
        memcpy(hdr, first6, 6);
        if (src_read_range(s, pos + 6, hdr + 6, hsize - 6) != 0)
            goto anomaly;
        memset(&cur, 0, sizeof cur);
        cur.streaming = 1;
        cur.blobs_off_inner = end;
        cur.eoff = pos;
        cur.r_typ = cur.r_pat = cur.r_dat = cur.r_xat = cur.r_lnk =
            cur.r_hlc = (size_t)-1;
        pp = 6;
        while (pp < hsize) {
            Entry e;
            int w;
            if (pp + 4 > hsize)
                goto anomaly;
            e.st = hdr[pp + 3];
            e.tag = rd32le(hdr + pp);
            pp += 4;
            w = entry_val_len(e.st, hdr + pp, hsize - pp, &e.num, &e.raw,
                              &e.rawlen);
            if (w < 0)
                goto anomaly;
            pp += (size_t)w;
            accum_entry(&cur, &e, 0, &blen, &wrap);
            if (!have_typ && cur.r_typ != (size_t)-1) {
                typnum = e.num;
                have_typ = 1;
            }
            if (!have_xatnum && cur.r_xat != (size_t)-1) {
                xatnum = e.num;
                have_xatnum = 1;
            }
        }
        if (wrap || blen > (size_t)-1 - end)
            goto anomaly;
        if (end + blen > total)
            goto anomaly;
        if (blen > 0xFFFFFFFFu)
            goto anomaly; /* fx98: SItem offsets are u32; legacy handles */
        /* fx98: only the compact index fields are retained below;
         * Entry pointers are re-derived by lazy_load2 per load. */
        if (have_xatnum && xatnum) {
            if ((uint64_t)xat_cap < xatnum) {
                unsigned char *nx =
                    (unsigned char *)realloc(xatbuf, (size_t)xatnum);
                if (!nx)
                    goto anomaly;
                xatbuf = nx;
                xat_cap = (size_t)xatnum;
            }
            if (src_read_range(s, end + cur.xat_off, xatbuf,
                               (size_t)xatnum) != 0)
                goto anomaly;
        }
        if (cnt == cap &&
            grow_array((void **)&arr, &cap, sizeof *arr, 16))
            goto anomaly;
        arr[cnt].eoff = cur.eoff;
        arr[cnt].blobs_off = end;
        arr[cnt].typnum = typnum;
        arr[cnt].dat_off = (uint32_t)cur.dat_off;
        arr[cnt].xat_off = (uint32_t)cur.xat_off;
        cnt++;
        pos = end + blen;
    }
    *items_out = arr;
    *nitems_out = cnt;
    free(hdr);
    free(xatbuf);
    return 0;
anomaly:
    free(hdr);
    free(xatbuf);
    free_stream_sitems(arr);
    return -1;
}

/* ---- extract ---- */
/* Gated parents (G9 modal, NOTE-048) + fx4 cluster A: never create
 * through or write through a non-dir parent. Missing components
 * are created 0755; existing non-dir components below the root
 * (symlink/file/fifo/...) are left UNTOUCHED (never unlinked or
 * replaced, oracle E05-E10/E24) and recorded in repl[] purely as
 * blocked-parent taint. Children under a blocked prefix fail
 * modally (83058800 pair + `creating fs object` third line on
 * non-F kinds (D/L/P per fx4 E08 + A-027#1; F never), flushed in
 * archive order post phase-1 per A-026#5); siblings elsewhere
 * proceed. Explicit D targets still replace occupants via
 * mkone_dir without taint (fx4 cluster B). H PATH-side pair is a
 * hypothesis (A-027#2 covers TARGET-side only). Head/count shared
 * with other classes (first-failure head, one joint count,
 * A-027#3). */
#define REPLC 8
/* R17: repl lens precomputed alongside entries. A2-07/B4-24: the
 * table grows dynamically (was a silent 64-entry cap: replaced
 * prefixes past 64 were untracked and under_replaced missed them). */
typedef struct { char (*s)[4096]; size_t *ln; size_t n, cap; } Repl;
static int repl_contains(const Repl *r, const char *prefix, size_t plen) {
    if (!r) return 0;
    for (size_t i = 0; i < r->n; i++)
        if (r->ln[i] == plen && !memcmp(r->s[i], prefix, plen)) return 1;
    return 0;
}
static int repl_add(Repl *repl, const char *prefix, size_t plen) {
    if (plen >= 4096) return -1; /* A2-06: row bound, never overflow */
    if (repl_contains(repl, prefix, plen)) return 0;
    if (repl->n == repl->cap) {
        size_t nc = repl->cap ? repl->cap * 2 : REPLC;
        size_t *nln;
        char (*ns)[4096];
        if (nc < repl->cap || nc > ((size_t)-1) / sizeof *repl->s)
            return -1;
        /* commit s first: on ln failure cap stays understated
         * (safe) with both pointers valid; retry grows ln again */
        ns = (char (*)[4096])realloc(repl->s, nc * sizeof *ns);
        if (!ns) return -1;
        repl->s = ns;
        nln = (size_t *)realloc(repl->ln, nc * sizeof *nln);
        if (!nln) return -1;
        repl->ln = nln;
        repl->cap = nc;
    }
    memcpy(repl->s[repl->n], prefix, plen);
    repl->s[repl->n][plen] = 0;
    repl->ln[repl->n] = plen;
    repl->n++;
    return 0;
}
/* fx15fs A10-1: a D entry replacing the blocked occupant clears
 * that prefix's repl taint, so later children extract (oracle:
 * F a/b blocked rc1-fail1; D a replaces; F a/c extracts; final
 * rc1 1 fail). Exact-prefix removal only. */
static void repl_remove(Repl *repl, const char *prefix, size_t plen) {
    if (!repl) return;
    for (size_t i = 0; i < repl->n; i++) {
        if (repl->ln[i] == plen && !memcmp(repl->s[i], prefix, plen)) {
            repl->n--;
            if (i != repl->n) {
                memcpy(repl->s[i], repl->s[repl->n],
                       sizeof repl->s[i]);
                repl->ln[i] = repl->ln[repl->n];
            }
            return;
        }
    }
}
/* R03: verified-dir prefix cache (never a replaced prefix).
 * A2-08: open-addressing hash index over the entries (first
 * version was a linear scan per component lookup, plus a
 * duplicate lookup in pc_insert). Entries are array indices;
 * a hash miss may mean unindexed-on-OOM (mkone then re-verifies
 * via lstat), a hash hit is always byte-compared. */
typedef struct {
    char *arena; size_t alen, acap;
    uint32_t *off; uint32_t *plen;
    size_t n, cap;
    long *htab; size_t hcap;
} PCache;
static size_t pc_hash(const char *s, size_t n) {
    uint64_t h = 1469598103934665603ull;
    for (size_t i = 0; i < n; i++) {
        h ^= (unsigned char)s[i];
        h *= 1099511628211ull;
    }
    h ^= (uint64_t)n * 1099511628211ull;
    return (size_t)h;
}
static int pc_lookup(const PCache *c, const char *prefix, size_t plen) {
    if (c->htab && c->hcap) {
        size_t mask = c->hcap - 1;
        size_t s = pc_hash(prefix, plen) & mask;
        for (size_t steps = 0; steps < c->hcap; steps++) {
            long e = c->htab[s];
            if (!e)
                return 0;
            e--;
            if (c->plen[e] == plen &&
                !memcmp(c->arena + c->off[e], prefix, plen))
                return 1;
            s = (s + 1) & mask;
        }
        return 0;
    }
    for (size_t i = 0; i < c->n; i++)
        if (c->plen[i] == plen &&
            !memcmp(c->arena + c->off[i], prefix, plen)) return 1;
    return 0;
}
static void pc_hash_add(PCache *c, size_t idx) {
    size_t mask, s;
    if (!c->htab || !c->hcap)
        return;
    mask = c->hcap - 1;
    s = pc_hash(c->arena + c->off[idx], c->plen[idx]) & mask;
    for (size_t steps = 0; steps < c->hcap; steps++) {
        if (!c->htab[s]) {
            c->htab[s] = (long)(idx + 1);
            return;
        }
        s = (s + 1) & mask;
    }
}
static void pc_hash_grow(PCache *c) {
    size_t nc = c->hcap ? c->hcap * 2 : 64;
    long *nt;
    if (!c->hcap && !c->htab) {
        c->htab = (long *)calloc(nc, sizeof *c->htab);
        if (c->htab) {
            c->hcap = nc;
            for (size_t i = 0; i < c->n; i++)
                pc_hash_add(c, i);
        }
        return;
    }
    if (nc < c->hcap || nc > ((size_t)-1) / sizeof *c->htab)
        return;
    nt = (long *)calloc(nc, sizeof *nt);
    if (!nt)
        return;
    free(c->htab);
    c->htab = nt;
    c->hcap = nc;
    for (size_t i = 0; i < c->n; i++)
        pc_hash_add(c, i);
}
/* A2-08: caller (mkone, the sole caller) already pc_lookup-missed,
 * so the duplicate lookup here is dropped. A2-09: see commit
 * order at the grow below (cap understated, never overstated). */
static void pc_insert(PCache *c, const char *prefix, size_t plen,
                      const Repl *repl) {
    if (repl_contains(repl, prefix, plen)) return; /* never replaced */
    if (plen > 0xFFFFFFFFu || c->alen > 0xFFFFFFFFu - plen) return;
    if (c->n == c->cap) {
        size_t nc;
        uint32_t *no, *np;
        if (c->cap && c->cap > ((size_t)-1) / 2) return;
        nc = c->cap ? c->cap * 2 : 32;
        if (nc > ((size_t)-1) / sizeof(uint32_t)) return;
        /* commit off first (A2-09): if plen growth then fails,
         * cap stays at the old value (understated, safe) with both
         * pointers valid; the next insert retries the plen grow */
        no = (uint32_t *)realloc(c->off, nc * sizeof *no);
        if (!no) return;
        c->off = no;
        np = (uint32_t *)realloc(c->plen, nc * sizeof *np);
        if (!np) return;
        c->plen = np;
        c->cap = nc;
    }
    if (c->alen + plen > c->acap) {
        size_t need = c->alen + plen;
        size_t nc = c->acap ? c->acap : 8192;
        char *na;
        while (nc < need) {
            if (nc > ((size_t)-1) / 2) { nc = need; break; }
            nc *= 2;
        }
        na = (char *)realloc(c->arena, nc);
        if (!na) return;
        c->arena = na;
        c->acap = nc;
    }
    if (!c->htab || (c->n + 1) * 2 > c->hcap)
        pc_hash_grow(c);
    memcpy(c->arena + c->alen, prefix, plen);
    c->off[c->n] = (uint32_t)c->alen;
    c->plen[c->n] = (uint32_t)plen;
    c->n++;
    c->alen += plen;
    pc_hash_add(c, c->n - 1);
}
/* fx4 cluster B: mkone_dir is the D-entry/root creator: a non-dir
 * occupant is unlinked+replaced with a real dir and CACHED as
 * verified (no repl taint: children then extract normally, oracle
 * E12/E12b rc0). Used for explicit D targets and the caller root. */
static int mkone_dir(char *prefix, size_t plen, PCache *cache,
                     Repl *repl) {
    struct stat st;
    assert(strlen(prefix) == plen);
    if (pc_lookup(cache, prefix, plen)) return 0;
    if (!lstat(prefix, &st)) {
        if (S_ISDIR(st.st_mode)) {
            pc_insert(cache, prefix, plen, NULL);
            return 0;
        }
        if (unlink(prefix)) return -1;
        /* A2-10: revalidate after unlink before mkdir (narrows the
         * lstat->unlink->mkdir window; a name swapped back in is
         * refused/rechecked below instead of trusted blindly).
         * Residual path-based race inherent without fd-relative
         * mkdirat traversal of the whole output tree. */
        {
            struct stat st2;
            if (!lstat(prefix, &st2)) {
                if (!S_ISDIR(st2.st_mode)) return -1;
                repl_remove(repl, prefix, plen);
                pc_insert(cache, prefix, plen, NULL);
                return 0;
            }
        }
        if (mkdir(prefix, 0755)) {
            if (errno == EEXIST && !lstat(prefix, &st) &&
                S_ISDIR(st.st_mode)) {
                repl_remove(repl, prefix, plen);
                pc_insert(cache, prefix, plen, NULL);
                return 0;
            }
            return -1;
        }
        repl_remove(repl, prefix, plen);
        pc_insert(cache, prefix, plen, NULL);
        return 0;
    }
    if (mkdir(prefix, 0755)) {
        if (errno == EEXIST && !lstat(prefix, &st) && S_ISDIR(st.st_mode)) {
            pc_insert(cache, prefix, plen, NULL);
            return 0;
        }
        return -1;
    }
    pc_insert(cache, prefix, plen, NULL);
    return 0;
}
/* fx39 (r27fs5 A2): mkone_root is the at/above-dest-root creator.
 * A symlink occupant resolving to a dir is FOLLOWED and KEPT
 * (oracle rc0 preserve+follow for every dest shape incl. /tmp-class
 * ancestors — never unlinked); symlink-to-non-dir/dangling refuses
 * (-1, caller FAIL mkdir). Non-symlink non-dir occupants keep the
 * mkone_dir unlink+mkdir semantics. Explicit-D targets below the
 * root still use mkone_dir (replace semantics, r29 parity). */
static int mkone_root(char *prefix, size_t plen, PCache *cache,
                      Repl *repl) {
    struct stat st;
    assert(strlen(prefix) == plen);
    if (pc_lookup(cache, prefix, plen)) return 0;
    if (!lstat(prefix, &st)) {
        if (S_ISDIR(st.st_mode)) {
            pc_insert(cache, prefix, plen, NULL);
            return 0;
        }
        if (S_ISLNK(st.st_mode)) {
            struct stat stt;
            if (!stat(prefix, &stt) && S_ISDIR(stt.st_mode)) {
                pc_insert(cache, prefix, plen, NULL);
                return 0;
            }
            return -1;
        }
        if (unlink(prefix)) return -1;
        {
            struct stat st2;
            if (!lstat(prefix, &st2)) {
                if (!S_ISDIR(st2.st_mode) &&
                    !(S_ISLNK(st2.st_mode) && !stat(prefix, &st2) &&
                      S_ISDIR(st2.st_mode)))
                    return -1;
                repl_remove(repl, prefix, plen);
                pc_insert(cache, prefix, plen, NULL);
                return 0;
            }
        }
        if (mkdir(prefix, 0755)) {
            if (errno == EEXIST && !lstat(prefix, &st) &&
                (S_ISDIR(st.st_mode) ||
                 (S_ISLNK(st.st_mode) && !stat(prefix, &st) &&
                  S_ISDIR(st.st_mode)))) {
                repl_remove(repl, prefix, plen);
                pc_insert(cache, prefix, plen, NULL);
                return 0;
            }
            return -1;
        }
        repl_remove(repl, prefix, plen);
        pc_insert(cache, prefix, plen, NULL);
        return 0;
    }
    if (mkdir(prefix, 0755)) {
        if (errno == EEXIST && !lstat(prefix, &st) &&
            (S_ISDIR(st.st_mode) ||
             (S_ISLNK(st.st_mode) && !stat(prefix, &st) &&
              S_ISDIR(st.st_mode)))) {
            pc_insert(cache, prefix, plen, NULL);
            return 0;
        }
        return -1;
    }
    pc_insert(cache, prefix, plen, NULL);
    return 0;
}
/* fx48 (r33fs7 F2'): mkdirs_parent below is the dirfd-chained
 * successor of the former mkone_parent+mkdirs_parent full-path
 * mkdir(prefix) loop. Per-component outcomes are the old
 * mkone_parent/mkone_root semantics folded onto fstatat/mkdirat/
 * unlinkat/openat against the pinned parent fd: components
 * at/above the root (plen <= rootlen) follow symlinks exactly as
 * mkone_root (link-to-dir kept, other non-dir unlinked+replaced,
 * symlink-to-non-dir refused -1); components below the root are
 * never replaced (non-dir occupant -> repl taint + return 2,
 * fx4 cluster A). Descend opens follow only at/above the root
 * (f_parent_fd split); below-root opens carry O_NOFOLLOW, so a
 * component swapped to a symlink mid-walk fails ELOOP here
 * instead of mkdirat creating dirs outside the jail. */
static int mkdirs_root(const char *path, PCache *cache) {
    char tmp[4096];
    size_t i, n = strlen(path);
    if (n >= sizeof tmp) return -1;
    memcpy(tmp, path, n + 1);
    /* fx44 (r30fs6 A4'): a dest ending in "/." or "/.." takes a
     * single mkdir(dest) (oracle): no parent creation, so a
     * missing intermediate fails and creates nothing. */
    if ((n >= 2 && tmp[n - 2] == '/' && tmp[n - 1] == '.') ||
        (n >= 3 && tmp[n - 3] == '/' && tmp[n - 2] == '.' &&
         tmp[n - 1] == '.'))
        return mkone_root(tmp, n, cache, NULL);
    for (i = 1; i < n; i++) {
        if (tmp[i] == '/') {
            tmp[i] = 0;
            int r = mkone_root(tmp, i, cache, NULL);
            tmp[i] = '/';
            if (r) return -1;
        }
    }
    return mkone_root(tmp, n, cache, NULL);
}
static int mkdirs_parent(const char *path, Repl *repl, PCache *cache,
                         size_t rootlen) {
    char seg[4096], pfx[4096];
    size_t n = strlen(path), i;
    int fd;
    if (n >= sizeof pfx) return -1;
    fd = open(path[0] == '/' ? "/" : ".", O_RDONLY | O_DIRECTORY);
    if (fd < 0) return -1;
    i = path[0] == '/' ? 1 : 0;
    while (i < n) {
        size_t j = i, plen, seglen;
        struct stat st;
        int above, ok = 0;
        while (j < n && path[j] != '/') j++;
        seglen = j - i;
        if (!seglen || (seglen == 1 && path[i] == '.')) {
            i = j + 1;
            continue;
        }
        plen = j;
        above = plen <= rootlen;
        memcpy(seg, path + i, seglen);
        seg[seglen] = 0;
        memcpy(pfx, path, plen);
        pfx[plen] = 0;
        if (pc_lookup(cache, pfx, plen)) {
            ok = 1;
        } else if (!fstatat(fd, seg, &st, AT_SYMLINK_NOFOLLOW)) {
            if (S_ISDIR(st.st_mode)) {
                pc_insert(cache, pfx, plen, above ? NULL : repl);
                ok = 1;
            } else if (!above) {
                if (repl_add(repl, pfx, plen)) { close(fd); return -1; }
                close(fd);
                return 2; /* blocked: untouched, no mkdir beneath */
            } else if (S_ISLNK(st.st_mode)) {
                struct stat stt;
                if (!fstatat(fd, seg, &stt, 0) &&
                    S_ISDIR(stt.st_mode)) {
                    pc_insert(cache, pfx, plen, NULL);
                    ok = 1;
                }
            } else if (!unlinkat(fd, seg, 0)) {
                /* mkone_root unlink+replace arm (at/above only) */
                struct stat st2;
                if (!fstatat(fd, seg, &st2, AT_SYMLINK_NOFOLLOW)) {
                    if (S_ISDIR(st2.st_mode) ||
                        (S_ISLNK(st2.st_mode) &&
                         !fstatat(fd, seg, &st2, 0) &&
                         S_ISDIR(st2.st_mode))) {
                        repl_remove(repl, pfx, plen);
                        pc_insert(cache, pfx, plen, NULL);
                        ok = 1;
                    }
                } else if (errno == ENOENT) {
                    if (!mkdirat(fd, seg, 0755)) {
                        repl_remove(repl, pfx, plen);
                        pc_insert(cache, pfx, plen, NULL);
                        ok = 1;
                    } else if (errno == EEXIST &&
                               !fstatat(fd, seg, &st,
                                        AT_SYMLINK_NOFOLLOW) &&
                               (S_ISDIR(st.st_mode) ||
                                (S_ISLNK(st.st_mode) &&
                                 !fstatat(fd, seg, &st, 0) &&
                                 S_ISDIR(st.st_mode)))) {
                        repl_remove(repl, pfx, plen);
                        pc_insert(cache, pfx, plen, NULL);
                        ok = 1;
                    }
                }
            }
        } else if (errno == ENOENT) {
            if (!mkdirat(fd, seg, 0755)) {
                pc_insert(cache, pfx, plen, above ? NULL : repl);
                ok = 1;
            } else if (errno == EEXIST &&
                       !fstatat(fd, seg, &st, AT_SYMLINK_NOFOLLOW)) {
                if (!above) {
                    if (S_ISDIR(st.st_mode)) {
                        pc_insert(cache, pfx, plen, repl);
                        ok = 1;
                    } else {
                        if (repl_add(repl, pfx, plen)) {
                            close(fd); return -1;
                        }
                        close(fd);
                        return 2;
                    }
                } else if (S_ISDIR(st.st_mode) ||
                           (S_ISLNK(st.st_mode) &&
                            !fstatat(fd, seg, &st, 0) &&
                            S_ISDIR(st.st_mode))) {
                    pc_insert(cache, pfx, plen, NULL);
                    ok = 1;
                }
            }
        }
        if (!ok) { close(fd); return -1; }
        {
            int nfd = openat_dir(fd, seg, !above);
            int e = errno;
            close(fd);
            if (nfd < 0) { errno = e; return -1; }
            fd = nfd;
        }
        i = j + 1;
    }
    close(fd);
    return 0;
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
/* fx85: idx packed to u32 (24B -> 12B per record; rec_put fails
 * closed past 4G items, unreachable before other OOM gates). */
typedef struct { uint32_t off; uint32_t idx; int islink; } Rec;
/* B4-07: group identity is the HLC entry VALUE: num for
 * UINT/BLOB/STAR subtypes, raw bytes+len for HASH/TIME/STR
 * (was grp=h->num for all: HASH num is always 0 and STR num is
 * its length, so distinct hash/str groups collided). A2-24: a
 * hash index (first member per key) replaces the per-item
 * linear scan; linear fallback when the index is unavailable. */
typedef struct {
    uint64_t gnum;
    const unsigned char *graw; /* legacy: into inner/arena bytes */
    size_t glen;
    int graw_valid;
    uint32_t off;
    uint32_t graw_off; /* fx85 lazy: offset into the hlcbuf base */
} Hlc;
static int hlc_byraw(const Entry *e) {
    const SubInfo *si = subtype_info(e->st);
    return si && (si->cls == SUB_HASH || si->cls == SUB_TIME ||
                  si->cls == SUB_STR);
}
/* fx85: base non-NULL (lazy streaming) reads byraw bytes from
 * base+graw_off (the hlcbuf copy); NULL keeps legacy graw. */
static const unsigned char *hlc_grawp(const Hlc *g,
                                      const unsigned char *base) {
    return base ? base + g->graw_off : g->graw;
}
static int hlc_same(const Hlc *g, const Entry *e,
                    const unsigned char *base) {
    if (hlc_byraw(e))
        return g->graw_valid && g->glen == e->rawlen &&
               !memcmp(hlc_grawp(g, base), e->raw, e->rawlen);
    return !g->graw_valid && g->gnum == e->num;
}
static size_t hlc_hash(const Hlc *g, const unsigned char *base) {
    uint64_t h = 1469598103934665603ull;
    if (g->graw_valid) {
        const unsigned char *gp = hlc_grawp(g, base);
        h ^= 0x52ull;
        for (size_t i = 0; i < g->glen; i++) {
            h ^= gp[i];
            h *= 1099511628211ull;
        }
        h ^= (uint64_t)g->glen;
    } else {
        h ^= 0x4eull;
        for (int i = 0; i < 8; i++) {
            h ^= (unsigned char)(g->gnum >> (i * 8));
            h *= 1099511628211ull;
        }
    }
    return (size_t)h;
}
static void hlc_index_add(long *tab, size_t cap, const Hlc *g,
                          size_t pos, const unsigned char *base) {
    size_t s;
    if (!tab || !cap)
        return;
    s = hlc_hash(g, base) & (cap - 1);
    while (tab[s])
        s = (s + 1) & (cap - 1);
    tab[s] = (long)(pos + 1);
}
static const char *hlc_first(const Hlc *hlcs, size_t nhlcs,
                             const long *tab, size_t cap,
                             const Entry *e, const char *parena,
                             const unsigned char *base) {
    if (tab && cap) {
        Hlc key;
        size_t s;
        memset(&key, 0, sizeof key);
        key.gnum = e->num;
        key.graw = e->raw;
        key.glen = e->rawlen;
        key.graw_valid = hlc_byraw(e);
        s = hlc_hash(&key, NULL) & (cap - 1);
        while (tab[s]) {
            const Hlc *g = &hlcs[tab[s] - 1];
            if (hlc_same(g, e, base))
                return parena + g->off;
            s = (s + 1) & (cap - 1);
        }
        return NULL;
    }
    for (size_t i = 0; i < nhlcs; i++)
        if (hlc_same(&hlcs[i], e, base))
            return parena + hlcs[i].off;
    return NULL;
}
/* fx55 fix8 (r38fs9 F6-collateral, timeboxed S): clusters whose
 * donor-designate F failed before registration (modal-blocked
 * parent / EISDIR occupant). Later members are refused standalone
 * extraction; oracle prints one "no valid DAT entry for cluster
 * 0/<num>" line per such cluster after the modal/EISDIR flushes
 * (probe-proven shapes). UINT HLC groups only (oracle rejects
 * HASH HLC outright, different family). The DAT-less-first-member
 * shape (oracle links it from a later DAT member) is NOT marked
 * here — documented residual, see report. */
typedef struct { uint64_t gnum; int refused; } BadHlc;
static int hlc_bad_find(const BadHlc *bads, size_t nbads,
                        const Entry *e) {
    for (size_t i = 0; i < nbads; i++)
        if (bads[i].gnum == e->num) return (int)i + 1;
    return 0;
}
static void hlc_bad_mark(BadHlc *bads, size_t *nbads,
                         const Entry *e) {
    if (hlc_bad_find(bads, *nbads, e)) return;
    bads[*nbads].gnum = e->num;
    bads[*nbads].refused = 0;
    (*nbads)++;
}
static void hlc_bad_refuse(BadHlc *bads, size_t nbads,
                           const Entry *e) {
    int i = hlc_bad_find(bads, nbads, e);
    if (i) bads[i - 1].refused = 1;
}
typedef struct { uint32_t off; size_t idx; } Hln;
/* fx85: parena is a reserve-commit mmap arena (header page +
 * data). Growth mprotects more of the reserved VA instead of
 * realloc-copying, so the base pointer never moves and peak
 * footprint never carries old+new copies. *cap is the committed
 * data capacity (page-rounded). Reserve 256MiB covers ~2.5M
 * pushed paths at probe path lengths; beyond it pa_push fails
 * into the existing OOM handling. All parena frees go through
 * parena_free (never free()).
 */
#define PA_RESERVE_BYTES ((size_t)256 * 1024 * 1024)

static size_t pa_page(void) {
    long ps = sysconf(_SC_PAGESIZE);
    return ps > 0 ? (size_t)ps : (size_t)4096;
}

static void parena_free(char *p) {
    if (!p)
        return;
    size_t ps = pa_page();
    char *base = p - ps;
    size_t maplen = *(size_t *)base;
    (void)munmap(base, maplen);
}

static int pa_reserve(char **arena, size_t *cap) {
    size_t ps = pa_page();
    size_t maplen = (PA_RESERVE_BYTES + ps - 1) / ps * ps;
    size_t want = ps + (size_t)65536;
    want = (want + ps - 1) / ps * ps;
    char *base = (char *)mmap(NULL, maplen, PROT_NONE,
                              MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (base == MAP_FAILED)
        return -1;
    if (mprotect(base, want, PROT_READ | PROT_WRITE) != 0) {
        (void)munmap(base, maplen);
        return -1;
    }
    *(size_t *)base = maplen;
    *arena = base + ps;
    *cap = want - ps;
    return 0;
}

static int pa_push(char **arena, size_t *len, size_t *cap,
                   const unsigned char *src, size_t n, uint32_t *off_out) {
    if (*len > 0xFFFFFFFFu || n + 1 > (size_t)-1 - *len) return -1;
    size_t need = *len + n + 1;
    if (*cap == 0 && pa_reserve(arena, cap) != 0)
        return -1;
    if (need > *cap) {
        size_t ps = pa_page();
        char *base = *arena - ps;
        size_t maplen = *(size_t *)base;
        size_t nc = *cap;
        size_t want;
        while (nc < need) {
            if (nc > ((size_t)-1) / 2) { nc = need; break; }
            nc *= 2;
        }
        nc = (nc + ps - 1) / ps * ps;
        want = ps + nc;
        if (want > maplen)
            return -1;
        if (mprotect(base + ps + *cap, want - ps - *cap,
                     PROT_READ | PROT_WRITE) != 0)
            return -1;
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
    if (idx > 0xFFFFFFFFu) return -1;
    if (pa_push(arena, len, cap, src, n, &off)) return -1;
    r->off = off; r->idx = (uint32_t)idx; r->islink = islink;
    return 0;
}

/* fx85: parena Rec/seen/HLCS/Hlns entries store the
 * archive-relative path (target minus the normalized root
 * prefix); full targets are rejoined on use via join_root_rel.
 * This drops the root prefix from every retained copy (the
 * dominant per-entry retention at scale). Rel bytes are
 * NUL-free: safe_join output truncated at the first PAT NUL. */
static const char *rel_of(const char *target, size_t tlen,
                          size_t rootlen, size_t *rlen) {
    size_t p = rootlen;
    if (p < tlen && target[p] == '/')
        p++;
    *rlen = tlen - p;
    return target + p;
}

static void join_root_rel(const char *root, size_t rootlen,
                          const char *rel, char *out, size_t cap) {
    size_t rl = strlen(rel);
    size_t w = 0;
    if (!rl) {
        size_t n = rootlen < cap - 1 ? rootlen : cap - 1;
        memcpy(out, root, n);
        out[n] = 0;
        return;
    }
    if (!(rootlen == 1 && root[0] == '/')) {
        size_t n = rootlen < cap - 1 ? rootlen : cap - 1;
        memcpy(out, root, n);
        w = n;
        if (w + 1 < cap)
            out[w++] = '/';
    } else {
        if (w + 1 < cap)
            out[w++] = '/';
    }
    {
        size_t room = cap - 1 - w;
        size_t n = rl < room ? rl : room;
        memcpy(out + w, rel, n);
        w += n;
    }
    out[w] = 0;
}
/* H-target PAT (A-027#2: an F under a replaced parent that is an H
 * LNK target fails SILENTLY — no pair, no count; the H pass draws
 * the pair-on-target + H diagnostic + trailer + N=1 instead) */
typedef struct { const unsigned char *raw; size_t len; } Hp;
/* A2-11: hts sorted by (len, bytes) once at prescan; lookup is a
 * binary search instead of a linear memcmp scan per modal check. */
static int cmp_hp(const void *a, const void *b) {
    const Hp *x = (const Hp *)a, *y = (const Hp *)b;
    if (x->len != y->len)
        return x->len < y->len ? -1 : 1;
    return memcmp(x->raw, y->raw, x->len);
}
static int is_htarget(const Hp *hts, size_t nhts,
                      const unsigned char *raw, size_t len) {
    size_t lo = 0, hi = nhts;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int c;
        if (hts[mid].len != len)
            c = hts[mid].len < len ? -1 : 1;
        else
            c = memcmp(hts[mid].raw, raw, len);
        if (c == 0)
            return 1;
        if (c < 0)
            lo = mid + 1;
        else
            hi = mid;
    }
    return 0;
}
/* one G9 modal child fail; rel = archive-rel PAT bytes (may be non-UTF8) */
/* A2-12: Cf.plen removed (declared, never written or read). */
typedef struct { uint32_t off; int islink; } Cf;
static void rec_cf(Cf *cfs, size_t *ncfs, size_t cap,
                   char **arena, size_t *alen, size_t *acap,
                   const unsigned char *raw, size_t rawlen, int islink,
                   unsigned *fails, unsigned *sfails) {
    if (*ncfs < cap) {
        /* A2-13: full PAT bytes (STR len can reach 65535; the
         * arena is dynamic, the old 4095 cap truncated stanzas) */
        uint32_t off;
        if (!pa_push(arena, alen, acap, raw, rawlen, &off)) {
            cfs[*ncfs].off = off;
            cfs[*ncfs].islink = islink;
            (*ncfs)++;
        }
    }
    (*fails)++; (*sfails)++;
}

/* join root + rel (no absolute, no ..); out must hold outcap.
 * A2-14: separator inserted only between root/segments (never a
 * leading slash for empty root, never `root/` for rel=".", never
 * a double slash after a trailing-slash root); no trailing slash
 * is emitted. Empty/"." segments are skipped as before. */
/* fx4 clusters E+D: rel is truncated at the first NUL before any
 * segment processing (oracle strlen semantics: a\0/../../evil ->
 * file a). Name rules on the truncated form: trailing '/' refuses
 * (-2, caller aborts Invalid-entry-path); an interior '.' segment
 * (not first, not last) or an interior empty segment ('//') also
 * -2. Leading './' and a trailing '/.' segment are stripped.
 * '..' stays -1 (traversal abort, pre-existing stanza). */
static int safe_join(const char *root, size_t rootlen,
                     const unsigned char *rel, size_t rlen,
                     char *out, size_t outcap) {
    size_t eff = 0;
    while (eff < rlen && rel[eff]) eff++;
    rlen = eff;
    if (!rlen || rel[0] == '/') return -1;
    if (rel[rlen - 1] == '/') return -2;
    /* fx53 (r36fs8 F1'): PAT exactly ".." (sole component) is the
     * oracle modal-continue class (-3), distinct from other '..'
     * segments (-1 abort). Caller prints the modal stanza.
     * fx55 (r38fs9 #3): "./.." also modal (sole '..' after the
     * leading "./" the walk strips); "././.." stays abort-class
     * (oracle-probed), as do all trailing-slash spellings (-2
     * above takes precedence). */
    if (rlen == 2 && rel[0] == '.' && rel[1] == '.') return -3;
    if (rlen == 4 && rel[0] == '.' && rel[1] == '/' &&
        rel[2] == '.' && rel[3] == '.') return -3;
    size_t o = rootlen;
    if (o + 1 + rlen + 1 > outcap) return -1;
    memcpy(out, root, o);
    size_t i = 0;
    int segidx = 0;
    while (i < rlen) {
        size_t j = i;
        while (j < rlen && rel[j] != '/') j++;
        size_t seg = j - i;
        int last = (j >= rlen);
        if (seg == 0) return -2; /* interior '//' */
        else if (seg == 1 && rel[i] == '.') {
            if (segidx != 0 && !last) return -2; /* interior '.' */
            /* leading './' or trailing '/.' segment: skip */
        }
        else if (seg == 2 && rel[i] == '.' && rel[i + 1] == '.') return -1;
        else {
            if (o > 0 && out[o - 1] != '/')
                out[o++] = '/';
            memcpy(out + o, rel + i, seg);
            o += seg;
        }
        segidx++;
        i = j + 1;
    }
    out[o] = 0;
    return 0;
}

/* fx4: 0 = parent ready, 2 = blocked non-dir parent below root
 * (occupant untouched; child then modal-fails via repl taint),
 * -1 = real mkdir failure (caller aborts as before). */
static int ensure_parent(char *target, Repl *repl, PCache *cache,
                         size_t rootlen) {
    char *sl = strrchr(target, '/');
    int r;
    if (!sl) return 0;
    /* A2-15: parent is the filesystem root (target "/x"): it
     * exists by definition; truncating to "" made mkdirs fail. */
    if (sl == target) return 0;
    *sl = 0;
    r = mkdirs_parent(target, repl, cache, rootlen);
    *sl = '/';
    return r;
}

/* fx61 (P02#2 deep-path oracle rule, probed): oracle creates
 * parents by absolute path and refuses (modal 0x8305b000,
 * continue) once an absolute parent prefix reaches 1024 chars
 * (1023 extracts, 1024 refuses; final component/target length
 * alone does not refuse F). Parents are created only while the
 * absolute prefix stays <1024, matching the oracle tree. */
static size_t fx61_cwd_len(void) {
    static size_t n = 0;
    char cwd[4096];
    if (!n && getcwd(cwd, sizeof cwd)) n = strlen(cwd);
    return n;
}
static size_t abs_len_of(const char *path, size_t len) {
    if (len && path[0] == '/') return len;
    {
        size_t c = fx61_cwd_len();
        return c ? c + 1 + len : len;
    }
}
static int ensure_parent_deep(char *target, Repl *repl, PCache *cache,
                              size_t rootlen, int *is_deep) {
    const char *sl = strrchr(target, '/');
    size_t plen, ok = 0, i;
    *is_deep = 0;
    if (!sl || sl == target)
        return ensure_parent(target, repl, cache, rootlen);
    plen = (size_t)(sl - target);
    if (abs_len_of(target, plen) < 1024)
        return ensure_parent(target, repl, cache, rootlen);
    *is_deep = 1;
    if (abs_len_of(target, rootlen) < 1024) ok = rootlen;
    for (i = 1; i <= plen; i++) {
        if (target[i] == '/' || i == plen) {
            if (abs_len_of(target, i) < 1024) ok = i;
        }
    }
    if (!ok) return 0; /* even the root prefix is >=1024: create none */
    {
        char dummy[8192];
        if (ok + 2 >= sizeof dummy) return 0;
        memcpy(dummy, target, ok);
        memcpy(dummy + ok, "/x", 3);
        return ensure_parent(dummy, repl, cache, rootlen);
    }
}

/* A2-16: modal-check arguments as one named struct (was 16
 * positional params; the check_htarget/islink flag pair inverts
 * per kind — F/short-F (1,0), D (0,0), L/P (0,1) — now spelled
 * at each call site). 0 = proceed; 1 = under replaced, rec_cf
 * recorded; 2 = under replaced but H-target silent. */
typedef struct {
    const char *target;
    const Repl *repl;
    Hp *hts;
    size_t nhts;
    int check_htarget;
    const unsigned char *raw;
    size_t rawlen;
    int islink;
    Cf *cfs;
    size_t *ncfs;
    size_t cfcap;
    char **parena;
    size_t *pa_len;
    size_t *pa_cap;
    unsigned *fails;
    unsigned *sfails;
} ModalCk;
static int modal_child_check(ModalCk m) {
    if (!under_replaced(m.target, m.repl)) return 0;
    if (m.check_htarget && is_htarget(m.hts, m.nhts, m.raw, m.rawlen))
        return 2;
    rec_cf(m.cfs, m.ncfs, m.cfcap, m.parena, m.pa_len, m.pa_cap,
           m.raw, m.rawlen, m.islink, m.fails, m.sfails);
    return 1;
}

static int lnk_or_abort(const Item *it, const Entry *p, unsigned *fails,
                        int *hdr, int *aborted) {
    const Entry *l = it->e_lnk;
    if (!l || l->st != 'P') {
        /* A2-17: p guarded here (callers pass PAT-checked p today;
         * empty LNK still flows to the downstream L/H handling) */
        fprintf(stderr, "YAA link entry has no LNK field: %.*s\n",
                p ? (int)p->rawlen : 0,
                p ? p->raw : (const unsigned char *)"");
        (*fails)++;
        *hdr = 1;
        *aborted = 1;
        return 1;
    }
    return 0;
}

static void meta_apply(const char *path, const Item *it, int islink,
                       int shortcut, int *hdr, unsigned *fails,
                       unsigned *sfails, int *dirfail, size_t rootlen,
                       LazyScratch *lz) {
    if (shortcut) {
        /* XAT cut; fx55 #1: fd-open EACCES still counts + stanza */
        if (apply_rest(path, it, islink, rootlen) && !islink) {
            if (dirfail) {
                eacces_dir_err(hdr, path);
                fprintf(stderr, "applyEntryAttributes failed\n");
                *dirfail = 1;
            } else {
                eacces_file_err(hdr, it, path);
                (*sfails)++;
            }
            (*fails)++;
        }
        return;
    }
    {
        int xr = apply_xattr_only(path, it, islink, rootlen, lz);
        if (xr == -2 && !islink) {
            /* fx55 #1: skip remaining meta for this entry only */
            if (dirfail) {
                eacces_dir_err(hdr, path);
                fprintf(stderr, "applyEntryAttributes failed\n");
                *dirfail = 1;
                (*fails)++;
            } else {
                eacces_file_err(hdr, it, path);
                (*sfails)++;
                (*fails)++;
            }
            return;
        }
        if (xr) {
        print_hdr(hdr, 0xe8012000);
        fprintf(stderr, "invalid XAT blob\ninvalid XAT blob\n");
        if (dirfail) {
            fprintf(stderr, "applyEntryAttributes failed\n");
            *dirfail = 1;
            /* A2-18 count clause BLOCKED: battery xat-dir/xat-2dirs
             * pin oracle behavior "process dirs trailer, no count"
             * (grep '! entries failed'); counting dirs in sfails
             * breaks xd-shape/x2-shape. e_pat guard below kept. */
        } else {
            const Entry *p = it->e_pat;
            fprintf(stderr, "applyEntryAttributes failed: %.*s\n",
                    p ? (int)p->rawlen : 0,
                    p ? p->raw : (const unsigned char *)"");
            (*sfails)++;
        }
        (*fails)++;
        } else {
            if (apply_rest(path, it, islink, rootlen) && !islink) {
                if (dirfail) {
                    eacces_dir_err(hdr, path);
                    fprintf(stderr, "applyEntryAttributes failed\n");
                    *dirfail = 1;
                } else {
                    eacces_file_err(hdr, it, path);
                    (*sfails)++;
                }
                (*fails)++;
            }
        }
    }
}

/* A2-19: OOM_CONT removed (definition only, zero uses).
 * A2-20: oom_abort helper replaces the capturing OOM_BREAK
 * macro; sites pass &fails/&hdr/&aborted explicitly and break. */
static int oom_abort(int failed, unsigned *fails, int *hdr,
                     int *aborted) {
    if (!failed)
        return 0;
    FAIL("out of memory\n");
    (*fails)++;
    *hdr = 1;
    *aborted = 1;
    return 1;
}

/* fx85: lazy items carry only the first-match TYP num (bloblen
 * slot) until loaded; prescan loads H candidates only and copies
 * each LNK raw into a retained byte buffer (offsets recorded in
 * raw until the buffer is final, then rebased to pointers).
 * Legacy items keep pointer semantics (inner Buf outlives extract). */
static void extract_prescan_htargets(const Item *items,
                                      const SItem *sitems, size_t nitems,
                                      Hp *hts, size_t *nhts, Src *src,
                                      LazyScratch *lz, char **buf,
                                      size_t *buflen, size_t *bufcap) {
    *nhts = 0;
    for (size_t k = 0; k < nitems; k++) {
        const Entry *tt, *ll;
        Item scratch;
        const Item *it;
        if (src) {
            if (sitems[k].typnum != (uint64_t)'H')
                continue;
            it = load_item(items, sitems, src, lz, &scratch, k, 0);
            if (!it)
                continue;
        } else {
            it = &items[k];
        }
        tt = it->e_typ;
        ll = it->e_lnk;
        if (tt && tt->num == 'H' && ll && ll->st == 'P' && ll->rawlen) {
            if (src) {
                if (*buflen + ll->rawlen > *bufcap) {
                    size_t nc = *bufcap ? *bufcap : 8192;
                    char *nb;
                    while (nc < *buflen + ll->rawlen)
                        nc *= 2;
                    nb = (char *)realloc(*buf, nc);
                    if (!nb)
                        continue;
                    *buf = nb;
                    *bufcap = nc;
                }
                memcpy(*buf + *buflen, ll->raw, ll->rawlen);
                hts[*nhts].raw =
                    (const unsigned char *)(uintptr_t)(*buflen);
                hts[*nhts].len = ll->rawlen;
                (*nhts)++;
                *buflen += ll->rawlen;
            } else {
                hts[*nhts].raw = ll->raw; hts[*nhts].len = ll->rawlen;
                (*nhts)++;
            }
        }
    }
    if (src)
        for (size_t i = 0; i < *nhts; i++)
            hts[i].raw = (const unsigned char *)*buf +
                         (uintptr_t)hts[i].raw;
    if (*nhts > 1)
        qsort(hts, *nhts, sizeof *hts, cmp_hp);
}

static void extract_flush_cfs(const Cf *cfs, size_t ncfs,
                                  const char *parena, int *hdr) {
    for (size_t i = 0; i < ncfs; i++) {
        const char *rel = parena + cfs[i].off;
        print_hdr(hdr, 0x83058800);
        fprintf(stderr, "a parent of path is not a directory: %s\n"
                "invalid path: %s\n", rel, rel);
        if (cfs[i].islink)
            fprintf(stderr, "creating fs object: %s\n", rel);
    }
}

static void extract_parse_fail(int fcls, int fsub, int aborted,
                                     int midchain, unsigned *fails,
                                     unsigned *sfails, int *hdr) {
    if (fcls && !aborted && !midchain) {
        (*fails)++;
        *hdr = 1;
        if (fcls == PF_TAIL) {
            emit_stream_tail();
        } else if (fcls == PF_STREAMMAGIC) {
            emit_nonsupp();
        } else {
            static const struct { int cls; const char *fmt; int blob; } pftab[] = {
                { PF_BADMAGIC,
                  "Extraction failed\n"
                  "extract failedError 0xe501d800\n"
                  "invalid header magic\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_HDRCUT,
                  "Extraction failed\n"
                  "extract failedError 0xe5021800\n"
                  "truncated header\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_VALUEOVERRUN,
                  "Extraction failed\n"
                  "extract failedError 0xe5029400\n"
                  "truncated header\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_BADSUBTYPE,
                  "Extraction failed\n"
                  "extract failedError 0xe5028c00\n"
                  "invalid field subtype: %d\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_HSIZEMISMATCH,
                  "Extraction failed\n"
                  "extract failedError 0xe501e000\n"
                  "header size mismatch: stored %d, got 6\n"
                  "corrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_HDRTAIL,
                  "Extraction failed\n"
                  "extract failedError 0xbd011800\n"
                  "No more data\nread error\ntruncated stream\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
                { PF_BLOBOVERRUN,
                  "Extraction failed\n"
                  "extract failedError 0xbd011800\n"
                  "No more data\nread error\n"
                  "archive stream read error (blob)\nstream cancelled\n", 1 },
                { PF_BLOBSIZE,
                  "Extraction failed\n"
                  "extract failedError 0xe502bc00\n"
                  "blob field size too large\ncorrupted archive header\n"
                  "parsing entry header\n"
                  "archive stream read error (header)\nstream cancelled\n", 0 },
            };
            for (size_t i = 0; i < sizeof pftab / sizeof pftab[0]; i++)
                if (pftab[i].cls == fcls) {
                    /* A2-28: never pass a table string as the
                     * format; emit it in pieces around %d. */
                    const char *pct = strstr(pftab[i].fmt, "%d");
                    if (pct) {
                        fprintf(stderr, "%.*s%d%s",
                                (int)(pct - pftab[i].fmt),
                                pftab[i].fmt, fsub, pct + 2);
                    } else {
                        fputs(pftab[i].fmt, stderr);
                    }
                    if (pftab[i].blob) (*sfails)++;
                    break;
                }
        }
    }
}

static void extract_files_meta(const Item *items, const SItem *sitems,
                                     const Rec *files,
                                     size_t nfiles, const char *parena,
                                     size_t shortidx, int *hdr,
                                     unsigned *fails, unsigned *sfails,
                                     size_t rootlen, Src *src,
                                     LazyScratch *lz, const char *root) {
    /* fx55 (r38fs9 #1): ARCHIVE (forward) order, was reverse.
     * Dirs pass stays last + reverse separately (children-first:
     * a parent dir's restrictive mode must not block child dir
     * meta opens) — extract_dirs_meta unchanged. */
    for (size_t i = 0; i < nfiles; i++) {
        Item scratch;
        const Item *it = load_item(items, sitems, src, lz, &scratch,
                                   files[i].idx, 1);
        char fbuf[8192];
        const char *fpath;
        if (!it)
            continue;
        join_root_rel(root, rootlen, parena + files[i].off, fbuf,
                      sizeof fbuf);
        fpath = fbuf;
        meta_apply(fpath, it, files[i].islink, files[i].idx == shortidx,
                   hdr, fails, sfails, NULL, rootlen, lz);
    }
}

static void extract_flush_scols(const Item *items, const SItem *sitems,
                                      const size_t *scols,
                                      size_t nscols, int *hdr, Src *src,
                                      LazyScratch *lz) {
    for (size_t i = 0; i < nscols; i++) {
        Item scratch;
        const Item *it = load_item(items, sitems, src, lz, &scratch,
                                   scols[i], 0);
        const Entry *p;
        if (!it)
            continue;
        p = it->e_pat;
        if (!p) continue;
        print_hdr(hdr, 0xc8053000); /* fx55 #6: oracle DEV header */
        fprintf(stderr, "not implemented yet\ncreating fs object: %.*s\n",
                (int)p->rawlen, p->raw);
    }
}

static void extract_flush_eis(const Rec *eis, size_t neis,
                                    const char *parena, int *hdr,
                                    const char *root, size_t rootlen) {
    for (size_t i = 0; i < neis; i++) {
        char ebuf[8192];
        join_root_rel(root, rootlen, parena + eis[i].off, ebuf,
                      sizeof ebuf);
        eisdir_err(hdr, ebuf);
    }
}

static void extract_flush_fsts(const Item *items, const SItem *sitems,
                                     const size_t *fsts,
                                     size_t nfsts, int *hdr, Src *src,
                                     LazyScratch *lz) {
    for (size_t i = 0; i < nfsts; i++) {
        Item scratch;
        const Item *it = load_item(items, sitems, src, lz, &scratch,
                                   fsts[i], 0);
        const Entry *p;
        if (!it)
            continue;
        p = it->e_pat;
        if (!p) continue;
        print_hdr(hdr, 0xc8039000);
        fprintf(stderr, "invalid entry final state 0: %.*s\n",
                (int)p->rawlen, p->raw);
    }
}

/* fx4 cluster C: archive-created target kinds (D/F/L/P/H), keyed by
 * joined target bytes in the parena arena + open-addressing index.
 * Type-changing duplicates keep the FIRST occupant and count one
 * failure (oracle stanzas per new kind, probed W5-W7/D1-D3); same
 * kind proceeds except L->L and P->P (File-exists) and D->F (the
 * pre-existing EISDIR path). Pre-planted occupants are never in
 * the table, so their replace semantics are unchanged. */
/* fx98: packed 12B -> 8B: len in low 24 bits, kind in the high
 * byte (lenk==0 is the empty slot; kinds never 0). Seen keys are
 * rel paths (PAT rawlen <= 65535, join buffers 8192), so the
 * 24-bit len bound cannot trip; seen_register fails closed. */
typedef struct { uint32_t off; uint32_t lenk; } SeenEnt;
_Static_assert(sizeof(SeenEnt) == 8, "fx98 SeenEnt pack");
/* fx15fs A1: inode-keyed mirror of the byte table (dev+ino ->
 * kind of the FIRST archive-created occupant). Oracle's dup
 * registry is fs-folded: a case/NFC-variant path resolving (via
 * lstat) to a registered archive-created inode is a seen-kind
 * dup, while a planted occupant (never registered) still
 * replaces (E12b). Separate hash table: byte-table growth
 * rehashes SeenEnt positions, so inode entries hold their own
 * dev/ino/kind copies. */
/* fx98: packed 24B -> 16B. dev_t is 32-bit on Darwin (asserted);
 * values stored bit-exact, hash inputs unchanged. */
typedef struct { ino_t ino; uint32_t dev; char kind; char _pad[3]; } SeenInoEnt;
_Static_assert(sizeof(dev_t) == sizeof(uint32_t), "fx98 SeenInoEnt dev pack");
_Static_assert(sizeof(SeenInoEnt) == 16, "fx98 SeenInoEnt pack");
typedef struct { SeenEnt *tab; size_t cap; size_t n;
                 SeenInoEnt *itab; size_t icap; } Seen;
static int seen_find(const Seen *sn, const char *arena,
                     const char *target, size_t tlen, char *kind_out) {
    if (!sn->tab || !sn->cap) return 0;
    size_t mask = sn->cap - 1;
    size_t s = pc_hash(target, tlen) & mask;
    while (sn->tab[s].lenk) {
        if ((sn->tab[s].lenk & 0xFFFFFFu) == tlen &&
            !memcmp(arena + sn->tab[s].off, target, tlen)) {
            *kind_out = (char)(sn->tab[s].lenk >> 24);
            return 1;
        }
        s = (s + 1) & mask;
    }
    return 0;
}
static int seen_grow(Seen *sn, const char *arena) {
    size_t nc = sn->cap ? sn->cap * 2 : 64;
    SeenEnt *nt = (SeenEnt *)calloc(nc, sizeof *nt);
    if (!nt) return -1;
    size_t mask = nc - 1;
    for (size_t i = 0; i < sn->cap; i++) {
        if (!sn->tab[i].lenk) continue;
        size_t s = pc_hash(arena + sn->tab[i].off,
                           sn->tab[i].lenk & 0xFFFFFFu) & mask;
        while (nt[s].lenk) s = (s + 1) & mask;
        nt[s] = sn->tab[i];
    }
    free(sn->tab);
    sn->tab = nt;
    sn->cap = nc;
    return 0;
}
/* fx85: pre-size seen tables from the known item count so the
 * extract sweep never pays old+new co-live growth transients.
 * Registrations are <= nitems (one per item at most across
 * phase 1 + H pass), and both grow triggers key on counts
 * <= registrations, so a >=1.5x pow2 cap never regrows. Failure
 * leaves NULL tables and the lazy grow paths take over. */
static void seen_presize(Seen *sn, size_t nitems) {
    size_t cap = 64;
    if (nitems > ((size_t)-1) / 4)
        return;
    while (cap < nitems + nitems / 2 + 64 && cap <= ((size_t)-1) / 2)
        cap *= 2;
    sn->tab = (SeenEnt *)calloc(cap, sizeof *sn->tab);
    if (sn->tab)
        sn->cap = cap;
    sn->itab = (SeenInoEnt *)calloc(cap, sizeof *sn->itab);
    if (sn->itab)
        sn->icap = cap;
}

static int seen_ino_insert(Seen *sn, dev_t dev, ino_t ino, char kind);
/* fx85: have_shared supplies the parena offset of an identical
 * target copy just pushed by the caller's rec_put, so the seen
 * table shares that copy instead of pushing a second one. */
static int seen_register(Seen *sn, char **parena, size_t *pa_len,
                         size_t *pa_cap, const char *target,
                         const char *key, size_t klen,
                         char kind, uint32_t shared_off, int have_shared) {
    char prev;
    if (klen > 0xFFFFFFu) return -1; /* fx98 pack bound; unreachable */
    if (seen_find(sn, *parena, key, klen, &prev)) return 0;
    if ((sn->n + 1) * 10 > sn->cap * 7 && seen_grow(sn, *parena))
        return -1;
    uint32_t off;
    if (have_shared) {
        off = shared_off;
    } else if (pa_push(parena, pa_len, pa_cap,
                (const unsigned char *)key, klen, &off))
        return -1;
    size_t mask = sn->cap - 1;
    size_t s = pc_hash(key, klen) & mask;
    while (sn->tab[s].lenk) s = (s + 1) & mask;
    sn->tab[s].off = off;
    sn->tab[s].lenk = (uint32_t)klen |
                      ((uint32_t)(unsigned char)kind << 24);
    sn->n++;
    /* fx15fs A1: capture dev+ino of the just-created occupant
     * (all callers register after create). lstat failure keeps
     * the byte entry only (fallback = pre-fx15fs behavior). */
    {
        struct stat st;
        if (!lstat(target, &st))
            (void)seen_ino_insert(sn, st.st_dev, st.st_ino, kind);
    }
    return 0;
}
static size_t seen_ino_hash(dev_t dev, ino_t ino) {
    uint64_t h = 1469598103934665603ull;
    uint64_t d = (uint64_t)dev, i = (uint64_t)ino;
    for (int k = 0; k < 8; k++) { h ^= (d >> (k * 8)) & 0xffu; h *= 1099511628211ull; }
    for (int k = 0; k < 8; k++) { h ^= (i >> (k * 8)) & 0xffu; h *= 1099511628211ull; }
    return (size_t)h;
}
static int seen_ino_find_tab(const Seen *sn, dev_t dev, ino_t ino,
                             char *kind_out) {
    if (!sn->itab || !sn->icap) return 0;
    size_t mask = sn->icap - 1;
    size_t s = seen_ino_hash(dev, ino) & mask;
    while (sn->itab[s].kind) {
        if ((dev_t)sn->itab[s].dev == dev && sn->itab[s].ino == ino) {
            *kind_out = sn->itab[s].kind;
            return 1;
        }
        s = (s + 1) & mask;
    }
    return 0;
}
static int seen_ino_insert(Seen *sn, dev_t dev, ino_t ino, char kind) {
    char prev;
    if (ino == 0) return 0; /* no inode: byte-key fallback only */
    if (seen_ino_find_tab(sn, dev, ino, &prev)) return 0; /* first wins */
    if (!sn->icap || sn->n * 10 > sn->icap * 7) {
        /* inode count tracks byte registrations (an over-count
         * only grows the table early; dedup keeps it sparse) */
        size_t nc = sn->icap ? sn->icap * 2 : 64;
        SeenInoEnt *nt = (SeenInoEnt *)calloc(nc, sizeof *nt);
        if (!nt) return -1;
        size_t mask = nc - 1;
        for (size_t i = 0; i < sn->icap; i++) {
            size_t s;
            if (!sn->itab[i].kind) continue;
            s = seen_ino_hash((dev_t)sn->itab[i].dev, sn->itab[i].ino) & mask;
            while (nt[s].kind) s = (s + 1) & mask;
            nt[s] = sn->itab[i];
        }
        free(sn->itab);
        sn->itab = nt;
        sn->icap = nc;
    }
    size_t mask = sn->icap - 1;
    size_t s = seen_ino_hash(dev, ino) & mask;
    while (sn->itab[s].kind) s = (s + 1) & mask;
    sn->itab[s].dev = (uint32_t)dev;
    sn->itab[s].ino = ino;
    sn->itab[s].kind = kind;
    return 0;
}
/* fx15fs A1: byte-key miss + lstat hit on a registered
 * archive-created inode => seen-kind dup. lstat failure (not
 * created yet / blocked parent) is a miss. */
static int seen_find_inode(const Seen *sn, const char *target,
                           char *kind_out) {
    struct stat st;
    if (!sn->itab || !sn->icap) return 0;
    if (lstat(target, &st)) return 0;
    return seen_ino_find_tab(sn, st.st_dev, st.st_ino, kind_out);
}
/* fx24fs2 A7: F write breaks a planted regular occupant (oracle
 * unlink+create probed for nlink==1 and nlink>1 alike: new inode,
 * planted xattrs gone, sibling hardlink keeps old inode/content)
 * unless the occupant inode is archive-created (seen registry hit
 * => write through, A5-6). Symlink/fifo occupants unlink as
 * before. Dirs untouched (caller EISDIR path). -1 on unlink
 * failure (errno preserved). Unlinks are parent-fd relative. */
static int f_break_occupant(const char *target, const struct stat *fst,
                            int have, const Seen *seen, size_t rootlen) {
    char prevk;
    if (!have) return 0;
    if (S_ISLNK(fst->st_mode) || S_ISFIFO(fst->st_mode))
        return f_unlink_base(target, rootlen);
    if (S_ISREG(fst->st_mode) &&
        !seen_ino_find_tab(seen, fst->st_dev, fst->st_ino, &prevk))
        return f_unlink_base(target, rootlen);
    return 0;
}
static void abs_path_of(const char *path, char *buf, size_t cap) {
    if (path[0] == '/') {
        snprintf(buf, cap, "%s", path);
    } else {
        char cwd[4096];
        if (getcwd(cwd, sizeof cwd))
            snprintf(buf, cap, "%s/%s", cwd, path);
        else
            snprintf(buf, cap, "%s", path);
    }
}
/* fx61: oracle stderr lines cap at 1023 chars (deep/band PAT
 * lines truncate the PAT to fit); helper for fx61 emissions. */
static void pat_line(const char *pfx, const unsigned char *raw,
                     size_t rawlen) {
    size_t pl = strlen(pfx);
    size_t allow = pl < 1023 ? 1023 - pl : 0;
    size_t n = rawlen < allow ? rawlen : allow;
    fprintf(stderr, "%s%.*s\n", pfx, (int)n, raw);
}
/* type-changing (or L->L/P->P) duplicate: keep first, count 1,
 * oracle stanza for the attempted new kind; prev 'P' -> F is the
 * deterministic-modal deliberate divergence (oracle hangs in a
 * blocking fifo open; see report). */
static void dup_fail(int *hdr, unsigned *fails, unsigned *sfails,
                     char nk, char prev, const unsigned char *raw,
                     size_t rawlen, const char *target) {
    size_t eff = 0;
    while (eff < rawlen && raw[eff]) eff++;
    /* fx15fs A1-3: oracle dup stanza for a non-ASCII PAT is a
     * lone "\n" (no Error header, no sfail count; rc still 1).
     * Probed byte/NFC/NFD-identical and folded alike. */
    for (size_t i = 0; i < eff; i++) {
        if (raw[i] >= 0x80) {
            fputc('\n', stderr);
            (*fails)++;
            return;
        }
    }
    if (nk == 'D') {
        print_hdr(hdr, 0xc804d800);
        fprintf(stderr, "mkdir failed: %.*s\ncreating fs object: %.*s\n",
                (int)eff, raw, (int)eff, raw);
    } else if (nk == 'L') {
        print_hdr(hdr, 0xc8050011);
        fprintf(stderr, "File exists: symlink %.*s\n"
                "creating fs object: %.*s\n",
                (int)eff, raw, (int)eff, raw);
    } else if (nk == 'P') {
        print_hdr(hdr, 0xc8051c11);
        fprintf(stderr, "File exists: mkfifo %.*s\n"
                "creating fs object: %.*s\n",
                (int)eff, raw, (int)eff, raw);
    } else if (prev == 'L') { /* F on archive symlink: ELOOP */
        char ab[8192];
        abs_path_of(target, ab, sizeof ab);
        print_hdr(hdr, 0xc305ac3e);
        fprintf(stderr, "Too many levels of symbolic links: %.*s\n"
                "Too many levels of symbolic links: %s\n"
                "opening output file: %s\n", (int)eff, raw, ab, ab);
    } else { /* F on archive fifo: deterministic modal */
        print_hdr(hdr, 0x83058800);
        fprintf(stderr, "a parent of path is not a directory: %.*s\n"
                "invalid path: %.*s\n", (int)eff, raw, (int)eff, raw);
    }
    (*fails)++;
    (*sfails)++;
}

/* fx39 (r27fs5 A3): an H LNK source whose parent components below
 * the dest root include a symlink (archive-created registry 'L' or
 * on-disk lstat symlink, planted or created) is invalid — oracle
 * never links through (0x83058800 `invalid 'H' LNK`; S2 escape via
 * preplanted a->../outside proven). Final component excluded (a
 * symlink final keeps the not-regular branch); components at/above
 * the root are user dest prefix (A2 follow), never invalid. */
static int h_src_parent_link(const char *src, size_t rootlen,
                             const Seen *seen, char *parena) {
    const char *last = strrchr(src, '/');
    char tmp[4096];
    size_t slen;
    if (!last) return 0;
    slen = strlen(src);
    if (slen >= sizeof tmp) return 0; /* lstat branch decides */
    memcpy(tmp, src, slen + 1);
    for (size_t p = rootlen; p <= (size_t)(last - src); p++) {
        char kind;
        struct stat st;
        if (tmp[p] != '/') continue;
        if (p <= rootlen) continue;
        tmp[p] = 0;
        /* fx85: seen keys are rel paths; strip the root prefix */
        {
            size_t rp = rootlen;
            if (tmp[rp] == '/')
                rp++;
            if (seen_find(seen, parena, tmp + rp, p - rp, &kind) &&
                kind == 'L')
                return 1;
        }
        if (seen_find_inode(seen, tmp, &kind) && kind == 'L')
            return 1;
        if (!lstat(tmp, &st) && S_ISLNK(st.st_mode))
            return 1;
        tmp[p] = '/';
    }
    return 0;
}

/* fx44 (r30fs6 A2'): oracle header code per H-LNK safe_join
 * reject class (V1-V5 matrix; body text stays ours): leading '/'
 * or an interior '//' segment -> 0x83053c00, a '..' segment ->
 * 0x83055800 ('//' wins over '..'), anything else keeps the
 * pre-existing 0xc8104800. Rel truncates at the first NUL. */
static uint32_t h_lnk_code(const unsigned char *raw, size_t len) {
    size_t eff = 0, i = 0;
    int dbl = 0, dd = 0;
    while (eff < len && raw[eff]) eff++;
    if (eff && raw[0] == '/') return 0x83053c00;
    while (i < eff) {
        size_t j = i, seg;
        while (j < eff && raw[j] != '/') j++;
        seg = j - i;
        if (seg == 0 && i > 0 && j < eff) dbl = 1;
        if (seg == 2 && raw[i] == '.' && raw[i + 1] == '.') dd = 1;
        i = j + 1;
    }
    if (dbl) return 0x83053c00;
    if (dd) return 0x83055800;
    return 0xc8104800;
}

static void extract_hpass(const Item *items, const SItem *sitems,
                                const Hln *hlns,
                                size_t nhlns, const char *root,
                                size_t rootlen, char *parena, Repl *repl,
                                PCache *cache, int *hdr, unsigned *fails,
                                unsigned *sfails, Seen *seen,
                                char **pa_ptr, size_t *pa_len_p,
                                size_t *pa_cap_p, Src *src, LazyScratch *lz) {
    {
        int hfailed = 0;
        for (size_t i = 0; i < nhlns; i++) {
            Item scratch;
            const Item *hit = load_item(items, sitems, src, lz,
                                        &scratch, hlns[i].idx, 0);
            const Entry *l;
            if (!hit)
                continue;
            l = hit->e_lnk;
            /* fx85: hlns offs are rel keys; rejoin the target */
            char hpathbuf[8192];
            char *hpath;
            join_root_rel(root, rootlen, *pa_ptr + hlns[i].off,
                          hpathbuf, sizeof hpathbuf);
            hpath = hpathbuf;
            (void)parena;
            char src[4096];
            if (safe_join(root, rootlen, l->raw, l->rawlen, src, sizeof src)) {
                print_hdr(hdr, h_lnk_code(l->raw, l->rawlen));
                fprintf(stderr, "invalid path: %.*s\ninvalid 'H' LNK\n",
                        (int)l->rawlen, l->raw);
                (*fails)++; hfailed = 1; continue;
            }
            /* A2-30: TARGET-side modal check first, REG or not:
             * a link source under a replaced parent is never
             * linked through (was: checked only on lstat/!REG
             * failure, so a REG source under repl linked anyway). */
            if (under_replaced(src, repl)) {
                /* H TARGET-side (A-027#2): 83058800 pair on
                 * the TARGET + H diagnostic + trailer + N=1 */
                print_hdr(hdr, 0x83058800);
                fprintf(stderr, "a parent of path is not a "
                        "directory: %.*s\ninvalid path: %.*s\n",
                        (int)l->rawlen, l->raw,
                        (int)l->rawlen, l->raw);
                fprintf(stderr, "'H' LNK not a regular file: "
                        "%.*s\n", (int)l->rawlen, l->raw);
                (*fails)++; (*sfails)++; hfailed = 1; continue;
            }
            if (h_src_parent_link(src, rootlen, seen, *pa_ptr)) {
                print_hdr(hdr, 0x83058800);
                fprintf(stderr, "a parent of path is not a "
                        "directory: %.*s\ninvalid 'H' LNK\n",
                        (int)l->rawlen, l->raw);
                (*fails)++; hfailed = 1; continue;
            }
            struct stat sb;
            if (lstat(src, &sb) || !S_ISREG(sb.st_mode)) {
                print_hdr(hdr, 0xc8104800);
                fprintf(stderr, "'H' LNK not a regular file: %.*s\n",
                        (int)l->rawlen, l->raw);
                (*fails)++; hfailed = 1; continue;
            }
            { /* fx4: blocked parent (2) falls through to the
               * under_replaced PATH-side modal check below.
               * fx61: deep-parent (abs >=1024) oracle modal
               * 0x8305b000 invalid 'H' PAT, no sfail. */
                int hdeep = 0;
                int er = ensure_parent_deep(hpath, repl, cache,
                                            rootlen, &hdeep);
                if (er < 0) {
                    print_hdr(hdr, 0xc8104800);
                    fprintf(stderr, "aad: mkdir for link\n");
                    (*fails)++; hfailed = 1; continue;
                }
                if (hdeep && !er) {
                    const Entry *hp = hit->e_pat;
                    print_hdr(hdr, 0x8305b000);
                    pat_line("a parent of path is not a "
                             "directory: ", hp->raw, hp->rawlen);
                    fprintf(stderr, "invalid 'H' PAT\n");
                    (*fails)++; hfailed = 1; continue;
                }
            }
            if (under_replaced(hpath, repl)) {
                /* H PATH-side (fx15fs A10-4a, probed): pair with
                 * `invalid 'H' PAT` second line; counts fails
                 * (rc + hlinks trailer) but NOT sfails (no
                 * entries-failed trailer from this H alone). */
                const Entry *hp = hit->e_pat;
                print_hdr(hdr, 0x83058800);
                fprintf(stderr, "a parent of path is not a directory: "
                        "%.*s\ninvalid 'H' PAT\n",
                        (int)hp->rawlen, hp->raw);
                (*fails)++; hfailed = 1; continue;
            }
            { /* fx4 cluster C: an archive-created occupant keeps
               * the target (oracle link EEXIST, D9/D10 probes);
               * pre-planted occupants are replaced as before. */
                char prevk;
                size_t hrklen;
                const char *hrkey = rel_of(hpath, strlen(hpath),
                                           rootlen, &hrklen);
                if (seen_find(seen, *pa_ptr, hrkey, hrklen,
                              &prevk) ||
                    seen_find_inode(seen, hpath, &prevk)) {
                    /* fx15fs A1-3: non-ASCII PAT H-dup stanza is
                     * a lone "\n" (no header/trailer/sfail). */
                    const Entry *hp2 = hit->e_pat;
                    size_t heff = 0;
                    int hnonasc = 0;
                    if (hp2) {
                        while (heff < hp2->rawlen && hp2->raw[heff]) {
                            if (hp2->raw[heff] >= 0x80) hnonasc = 1;
                            heff++;
                        }
                    }
                    if (hnonasc) {
                        fputc('\n', stderr);
                        (*fails)++;
                        continue;
                    }
                    char ab[8192], as[8192];
                    abs_path_of(hpath, ab, sizeof ab);
                    abs_path_of(src, as, sizeof as);
                    print_hdr(hdr, 0xc8102411);
                    fprintf(stderr, "File exists: link %s ->%s\n", ab, as);
                    (*fails)++; hfailed = 1; continue;
                }
            }
            if (abs_len_of(hpath, strlen(hpath)) >= 1024 ||
                abs_len_of(src, strlen(src)) >= 1024) {
                /* fx61 H band: oracle by-name link() fails
                 * ENAMETOOLONG at abs >=1024 (parent <1024). */
                char ab[8192], as[8192];
                abs_path_of(hpath, ab, sizeof ab);
                abs_path_of(src, as, sizeof as);
                print_hdr(hdr, 0xc810243f);
                {
                    char line[1024];
                    snprintf(line, sizeof line, "%s: link %s ->%s",
                             strerror(ENAMETOOLONG), ab, as);
                    fprintf(stderr, "%s\n", line);
                }
                (*fails)++; hfailed = 1; continue;
            }
            { /* fx44 (r30fs6 A3'): link via parent dirfds pinned by
               * the fx39 O_NOFOLLOW walk (rootlen split) + basenames,
               * so a parent component swapped after validation fails
               * the walk instead of being re-resolved out of the
               * jail at link time (was full-path link(src,hpath)). */
                char sbase[4096], hbase[4096];
                int sfd = f_parent_fd(src, sbase, sizeof sbase, rootlen);
                int hfd = sfd >= 0 ? f_parent_fd(hpath, hbase,
                                                 sizeof hbase, rootlen)
                                   : -1;
                int lrc = -1;
                if (sfd >= 0 && hfd >= 0) {
                    /* fx53 (r36fs8 F3'): donor REG recheck at link
                     * time via pinned sfd (mirror fx48 cohort
                     * fstatat NOFOLLOW). Oracle HLNK donor-swap
                     * probe (hprobe x3): refusal line 'H' LNK not a
                     * regular file: <lnk>, 0 plants, victim intact —
                     * header differs (oracle 0xc8101c00 vs our static
                     * -donor 0xc8104800, pre-existing family delta;
                     * line text identical, kept consistent). */
                    struct stat dsb;
                    if (fstatat(sfd, sbase, &dsb, AT_SYMLINK_NOFOLLOW) ||
                        !S_ISREG(dsb.st_mode)) {
                        close(hfd);
                        close(sfd);
                        print_hdr(hdr, 0xc8104800);
                        fprintf(stderr, "'H' LNK not a regular file: "
                                "%.*s\n", (int)l->rawlen, l->raw);
                        (*fails)++; hfailed = 1; continue;
                    }
                    (void)unlinkat(hfd, hbase, 0);
                    lrc = linkat(sfd, sbase, hfd, hbase, 0);
                    if (!lrc) {
                        /* fx53: post-link inode verify closes the
                         * recheck->linkat window (py probe planted
                         * 1/600 there): plant must be donor inode. */
                        struct stat ist;
                        if (fstatat(hfd, hbase, &ist,
                                    AT_SYMLINK_NOFOLLOW) ||
                            ist.st_ino != dsb.st_ino ||
                            ist.st_dev != dsb.st_dev) {
                            (void)unlinkat(hfd, hbase, 0);
                            close(hfd);
                            close(sfd);
                            print_hdr(hdr, 0xc8104800);
                            fprintf(stderr, "'H' LNK not a regular "
                                    "file: %.*s\n",
                                    (int)l->rawlen, l->raw);
                            (*fails)++; hfailed = 1; continue;
                        }
                    }
                }
                {
                    int le = errno;
                    if (hfd >= 0) close(hfd);
                    if (sfd >= 0) close(sfd);
                    if (lrc) {
                        /* fx61 (P03#1): oracle H-link failure
                         * stanza (was aad: link <hpath>): header
                         * 0xc8102402 + "<strerror>: link <abs
                         * hpath> -><abs src>"; trailer kept. */
                        char ab[8192], as[8192];
                        abs_path_of(hpath, ab, sizeof ab);
                        abs_path_of(src, as, sizeof as);
                        print_hdr(hdr, 0xc8102402);
                        {
                            char line[1024];
                            snprintf(line, sizeof line,
                                     "%s: link %s ->%s",
                                     strerror(le ? le : ENOENT),
                                     ab, as);
                            fprintf(stderr, "%s\n", line);
                        }
                        (*fails)++; hfailed = 1; continue;
                    }
                }
            }
            char hb[8192];
            size_t hbklen;
            const char *hbrel;
            snprintf(hb, sizeof hb, "%s", hpath);
            hbrel = rel_of(hb, strlen(hb), rootlen, &hbklen);
            if (seen_register(seen, pa_ptr, pa_len_p, pa_cap_p, hb,
                              hbrel, hbklen, 'H', 0, 0)) {
                FAIL("out of memory\n");
                (*fails)++; hfailed = 1; continue;
            }
        }
        if (hfailed) fprintf(stderr, "process hlinks\n");
    }
}

static void extract_dirs_meta(const Item *items, const SItem *sitems,
                                    const Rec *dirs,
                                    size_t ndirs, const char *parena,
                                    size_t shortidx, int *hdr,
                                    unsigned *fails, int *dirfail,
                                    size_t rootlen, Src *src,
                                    LazyScratch *lz, const char *root) {
    for (size_t i = ndirs; i-- > 0;) {
        Item scratch;
        const Item *it = load_item(items, sitems, src, lz, &scratch,
                                   dirs[i].idx, 1);
        char dbuf[8192];
        const char *dpath;
        if (!it)
            continue;
        join_root_rel(root, rootlen, parena + dirs[i].off, dbuf,
                      sizeof dbuf);
        dpath = dbuf;
        meta_apply(dpath, it, 0, dirs[i].idx == shortidx, hdr, fails,
                   NULL, dirfail, rootlen, lz);
    }
    if (*dirfail) fprintf(stderr, "process dirs\n");
}

static void extract_free_all(Rec *files, Rec *dirs, size_t *scols,
                                   size_t *fsts, Rec *eis, Hlc *hlcs,
                                   Hln *hlns, char *parena, PCache *cache,
                                   Repl *repl, Cf *cfs, Hp *hts,
                                   BadHlc *bads, char *htbuf, char *hlcbuf) {
    free(files);
    free(dirs);
    free(scols);
    free(fsts);
    free(eis);
    free(bads);
    free(hlcs);
    free(hlns);
    parena_free(parena);
    free(cache->arena); free(cache->off); free(cache->plen);
    free(cache->htab);
    free(repl->s); free(repl->ln); free(repl);
    free(cfs);
    free(hts);
    free(htbuf);
    free(hlcbuf);
}

static int extract(const Item *items, const SItem *sitems, size_t nitems,
                   const char *root, int fcls, int fsub, size_t shortidx,
                   int midchain, int shortpresent,
                   unsigned long long whole, size_t shortend, Src *src,
                   LazyScratch *lz) {
    size_t rootlen = strlen(root);
    /* B4-20: normalize root once: "" -> ".", strip trailing
     * slashes except a lone "/"; safe_join/messages use this form
     * (no `out//file`, no `mkdir ` on empty root). */
    char *nroot = (char *)malloc(rootlen + 2);
    if (!nroot) { FAIL("out of memory\n"); return -1; }
    memcpy(nroot, root, rootlen + 1);
    while (rootlen > 1 && nroot[rootlen - 1] == '/')
        nroot[--rootlen] = 0;
    if (rootlen == 0) { nroot[0] = '.'; nroot[1] = 0; rootlen = 1; }
    root = nroot;
    Repl *repl = (Repl *)malloc(sizeof *repl);
    if (!repl) { FAIL("out of memory\n"); free(nroot); return -1; }
    repl->s = (char (*)[4096])malloc(REPLC * sizeof *repl->s);
    repl->ln = (size_t *)malloc(REPLC * sizeof *repl->ln);
    repl->cap = (repl->s && repl->ln) ? REPLC : 0;
    repl->n = 0;
    PCache cache;
    memset(&cache, 0, sizeof cache);
    char *parena = NULL;
    size_t pa_len = 0, pa_cap = 0;
    /* fx85 lazy retained raw-byte copies (HTARGET LNKs, byraw HLC
     * group keys); NULL on the legacy path. */
    char *htbuf = NULL;
    size_t htbuf_len = 0, htbuf_cap = 0;
    char *hlcbuf = NULL;
    size_t hlcbuf_len = 0, hlcbuf_cap = 0;
    if (!repl->s || !repl->ln) {
        FAIL("out of memory\n");
        free(repl->s); free(repl->ln); free(repl); free(nroot);
        return -1;
    }
    Seen seen;
    memset(&seen, 0, sizeof seen);
    seen_presize(&seen, nitems); /* fx85: no growth transients */
    { /* R17: root gated on main repl, then reset (replaced root
       * must not taint all; contents discarded as scratch before).
       * fx39: root creation is mkone_root (follow symlinks). */
        int ror = mkdirs_root(root, &cache);
        repl->n = 0;
        if (ror) {
            /* fx44 (r30fs6 A4'/A5'): oracle root-mkdir failure is
             * bare "extract failed" (no newline), rc1 via fails. */
            fprintf(stderr, "extract failed");
            *gfails_p = 1;
            free(repl->s); free(repl->ln); free(repl); free(nroot);
            free(cache.arena); free(cache.off); free(cache.plen);
            free(cache.htab);
            return -1;
        }
    }
    /* deferred dir metadata (children bump dir mtime; apply last) */
    size_t nalloc = nitems ? nitems : 1;
    Rec *files = (Rec *)malloc(nalloc * sizeof *files);
    Rec *dirs = (Rec *)malloc(nalloc * sizeof *dirs);
    size_t nfiles = 0, ndirs = 0;
    size_t *scols = (size_t *)malloc(nalloc * sizeof *scols);
    size_t nscols = 0;
    size_t *fsts = (size_t *)malloc(nalloc * sizeof *fsts);
    size_t nfsts = 0;
    Rec *eis = (Rec *)malloc(nalloc * sizeof *eis);
    size_t neis = 0;
    /* HLC group -> first member path (hardlink restore) */
    Hlc *hlcs = (Hlc *)malloc(nalloc * sizeof *hlcs);
    size_t nhlcs = 0;
    BadHlc *bads = (BadHlc *)malloc(nalloc * sizeof *bads);
    size_t nbads = 0;
    Hln *hlns = (Hln *)malloc(nalloc * sizeof *hlns);
    size_t nhlns = 0;
    /* G9 modal child fails (Cf array); archive-order flush post phase-1 */
    size_t cfcap = nitems ? nitems : 1;
    Cf *cfs = (Cf *)malloc(cfcap * sizeof *cfs);
    size_t ncfs = 0;
    /* H-target PATs pre-scanned (A-027#2 silence rule) */
    Hp *hts = (Hp *)malloc(cfcap * sizeof *hts);
    size_t nhts = 0;
    if (!files || !dirs || !scols || !fsts || !eis || !hlcs || !hlns ||
        !bads || !cfs || !hts) {
        free(files); free(dirs); free(scols); free(fsts); free(eis);
        free(bads); free(hlcs); free(hlns); free(cfs); free(hts);
        parena_free(parena); free(cache.arena); free(cache.off); free(cache.plen);
        free(cache.htab);
        free(repl->s); free(repl->ln); free(repl); free(nroot);
        FAIL("out of memory\n");
        return -1;
    }
    extract_prescan_htargets(items, sitems, nitems, hts, &nhts, src, lz, &htbuf,
                             &htbuf_len, &htbuf_cap);
    /* A2-24: first-member hash index (cap >= 2*nalloc keeps probe
     * chains empty-short; NULL falls back to the linear scan).
     * fx85: allocated lazily at the first HLC registration so
     * HLC-free archives never touch the 2*nalloc table. */
    size_t hlc_cap = 0;
    long *hlc_idx = NULL;
    int hlc_idx_tried = 0;
    unsigned fails = 0, sfails = 0, nwarn = 0;
    unsigned wused = 0; /* fx42: write-fail stanza budget used */
    int hdr = 0, dirfail = 0, aborted = 0, shortstop = 0;
    /* phase 1: create everything, forward. aborts stop creation only. */
    for (size_t k = 0; k < nitems && !aborted && !shortstop; k++) {
        Item scratch;
        const Item *it = load_item(items, sitems, src, lz, &scratch,
                                   k, 0);
        const Entry *t, *p;
        /* fx98: load_item materializes this item (streaming:
         * scratch from compact SItem; legacy: &items[k]) before
         * any use below (sequential; nothing holds Entry pointers
         * across iterations except copied records). */
        if (!it) {
            aborted = 1;
            break;
        }
        t = it->e_typ; p = it->e_pat;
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
            const SubInfo *si = subtype_info(t->st);
            int tn = si ? si->tn : -1;
            assert(tn >= 0);
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xe5099400\n"
                    "invalid type %d, expected UINT\n"
                    "Invalid entry: no TYP field\n"
                    "archive stream read error (header)\n"
                    "stream cancelled\n", tn);
            fails++; hdr = 1; aborted = 1; break;
        }
        if (!p || p->st != 'P') continue; /* no PAT key: skip */
        /* fx15fs A9-4: raw PAT length >= 1024 drops the entry
         * (warn 0xc8147000 accumulated, rc unaffected), evaluated
         * BEFORE NUL truncation / empty-PAT handling, for known
         * TYPs (oracle probes: no-NUL >=1024 same; 1023 extracts;
         * unknown TYPs warn-free). */
        if (p->rawlen >= 1024 &&
            (t->num == 'B' || t->num == 'C' || t->num == 'D' ||
             t->num == 'F' || t->num == 'H' || t->num == 'L' ||
             t->num == 'P' || t->num == 'S')) {
            nwarn++;
            continue;
        }
        /* fx4 cluster E: PAT effective length stops at first NUL;
         * an all-NUL PAT takes the empty-PAT branch (oracle Z1). */
        size_t pat_eff = 0;
        while (pat_eff < p->rawlen && p->raw[pat_eff]) pat_eff++;
        if (!pat_eff) {
            /* PAT-empty: D=root meta target; F=EISDIR counted; else skip */
            if (t->num == 'D') {
                /* fx85: empty rel key; join_root_rel yields root */
                if (oom_abort(rec_put(&dirs[ndirs], &parena, &pa_len,
                                      &pa_cap,
                            (const unsigned char *)"", 0, k, 0),
                              &fails, &hdr, &aborted))
                    break;
                ndirs++;
            } else if (t->num == 'F') {
                if (oom_abort(rec_put(&eis[neis], &parena, &pa_len,
                                      &pa_cap,
                            (const unsigned char *)"", 0, k, 0),
                              &fails, &hdr, &aborted))
                    break;
                neis++;
                fails++; sfails++;
            } else if (t->num == 'L') {
                /* fx4 probe Z2: empty-PAT L fails File-exists on
                 * the root target (oracle rc1, counted). */
                print_hdr(&hdr, 0xc8050011);
                fprintf(stderr, "File exists: symlink \n"
                        "creating fs object: \n");
                fails++; sfails++;
            }
            continue;
        }
        char target[4096];
        int sj = safe_join(root, rootlen, p->raw, p->rawlen, target,
                           sizeof target);
        if (sj == -3) { /* fx53 (r36fs8 F1'): sole '..' — oracle modal
                         * 0x83055800 `invalid path: ..` x2 + count 1 +
                         * CONTINUE (ztail still extracted). */
            size_t eff = 0;
            while (eff < p->rawlen && p->raw[eff]) eff++;
            print_hdr(&hdr, 0x83055800);
            fprintf(stderr, "invalid path: %.*s\ninvalid path: %.*s\n",
                    (int)eff, p->raw, (int)eff, p->raw);
            fails++; sfails++;
            continue;
        }
        if (sj) { /* fx4 cluster D (-2) + fx53: -1 traversal class
                   * (a/../../x, /x/y, ..) aligned to the py/oracle
                   * Invalid-entry-path abort stanza (was C-only
                   * `aad: bad path`; rc/abort/tree already matched). */
            fprintf(stderr, "Extraction failed\n"
                    "extract failedError 0xbd03c400\n"
                    "Invalid entry path\n"
                    "archive stream read error (header)\n"
                    "stream cancelled\n");
            fails++; hdr = 1; aborted = 1; break;
        }
        size_t tlen = strlen(target);
        /* fx85: relative key for parena/seen storage (see rel_of) */
        size_t rklen;
        const char *rkey = rel_of(target, tlen, rootlen, &rklen);
        if (midchain && shortidx == (size_t)-1 && nitems > 0 &&
            k == nitems - 1)
            continue; /* midchain clean parse: last item dropped (E4) */
        /* fx4 cluster C: type-changing duplicate keeps first. */
        if (t->num == 'F' || t->num == 'D' || t->num == 'L' ||
            t->num == 'P') {
            char prevk = 0;
            /* fx15fs A1: byte-key miss falls back to the
             * inode-keyed registry (fs-folded dup). */
            if (seen_find(&seen, parena, rkey, rklen, &prevk) ||
                seen_find_inode(&seen, target, &prevk)) {
                int proceed =
                    (prevk == (char)t->num &&
                     (t->num == 'F' || t->num == 'D')) ||
                    (prevk == 'D' && t->num == 'F');
                if (!proceed) {
                    dup_fail(&hdr, &fails, &sfails, (char)t->num, prevk,
                             p->raw, p->rawlen, target);
                    continue;
                }
            }
        }
        /* DAT-complete short files take the normal path (unclo FULL). */
        int shortfull = 0;
        size_t sdl = 0, sdoff = 0, sdav = 0;
        const unsigned char *sdd = NULL;
        int hasdat = 0;
        if (k == shortidx && t->num == 'F') {
            hasdat = item_dat_len(it, &sdl);
            sdd = item_dat_ptr(it);
            if (hasdat) {
                sdoff = it->dat_off;
                sdav = sdoff <= it->bloblen ? it->bloblen - sdoff : 0;
            }
            if (!midchain && !hasdat) { fsts[nfsts++] = k; fails++; continue; }
            if (!midchain && sdav >= sdl)
                shortfull = 1; /* DAT-complete: normal F path (FULL) */
            /* else DAT-short: unified presence+content below (PRE-007) */
        }
        if (k == shortidx && !shortfull) {
            if (t->num == 'F') {
                size_t dl = sdl;
                const unsigned char *dd = sdd;
                size_t dav = sdav;
                int datcomplete = hasdat && dav >= dl;
                unsigned long long nch = whole >= 3 * CHUNK ?
                    (whole - 3 * CHUNK) / CHUNK + 1 : 0;
                /* unified short file (midchain + clean PRE-007):
                 * absent unless present-rule or DAT-complete; FULL
                 * DAT if complete else 256K chunks; want-0 absent. */
                if (!shortpresent && !datcomplete &&
                    (nch < 1 || shortend / CHUNK > nch))
                    break; /* absent (A-028 LONG-only: create iff
                            * nch>=1 && floor(end/256K) <= nch; SHORT
                            * nch-0 never creates below-gate: po/uc/
                            * mc2-class 20+ absent legs). */
                unsigned long long hch;
                if (shortend == 0) {
                    hch = nch;
                } else {
                    unsigned long long ce = (unsigned long long)shortend / CHUNK +
                        ((unsigned long long)shortend % CHUNK != 0);
                    hch = ce <= nch ? nch - ce + 1 : 0;
                }
                /* -t-1 holdback-1 (thread-shape TIP, first-hand
                 * NOTE-196/197: midchain DAT-short content =
                 * whole 256K chunks available minus the final
                 * chunk, floored at 0; presence gate above
                 * unchanged. Retires default-t M2-dev + TIP2e
                 * trunchdr-cap (both held more). */
                if (midchain && !datcomplete) {
                    unsigned long long full =
                        (unsigned long long)dav / CHUNK;
                    hch = full > 0 ? full - 1 : 0;
                }
                unsigned long long want = hch * CHUNK;
                size_t wlen = datcomplete ? dl :
                    (want < dav ? (size_t)want : dav);
                if (!datcomplete && wlen == 0 && !midchain &&
                    (shortpresent || shortend / CHUNK > nch))
                    break; /* clean want-0: absent (v512b1), EXCEPT
                            * below-gate A-028-EMPTY (n6c) which falls
                            * through. Midchain want-0: EMPTY (cxA/E/F,
                            * tr6-class via A-028). */
                int sdeep = 0;
                if (ensure_parent_deep(target, repl, &cache, rootlen, &sdeep) < 0) {
                    FAIL("mkdir %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                if (modal_child_check((ModalCk){
                        .target = target, .repl = repl, .hts = hts,
                        .nhts = nhts, .check_htarget = 1,
                        .raw = p->raw, .rawlen = p->rawlen,
                        .islink = 0, .cfs = cfs, .ncfs = &ncfs,
                        .cfcap = cfcap, .parena = &parena,
                        .pa_len = &pa_len, .pa_cap = &pa_cap,
                        .fails = &fails, .sfails = &sfails }))
                    break; /* short rest skipped (H-target: silent) */
                if (sdeep) {
                    print_hdr(&hdr, 0x8305b000);
                    pat_line("a parent of path is not a directory: ", p->raw, p->rawlen);
                    pat_line("invalid path: ", p->raw, p->rawlen);
                    fails++; sfails++; break;
                }
                /* A2-22 + fx24fs2 A7: same occupant rule as the
                 * normal F path (symlink/fifo unlink, planted REG
                 * break, archive-created write-through). */
                {
                    struct stat sst;
                    int shave = !lstat(target, &sst);
                    if (f_break_occupant(target, &sst, shave, &seen, rootlen)) {
                        FAIL_OPEN(target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                }
                FILE *f = f_fopen_wb(target, rootlen);
                if (!f) {
                    if (errno == EISDIR) {
                        if (oom_abort(rec_put(&eis[neis], &parena,
                                              &pa_len, &pa_cap,
                                    (const unsigned char *)rkey, rklen,
                                    k, 0), &fails, &hdr, &aborted))
                            break;
                        neis++;
                        fails++; sfails++; break;
                    }
                    FAIL_OPEN(target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                /* fx42 audit: short-twin fwrite/fclose arms keep the
                 * abort+unlink disposition (terminal truncated item;
                 * r27 A1/A6 evidence covers the normal F path only,
                 * short-path XFSZ shape unprobed). Normal-path
                 * fwrite sites: src_write_emit -2 (checked, modal
                 * above) and the legacy fwrite at the wfail arm. */
                if (dd && wlen && fwrite(dd, 1, wlen, f) != wlen) {
                    FAIL("write %s\n", target);
                    fclose(f);
                    (void)f_unlink_base(target, rootlen); /* A2-22: no partial left */
                    fails++; hdr = 1; aborted = 1; break;
                }
                /* fx38: short-twin fclose flush check (was unchecked,
                 * same mask as legacy :3831; unreachable clean-path
                 * since wlen is CHUNK-multiple or >> buffer, kept
                 * defensive-mirroring the fwrite-fail handling). */
                if (fclose(f) != 0) {
                    FAIL("write %s\n", target);
                    (void)f_unlink_base(target, rootlen); /* A2-22: no partial left */
                    fails++; hdr = 1; aborted = 1; break;
                }
                if (oom_abort(rec_put(&files[nfiles], &parena, &pa_len,
                                      &pa_cap,
                            (const unsigned char *)rkey, rklen, k, 0),
                              &fails, &hdr, &aborted))
                    break;
                nfiles++;
                if (oom_abort(seen_register(&seen, &parena, &pa_len,
                                            &pa_cap, target, rkey, rklen,
                                            'F', files[nfiles - 1].off, 1),
                              &fails, &hdr, &aborted))
                    break;
                break; /* rest skipped */
            } else {
                shortstop = 1;
            }
        }
        if (t->num == 'D') {
            int ddeep = 0;
            if (ensure_parent_deep(target, repl, &cache, rootlen, &ddeep) < 0) {
                /* fx24fs2 A13-2/D6: oracle modal-continues past a
                 * D whose parent mkdir fails (0x8305b000 triple,
                 * siblings still extract). Non-ASCII PAT mirrors
                 * dup_fail lone-"\n" suppression (no sfail). */
                size_t eff = 0;
                int nonasc = 0;
                while (eff < p->rawlen && p->raw[eff]) {
                    if (p->raw[eff] >= 0x80) nonasc = 1;
                    eff++;
                }
                if (nonasc) {
                    fputc('\n', stderr);
                    fails++;
                } else {
                    print_hdr(&hdr, 0x8305b000);
                    fprintf(stderr,
                            "a parent of path is not a directory: %.*s\n"
                            "invalid path: %.*s\n"
                            "creating fs object: %.*s\n",
                            (int)p->rawlen, p->raw, (int)p->rawlen, p->raw,
                            (int)p->rawlen, p->raw);
                    fails++;
                    sfails++;
                }
                continue;
            }
            /* D-under-blocked: non-F triple (fx4 probe E08:
             * oracle adds the creating-fs-object line for D). */
            if (modal_child_check((ModalCk){
                    .target = target, .repl = repl, .hts = hts,
                    .nhts = nhts, .check_htarget = 0,
                    .raw = p->raw, .rawlen = p->rawlen, .islink = 1,
                    .cfs = cfs, .ncfs = &ncfs, .cfcap = cfcap,
                    .parena = &parena, .pa_len = &pa_len,
                    .pa_cap = &pa_cap, .fails = &fails,
                    .sfails = &sfails }))
                continue;
            if (ddeep) {
                print_hdr(&hdr, 0x8305b000);
                pat_line("a parent of path is not a directory: ", p->raw, p->rawlen);
                pat_line("invalid path: ", p->raw, p->rawlen);
                pat_line("creating fs object: ", p->raw, p->rawlen);
                fails++; sfails++; continue;
            }
            if (abs_len_of(target, tlen) >= 1024) {
                /* fx61 band: oracle by-name mkdir fails ENAMETOOLONG
                 * at target abs >=1024 (parent <1024): dup_fail D. */
                dup_fail(&hdr, &fails, &sfails, 'D', 0, p->raw,
                         p->rawlen, target);
                continue;
            }
            /* A2-23 + fx4 cluster B: mkone_dir replaces a non-dir
             * occupant with a real dir but does NOT taint repl, so
             * children extract rc0 (oracle E12/E12b); D MOD via
             * phase 3. EEXIST verified by lstat before trust. */
            if (mkone_dir(target, tlen, &cache, repl)) {
                /* fx24fs2 A13-2: oracle modal-continues past a
                 * failed D create (dup_fail 'D' stanza 0xc804d800);
                 * siblings/children still process (taint retained
                 * when the occupant could not be replaced). */
                dup_fail(&hdr, &fails, &sfails, 'D', 0, p->raw,
                         p->rawlen, target);
                continue;
            }
            if (oom_abort(rec_put(&dirs[ndirs], &parena, &pa_len,
                                  &pa_cap,
                        (const unsigned char *)rkey, rklen, k, 0),
                          &fails, &hdr, &aborted))
                break;
            ndirs++;
            if (oom_abort(seen_register(&seen, &parena, &pa_len,
                                        &pa_cap, target, rkey, rklen, 'D',
                                        dirs[ndirs - 1].off, 1),
                          &fails, &hdr, &aborted))
                break;
        } else if (t->num == 'F') {
            int fdeep = 0;
            if (ensure_parent_deep(target, repl, &cache, rootlen, &fdeep) < 0) {
                FAIL("mkdir %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            {
                const Entry *hpre = it->e_hlc;
                int mc = modal_child_check((ModalCk){
                    .target = target, .repl = repl, .hts = hts,
                    .nhts = nhts, .check_htarget = 1,
                    .raw = p->raw, .rawlen = p->rawlen, .islink = 0,
                    .cfs = cfs, .ncfs = &ncfs, .cfcap = cfcap,
                    .parena = &parena, .pa_len = &pa_len,
                    .pa_cap = &pa_cap, .fails = &fails,
                    .sfails = &sfails });
                /* fx55 F6: modal-blocked (recorded, mc==1) donor-
                 * designate poisons its UINT cluster; H-target
                 * silent (mc==2) does not mark (unprobed). */
                if (mc == 1 && hpre && !hlc_byraw(hpre))
                    hlc_bad_mark(bads, &nbads, hpre);
                if (mc) continue;
                if (fdeep) {
                    print_hdr(&hdr, 0x8305b000);
                    pat_line("a parent of path is not a directory: ", p->raw, p->rawlen);
                    pat_line("invalid path: ", p->raw, p->rawlen);
                    if (hpre && !hlc_byraw(hpre))
                        hlc_bad_mark(bads, &nbads, hpre);
                    fails++; sfails++; continue;
                }
            }
            const Entry *h = it->e_hlc;
            const char *first = NULL;
            char firstbuf[8192];
            int closefail = 0; /* fx38: legacy fclose flush failed */
            if (h) {
                /* fx85: hlcs offs are rel keys now; rejoin donor */
                const char *frel = hlc_first(hlcs, nhlcs, hlc_idx,
                                             hlc_cap, h, parena,
                                             src ? (const unsigned char *)hlcbuf
                                                 : NULL);
                if (frel) {
                    join_root_rel(root, rootlen, frel, firstbuf,
                                  sizeof firstbuf);
                    first = firstbuf;
                }
            }
            if (first) {
                /* fx48 (r33fs7 F1'/r35gates7 D4): cohort link via
                 * pinned parent dirfds (fx39 NOFOLLOW walk) +
                 * basenames + donor REG recheck at link time
                 * (oracle 0xc8113000 modal stanza, continue, no
                 * sfails trailer) — was full-path unlink+link,
                 * which followed a donor swapped for a symlink
                 * out of the jail (alien inode aliased, rc0). */
                char fbase[4096], tbase[4096];
                int sfd = f_parent_fd(first, fbase, sizeof fbase,
                                      rootlen);
                int dfd = sfd >= 0 ? f_parent_fd(target, tbase,
                                                  sizeof tbase,
                                                  rootlen) : -1;
                struct stat dst;
                int donor_ok = sfd >= 0 && dfd >= 0 &&
                    !fstatat(sfd, fbase, &dst, AT_SYMLINK_NOFOLLOW) &&
                    S_ISREG(dst.st_mode);
                const char *drel = first, *trel = target;
                if (!strncmp(first, root, rootlen)) {
                    drel = first + rootlen;
                    if (*drel == '/') drel++;
                }
                if (!strncmp(target, root, rootlen)) {
                    trel = target + rootlen;
                    if (*trel == '/') trel++;
                }
                if (!donor_ok) {
                    print_hdr(&hdr, 0xc8113000);
                    fprintf(stderr, "donor is not a regular "
                            "file: %s\nbad donor for: %s\n",
                            drel, trel);
                    if (dfd >= 0) close(dfd);
                    if (sfd >= 0) close(sfd);
                    fails++; closefail = 1;
                } else {
                    int lrc;
                    int le = 0;
                    (void)unlinkat(dfd, tbase, 0);
                    lrc = linkat(sfd, fbase, dfd, tbase, 0);
                    le = errno;
                    if (!lrc) {
                        /* fx61 (P19-2): post-link inode verify
                         * (mirror H-path fx53): plant must be
                         * the rechecked donor inode. */
                        struct stat ist;
                        if (fstatat(dfd, tbase, &ist,
                                    AT_SYMLINK_NOFOLLOW) ||
                            ist.st_ino != dst.st_ino ||
                            ist.st_dev != dst.st_dev) {
                            (void)unlinkat(dfd, tbase, 0);
                            print_hdr(&hdr, 0xc8113000);
                            fprintf(stderr, "donor is not a "
                                    "regular file: %s\nbad donor "
                                    "for: %s\n", drel, trel);
                            fails++; closefail = 1;
                        }
                    } else {
                        /* fx61 (P19-1): oracle cohort link-fail
                         * stanza 0xc811d002 + strerror, modal
                         * continue (was aad: link abort). */
                        print_hdr(&hdr, 0xc811d002);
                        {
                            char line[1024];
                            snprintf(line, sizeof line,
                                     "%s: failed to create hard "
                                     "link: %.*s",
                                     strerror(le ? le : ENOENT),
                                     (int)p->rawlen, p->raw);
                            fprintf(stderr, "%s\n", line);
                        }
                        fails++; closefail = 1;
                    }
                    close(dfd);
                    close(sfd);
                }
            } else if (h && !hlc_byraw(h) &&
                       hlc_bad_find(bads, nbads, h)) {
                /* fx55 F6: poisoned cluster — refuse standalone
                 * (no file, no registration; line flushed once
                 * per cluster after EIS flush, fails++ only). */
                hlc_bad_refuse(bads, nbads, h);
                fails++; closefail = 1;
            } else {
                size_t dl = 0;
                int hasdat_f = item_dat_len(it, &dl);
                const unsigned char *dd = item_dat_ptr(it);
                if (!hasdat_f) {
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
                    if (oom_abort(rec_put(&eis[neis], &parena, &pa_len,
                                          &pa_cap,
                                (const unsigned char *)rkey, rklen,
                                k, 0), &fails, &hdr, &aborted))
                        break;
                    neis++;
                    if (h && !hlc_byraw(h))
                        hlc_bad_mark(bads, &nbads, h); /* fx55 F6 */
                    fails++; sfails++; continue;
                }
                if (!use_tmp && f_break_occupant(target, &fst, have_fst,
                                                  &seen, rootlen)) {
                    /* G3+fx4F+fx24fs2 A7: symlink/fifo/planted-REG
                     * occupant break (never block, never write
                     * through a planted shared inode). Streaming
                     * rename below breaks planted occupants itself. */
                    FAIL_OPEN(target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                int tpfd = -1;
                char tmpname[64];
                char tmpbase[4096];
                FILE *f;
                if (use_tmp) {
                    /* fx24fs2: parent-fd temp create + renameat so
                     * long-path streaming F writes stay under the
                     * parent fd (was mkstemp on the full path). */
                    int tfd = -1;
                    int tr;
                    tpfd = f_parent_fd(target, tmpbase, sizeof tmpbase, rootlen);
                    if (tpfd < 0) {
                        FAIL_OPEN(target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    for (tr = 0; tr < 100; tr++) {
                        snprintf(tmpname, sizeof tmpname,
                                 ".aax-outtmp%ld.%d",
                                 (long)getpid(), tr);
                        tfd = openat(tpfd, tmpname,
                                     O_WRONLY | O_CREAT | O_EXCL, 0600);
                        if (tfd >= 0 || errno != EEXIST) break;
                    }
                    if (tfd < 0) {
                        close(tpfd);
                        FAIL_OPEN(target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                    {
                        mode_t m;
                        int fc_ok;
                        if (have_fst && S_ISREG(fst.st_mode))
                            m = fst.st_mode & 07777;
                        else {
                            /* A2-25: umask read window is safe here
                             * (extract is serial; no concurrent
                             * threads), and fchmod failure is now
                             * an open failure, not silently 0600. */
                            mode_t cur = umask(0);
                            umask(cur);
                            m = 0666 & ~cur;
                        }
                        fc_ok = fchmod(tfd, m) == 0;
                        if (!fc_ok) {
                            close(tfd);
                            (void)unlinkat(tpfd, tmpname, 0);
                            close(tpfd);
                            tpfd = -1;
                            FAIL_OPEN(target);
                            fails++; hdr = 1; aborted = 1;
                        }
                    }
                    if (aborted)
                        break;
                    f = fdopen(tfd, "wb");
                    if (!f) {
                        close(tfd);
                        (void)unlinkat(tpfd, tmpname, 0);
                        close(tpfd);
                        FAIL_OPEN(target);
                        fails++; hdr = 1; aborted = 1; break;
                    }
                } else {
                    f = f_fopen_wb(target, rootlen);
                }
                if (!f) {
                    if (errno == EISDIR) {
                        if (oom_abort(rec_put(&eis[neis], &parena,
                                              &pa_len, &pa_cap,
                                    (const unsigned char *)rkey, rklen,
                                    k, 0), &fails, &hdr, &aborted))
                            break;
                        neis++;
                        if (h && !hlc_byraw(h))
                            hlc_bad_mark(bads, &nbads, h); /* fx55 F6 */
                        fails++; sfails++; continue;
                    }
                    FAIL_OPEN(target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                int wfail = 0, werr = 0, wdec = 0;
                if (dl && it->streaming) {
                    /* fx42: -2 = write failure (modal below); -1 =
                     * decode/read failure (abort, streaming fallback
                     * to legacy as before). */
                    int wrc = src_write_range(src, it->blobs_off_inner +
                                                     it->dat_off,
                                              dl, f);
                    if (wrc == -2) { wfail = 1; werr = errno; }
                    else if (wrc != 0) wdec = 1;
                } else if (dl && fwrite(dd, 1, dl, f) != dl) {
                    wfail = 1; werr = errno;
                }
                if (wdec) {
                    fclose(f);
                    if (use_tmp) {
                        (void)unlinkat(tpfd, tmpname, 0);
                        close(tpfd);
                    }
                    FAIL("write %s\n", target);
                    fails++; hdr = 1; aborted = 1; break;
                }
                if (wfail) {
                    /* fx42 (r27 A1/A6): oracle modal-continues past a
                     * write failure (SIGXFSZ ignored): stanza,
                     * counted fail, trails still process, partial
                     * stays (legacy: on disk; streaming: temp renamed
                     * over target — probed oracle partial present and
                     * pre-existing target replaced), NOT registered
                     * (closefail, mirror fx38 fclose arm below). */
                    fclose(f);
                    if (use_tmp) {
                        if (renameat(tpfd, tmpname, tpfd, tmpbase) != 0)
                            (void)unlinkat(tpfd, tmpname, 0);
                        close(tpfd);
                    }
                    write_fail_stanza(&hdr, &wused, werr);
                    fails++; sfails++;
                    if (h && !hlc_byraw(h))
                        hlc_bad_mark(bads, &nbads, h); /* fx61 F6 */
                    closefail = 1;
                } else if (use_tmp) {
                    if (fclose(f) != 0) {
                        /* fx42: streaming fclose-flush failure is the
                         * same oracle modal class (probed: partial
                         * temp renamed over target, trails run). */
                        int e = errno;
                        if (renameat(tpfd, tmpname, tpfd, tmpbase) != 0)
                            (void)unlinkat(tpfd, tmpname, 0);
                        close(tpfd);
                        write_fail_stanza(&hdr, &wused, e);
                        fails++; sfails++;
                        if (h && !hlc_byraw(h))
                            hlc_bad_mark(bads, &nbads, h); /* fx61 F6 */
                        closefail = 1;
                    } else if (renameat(tpfd, tmpname, tpfd, tmpbase) != 0) {
                        (void)unlinkat(tpfd, tmpname, 0);
                        close(tpfd);
                        FAIL("write %s\n", target);
                        fails++; hdr = 1; aborted = 1; break;
                    } else
                        close(tpfd);
                } else {
                    /* fx38 (r24fs4 A8c-C): legacy fclose flush was
                     * unchecked — fwrite buffered OK, fclose EFBIG
                     * masked as rc0 success with truncated file
                     * registered+meta'd. Oracle modal-continues:
                     * header 0xc302a81b + "<strerror>: write /
                     * flush buf / write failed -1", counted fail,
                     * partial stays on disk, but NOT registered
                     * (no files-meta, no seen: probed oracle leaves
                     * MOD default and lets later L/D replace it).
                     * H-pass still links the partial (hlns are
                     * archive-driven, not seen-driven). */
                    if (fclose(f) != 0) {
                        int e = errno;
                        write_fail_stanza(&hdr, &wused, e);
                        fails++; sfails++;
                        if (h && !hlc_byraw(h))
                            hlc_bad_mark(bads, &nbads, h); /* fx61 F6 */
                        closefail = 1;
                    }
                }
            }
            /* A2-27: files record first, hlcs second — an OOM in
             * the hlcs pa_push now keeps phase-2 meta for the
             * already-created file (was lost). fx38: skipped whole
             * on legacy fclose fail (oracle registers nothing). */
            if (!closefail &&
                oom_abort(rec_put(&files[nfiles], &parena, &pa_len,
                                  &pa_cap,
                        (const unsigned char *)rkey, rklen, k, 0),
                          &fails, &hdr, &aborted))
                break;
            if (!closefail)
                nfiles++;
            if (!closefail &&
                oom_abort(seen_register(&seen, &parena, &pa_len,
                                        &pa_cap, target, rkey, rklen, 'F',
                                        files[nfiles - 1].off, 1),
                          &fails, &hdr, &aborted))
                break;
            if (!closefail && h && !first) {
                /* fx85: share the files-rec parena copy (no second
                 * alloc; identity with the old pa_push copy). */
                uint32_t hoff = files[nfiles - 1].off;
                hlcs[nhlcs].gnum = h->num;
                hlcs[nhlcs].glen = h->rawlen;
                hlcs[nhlcs].graw_valid = hlc_byraw(h);
                hlcs[nhlcs].off = hoff;
                hlcs[nhlcs].graw_off = 0;
                if (src && hlcs[nhlcs].graw_valid) {
                    /* fx85 lazy: copy the byraw group key into the
                     * retained hlcbuf (scratch dies at next load). */
                    int hfail = 0;
                    if (hlcbuf_len > 0xFFFFFFFFu - h->rawlen)
                        hfail = 1;
                    if (!hfail && hlcbuf_len + h->rawlen > hlcbuf_cap) {
                        size_t nc = hlcbuf_cap ? hlcbuf_cap : 8192;
                        char *nb;
                        while (nc < hlcbuf_len + h->rawlen)
                            nc *= 2;
                        nb = (char *)realloc(hlcbuf, nc);
                        if (!nb)
                            hfail = 1;
                        else {
                            hlcbuf = nb;
                            hlcbuf_cap = nc;
                        }
                    }
                    if (hfail) {
                        if (oom_abort(1, &fails, &hdr, &aborted))
                            break;
                    } else {
                        memcpy(hlcbuf + hlcbuf_len, h->raw, h->rawlen);
                        hlcs[nhlcs].graw_off = (uint32_t)hlcbuf_len;
                        hlcs[nhlcs].graw = NULL;
                        hlcbuf_len += h->rawlen;
                    }
                } else {
                    hlcs[nhlcs].graw = h->raw;
                }
                if (aborted)
                    break;
                if (!hlc_idx && !hlc_idx_tried) {
                    size_t hc = 16;
                    hlc_idx_tried = 1;
                    if (nalloc <= ((size_t)-1) / 2) {
                        while (hc < nalloc * 2 &&
                               hc <= ((size_t)-1) / 2)
                            hc *= 2;
                        hlc_idx = (long *)calloc(hc, sizeof *hlc_idx);
                        if (hlc_idx)
                            hlc_cap = hc;
                    }
                }
                hlc_index_add(hlc_idx, hlc_cap, &hlcs[nhlcs], nhlcs,
                              src ? (const unsigned char *)hlcbuf
                                  : NULL);
                nhlcs++;
            }
        } else if (t->num == 'L') {
            const Entry *l = it->e_lnk;
            int ldeep = 0;
            if (lnk_or_abort(it, p, &fails, &hdr, &aborted))
                break;
            if (ensure_parent_deep(target, repl, &cache, rootlen, &ldeep) < 0) {
                FAIL("mkdir %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            if (modal_child_check((ModalCk){
                    .target = target, .repl = repl, .hts = hts,
                    .nhts = nhts, .check_htarget = 0,
                    .raw = p->raw, .rawlen = p->rawlen, .islink = 1,
                    .cfs = cfs, .ncfs = &ncfs, .cfcap = cfcap,
                    .parena = &parena, .pa_len = &pa_len,
                    .pa_cap = &pa_cap, .fails = &fails,
                    .sfails = &sfails }))
                continue;
            if (ldeep) {
                print_hdr(&hdr, 0x8305b000);
                pat_line("a parent of path is not a directory: ", p->raw, p->rawlen);
                pat_line("invalid path: ", p->raw, p->rawlen);
                pat_line("creating fs object: ", p->raw, p->rawlen);
                fails++; sfails++; continue;
            }
            if (abs_len_of(target, tlen) >= 1024) {
                print_hdr(&hdr, 0xc805003f);
                pat_line("File name too long: symlink ", p->raw, p->rawlen);
                pat_line("creating fs object: ", p->raw, p->rawlen);
                fails++; sfails++; continue;
            }
            char lbuf[4096];
            if (l->rawlen >= sizeof lbuf) {
                FAIL("link target too long\n");
                fails++; hdr = 1; aborted = 1; break;
            }
            /* fx4 cluster E: LNK target truncates at first NUL. */
            size_t leff = 0;
            while (leff < l->rawlen && l->raw[leff]) leff++;
            memcpy(lbuf, l->raw, leff); lbuf[leff] = 0;
            /* A2-27: record reserved before creation (nfiles++
             * only on success below, so a create failure still
             * gets no meta; an OOM here creates nothing). */
            if (oom_abort(rec_put(&files[nfiles], &parena, &pa_len,
                                  &pa_cap,
                        (const unsigned char *)rkey, rklen, k, 1),
                          &fails, &hdr, &aborted))
                break;
            unlink(target);
            if (symlink(lbuf, target)) {
                FAIL("symlink %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            nfiles++;
            if (oom_abort(seen_register(&seen, &parena, &pa_len,
                                        &pa_cap, target, rkey, rklen, 'L',
                                        files[nfiles - 1].off, 1),
                          &fails, &hdr, &aborted))
                break;
        } else if (t->num == 'H') {
            if (lnk_or_abort(it, p, &fails, &hdr, &aborted))
                break;
            {
                uint32_t hoff;
                if (oom_abort(pa_push(&parena, &pa_len, &pa_cap,
                            (const unsigned char *)rkey, rklen,
                            &hoff), &fails, &hdr, &aborted))
                    break;
                hlns[nhlns].off = hoff;
                hlns[nhlns].idx = k;
                nhlns++;
            }
        } else if (t->num == 'P') {
            int pdeep = 0;
            if (ensure_parent_deep(target, repl, &cache, rootlen, &pdeep) < 0) {
                FAIL("mkdir %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            /* P-under-replaced: triple (A-027#1, non-F rule) */
            if (modal_child_check((ModalCk){
                    .target = target, .repl = repl, .hts = hts,
                    .nhts = nhts, .check_htarget = 0,
                    .raw = p->raw, .rawlen = p->rawlen, .islink = 1,
                    .cfs = cfs, .ncfs = &ncfs, .cfcap = cfcap,
                    .parena = &parena, .pa_len = &pa_len,
                    .pa_cap = &pa_cap, .fails = &fails,
                    .sfails = &sfails }))
                continue;
            if (pdeep) {
                print_hdr(&hdr, 0x8305b000);
                pat_line("a parent of path is not a directory: ", p->raw, p->rawlen);
                pat_line("invalid path: ", p->raw, p->rawlen);
                pat_line("creating fs object: ", p->raw, p->rawlen);
                fails++; sfails++; continue;
            }
            if (abs_len_of(target, tlen) >= 1024) {
                /* fx61 band: oracle by-name mkfifo fails
                 * ENAMETOOLONG at target abs >=1024: modal-continue
                 * (was aad: mkfifo abort). */
                print_hdr(&hdr, 0xc8051c3f);
                pat_line("File name too long: mkfifo ", p->raw, p->rawlen);
                pat_line("creating fs object: ", p->raw, p->rawlen);
                fails++; sfails++; continue;
            }
            /* A2-27: record reserved before creation (see L). */
            if (oom_abort(rec_put(&files[nfiles], &parena, &pa_len,
                                  &pa_cap,
                        (const unsigned char *)rkey, rklen, k, 0),
                          &fails, &hdr, &aborted))
                break;
            unlink(target);
            if (mkfifo(target, 0600)) {
                FAIL("mkfifo %s\n", target);
                fails++; hdr = 1; aborted = 1; break;
            }
            nfiles++;
            if (oom_abort(seen_register(&seen, &parena, &pa_len,
                                        &pa_cap, target, rkey, rklen, 'P',
                                        files[nfiles - 1].off, 1),
                          &fails, &hdr, &aborted))
                break;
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
    extract_flush_cfs(cfs, ncfs, parena, &hdr);
    /* parse-fail wrapper (after phase 1, before meta; suppressed on abort:
     * a cancelled stream never reaches the later failure) */
    extract_parse_fail(fcls, fsub, aborted, midchain, &fails, &sfails,
                         &hdr);
    /* M1 tails: emitted in main (midchain path only), never here:
     * modal x2 unless short-whole or kcut1 (TIP2e). */
    /* phase 2: files meta, ARCHIVE forward (fx55 r38fs9 #1;
     * was strict reverse — dup0000 proved oracle order) */
    extract_files_meta(items, sitems, files, nfiles, parena, shortidx, &hdr,
                         &fails, &sfails, rootlen, src, lz, root);
    /* S-flush, forward (S2; after files-meta per E4/E5) */
    extract_flush_scols(items, sitems, scols, nscols, &hdr, src, lz);
    /* EISDIR flush, forward (es/ne: after S-flush, before nodat) */
    extract_flush_eis(eis, neis, parena, &hdr, root, rootlen);
    /* fx55 F6: poisoned-cluster DAT line, once per cluster, after
     * modal+EISDIR flushes (oracle order), before no-DAT flush */
    for (size_t bi = 0; bi < nbads; bi++)
        if (bads[bi].refused)
            fprintf(stderr, "no valid DAT entry for cluster 0/%llu\n",
                    (unsigned long long)bads[bi].gnum);
    /* F-no-DAT flush, forward (nh2: after EISDIR-flush, before H-pass) */
    extract_flush_fsts(items, sitems, fsts, nfsts, &hdr, src, lz);
    /* H pass (runs even on abort per HAB; trailer iff failure) */
    extract_hpass(items, sitems, hlns, nhlns, root, rootlen, parena, repl,
                &cache, &hdr, &fails, &sfails, &seen, &parena,
                &pa_len, &pa_cap, src, lz);
    /* phase 3: dirs meta, reverse (children-first); root=outdir in place */
    extract_dirs_meta(items, sitems, dirs, ndirs, parena, shortidx, &hdr,
                      &fails, &dirfail, rootlen, src, lz, root);
    /* fx15fs A9-4: accumulated warnings print once, comma-joined,
     * only when no Error header was emitted (oracle probes:
     * warn+error => no Warnings line). Suppressed on abort and
     * midchain (main owns midchain tails). */
    if (nwarn && !hdr && !aborted && !midchain) {
        fprintf(stderr, "Warnings:");
        for (unsigned wi = 0; wi < nwarn; wi++)
            fprintf(stderr, "%s0xc8147000", wi ? "," : "");
        fputc('\n', stderr);
    }
    if (sfails && !midchain)
        fprintf(stderr, "%u entries failed to extract\n", sfails);
    extract_free_all(files, dirs, scols, fsts, eis, hlcs, hlns, parena,
                     &cache, repl, cfs, hts, bads, htbuf, hlcbuf);
    free(seen.tab);
    free(seen.itab);
    free(hlc_idx);
    free(nroot);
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
    /* A3-08: grow through grow_array (overflow guards shared). */
    if (ps->n == ps->cap &&
        grow_array((void **)&ps->v, &ps->cap, sizeof *ps->v, 32))
        return -1;
    ps->v[ps->n++] = path;
    return 0;
}

static int cmp_strp(const void *a, const void *b) {
    return strcmp(*(char *const *)a, *(char *const *)b);
}

/* A3-07 precondition: ps->v must be sorted (strcmp order) before
 * the first ps_contains call; the sole production caller sorts the
 * snapshot in try_streaming's bad path before clean_walk. */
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
    /* A3-09: size arithmetic checked (callers pass dirent-bounded
     * names today; the helper itself must not wrap). */
    if (na > (size_t)-1 - 2 || nb > (size_t)-1 - na - 2)
        return NULL;
    char *out = (char *)malloc(na + 1 + nb + 1);
    if (!out)
        return NULL;
    memcpy(out, a, na);
    out[na] = '/';
    memcpy(out + na + 1, b, nb + 1);
    return out;
}

/* A3-05: children are collected and the DIR closed before any
 * recursion (no fd held across levels); a missing path (ENOENT)
 * snapshots as empty, any other opendir/readdir/lstat failure is
 * an incomplete snapshot -> -1 (caller falls back to legacy
 * before extract, never cleans from a partial keep-set). */
static int snap_walk(const char *dir, PathSet *ps) {
    DIR *d = opendir(dir);
    struct dirent *de;
    char **kids = NULL;
    size_t n = 0, cap = 0, i;
    int err = 0;
    if (!d)
        return errno == ENOENT ? 0 : -1;
    errno = 0;
    while ((de = readdir(d)) != NULL) {
        char *child;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, ".."))
            continue;
        child = path_join2(dir, de->d_name);
        if (!child) { err = 1; break; }
        if (n == cap &&
            grow_array((void **)&kids, &cap, sizeof *kids, 16)) {
            free(child);
            err = 1;
            break;
        }
        kids[n++] = child;
    }
    if (!de && errno != 0)
        err = 1; /* readdir error, not EOF */
    closedir(d);
    for (i = 0; i < n && !err; i++) {
        char *child = kids[i];
        struct stat st;
        if (lstat(child, &st) != 0) {
            if (errno != ENOENT)
                err = 1;
            continue; /* vanished: not in snapshot */
        }
        if (ps_push(ps, child) != 0) { err = 1; break; }
        kids[i] = NULL; /* owned by ps now */
        if (S_ISDIR(st.st_mode) && snap_walk(child, ps) != 0)
            err = 1;
    }
    for (i = 0; i < n; i++)
        free(kids[i]);
    free(kids);
    return err ? -1 : 0;
}

/* A3-06: returns -1 if any kid was dropped (join/grow failure),
 * any nested walk failed, or any rmdir/unlink failed (ENOENT
 * races aside); the caller still falls back to legacy, so a
 * -1 here leaves the documented residuals but never looks clean. */
static int clean_walk(const char *dir, const PathSet *keep) {
    DIR *d = opendir(dir);
    struct dirent *de;
    char **kids = NULL;
    size_t n = 0, cap = 0, i;
    int err = 0;
    if (!d)
        return errno == ENOENT ? 0 : -1;
    errno = 0;
    while ((de = readdir(d)) != NULL) {
        char *child;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, ".."))
            continue;
        child = path_join2(dir, de->d_name);
        if (!child) { err = 1; continue; }
        if (n == cap &&
            grow_array((void **)&kids, &cap, sizeof *kids, 16)) {
            free(child);
            err = 1;
            continue;
        }
        kids[n++] = child;
    }
    if (!de && errno != 0)
        err = 1;
    closedir(d);
    for (i = 0; i < n; i++) {
        struct stat st;
        int isdir;
        if (lstat(kids[i], &st) != 0 && errno == ENOENT) {
            free(kids[i]);
            continue; /* already gone */
        }
        isdir = !lstat(kids[i], &st) && S_ISDIR(st.st_mode);
        if (isdir) {
            if (clean_walk(kids[i], keep) != 0)
                err = 1;
            if (!ps_contains(keep, kids[i]) && rmdir(kids[i]) != 0 &&
                errno != ENOENT)
                err = 1;
        } else if (!ps_contains(keep, kids[i])) {
            if (unlink(kids[i]) != 0 && errno != ENOENT)
                err = 1;
        }
        free(kids[i]);
    }
    free(kids);
    return err ? -1 : 0;
}

/* stderr capture around streaming extract (tmpfile, same shape as
 * the cli encode capture): discarded on fallback, replayed verbatim
 * on success. Captured bytes are diagnostics only (no payload).
 * A3-11 precondition: fd 2 is redirected process-wide, so the
 * caller must guarantee no concurrent stderr writers in the window
 * (extract is serial; par/validate workers are joined before and
 * silent during the window — see try_streaming). */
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

static void cap_restore(int saved) {
    fflush(stderr);
    /* A3-10: saved is closed only after dup2 succeeds (one retry);
     * on persistent failure it stays open (leaked for the rest of
     * this short-lived process) rather than losing the only
     * handle that can still restore fd 2. */
    if (dup2(saved, STDERR_FILENO) < 0 &&
        dup2(saved, STDERR_FILENO) < 0)
        return;
    close(saved);
}

static void cap_replay(FILE *tmp, int saved) {
    int fd;
    char buf[8192];
    ssize_t n;
    int done = 0;
    fd = tmp ? fileno(tmp) : -1; /* A3-12: no dead (void)tmp */
    cap_restore(saved);
    if (fd < 0 || lseek(fd, 0, SEEK_SET) < 0)
        return;
    while (!done) {
        size_t w = 0;
        n = read(fd, buf, sizeof buf);
        if (n < 0 && errno == EINTR)
            continue;
        if (n <= 0)
            break;
        while (w < (size_t)n) {
            ssize_t k = write(STDERR_FILENO, buf + w, (size_t)n - w);
            if (k < 0 && errno == EINTR)
                continue;
            if (k <= 0) { done = 1; break; }
            w += (size_t)k;
        }
    }
}

/* A3-13: fields nulled so a stray reuse-after-free is a clean
 * NULL-cache failure, not use-after-free; s->fd is caller-owned
 * and closed by the caller (try_streaming), never here. */
static void src_free(Src *s) {
    src_pf_stop(s); /* join workers before anything they read is freed */
    free(s->blocks);
    s->blocks = NULL;
    free(s->cache.data);
    s->cache.data = NULL;
    s->cache.len = 0;
    free(s->scr);
    s->scr = NULL;
    free(s->paybuf);
    s->paybuf = NULL;
    free(s->validated);
    s->validated = NULL;
    s->nblocks = 0;
    s->cache_idx = -1;
}

static int legacy_from_fd(int fd, const char *path, const char *root);
static int try_streaming(const char *path, const char *root) {
    int fd = open(path, O_RDONLY);
    struct stat st;
    Src s;
    SItem *sitems = NULL;
    size_t nitems = 0, filesz;
    PathSet snap;
    LazyScratch lz;
    FILE *cap = NULL;
    int saved = -1, erc, bad, spooled = 0;
    if (fd < 0)
        return -1;
    memset(&s, 0, sizeof s);
    s.fd = fd;
    s.cache_idx = -1;
    memset(&snap, 0, sizeof snap);
    memset(&lz, 0, sizeof lz);
    if (fstat(fd, &st) != 0)
        goto fallback;
    if (!S_ISREG(st.st_mode)) {
        /* fx61 (P04#3): non-seekable FIFO input: spool to an
         * anonymous tmpfile and run the identical pread/streaming
         * logic on the seekable spool (oracle extracts from a
         * FIFO writer rc0; was fstat fallback -> read_file fseek
         * ESPIPE abort + writer SIGPIPE). Below streaming
         * thresholds the spool is consumed by the legacy path
         * (fallback label) instead of reopening the FIFO. */
        FILE *tf;
        int tfd, nfd, bad2 = 0;
        char buf[65536];
        if (!S_ISFIFO(st.st_mode))
            goto fallback;
        tf = tmpfile();
        if (!tf)
            goto fallback;
        tfd = fileno(tf);
        for (;;) {
            ssize_t n = read(fd, buf, sizeof buf);
            ssize_t off = 0;
            if (n < 0) {
                if (errno == EINTR) continue;
                bad2 = 1; break;
            }
            if (!n) break;
            while (off < n) {
                ssize_t w = write(tfd, buf + off, (size_t)(n - off));
                if (w < 0) {
                    if (errno == EINTR) continue;
                    bad2 = 1; break;
                }
                off += w;
            }
            if (bad2) break;
        }
        if (bad2) { fclose(tf); goto fallback; }
        nfd = dup(tfd);
        fclose(tf);
        if (nfd < 0) goto fallback;
        close(fd);
        fd = nfd;
        s.fd = fd;
        spooled = 1;
        if (fstat(fd, &st) != 0 || !S_ISREG(st.st_mode))
            goto fallback; /* spooled fallback still safe */
        if (st.st_size <= 0) {
            int rc = legacy_from_fd(fd, path, root);
            close(fd);
            return rc;
        }
    } else if (st.st_size <= 0) {
        goto fallback;
    }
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
            s.kind = PBZ_RAW;
            s.blocks = (SBlock *)malloc(sizeof *s.blocks);
            if (!s.blocks)
                goto fallback;
            if (filesz > 0xFFFFFFFFu)
                goto fallback; /* unc field width; legacy handles */
            s.blocks[0].file_off = 0;
            s.blocks[0].comp = filesz;
            s.blocks[0].unc = (uint32_t)filesz;
            s.blocks[0].inner_off = 0;
            s.nblocks = 1;
            s.inner_total = filesz;
        } else {
            uint64_t bsize, inner = 0;
            size_t off = 12, capb = 0;
            int kind = pbz_kind(mg);
            if (filesz < 12 || kind == PBZ_UNKNOWN)
                goto fallback;
            if (pread_exact(fd, pre + 6, 6, 6) != 0)
                goto fallback;
            bsize = rd64be(pre + 4);
            if (bsize == 0 || bsize > BSIZE_MAX)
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
                if (block_hdr_check(raw, pay, bsize,
                                    filesz - off - 16) != 0)
                    goto fallback;
                /* A3-14: inner-overflow check before the block is
                 * stored (was stored, then checked). */
                if (raw > (uint64_t)((size_t)-1 - inner))
                    goto fallback;
                if (s.nblocks == capb &&
                    grow_array((void **)&s.blocks, &capb,
                               sizeof *s.blocks, 64))
                    goto fallback;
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
    s.validated = (unsigned char *)calloc(s.nblocks ? s.nblocks : 1, 1);
    if (!s.validated)
        goto fallback;
    (void)src_pf_start(&s); /* perf7f: no-op serial when g_threads<=1 */
    if (parse_stream_pass(&s, &sitems, &nitems) != 0)
        goto fallback;
    if (snap_walk(root, &snap) != 0) {
        ps_free(&snap);
        goto fallback_items;
    }
    /* A3-17: snapshot is taken pre-extract (must be), but sorted
     * only on the bad path below (ps_contains is used only by
     * clean_walk); the success path pays no qsort. */
    if (cap_begin(&cap, &saved) != 0) {
        ps_free(&snap);
        goto fallback_items;
    }
    /* perf7f: fresh pool for the extract sweep (consumer index
     * restarts at block 0; the parse pool's retained slots are
     * discarded, validated[] marks it set are kept). */
    src_pf_stop(&s);
    (void)src_pf_start(&s);
    erc = extract(NULL, sitems, nitems, root, 0, 0, (size_t)-1, 0, 0,
                  (unsigned long long)s.inner_total, 0, &s, &lz);
    bad = s.decfailed;
    src_pf_stop(&s); /* before validate_rest's own workers */
    if (!bad && src_validate_rest(&s) != 0)
        bad = 1;
    /* bad covers undecodable and OOM (s.oom) alike: both fall back
     * to legacy below, whose serial loop reports undecodable with
     * the oracle stanza and OOM internally (FAIL, no stanza). */
    if (bad) {
        cap_restore(saved);
        fclose(cap);
        fails = 0;
        g_rerun_quiet_open = 1; /* fx61 P04#1: quiet open on rerun */
        if (snap.n)
            qsort(snap.v, snap.n, sizeof *snap.v, cmp_strp);
        (void)clean_walk(root, &snap);
        ps_free(&snap);
        free_stream_sitems(sitems);
        lazy_scratch_free(&lz);
        src_free(&s);
        if (spooled) {
            int rc = legacy_from_fd(fd, path, root);
            close(fd);
            return rc;
        }
        close(fd);
        return -1;
    }
    cap_replay(cap, saved);
    fclose(cap);
    ps_free(&snap);
    free_stream_sitems(sitems);
    lazy_scratch_free(&lz);
    src_free(&s);
    close(fd);
    return erc ? 1 : 0;
fallback_items:
    free_stream_sitems(sitems);
    lazy_scratch_free(&lz);
fallback:
    src_free(&s);
    if (spooled) {
        int rc = legacy_from_fd(fd, path, root);
        close(fd);
        return rc;
    }
    close(fd);
    return -1;
}

/* A3-16: gate2 is mf.kcut on the midchain path and nblocks on
 * the clean path (both call sites spell this out); the single
 * param name no longer pretends to be kcut for both. */
static int present_gate(size_t shortidx, unsigned long long whole,
                        unsigned long long gate2, size_t shortavail) {
    return shortidx != (size_t)-1 && whole >= 2 * CHUNK &&
           (unsigned long long)shortavail >=
               (gate2 > 0 ? gate2 - 1 : 0) * GATE_UNIT;
}

/* fx61: legacy whole-archive tail shared by aad_main (file path)
 * and the FIFO-spool path (try_streaming, spool fd). Identical
 * parse_chain/parse_inner/midchain/clean semantics to aad_main. */
static int legacy_extract_buf(Buf *file, const char *root) {
    Buf inner = { NULL, 0, 0 };
    Item *items = NULL;
    Entry *earena = NULL;
    size_t nitems = 0, shortidx = (size_t)-1, shortavail = 0, shortend = 0;
    MidFail mf;
    memset(&mf, 0, sizeof mf);
    size_t nblocks = 1;
    int rc = 1;
    int cr = 0, fcls = 0, fsub = 0;
    cr = parse_chain(file, &inner, &mf, &nblocks);
    if (cr < 0) goto out;
    if (parse_inner(&inner, &items, &nitems, &fcls, &fsub, &shortidx,
                    &shortavail, &shortend, &earena))
        goto out;
    if (cr > 0) {
        int present = present_gate(shortidx, mf.whole, mf.kcut,
                                   shortavail);
        if (extract(items, NULL, nitems, root, fcls, fsub, shortidx, 1,
                    present, mf.whole, shortend, NULL, NULL) < 0)
            goto out;
        emit_midblob(&mf);
        if (mf.whole >= 2 * CHUNK && mf.kcut != 1)
            fprintf(stderr, "reading payload\nreading payload\n");
        fprintf(stderr, "1 entries failed to extract\n");
        fails = 1;
        goto out;
    }
    {
        int present = present_gate(shortidx,
                                   (unsigned long long)inner.len,
                                   (unsigned long long)nblocks,
                                   shortavail);
        if (extract(items, NULL, nitems, root, fcls, fsub, shortidx, 0,
                    present, (unsigned long long)inner.len, shortend,
                    NULL, NULL))
            goto out;
    }
    rc = 0;
out:
    if (!inner.borrowed) free(inner.data);
    free(earena);
    free(items);
    return fails ? 1 : rc;
}

static int legacy_from_fd(int fd, const char *path, const char *root) {
    Buf file = { NULL, 0, 0 };
    size_t cap = 0;
    int rc;
    if (lseek(fd, 0, SEEK_SET) < 0) {
        FAIL("size %s\n", path);
        return 1;
    }
    for (;;) {
        ssize_t n;
        if (file.len == cap) {
            size_t nc = cap ? cap * 2 : 65536;
            unsigned char *d = (unsigned char *)realloc(file.data, nc);
            if (!d) {
                free(file.data);
                FAIL("out of memory\n");
                return 1;
            }
            file.data = d;
            cap = nc;
        }
        n = read(fd, file.data + file.len, cap - file.len);
        if (n < 0) {
            if (errno == EINTR) continue;
            free(file.data);
            FAIL("size %s\n", path);
            return 1;
        }
        if (!n) break;
        file.len += (size_t)n;
    }
    if (!file.data) {
        file.data = (unsigned char *)malloc(1);
        if (!file.data) {
            FAIL("out of memory\n");
            return 1;
        }
    }
    rc = legacy_extract_buf(&file, root);
    free(file.data);
    return rc;
}

/* B4-30: TU prototype (cli.c carries its own declaration for the
 * linked consumer; this documents the definition's contract). */
int aad_main(int argc, char **argv);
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
    int rc = 1;
    int cr = 0, fcls = 0, fsub = 0; /* hoisted: no goto-out over init */
    if (read_file(argv[1], &file)) goto out;
    cr = parse_chain(&file, &inner, &mf, &nblocks);
    if (cr < 0) goto out;
    if (parse_inner(&inner, &items, &nitems, &fcls, &fsub, &shortidx,
                    &shortavail, &shortend, &earena))
        goto out;
    if (cr > 0) {
        /* midchain (blob) path: extract prefix, then cascade + count. */
        int present = present_gate(shortidx, mf.whole, mf.kcut, shortavail);
        /* A3-15: an internal -1 from extract (OOM at its gates)
         * already reported via FAIL; the midchain stanza cascade
         * below is only for extract runs that actually ran. */
        if (extract(items, NULL, nitems, argv[2], fcls, fsub, shortidx, 1,
                    present, mf.whole, shortend, NULL, NULL) < 0)
            goto out;
        emit_midblob(&mf);
        /* TIP2e M1: modal x2 tails, except short-whole (<512K:
         * mc2/mc3 x0) and kcut==1 any-kind (tp1a/b + m2th1
         * x0-locked, NOTE-180/183; pooled kcut1 65/70 x0). */
        if (mf.whole >= 2 * CHUNK && mf.kcut != 1)
            fprintf(stderr, "reading payload\nreading payload\n");
        fprintf(stderr, "1 entries failed to extract\n");
        fails = 1;
        goto out;
    }
    /* clean path: presence gate on (innerlen, nblocks) (PRE-007). */
    {
        int present = present_gate(shortidx, (unsigned long long)inner.len,
                                   (unsigned long long)nblocks, shortavail);
        if (extract(items, NULL, nitems, argv[2], fcls, fsub, shortidx, 0, present,
                    (unsigned long long)inner.len, shortend, NULL, NULL))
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
