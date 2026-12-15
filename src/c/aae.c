/* aae.c — cleanroom AAR encoder (C port of prototype rawenc/pbze/lzmaenc).
 * Derived black-box from /usr/bin/aa I/O only.
 * Alg paths: raw/lzfse/zlib/lzma/lz4/lzraven/lzbitmap (kAlgDescs).
 * lzma packets: liblzma preset-6 pinned per quiz A-20 (5.8.4 artifact, see
 * Makefile LZMA_DYLIB + sha256); XZ framing rewritten below (own code).
 * Build: make OUTDIR=<nvme-ws>/build (root Makefile; never in repo)
 */
#define _DARWIN_C_SOURCE 1
#include <assert.h>
#include <dirent.h>
#include <dlfcn.h>
#include <mach-o/dyld.h>
#include <errno.h>
#include <lzma.h>
#include <pthread.h>
#include <stdarg.h>
#include <stdatomic.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/attr.h>
#include <sys/stat.h>
#include <sys/sysctl.h>
#include <sys/xattr.h>
#include <unistd.h>
#include <zlib.h>
#include "lz4c.h"
#include "lzravenc.h"
#include "lzbitmapc.h"

/* Own-TU prototype (B2#1: definitions here must not be proto-less;
 * aad_main/aead_main protos live in cli.c, their TUs are out of
 * this file's territory). */
int ae_main(int argc, char **argv);

enum { PATH_CAP = 4096 };
enum { MAX_THREADS = 64 };
enum { MAX_BLOCK = 128 * 1024 * 1024 };
enum { XAT_STACK = 1024 };
enum { VAL_STACK = 512 };
enum { IO_BUFSZ = 65536 };
#define MEMBUDGET_ENV_MAX_MB 0xFFFFFFFFFFFFULL

static const uint8_t kProvVal[] = {0x01, 0x02, 0x00, 0x66, 0x97, 0xd0,
                                   0x7a, 0xbb, 0x10, 0x2c, 0x73};
static const char kProvName[] = "com.apple.provenance";

typedef struct { uint8_t *p; size_t n, cap; } buf;

/* A10#14/B1#10: _Noreturn so callers never fall through (and the
 * -Wmissing-noreturn t1 warning is gone). B1#1: this TU's named
 * exit is aae_die_msg, distinct from cli.c's die_msg (returns 2);
 * exit(1) behavior here is unchanged. */
static _Noreturn void die(const char *msg) { perror(msg); exit(1); }

/* named-error exit: formatted stderr message + exit 1 */
static _Noreturn void aae_die_msg(const char *fmt, ...)
    __attribute__((format(printf, 1, 2))); /* A10#14 format check */
static _Noreturn void aae_die_msg(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    exit(1);
}

static void bneed(buf *b, size_t extra) {
    size_t need, nc;
    if (extra > SIZE_MAX - b->n) die("realloc");
    need = b->n + extra;
    if (need <= b->cap) return;
    nc = b->cap ? b->cap : 256;
    while (nc < need) {
        if (nc > SIZE_MAX / 2) die("realloc");
        nc *= 2;
    }
    b->p = realloc(b->p, nc);
    if (!b->p) die("realloc");
    b->cap = nc;
}

static void bput(buf *b, const void *s, size_t len) {
    bneed(b, len);
    memcpy(b->p + b->n, s, len);
    b->n += len;
}

/* grow capacity to at least need (exact-fit presize; EN-03/EN-17) */
static void bgrow_to(buf *b, size_t need) {
    uint8_t *p;
    if (need <= b->cap) return;
    p = realloc(b->p, need);
    if (!p) die("realloc");
    b->p = p;
    b->cap = need;
}

/* direct field stores at p (caller ensured capacity; EN-17) */
static void st16le(uint8_t *p, uint16_t v) {
    for (int i = 0; i < 2; i++) p[i] = (uint8_t)(v >> (8 * i));
}

static void st32le(uint8_t *p, uint32_t v) {
    for (int i = 0; i < 4; i++) p[i] = (uint8_t)(v >> (8 * i));
}

static void st64le(uint8_t *p, uint64_t v) {
    for (int i = 0; i < 8; i++) p[i] = (uint8_t)(v >> (8 * i));
}

static void stbe32(uint8_t *p, uint32_t v) {
    for (int i = 0; i < 4; i++) p[i] = (uint8_t)(v >> (8 * (3 - i)));
}

static void bu16le(buf *b, uint16_t v) {
    bneed(b, 2);
    st16le(b->p + b->n, v);
    b->n += 2;
}

static void bu32le(buf *b, uint32_t v) {
    bneed(b, 4);
    st32le(b->p + b->n, v);
    b->n += 4;
}

static void bu64le(buf *b, uint64_t v) {
    bneed(b, 8);
    st64le(b->p + b->n, v);
    b->n += 8;
}

/* minimal-width int field: key(3) + kind(1) + value; one capacity
 * check covers the widest form (EN-17) */
static void put_int(buf *b, const char key[3], uint32_t v) {
    uint8_t *p;
    bneed(b, 8);
    p = b->p + b->n;
    memcpy(p, key, 3);
    if (v <= 0xFF) {
        p[3] = '1';
        p[4] = (uint8_t)v;
        b->n += 5;
    } else if (v <= 0xFFFF) {
        p[3] = '2';
        st16le(p + 4, (uint16_t)v);
        b->n += 6;
    } else {
        p[3] = '4';
        st32le(p + 4, v);
        b->n += 8;
    }
}

/* time field: S iff nsec==0 else T */
static void put_time(buf *b, const char key[3], uint64_t sec, uint32_t nsec) {
    uint8_t *p;
    bneed(b, 16);
    p = b->p + b->n;
    memcpy(p, key, 3);
    p[3] = nsec == 0 ? 'S' : 'T';
    st64le(p + 4, sec);
    if (nsec == 0) {
        b->n += 12;
    } else {
        st32le(p + 12, nsec);
        b->n += 16;
    }
}

/* birthtime via getattrlist; returns 0 + *out set, or -1 (caller falls back) */
static int crtime_ns(const char *path, int nofollow, uint64_t *out_sec,
                     uint32_t *out_nsec) {
    struct attrlist al;
    memset(&al, 0, sizeof al);
    al.bitmapcount = ATTR_BIT_MAP_COUNT;
    al.commonattr = ATTR_CMN_CRTIME;
    uint8_t ab[4 + sizeof(struct timespec)];
    unsigned long opts = nofollow ? FSOPT_NOFOLLOW : 0;
    uint32_t gotlen;
    if (getattrlist(path, &al, ab, sizeof ab, opts) != 0) return -1;
    /* in-band length prefix: short return must not feed garbage times */
    memcpy(&gotlen, ab, 4);
    if (gotlen < 4 + sizeof(struct timespec)) return -1;
    struct timespec ts;
    memcpy(&ts, ab + 4, sizeof ts);
    /* BED A10#6 (bed6b): oracle wraps negative crtime sec to u64;
     * this cast is the verified parity behavior. */
    *out_sec = (uint64_t)ts.tv_sec;
    *out_nsec = (uint32_t)ts.tv_nsec;
    return 0;
}

/* name with cached length: sorted once at split time, compares never
 * recompute strlen (EN-14). Order identical to bytewise cmpbytes. */
typedef struct {
    char *p;
    size_t n;
} nameent;

static int cmpname(const void *a, const void *b) {
    const nameent *x = a, *y = b;
    size_t n = x->n < y->n ? x->n : y->n;
    int r = memcmp(x->p, y->p, n);
    if (r) return r;
    return (x->n > y->n) - (x->n < y->n);
}

/* fetched xattr-name list: p aliases caller's stack buffer when
 * heap=0, malloc'd when heap=1 (caller frees iff heap) */
typedef struct {
    char *p;
    int heap;
    size_t n;
} xatnames;

/* single fetch into caller stack buffer; ERANGE falls back to
 * probe-then-fetch (EN-15). Heap path uses the second call's actual
 * returned length, never the probe length. */
static void xat_list_names(const char *full, char *stackbuf, size_t stackcap,
                           xatnames *out) {
    ssize_t ln = listxattr(full, stackbuf, stackcap, XATTR_NOFOLLOW);
    out->p = NULL;
    out->heap = 0;
    out->n = 0;
    if (ln >= 0) {
        out->p = stackbuf;
        out->n = (size_t)ln;
    } else if (errno == ERANGE) {
        /* A10#4: fail closed — a failed probe/fetch retry or malloc
         * failure must not silently drop every fs xattr (the old
         * code returned an empty list). Two probe/fetch attempts
         * absorb grow/shrink races between calls. */
        for (int attempt = 0; attempt < 2; attempt++) {
            char *names;
            ssize_t pln = listxattr(full, NULL, 0, XATTR_NOFOLLOW);
            ssize_t got2;
            if (pln <= 0)
                break;
            names = malloc((size_t)pln);
            if (!names)
                die("malloc");
            got2 = listxattr(full, names, (size_t)pln, XATTR_NOFOLLOW);
            if (got2 > 0) {
                out->p = names;
                out->heap = 1;
                out->n = (size_t)got2;
                return;
            }
            free(names);
        }
        die("listxattr");
    }
}

/* split NUL-separated name list, sort bytewise, emit each xattr
 * record (skipping the provenance name, already emitted first) */
/* A10#17: no buf alias / bare block. A10#5: getxattr probe/fetch
 * failures die (fail closed) instead of silently omitting the
 * xattr record; arr[i].p is NUL-terminated within the name list. */
static void xat_emit_sorted(buf *vout, const char *full, char *names,
                            size_t scan) {
    nameent *arr = NULL;
    size_t k = 0, acap = 0;
    char *p = names, *end = names + scan;
    while (p < end) {
        char *z = memchr(p, 0, (size_t)(end - p));
        size_t nl = z ? (size_t)(z - p) : (size_t)(end - p);
        if (nl) {
            if (k == acap) {
                acap = acap ? acap * 2 : 16;
                arr = realloc(arr, acap * sizeof *arr);
                if (!arr) die("realloc");
            }
            arr[k].p = p;
            arr[k].n = nl;
            k++;
        }
        if (!z) break;
        p = z + 1;
    }
    if (arr) qsort(arr, k, sizeof *arr, cmpname);
    for (size_t i = 0; i < k; i++) {
        ssize_t vsz, got;
        uint8_t sval[VAL_STACK];
        uint8_t *val = sval;
        int heap_val = 0;
        if (arr[i].n == sizeof kProvName - 1 &&
            !memcmp(arr[i].p, kProvName, arr[i].n))
            continue;
        vsz = getxattr(full, arr[i].p, NULL, 0, 0, XATTR_NOFOLLOW);
        if (vsz < 0) die(arr[i].p);
        if (vsz > (ssize_t)sizeof sval) {
            val = malloc(vsz ? (size_t)vsz : 1);
            if (!val) die("malloc");
            heap_val = 1;
        }
        got = getxattr(full, arr[i].p, val, (size_t)vsz, 0, XATTR_NOFOLLOW);
        if (got < 0) {
            if (heap_val) free(val);
            die(arr[i].p);
        }
        /* one capacity check per xattr record (EN-17) */
        bneed(vout, 4 + arr[i].n + 1 + (size_t)got);
        bu32le(vout, (uint32_t)(4 + arr[i].n + 1 + (size_t)got));
        bput(vout, arr[i].p, arr[i].n + 1);
        bput(vout, val, (size_t)got);
        if (heap_val) free(val);
    }
    free(arr);
}

/* XAT value: provenance record first, then fs xattrs sorted (links: prov only).
 * Fills vout; caller emits header now and payload after all headers. */
static void xat_value(buf *vout, const char *full, int is_link) {
    /* provenance record first; sizeof kProvName includes the NUL */
    bgrow_to(vout, 4 + sizeof kProvName + sizeof kProvVal);
    bu32le(vout, (uint32_t)(4 + sizeof kProvName + sizeof kProvVal));
    bput(vout, kProvName, sizeof kProvName);
    bput(vout, kProvVal, sizeof kProvVal);
    if (!is_link) {
        char stack_names[XAT_STACK];
        xatnames names;
        xat_list_names(full, stack_names, sizeof stack_names, &names);
        if (names.p && names.n > 0)
            xat_emit_sorted(vout, full, names.p, names.n);
        if (names.heap) free(names.p);
    }
}

/* open + size via fstat on the just-opened regular file; the
 * caller streams the bytes via sink_put_file directly into the
 * producer sink slots (A10#12: no reserved-span splice). */
static FILE *open_sized(const char *path, size_t *len_out) {
    FILE *f = fopen(path, "rb");
    struct stat sb;
    if (!f) die(path);
    if (fstat(fileno(f), &sb) != 0) die("fstat");
    *len_out = sb.st_size > 0 ? (size_t)sb.st_size : 0;
    return f;
}

static const char *g_root;
static size_t g_root_len;

/* join root + rel (rel "" for root) with tracked lengths (EN-19).
 * Never truncates: overlong paths error out naming the path
 * (exit 1) instead of corrupting it. */
static void fullpath(const char *rel, size_t rel_len, char *out,
                     size_t cap) {
    size_t need = g_root_len + (rel_len ? 1 + rel_len : 0);
    size_t o;
    if (need >= cap)
        aae_die_msg("path too long: %s%s%s\n", g_root, rel_len ? "/" : "", rel);
    memcpy(out, g_root, g_root_len);
    o = g_root_len;
    if (rel_len) {
        out[o++] = '/';
        memcpy(out + o, rel, rel_len);
        o += rel_len;
    }
    out[o] = 0;
}

/* checked u16 emit: lengths that do not fit error out naming the path
 * (exit 1) instead of wrapping into a corrupt entry. */
static void bu16ck(buf *b, unsigned long v, const char *what,
                   const char *path) {
    if (v > 0xFFFF) aae_die_msg("%s too long: %s\n", what, path);
    bu16le(b, (uint16_t)v);
}

/* reusable per-entry scratch (EN-20): header + xattr buffers retained
 * across entries, grown only */
typedef struct {
    buf h;
    buf xat;
} escratch;

/* alg decided once in ae_main (EN-28); per-block dispatch is enum only */
typedef enum {
    ALG_RAW,
    ALG_LZFSE,
    ALG_ZLIB,
    ALG_LZMA,
    ALG_LZ4,
    ALG_LZRAVEN,
    ALG_LZBITMAP
} alg_kind;

/* per-block compressed-size presize kind (CL-25: only LZFSE/ZLIB
 * presize here; LZMA sizes internally in xz_encode, others pass
 * through or self-size) */
typedef enum { CAP_PASSTHRU, CAP_PLUS4096, CAP_ZLIBBOUND } cap_kind;

/* single per-alg descriptor table, indexed by alg_kind: name,
 * framing magic (NULL for raw), RAM-budget coefficients, cap kind */
/* A11#9: each row carries its alg_kind explicitly, so table order
 * can never silently corrupt the enum dispatch in ae_main. */
typedef struct {
    const char *name;
    alg_kind kind;
    const char *magic;
    uint64_t a_mib;
    uint64_t b_tenths;
    cap_kind cap;
} alg_desc;
static const alg_desc kAlgDescs[] = {
    {"raw", ALG_RAW, NULL, 1, 10, CAP_PASSTHRU},
    {"lzfse", ALG_LZFSE, "pbze", 2, 10, CAP_PLUS4096},
    {"zlib", ALG_ZLIB, "pbzz", 1, 10, CAP_ZLIBBOUND},
    {"lzma", ALG_LZMA, "pbzx", 44, 32, CAP_PASSTHRU},
    {"lz4", ALG_LZ4, "pbz4", 1, 10, CAP_PASSTHRU},
    {"lzraven", ALG_LZRAVEN, "pbzm", 4, 20, CAP_PASSTHRU},
    {"lzbitmap", ALG_LZBITMAP, "pbzb", 4, 20, CAP_PASSTHRU},
};
_Static_assert(sizeof(kAlgDescs) / sizeof(kAlgDescs[0]) ==
                   (size_t)(ALG_LZBITMAP + 1),
               "kAlgDescs must cover every alg_kind");
_Static_assert((uint64_t)MAX_BLOCK <= 0xFFFFFFFFULL,
               "MAX_BLOCK must fit the u32 framing fields (A11#18)");

/* ---- streaming encode pipeline (IO-01) ----
 * Producer (ae_main thread, walking the tree) fills block-size input
 * slots in index order; worker threads encode blocks (index dispatch
 * as wave3 pool); writer thread writes framed blocks in index order
 * to a temp FILE in the output directory. ae_main renames temp ->
 * dst only on full success; any failure unlinks temp (atexit armed
 * for die() paths), final dst untouched/absent as base. Peak input
 * retention = Q slots (Q = resolved threads), each input + payload
 * <= blockcap, vs base whole-inner + whole-out staging.
 * All algs pipeline per-block: workers call the per-block codec
 * entries, writer frames in index order; lowest-index failure wins. */
/* fx83: raw encode is a passthrough alias (slot_store_raw), so its
 * worker does O(1) work and raw framing has no per-block header
 * (write_one_slot/write_preamble skip it): internal chunk boundaries
 * are invisible in the output bytes (master --block/--threads sha
 * variance is empty). Cap the raw chunk and queue depth so retained
 * slots cost 2*RAW_CHUNK_CAP instead of nthreads*blocksize. */
enum { RAW_CHUNK_CAP = 256 * 1024 };
enum { SL_EMPTY, SL_FILLING, SL_FILLED, SL_ENCODING, SL_DONE, SL_WRITING };
typedef struct slot {
    buf in; /* input block bytes (cap presized to blocksize) */
    uint8_t *pay; /* payload: owned malloc, or alias of in.p */
    size_t paylen, ul;
    int own, fail, cancelled;
    char err[256];
    int state;
} slot;

typedef struct stream {
    alg_kind ak;
    const char *magic; /* NULL for raw */
    size_t blocksize;
    FILE *out;
    slot *slots;
    size_t q;
    pthread_mutex_t mu;
    pthread_cond_t cv;
    size_t next_fill; /* next index producer acquires */
    size_t fill_idx;
    int fill_valid;
    size_t ready_idx; /* next index workers take */
    size_t write_idx; /* next index writer writes */
    int eof;
    size_t dispatched; /* total blocks, valid at eof */
    size_t total_in;
    int failed; /* first (lowest-index) block failure recorded */
    size_t fail_min; /* lowest completed-failure index (skip horizon) */
    int fail_min_set;
    /* set on first completed failure; written under mu, read
     * unsynchronized as volatile (the lzbitmap cancel API takes
     * const volatile int *) */
    volatile int bitmap_cancel;
    char fail_err[256];
    int write_err; /* errno of first temp-write failure, 0 = none */
    pthread_t *tids; /* workers, cap MAX_THREADS */
    size_t nworkers;
    pthread_t writer_tid;
    int writer_spawned;
} stream;

/* circular slot for a global block index */
static slot *slot_at(stream *st, size_t idx) {
    return &st->slots[idx % st->q];
}

/* common payload-field reset; callers set extras (ul, cancelled,
 * in.n, state) */
static void slot_clear(slot *sl) {
    sl->pay = NULL;
    sl->paylen = 0;
    sl->own = 0;
    sl->fail = 0;
    sl->err[0] = 0;
}

static slot *stream_acquire_fill(stream *st);
static void stream_push_filled(stream *st);
static void sink_put(stream *st, const void *p, size_t n);
static void sink_put_file(stream *st, FILE *f, size_t len);

/* temp output in dst directory: mkstemp sibling, rename on success,
 * unlink on any failure. atexit covers die()/exit paths in walk and
 * codecs; normal failure paths unlink + disarm explicitly.
 * Symlink dst: resolve the chain (relative targets against the
 * link's dir) and place the temp in the TARGET's directory,
 * renaming over the target path — the symlink stays and the
 * target is atomically replaced (write-through effect with
 * atomicity, as base fopen-through-link). Fallback to renaming
 * over dst itself (replacing the link, current behavior) when
 * dst is not a symlink, the chain is unresolvable/too long/loops,
 * or the target's parent dir does not exist (dangling into a
 * missing dir). Read-only target dir + existing target: mkstemp
 * dies with die(dst) as the long-documented read-only-dir carry
 * does for a plain existing dst (no change there). */
static char *g_tmp_path;
static int g_tmp_active;
static int g_tmp_registered;
static char *g_final_dst; /* resolved symlink target, or NULL = dst */
static void tmp_on_exit(void) {
    if (g_tmp_active && g_tmp_path) unlink(g_tmp_path);
}
static char *resolve_dst_symlink(const char *dst) {
    struct stat st;
    char *cur;
    int hop;
    if (lstat(dst, &st) != 0 || !S_ISLNK(st.st_mode)) return NULL;
    cur = strdup(dst);
    if (!cur) return NULL;
    for (hop = 0; hop < 40; hop++) {
        char tgt[PATH_CAP];
        char *next;
        ssize_t n;
        const char *slash;
        size_t pre;
        if (lstat(cur, &st) != 0 || !S_ISLNK(st.st_mode)) break;
        n = readlink(cur, tgt, sizeof tgt);
        if (n < 0 || (size_t)n >= sizeof tgt) {
            free(cur);
            return NULL;
        }
        tgt[n] = 0;
        if (tgt[0] == '/') {
            next = strdup(tgt);
        } else {
            slash = strrchr(cur, '/');
            if (!slash) {
                next = strdup(tgt);
            } else {
                pre = (size_t)(slash - cur) + 1;
                next = malloc(pre + (size_t)n + 1);
                if (next) {
                    memcpy(next, cur, pre);
                    memcpy(next + pre, tgt, (size_t)n + 1);
                }
            }
        }
        if (!next) {
            free(cur);
            return NULL;
        }
        free(cur);
        cur = next;
    }
    if (lstat(cur, &st) == 0 && S_ISLNK(st.st_mode)) {
        free(cur); /* loop or >40 hops: keep current behavior */
        return NULL;
    }
    {
        const char *slash = strrchr(cur, '/');
        char dirbuf[PATH_CAP];
        size_t dn;
        if (!slash) {
            memcpy(dirbuf, ".", 2);
        } else if (slash == cur) {
            memcpy(dirbuf, "/", 2);
        } else {
            dn = (size_t)(slash - cur);
            if (dn >= sizeof dirbuf) {
                free(cur);
                return NULL;
            }
            memcpy(dirbuf, cur, dn);
            dirbuf[dn] = 0;
        }
        if (stat(dirbuf, &st) != 0 || !S_ISDIR(st.st_mode)) {
            free(cur); /* dangling into a missing dir: fallback */
            return NULL;
        }
    }
    return cur;
}
static FILE *make_temp(const char *dst) {
    const char *fin;
    size_t dl;
    char *tmpl;
    const char *slash;
    int fd;
    g_final_dst = resolve_dst_symlink(dst);
    fin = g_final_dst ? g_final_dst : dst;
    dl = strlen(fin);
    tmpl = malloc(dl + 16);
    if (!tmpl) die("malloc");
    slash = strrchr(fin, '/');
    if (slash) {
        size_t dp = (size_t)(slash - fin) + 1;
        memcpy(tmpl, fin, dp);
        memcpy(tmpl + dp, ".aaetmpXXXXXX", 14);
    } else {
        memcpy(tmpl, ".aaetmpXXXXXX", 14);
    }
    fd = mkstemp(tmpl);
    /* A10#16: name fin (the dir actually attempted; == dst unless
     * the symlink-resolved target differs). */
    if (fd < 0) die(fin);
    g_tmp_path = tmpl;
    g_tmp_active = 1;
    if (!g_tmp_registered) {
        atexit(tmp_on_exit);
        g_tmp_registered = 1;
    }
    {
        struct stat st;
        mode_t m;
        if (stat(fin, &st) == 0)
            m = st.st_mode & 07777;
        else {
            mode_t cur = umask(0);
            umask(cur);
            m = 0666 & ~cur;
        }
        /* A10#15: a silent mode mismatch must not pass. */
        if (fchmod(fd, m) != 0) die("fchmod");
    }
    FILE *f = fdopen(fd, "wb");
    if (!f) die(fin); /* A10#16 */
    setvbuf(f, NULL, _IOFBF, IO_BUFSZ);
    return f;
}
static void tmp_disarm(void) {
    g_tmp_active = 0;
    free(g_tmp_path);
    g_tmp_path = NULL;
    free(g_final_dst);
    g_final_dst = NULL;
}

/* producer sink: append bytes to current block slot, pushing full
 * blocks into the pool. Bytes/order identical to appending to the
 * old whole-inner buf (block boundaries at blocksize offsets). */
static void sink_put(stream *st, const void *p, size_t n) {
    const uint8_t *s = p;
    while (n) {
        slot *sl = stream_acquire_fill(st);
        size_t space = st->blocksize - sl->in.n;
        size_t take = space < n ? space : n;
        bneed(&sl->in, take);
        memcpy(sl->in.p + sl->in.n, s, take);
        sl->in.n += take;
        st->total_in += take;
        s += take;
        n -= take;
        if (sl->in.n == st->blocksize) stream_push_filled(st);
    }
}

/* A10#13: fread straight into the producer fill slot (presized
 * to blocksize by stream_acquire_fill) — no stack chunk + memcpy
 * per chunk; die("fread") preserved. Producer-only slot access,
 * same invariant as sink_put. */
static void sink_put_file(stream *st, FILE *f, size_t len) {
    size_t rem = len;
    while (rem) {
        slot *sl = stream_acquire_fill(st);
        size_t space = st->blocksize - sl->in.n;
        size_t want = space < rem ? space : rem;
        if (fread(sl->in.p + sl->in.n, 1, want, f) != want) die("fread");
        sl->in.n += want;
        st->total_in += want;
        rem -= want;
        if (sl->in.n == st->blocksize) stream_push_filled(st);
    }
}

static void encode_entry(stream *out, escratch *sc, const char *rel,
                         size_t rel_len, struct stat *st, char typ) {
    buf *h = &sc->h;
    buf *xat = &sc->xat;
    FILE *datf = NULL;
    size_t datlen = 0;
    char full[PATH_CAP];
    h->n = 0;
    xat->n = 0;
    /* header worst case: fixed fields + rel + max link target (EN-17) */
    bgrow_to(h, rel_len + PATH_CAP + 104);
    fullpath(rel, rel_len, full, sizeof full);
    if (typ == 'F') datf = open_sized(full, &datlen);

    bput(h, "TYP1", 4);
    bput(h, &typ, 1);
    bput(h, "PATP", 4);
    bu16ck(h, (unsigned long)rel_len, "path", full);
    bput(h, rel, rel_len);
    if (typ == 'L') {
        char tgt[PATH_CAP];
        ssize_t n = readlink(full, tgt, sizeof tgt);
        if (n < 0) die("readlink");
        /* readlink never NUL-terminates: n == sizeof means the target
         * was cut off. Error naming the link instead of storing a
         * truncated target. */
        if ((size_t)n >= sizeof tgt)
            aae_die_msg("link target too long: %s\n", full);
        bput(h, "LNKP", 4);
        bu16le(h, (uint16_t)n);
        bput(h, tgt, (size_t)n);
    }
    if (typ == 'B' || typ == 'C')
        put_int(h, "DEV", (uint32_t)st->st_rdev);
    put_int(h, "UID", st->st_uid);
    put_int(h, "GID", st->st_gid);
    put_int(h, "MOD", (uint32_t)(st->st_mode & 0x0FFF));
    put_int(h, "FLG", st->st_flags);
    /* BED A10#7 (bed6b): oracle wraps negative mtime sec to u64
     * (nsec kept); this cast + CTM fallback reuse is parity. */
    uint64_t cs, ms = (uint64_t)st->st_mtimespec.tv_sec;
    uint32_t cn, mn = (uint32_t)st->st_mtimespec.tv_nsec;
    if (crtime_ns(full, typ == 'L', &cs, &cn) != 0) {
        cs = ms;
        cn = mn;
    }
    put_time(h, "CTM", cs, cn);
    put_time(h, "MTM", ms, mn);
    if (typ == 'F') {
        bput(h, "DAT", 3);
        if (datlen <= 0xFFFF) {
            bput(h, "A", 1);
            bu16le(h, (uint16_t)datlen);
        } else if (datlen <= 0xFFFFFFFFu) {
            bput(h, "B", 1);
            bu32le(h, (uint32_t)datlen);
        } else {
            bput(h, "C", 1);
            bu64le(h, (uint64_t)datlen);
        }
    }
    if (typ == 'D' || typ == 'F' || typ == 'L') {
        xat_value(xat, full, typ == 'L');
        /* fx65resid (r45/fx64 P22-4): oracle XAT length kind is
         * DAT-style A(u16)/B(u32)/C(u64) after the 3B tag (70000B
         * xattr -> XATB+u32le, roundtrips exact); mirror the DAT
         * tiers above (<=65535 is byte-identical to the old XATA). */
        bput(h, "XAT", 3);
        if (xat->n <= 0xFFFF) {
            bput(h, "A", 1);
            bu16le(h, (uint16_t)xat->n);
        } else if (xat->n <= 0xFFFFFFFFu) {
            bput(h, "B", 1);
            bu32le(h, (uint32_t)xat->n);
        } else {
            bput(h, "C", 1);
            bu64le(h, (uint64_t)xat->n);
        }
    }
    if (typ == 'F' && st->st_nlink > 1) bput(h, "HLC1\x00", 5);

    {
        uint8_t eh[6];
        if (6 + h->n > 0xFFFF) aae_die_msg("entry too long: %s\n", full);
        memcpy(eh, "AA01", 4);
        st16le(eh + 4, (uint16_t)(6 + h->n));
        sink_put(out, eh, 6);
    }
    sink_put(out, h->p, h->n);
    /* file bytes streamed through sink_put_file */
    if (datf) {
        sink_put_file(out, datf, datlen);
        fclose(datf);
    }
    if (typ == 'D' || typ == 'F' || typ == 'L')
        sink_put(out, xat->p, xat->n);
}

/* join dir/name and rel/name into caller PATH_CAP buffers with
 * tracked lengths (EN-19); never truncates: overlong paths error
 * out naming the path (exit 1) instead of corrupting it */
static void join_child(const char *dir, size_t dir_len, const char *rel,
                       size_t rel_len, const char *name, size_t nl,
                       char *child, size_t *clen_out, char *crel,
                       size_t *crel_len_out) {
    size_t clen = dir_len + 1 + nl;
    size_t crel_len = rel_len ? rel_len + 1 + nl : nl;
    if (clen >= PATH_CAP || crel_len >= PATH_CAP)
        aae_die_msg("path too long: %s/%s\n", dir, name);
    memcpy(child, dir, dir_len);
    child[dir_len] = '/';
    memcpy(child + dir_len + 1, name, nl + 1);
    if (rel_len) {
        memcpy(crel, rel, rel_len);
        crel[rel_len] = '/';
        memcpy(crel + rel_len + 1, name, nl + 1);
    } else {
        memcpy(crel, name, nl + 1);
    }
    *clen_out = clen;
    *crel_len_out = crel_len;
}

/* entry type char for a stat mode, 0 = skip (fifo) */
static char typ_of(mode_t m) {
    if (S_ISLNK(m)) return 'L';
    if (S_ISDIR(m)) return 'D';
    if (S_ISREG(m)) return 'F';
    if (S_ISBLK(m)) return 'B';
    if (S_ISCHR(m)) return 'C';
    if (S_ISSOCK(m)) return 'S';
    return 0;
}

/* Shared directory read for validate_walk + walk (A10#11: one
 * collection loop; walk sorts the result, validation keeps raw
 * readdir order exactly as before). A10#9: readdir NULL with errno
 * set is an error (die), not EOF. A10#10: d_namlen avoids the
 * strlen scan and the copy is a single memcpy. Caller frees each
 * p and the array. */
static nameent *read_dir_names(const char *dir, size_t *nn_out) {
    DIR *dp = opendir(dir);
    nameent *names = NULL;
    size_t nn = 0, cap = 0;
    struct dirent *de;
    int rderr = 0;
    if (!dp) die(dir);
    /* fx63cli P12#3: reset errno immediately before each readdir
     * call; the terminal NULL check below reads only that call's
     * errno (alloc success inside the body must not poison it). */
    for (;;) {
        size_t nl;
        errno = 0;
        de = readdir(dp);
        if (de == NULL)
            break;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, ".."))
            continue;
        if (nn == cap) {
            cap = cap ? cap * 2 : 32;
            names = realloc(names, cap * sizeof *names);
            if (!names) die("realloc");
        }
        nl = de->d_namlen;
        names[nn].p = malloc(nl + 1);
        if (!names[nn].p) die("malloc");
        memcpy(names[nn].p, de->d_name, nl + 1);
        names[nn].n = nl;
        nn++;
    }
    if (de == NULL && errno != 0)
        rderr = errno;
    closedir(dp);
    if (rderr) {
        errno = rderr;
        die(dir);
    }
    *nn_out = nn;
    return names;
}

/* validation walk mirroring walk()'s tree/type decisions (fifo
 * skipped there too); validation only (opendir/lstat/path-length
 * die paths, same order as walk's own checks), no totals */
static void validate_walk(const char *dir, size_t dir_len, const char *rel,
                          size_t rel_len) {
    size_t nn, i;
    nameent *names = read_dir_names(dir, &nn);
    for (i = 0; i < nn; i++) {
        char child[PATH_CAP], crel[PATH_CAP];
        size_t clen, crel_len;
        struct stat st;
        join_child(dir, dir_len, rel, rel_len, names[i].p, names[i].n,
                   child, &clen, crel, &crel_len);
        if (lstat(child, &st) != 0) die(child);
        if (typ_of(st.st_mode) == 'D')
            validate_walk(child, clen, crel, crel_len);
        /* fifo: skipped by walk too */
    }
    for (i = 0; i < nn; i++)
        free(names[i].p);
    free(names);
}

static void walk(stream *out, escratch *sc, const char *dir, size_t dir_len,
                 const char *rel, size_t rel_len) {
    size_t nn;
    nameent *names = read_dir_names(dir, &nn);
    qsort(names, nn, sizeof *names, cmpname);
    for (size_t i = 0; i < nn; i++) {
        char child[PATH_CAP], crel[PATH_CAP];
        size_t clen, crel_len;
        struct stat st;
        char typ;
        join_child(dir, dir_len, rel, rel_len, names[i].p, names[i].n,
                   child, &clen, crel, &crel_len);
        if (lstat(child, &st) != 0) die(child);
        typ = typ_of(st.st_mode);
        if (typ) {
            encode_entry(out, sc, crel, crel_len, &st, typ);
            if (typ == 'D') walk(out, sc, child, clen, crel, crel_len);
        }
        /* fifo: oracle hangs; skipped */
        free(names[i].p);
    }
    free(names);
}

typedef size_t (*lzfse_enc_fn)(uint8_t *, size_t, const uint8_t *, size_t,
                               void *);
static lzfse_enc_fn g_lzfse;
static void *g_lzhandle;

static void lzfse_init_body(void) {
    /* Portable resolve: $LZFSE_DYLIB wins; else exe-relative only.
     * A10#2: CWD-relative ("tools/...", "../tools/...") and bare
     * ("liblzfse.dylib") candidates are gone — run in an attacker
     * directory must not hijack the codec library via the CWD. */
    const char *env = getenv("LZFSE_DYLIB");
    char exerel[PATH_CAP + 256];
    exerel[0] = 0;
    {
        char exe[PATH_CAP];
        char *exebuf = exe;
        uint32_t n = sizeof exe;
        /* A10#3: -1 with n=needed means the buffer was too small;
         * retry with a heap buffer of n bytes. */
        int rc = _NSGetExecutablePath(exebuf, &n);
        if (rc != 0 && n > sizeof exe) {
            exebuf = malloc(n);
            if (exebuf)
                rc = _NSGetExecutablePath(exebuf, &n);
        }
        if (rc == 0 && exebuf) {
            char *sl = strrchr(exebuf, '/');
            if (sl) {
                *sl = 0;
                snprintf(exerel, sizeof exerel, "%s/../tools/lzfse/build/bin/liblzfse.dylib", exebuf);
            }
        }
        if (exebuf && exebuf != exe)
            free(exebuf);
    }
    const char *cands[2];
    int nc = 0;
    if (env) cands[nc++] = env;
    if (exerel[0]) cands[nc++] = exerel;
    const char *err = NULL;
    for (int i = 0; i < nc; i++) {
        g_lzhandle = dlopen(cands[i], RTLD_NOW);
        if (g_lzhandle) break;
        err = dlerror();
    }
    if (!g_lzhandle) {
        fprintf(stderr, "dlopen lzfse failed; tried: ");
        for (int i = 0; i < nc; i++)
            fprintf(stderr, "%s%s", i ? ", " : "", cands[i]);
        fprintf(stderr, " (set LZFSE_DYLIB)%s%s\n",
                err ? ": " : "", err ? err : "");
        exit(1);
    }
    g_lzfse = (lzfse_enc_fn)dlsym(g_lzhandle, "lzfse_encode_buffer");
    if (!g_lzfse) {
        fprintf(stderr, "dlsym lzfse_encode_buffer failed\n");
        exit(1);
    }
}

/* dlopen init runs exactly once even when encode workers race here */
static pthread_once_t g_lz_once = PTHREAD_ONCE_INIT;
static void lzfse_init(void) { pthread_once(&g_lz_once, lzfse_init_body); }

/* ---- lzma (pbzx): stock-packet XZ rewritten to oracle framing ---- */

static size_t xz_vint(uint8_t *o, uint64_t v) {
    size_t n = 0;
    for (;;) {
        uint8_t b = (uint8_t)(v & 0x7F);
        v >>= 7;
        if (v)
            o[n++] = (uint8_t)(0x80 | b);
        else {
            o[n++] = b;
            return n;
        }
    }
}

/* 0 ok (*out set, *pp advanced), -1 truncated/oversize: reads are
 * bounded by end, at most 10 bytes, shift always < 64 */
static int xz_read_vint(const uint8_t *d, const uint8_t *end, size_t *pp,
                        uint64_t *out) {
    uint64_t n = 0;
    int sh = 0;
    size_t p = *pp;
    for (int count = 0;; count++) {
        uint8_t b;
        if (d + p >= end || count >= 10 || sh >= 64) return -1;
        b = d[p++];
        n |= (uint64_t)(b & 0x7F) << sh;
        if (!(b & 0x80)) {
            *pp = p;
            *out = n;
            return 0;
        }
        sh += 7;
    }
}

/* Parallel-lzma error capture: failures record the exact serial
 * stderr text (no newline) here instead of exiting in a worker; the
 * serial path prints + exits with identical bytes at its call site. */
static _Thread_local char g_xz_err[160];
static void xz_set_err(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(g_xz_err, sizeof g_xz_err, fmt, ap);
    va_end(ap);
}

static void xz_fail(const char *m) { xz_set_err("oracle_xz: %s", m); }

/* end offsets of the lzma2 data run: *eos = EOS byte end, return = pad end;
 * (size_t)-1 on error (g_xz_err set). Every read bounded by xzn. */
static size_t xz_lzma2_end(const uint8_t *xz, size_t xzn, size_t start,
                           size_t *eos) {
    size_t q = start;
    for (;;) {
        uint8_t ctrl;
        if (q >= xzn) {
            xz_fail("truncated");
            return (size_t)-1;
        }
        ctrl = xz[q++];
        if (ctrl == 0) {
            *eos = q;
            while ((q - start) % 4) {
                if (q >= xzn) {
                    xz_fail("truncated");
                    return (size_t)-1;
                }
                if (xz[q] != 0) {
                    xz_set_err("bad lzma2 pad");
                    return (size_t)-1;
                }
                q++;
            }
            return q;
        } else if (ctrl == 1 || ctrl == 2) {
            size_t us;
            if (q + 2 > xzn) {
                xz_fail("truncated");
                return (size_t)-1;
            }
            us = ((size_t)xz[q] << 8 | xz[q + 1]) + 1;
            q += 2 + us;
            if (q > xzn) {
                xz_fail("truncated");
                return (size_t)-1;
            }
        } else if (ctrl >= 0x80) {
            int rs = (ctrl >> 5) & 3;
            /* uncompressed size parsed but never consumed (skip needs
             * only the compressed size); removed rather than kept. */
            size_t cs;
            if (q + 4 > xzn) {
                xz_fail("truncated");
                return (size_t)-1;
            }
            cs = ((size_t)xz[q + 2] << 8 | xz[q + 3]) + 1;
            q += 4;
            if (rs >= 2) q += 1;
            q += cs;
            if (q > xzn) {
                xz_fail("truncated");
                return (size_t)-1;
            }
        } else {
            xz_set_err("bad lzma2 ctrl %u", ctrl);
            return (size_t)-1;
        }
    }
}

/* Rewrite one single-block stock preset-6 check-none XZ to oracle
 * form IN PLACE in the caller's stock buffer (A10#21: no second
 * full-block allocation+memcpy; xz_encode reserves bound+256
 * capacity, cap). Returns xz on success, NULL on failure. */
static uint8_t *oracle_xz(uint8_t *xz, size_t xzn, size_t unc,
                           size_t cap, size_t *out_len) {
    static const uint8_t kMagic[6] = {0xFD, 0x37, 0x7A, 0x58, 0x5A, 0x00};
    if (xzn < 12 || memcmp(xz, kMagic, 6) || xz[6] || xz[7]) {
        xz_fail("not check-none XZ");
        return NULL;
    }
    size_t pos = 12;
    uint64_t vint_dummy;
    size_t hlen;
    uint8_t flags;
    size_t p, fsize;
    const uint8_t *dc;
    size_t data_start, eos_end, data_end;
    if (xzn < pos + 2) {
        xz_fail("truncated");
        return NULL;
    }
    hlen = ((size_t)xz[pos] + 1) * 4;
    flags = xz[pos + 1];
    if ((flags & 0x3C) || (flags & 3)) {
        xz_fail("multi-filter block");
        return NULL;
    }
    p = pos + 2;
    if ((flags & 0x40) &&
        xz_read_vint(xz, xz + xzn, &p, &vint_dummy) != 0) {
        xz_fail("truncated");
        return NULL;
    }
    if ((flags & 0x80) &&
        xz_read_vint(xz, xz + xzn, &p, &vint_dummy) != 0) {
        xz_fail("truncated");
        return NULL;
    }
    if (p >= xzn) {
        xz_fail("truncated");
        return NULL;
    }
    if (xz[p] != 0x21) {
        xz_fail("not LZMA2");
        return NULL;
    }
    if (p + 1 >= xzn) {
        xz_fail("truncated");
        return NULL;
    }
    fsize = xz[p + 1];
    /* A10#19: p+2<=xzn is already proven by the p+1>=xzn guard
     * above. A10#18: filter props must also fit inside the block
     * header (before its CRC32 at pos+hlen-4). */
    if (fsize > xzn - (p + 2) || p + 2 + fsize > pos + hlen - 4) {
        xz_fail("truncated");
        return NULL;
    }
    dc = xz + p + 2;
    data_start = pos + hlen;
    if (data_start > xzn) {
        xz_fail("truncated");
        return NULL;
    }
    data_end = xz_lzma2_end(xz, xzn, data_start, &eos_end);
    if (data_end == (size_t)-1) return NULL; /* g_xz_err already set */
    if (data_end % 4) {
        xz_fail("misaligned lzma2");
        return NULL;
    }
    size_t lzlen = data_end - data_start;
    size_t comp = eos_end - data_start;
    /* A10#20: ob0 is the XZ block-header size indicator
     * (ohlen=(ob0+1)*4). Bands are the varint widths the rewritten
     * header needs: 2 when both comp and unc fit one vint byte
     * (<128), 3 below 2MiB unc, 4 at/above 2MiB — trimmed so
     * 2+vint(comp)+vint(unc)+2+fsize fits ohlen-4 with zero pad
     * (oracle-verified byte-identical by the lzma batteries). */
    size_t ob0 = unc >= ((size_t)1 << 21) ? 4 : ((unc < 128 && comp < 128) ? 2 : 3);
    size_t ohlen = (ob0 + 1) * 4;
    /* In-place emit (A10#21): the first 12 bytes (magic+flags) are
     * already final. Worst case total = 12+ohlen+lzlen+8(index
     * slack)+12(footer) must fit cap (caller allocs bound+256). */
    size_t data_pos = 12 + ohlen;
    uint8_t props[256];
    size_t hp, outpos, istart, unpadded;
    uint32_t hc, ic, bw, fc;
    uint8_t back[6];
    if (data_pos + lzlen + 64 > cap) {
        xz_fail("header overflow");
        return NULL;
    }
    if (fsize > sizeof props) { /* fsize is a byte; keep guard explicit */
        xz_fail("header overflow");
        return NULL;
    }
    memcpy(props, dc, fsize);
    /* Move lzdata to its final span BEFORE overwriting the stock
     * header (memmove handles the possible overlap). */
    memmove(xz + data_pos, xz + data_start, lzlen);
    hp = 12;
    xz[hp++] = (uint8_t)ob0;
    xz[hp++] = 0xC0;
    hp += xz_vint(xz + hp, (uint64_t)comp);
    hp += xz_vint(xz + hp, (uint64_t)unc);
    xz[hp++] = 0x21;
    xz[hp++] = 0x01;
    memcpy(xz + hp, props, fsize);
    hp += fsize;
    if (hp > 12 + (ohlen - 4)) {
        xz_fail("header overflow");
        return NULL;
    }
    while (hp < 12 + (ohlen - 4))
        xz[hp++] = 0;
    hc = (uint32_t)crc32(0L, xz + 12, (uInt)(ohlen - 4));
    st32le(xz + hp, hc);
    hp += 4; /* hp == data_pos */
    outpos = data_pos + lzlen;
    unpadded = ohlen + comp;
    istart = outpos;
    xz[outpos++] = 0x00;
    xz[outpos++] = 0x01;
    outpos += xz_vint(xz + outpos, (uint64_t)unpadded);
    outpos += xz_vint(xz + outpos, (uint64_t)unc);
    while ((outpos - istart) % 4)
        xz[outpos++] = 0;
    /* NOTE: index pad included in crc below (idx bytes then crc) */
    ic = (uint32_t)crc32(0L, xz + istart, (uInt)(outpos - istart));
    st32le(xz + outpos, ic);
    outpos += 4;
    bw = (uint32_t)((outpos - istart - 4) / 4);
    back[0] = (uint8_t)bw;
    back[1] = (uint8_t)(bw >> 8);
    back[2] = (uint8_t)(bw >> 16);
    back[3] = (uint8_t)(bw >> 24);
    back[4] = back[5] = 0;
    fc = (uint32_t)crc32(0L, back, 6);
    st32le(xz + outpos, fc);
    outpos += 4;
    memcpy(xz + outpos, back, 6);
    outpos += 6;
    xz[outpos++] = 'Y';
    xz[outpos++] = 'Z';
    *out_len = outpos;
    return xz;
}

/* stock preset-6 check-none XZ of chunk, rewritten to oracle framing;
 * NULL on failure (g_xz_err holds the exact serial message) */
static uint8_t *xz_encode(const uint8_t *ch, size_t n, size_t *out_len) {
    size_t bound = lzma_stream_buffer_bound(n);
    uint8_t *std;
    size_t opos = 0;
    lzma_ret r;
    /* A10#21: one allocation — stock encode into the front, oracle
     * rewrite in place; +256 covers the header/index size delta
     * (both bounded by small varint bands, see oracle_xz). */
    if (bound > SIZE_MAX - 256)
        die("malloc");
    std = malloc(bound + 256);
    if (!std) die("malloc");
    r = lzma_easy_buffer_encode(6, LZMA_CHECK_NONE, NULL, ch, n, std, &opos,
                                bound);
    if (r != LZMA_OK) {
        xz_set_err("lzma_easy_buffer_encode: %d", (int)r);
        free(std);
        return NULL;
    }
    {
        uint8_t *rw = oracle_xz(std, opos, n, bound + 256, out_len);
        if (!rw)
            free(std);
        return rw;
    }
}

/* worst-case compressed size per block for algs that presize here
 * (EN-04 presize, cap kind from kAlgDescs); other algs size
 * internally or pass through */
static size_t alg_block_cap(alg_kind ak, size_t n) {
    switch (kAlgDescs[ak].cap) {
    case CAP_PLUS4096:
        return n > SIZE_MAX - 4096 ? SIZE_MAX : n + 4096;
    case CAP_ZLIBBOUND:
        return (size_t)compressBound((uLong)n);
    default:
        /* A10#22: unreachable — sole call sites are ALG_LZFSE and
         * ALG_ZLIB, both handled above. Fail loudly, never pass
         * through a wrong presize. */
        fprintf(stderr, "aae: alg_block_cap: bad cap kind %d\n",
                (int)kAlgDescs[ak].cap);
        abort();
    }
}

/* ---- --threads sanitize/resolve ----
 * Token acceptance preserved for oracle parity; threading itself
 * is via thr_resolve + RAM budget + worker pool. Contract:
 * thr_sanitize (strtol): no digits or trailing junk -> 1, <=0 -> 1,
 * >MAX_THREADS -> MAX_THREADS (strtol overflow saturates to
 * LONG_MAX -> cap, LONG_MIN -> 1). Absent -> thr_resolve: online
 * cores capped at 8. Bytes never depend on N: per-block results
 * are concatenated in index order. */
static int thr_sanitize(const char *s) {
    char *e = NULL;
    long v = strtol(s, &e, 10);
    if (e == s || *e) return 1;
    if (v <= 0) return 1;
    if (v > MAX_THREADS) v = MAX_THREADS;
    return (int)v;
}

static int thr_resolve(long given) {
    if (given >= 0) return (int)given;
    long n = sysconf(_SC_NPROCESSORS_ONLN);
    if (n < 1) n = 1;
    if (n > 8) n = 8;
    return (int)n;
}

/* ---- thread RAM budget ----
 * per_job bytes = A + B*blocksize per alg, coefficients in
 * kAlgDescs (A/B measured; see git history for the measurement
 * diary). fixed_est=32MiB cushion covers producer/writer/runtime
 * variance.
 * budget: env AAE_MEMBUDGET_MB (MiB, test override) wins; else
 * min(512MiB, hw.memsize/4) via sysctlbyname, except lzraven:
 * min(AAE_LZRAVEN_BUDGET_CAP_BYTES, hw.memsize/8) (fx22, below).
 * Effective threads
 * = min(requested, max(1,(budget-fixed_est)/per_job)); the slot
 * queue q follows effective threads in stream_create, so in-flight
 * blocks are bounded by the same cap. Output bytes never depend
 * on the effective count (index-ordered blocks).
 * mem_budget_bytes env contract (strtoull): accepted iff all
 * digits, no trailing junk, 0 < v <= MEMBUDGET_ENV_MAX_MB; any
 * other token (empty, junk, 0, overflow, negative-wraps-huge)
 * falls back to the hw.memsize budget above. */
/* fx22: lzraven-specific budget cap.  r21budget measured the
 * oracle (aa archive -a lzraven, default threads) at 977.0MiB
 * peak footprint on patterned 1GiB (872.8MiB at 64MiB; ~54MiB
 * per worker); 1.25x that peak is 1221MiB.  The generic
 * 512MiB cap forced eff2 here (per_job ~238MiB at fx18 sizing),
 * far from oracle parity.  Other algs keep the 512MiB cap. */
#define AAE_LZRAVEN_BUDGET_CAP_BYTES ((uint64_t)1221 << 20)
static uint64_t mem_budget_bytes(alg_kind ak) {
    const char *env = getenv("AAE_MEMBUDGET_MB");
    if (env && *env) {
        char *e = NULL;
        unsigned long long v = strtoull(env, &e, 10);
        /* A10#1: v<<20 must not wrap (v=2^44 used to give budget
         * 0 -> serial fallback); over-range tokens fall through to
         * the hw.memsize budget like every other rejected token.
         * Env-only override; output bytes never depend on it. */
        if (e != env && !*e && v > 0 && v <= (MEMBUDGET_ENV_MAX_MB) &&
            v <= (UINT64_MAX >> 20))
            return (uint64_t)v << 20;
    }
    uint64_t mem = 0;
    size_t len = sizeof mem;
    if (sysctlbyname("hw.memsize", &mem, &len, NULL, 0) != 0 || !mem)
        return ak == ALG_LZRAVEN ? AAE_LZRAVEN_BUDGET_CAP_BYTES
                                 : ((uint64_t)512 << 20);
    if (ak == ALG_LZRAVEN) {
        uint64_t b = mem / 8;
        return b < AAE_LZRAVEN_BUDGET_CAP_BYTES
                   ? b
                   : AAE_LZRAVEN_BUDGET_CAP_BYTES;
    }
    uint64_t b = mem / 4;
    uint64_t cap = (uint64_t)512 << 20;
    return b < cap ? b : cap;
}

static uint64_t per_job_bytes(alg_kind ak, size_t blocksize) {
    /* fx18 (A13): lzraven's fx12 fastk finder buffers (seq4/
     * seq2/prevk/map4/d3 per slice) postdate the A/B
     * coefficients, so its per-job cost is the exact retained
     * encoder workspace for one blocksize slice
     * (lzraven_workspace_bytes) plus the slot in+payload
     * copies.  fx32: the former flat 16MiB per-frame transient
     * allowance is gone -- lzraven_workspace_bytes now charges
     * the measured per-frame TLS resident itself (dp/back/
     * ring/arena-touched/nodes/ops/emit/out, 78.14MiB at a full
     * frame; fx22 measured slope 237MiB/worker vs the old
     * 174.5MiB charge, i.e. ~63MiB/worker uncharged).  At the
     * default 4MiB block: workspace 239749188B (finder
     * 157810688B + frame 81938500B) + 2*block 8388608B =
     * per_job 248137796B (236.64MiB), allow =
     * floor((1221-32)MiB/per_job) = 5.  Slot copies verified:
     * slot in presized to blocksize (stream slot buf) and the
     * owned payload is the lzraven stream buffer presized to
     * n+16+4/frame (<= blocksize+overhead), held by the slot
     * under slot_store_encoded.  Residual per-worker stack/
     * allocator overhead beyond these components measured
     * ~1MiB/worker (t1 peak vs component sum), inside the
     * 32MiB fixed_est cushion. */
    if (ak == ALG_LZRAVEN)
        return (uint64_t)lzraven_workspace_bytes(blocksize) +
               2 * (uint64_t)blocksize;
    return (kAlgDescs[ak].a_mib << 20) +
           (kAlgDescs[ak].b_tenths * (uint64_t)blocksize) / 10;
}

static int thr_budget_cap(int treq, alg_kind ak, size_t blocksize) {
    uint64_t budget, per, fixed_est = (uint64_t)32 << 20, allow;
    if (treq <= 1) return treq;
    budget = mem_budget_bytes(ak);
    if (budget <= fixed_est) return 1;
    per = per_job_bytes(ak, blocksize);
    allow = (budget - fixed_est) / per;
    if (allow < 1) return 1;
    if (allow >= (uint64_t)treq) return treq;
    return (int)allow;
}

static void slot_fail_malloc(slot *sl) {
    sl->fail = 1;
    snprintf(sl->err, sizeof sl->err, "malloc: %s", strerror(ENOMEM));
}

/* stored block: alias the input buffer (writer holds slot) */
static void slot_store_raw(slot *sl) {
    sl->pay = sl->in.p;
    sl->paylen = sl->in.n;
}

/* shared 15/16 store rule: oversized encoded payload frees dst and
 * stores raw, otherwise the slot owns dst */
static void slot_store_encoded(slot *sl, uint8_t *dst, size_t cn) {
    if ((uint64_t)cn * 16 > (uint64_t)sl->in.n * 15) {
        free(dst);
        slot_store_raw(sl);
    } else {
        sl->pay = dst;
        sl->own = 1;
        sl->paylen = cn;
    }
}

/* Encode one filled slot. Per-call codec state only (wave3 audit):
 * lzfse_encode_buffer NULL scratch, zlib compress2 local stream,
 * lzma_easy_buffer_encode local stream (xz err via TLS). Stored
 * blocks alias the input buffer (writer holds slot until written);
 * framed blocks own their payload. Store rule via
 * slot_store_encoded, with per-alg exceptions kept explicit:
 * LZFSE cn==0 stores raw, ZLIB failure stores raw, LZ4 always owns
 * its payload (lz4_block_payload copies the stored case itself). */
/* A11#3: shared presized-alloc skeleton for the LZFSE and ZLIB
 * cases (identical alloc/fail/store; only the encode call and its
 * raw-store trigger differ: LZFSE cn==0, ZLIB compress2 failure). */
static void encode_presized(stream *st, slot *sl, int is_zlib) {
    size_t n = sl->in.n;
    const uint8_t *ch = sl->in.p ? sl->in.p : (const uint8_t *)"";
    size_t cap = alg_block_cap(st->ak, n);
    uint8_t *dst = malloc(cap ? cap : 1);
    if (!dst) {
        slot_fail_malloc(sl);
        return;
    }
    if (is_zlib) {
        uLongf zl = (uLongf)cap;
        if (compress2(dst, &zl, ch, (uLong)n, 5) != Z_OK) {
            free(dst); /* zlib failure stores raw */
            slot_store_raw(sl);
        } else {
            slot_store_encoded(sl, dst, (size_t)zl);
        }
    } else {
        size_t cn = g_lzfse(dst, cap, ch, n, NULL);
        if (!cn) { /* LZFSE-only exception: cn==0 stores raw */
            free(dst);
            slot_store_raw(sl);
        } else {
            slot_store_encoded(sl, dst, cn);
        }
    }
}

static void encode_slot(stream *st, slot *sl, size_t idx, int use_cancel) {
    size_t n = sl->in.n;
    const uint8_t *ch = sl->in.p ? sl->in.p : (const uint8_t *)"";
    slot_clear(sl);
    sl->ul = n;
    sl->cancelled = 0;
    switch (st->ak) {
    case ALG_RAW:
        slot_store_raw(sl);
        break;
    case ALG_LZFSE:
        encode_presized(st, sl, 0);
        break;
    case ALG_ZLIB:
        encode_presized(st, sl, 1);
        break;
    case ALG_LZMA: {
        size_t xcn = 0;
        uint8_t *tmp = xz_encode(ch, n, &xcn);
        if (!tmp) {
            sl->fail = 1;
            snprintf(sl->err, sizeof sl->err, "%s", g_xz_err);
        } else {
            slot_store_encoded(sl, tmp, xcn);
        }
        break;
    }
    case ALG_LZ4: {
        size_t nch = 0, paylen = 0;
        lz4_chunk *chs =
            lz4_encode_block(ch, n, idx * st->blocksize, &nch);
        uint8_t *pay = lz4_block_payload(ch, n, chs, nch, &paylen);
        lz4_free_chunks(chs, nch);
        sl->pay = pay;
        sl->own = 1;
        sl->paylen = paylen;
        break;
    }
    case ALG_LZRAVEN: {
        /* thread-safe: templates/tables static const, per-call
         * malloc'd template copies, local disposition (lzravenc.c).
         * encode_stream == wrap's per-block stream; same 15/16 rule. */
        char ebuf[256];
        size_t olen = 0;
        uint8_t *o = lzraven_encode_stream(ch, n, &olen, ebuf, sizeof ebuf);
        if (!o) {
            sl->fail = 1;
            snprintf(sl->err, sizeof sl->err, "%s", ebuf);
        } else {
            slot_store_encoded(sl, o, olen);
        }
        break;
    }
    case ALG_LZBITMAP: {
        /* thread-safe: refuse workspace is per-call heap (ws_init in
         * lzbitmap_refuse), emit stateless, kTrailer const.
         * zbm_encode_literal refuses internally like wrap pass 1;
         * olen == literal size, same 15/16 rule as wrap. */
        char ebuf[256];
        size_t olen = 0;
        uint8_t *o = use_cancel
                         ? zbm_encode_literal_cancel(ch, n, &olen, ebuf,
                                                     sizeof ebuf,
                                                     &st->bitmap_cancel)
                         : zbm_encode_literal(ch, n, &olen, ebuf,
                                              sizeof ebuf);
        /* A11#6: snapshot the cancel flag under mu (the write side
         * is mu-guarded; the old unlocked read raced it formally.
         * The callee still receives &st->bitmap_cancel per the
         * lzbitmapc API's const volatile int* signature). */
        {
            int bcancel = 0;
            size_t fmin = 0;
            int fset = 0;
            if (use_cancel) {
                pthread_mutex_lock(&st->mu);
                bcancel = st->bitmap_cancel;
                fmin = st->fail_min;
                fset = st->fail_min_set;
                pthread_mutex_unlock(&st->mu);
            }
            if (!o && use_cancel && bcancel && fset && fmin < idx) {
                /* speculative analysis aborted by a lower-index
                 * failure: discard (writer drops it after the
                 * failure block) */
                sl->cancelled = 1;
                break;
            }
            if (!o && use_cancel && bcancel) {
                /* fx63cli P13#1: aborted by a HIGHER-index failure
                 * (fail_min >= idx): this block's own verdict is
                 * still owed -- lowest-index failure wins -- so
                 * re-run uncancelled for its true result (r44 craft:
                 * block1 chunk@1015808 must beat block2 chunk@0). */
                o = zbm_encode_literal(ch, n, &olen, ebuf, sizeof ebuf);
            }
        }
        if (!o) {
            sl->fail = 1;
            snprintf(sl->err, sizeof sl->err, "%s", ebuf);
        } else {
            slot_store_encoded(sl, o, olen);
        }
        break;
    }
    default:
        /* A11#15/B1#8: diagnostic before abort (was bare abort()
         * skipping atexit cleanup in silence). Unreachable shipped:
         * ak comes only from the ae_main table lookup below. */
        fprintf(stderr, "aae: encode_slot: bad alg_kind %d\n", (int)st->ak);
        abort();
    }
}

/* Encode unless a lower-index failure already completed: blocks
 * past fail_min cannot change the message (lowest-index wins) or
 * output (failure path writes nothing), so skip their analysis --
 * refusal cells short-circuit like base instead of analyzing the
 * whole stream. Producer still walks everything (walk-error
 * precedence preserved). Skipped slots are discarded by the writer
 * after it records the fail_min block's failure in index order. */
static void encode_or_skip(stream *st, slot *sl, size_t idx, int use_cancel) {
    int skip;
    pthread_mutex_lock(&st->mu);
    skip = st->fail_min_set && idx > st->fail_min;
    pthread_mutex_unlock(&st->mu);
    if (skip) {
        slot_clear(sl);
        sl->ul = sl->in.n;
        return;
    }
    encode_slot(st, sl, idx, use_cancel);
    if (sl->fail) {
        pthread_mutex_lock(&st->mu);
        if (!st->fail_min_set || idx < st->fail_min) {
            st->fail_min = idx;
            st->fail_min_set = 1;
            st->bitmap_cancel = 1;
        }
        pthread_mutex_unlock(&st->mu);
    }
}

/* fwrite wrapper recording first write errno (writer-side only) */
static int w_all(stream *st, const void *p, size_t n) {
    if (!n) return 1;
    if (fwrite(p, 1, n, st->out) != n) {
        int e = errno ? errno : EIO;
        pthread_mutex_lock(&st->mu);
        if (!st->write_err) st->write_err = e;
        pthread_mutex_unlock(&st->mu);
        return 0;
    }
    return 1;
}

/* Write/discard one WRITING slot (fields stable). First failure in
 * write order = lowest index (wave3 semantics); after any failure
 * or write error, remaining blocks are discarded but still drained
 * so the producer walk error precedence (die during walk beats
 * wrap refusal) is preserved exactly as base. */
static void write_one_slot(stream *st, slot *sl) {
    int stop;
    if (sl->cancelled) return;
    /* single lock section: record own failure here, else read the
     * stop state (failed/write_err set by earlier blocks) */
    pthread_mutex_lock(&st->mu);
    if (sl->fail) {
        if (!st->failed) {
            st->failed = 1;
            snprintf(st->fail_err, sizeof st->fail_err, "%s", sl->err);
        }
        pthread_mutex_unlock(&st->mu);
        return;
    }
    stop = st->failed || st->write_err;
    pthread_mutex_unlock(&st->mu);
    if (stop) return;
    if (st->ak != ALG_RAW) {
        uint8_t hdr[16];
        stbe32(hdr, 0);
        stbe32(hdr + 4, (uint32_t)sl->ul);
        stbe32(hdr + 8, 0);
        stbe32(hdr + 12, (uint32_t)sl->paylen);
        if (!w_all(st, hdr, 16)) return;
    }
    if (sl->paylen) (void)w_all(st, sl->pay, sl->paylen);
}

/* 12-byte pbz preamble (magic | 0 | blocksize); raw has none */
static void write_preamble(stream *st) {
    uint8_t pre[12];
    if (st->ak == ALG_RAW) return;
    memcpy(pre, st->magic, 4);
    stbe32(pre + 4, 0);
    stbe32(pre + 8, (uint32_t)st->blocksize);
    (void)w_all(st, pre, 12);
}

/* reset a written slot; mu held by caller. A11#17: idx must be
 * the captured write frontier — single-writer discipline (writer
 * thread, or producer-assist only when no writer was spawned). */
static void finish_write_locked(stream *st, slot *sl, size_t idx) {
    assert(idx == st->write_idx);
    if (sl->own) free(sl->pay);
    slot_clear(sl);
    sl->cancelled = 0;
    sl->in.n = 0;
    sl->state = SL_EMPTY;
    st->write_idx = idx + 1;
    pthread_cond_broadcast(&st->cv);
}

/* claim + encode one FILLED slot (mu held on entry and exit;
 * unlocked only during encode_or_skip). allow_cancel=1 (worker
 * path) enables the lzbitmap speculative-cancel flag for blocks
 * past the write frontier; producer assists pass 0. Returns 1 iff
 * a slot was claimed and encoded. */
static int help_encode_one(stream *st, int allow_cancel) {
    slot *sl = slot_at(st, st->ready_idx);
    size_t idx;
    int use_cancel;
    if (sl->state != SL_FILLED) return 0;
    sl->state = SL_ENCODING;
    idx = st->ready_idx++;
    /* fx63cli P13#1: re-evaluate cancel eligibility vs fail_min
     * at claim time (mu held): a recorded lower-index failure
     * already past this block makes speculative cancel moot. */
    use_cancel =
        allow_cancel && (st->ak == ALG_LZBITMAP && idx > st->write_idx) &&
        !(st->fail_min_set && st->fail_min < idx);
    pthread_mutex_unlock(&st->mu);
    encode_or_skip(st, sl, idx, use_cancel);
    pthread_mutex_lock(&st->mu);
    sl->state = SL_DONE;
    pthread_cond_broadcast(&st->cv);
    return 1;
}

/* claim + write one DONE slot (mu held on entry and exit; unlocked
 * only during write_one_slot). Returns 1 iff a slot was written. */
static int help_write_one(stream *st) {
    size_t wi = st->write_idx;
    slot *ws = slot_at(st, wi);
    if (ws->state != SL_DONE) return 0;
    ws->state = SL_WRITING;
    pthread_mutex_unlock(&st->mu);
    write_one_slot(st, ws);
    pthread_mutex_lock(&st->mu);
    finish_write_locked(st, ws, wi);
    return 1;
}

static void *stream_worker(void *arg) {
    stream *st = arg;
    pthread_mutex_lock(&st->mu);
    for (;;) {
        if (st->eof && st->ready_idx >= st->dispatched) break;
        /* Refusal alg (lzbitmap): speculation window depth 1
         * past the write frontier. Analyzing far past the
         * frontier wastes a full scan when an early block
         * refuses (base short-circuits); pbze/lz4 never refuse,
         * so they speculate freely.  lzraven (fx18/A13) also
         * speculates freely: its failures are OOM-only, the
         * fail_min skip in encode_or_skip bounds wasted work,
         * and its concurrency is bounded by the exact-workspace
         * thread budget (per_job_bytes) instead of a hard
         * 2-deep window that capped every --threads value at
         * the same effective concurrency. */
        if ((st->ak == ALG_LZBITMAP) &&
            !st->fail_min_set && st->ready_idx > st->write_idx + 1) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
        if (!help_encode_one(st, 1)) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
    }
    pthread_mutex_unlock(&st->mu);
    return NULL;
}

static void *stream_writer(void *arg) {
    stream *st = arg;
    write_preamble(st);
    pthread_mutex_lock(&st->mu);
    for (;;) {
        if (st->eof && st->write_idx >= st->dispatched) break;
        if (!help_write_one(st)) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
    }
    pthread_mutex_unlock(&st->mu);
    return NULL;
}

/* producer acquires the next EMPTY slot as FILLING. If thread spawn
 * failed partway, the producer helps encode (no workers) or writes
 * (no writer) while blocked, guaranteeing progress. */
/* A11#16 invariant: fill_valid/fill_idx (and the FILLING slot's
 * contents) are producer-thread-only — stream_acquire_fill,
 * stream_push_filled and stream_finish_input are called only from
 * the producer (ae_main) thread, so the unlocked fast-path read of
 * fill_valid here cannot race a writer. Workers/writer never touch
 * the fill cursor. */
static slot *stream_acquire_fill(stream *st) {
    slot *sl;
    if (st->fill_valid) return slot_at(st, st->fill_idx);
    pthread_mutex_lock(&st->mu);
    for (;;) {
        sl = slot_at(st, st->next_fill);
        if (sl->state == SL_EMPTY) {
            sl->state = SL_FILLING;
            slot_clear(sl);
            sl->in.n = 0;
            sl->cancelled = 0;
            st->fill_idx = st->next_fill++;
            st->fill_valid = 1;
            pthread_mutex_unlock(&st->mu);
            /* A11#5: presize outside mu (realloc up to blocksize;
             * only the producer touches this FILLING slot, workers
             * take FILLED slots only), so a big grow cannot stall
             * the pipeline under the lock. */
            bgrow_to(&sl->in, st->blocksize);
            return sl;
        }
        if (st->nworkers == 0 && help_encode_one(st, 0)) continue;
        if (!st->writer_spawned && help_write_one(st)) continue;
        pthread_cond_wait(&st->cv, &st->mu);
    }
}

static void stream_push_filled(stream *st) {
    pthread_mutex_lock(&st->mu);
    slot_at(st, st->fill_idx)->state = SL_FILLED;
    st->fill_valid = 0;
    pthread_cond_broadcast(&st->cv);
    pthread_mutex_unlock(&st->mu);
}

/* producer end-of-input: push partial block (or one empty block for
 * an empty stream, matching base nch==1), publish dispatched total */
static void stream_finish_input(stream *st) {
    /* A11#4: the old else-empty-FILLING and total_in==0 branches
     * were unreachable shipped: sole caller ae_main runs the root
     * encode_entry (sink_put > 0 bytes) before finish, and a
     * fill_valid slot always holds in.n>0 (sink_put/sink_put_file
     * write >=1 byte before returning). Assert the invariant. */
    size_t dispatched = st->next_fill;
    assert(st->total_in > 0);
    if (st->fill_valid) {
        assert(slot_at(st, st->fill_idx)->in.n > 0);
        stream_push_filled(st);
        dispatched = st->fill_idx + 1;
    }
    pthread_mutex_lock(&st->mu);
    st->eof = 1;
    st->dispatched = dispatched;
    pthread_cond_broadcast(&st->cv);
    pthread_mutex_unlock(&st->mu);
}

/* join workers/writer; producer assists any missing role to drain */
static void stream_drain_and_join(stream *st) {
    size_t i;
    if (!(st->nworkers > 0 && st->writer_spawned)) {
        pthread_mutex_lock(&st->mu);
        for (;;) {
            int progressed = 0;
            if (st->write_idx >= st->dispatched) break;
            if (st->nworkers == 0) progressed = help_encode_one(st, 0);
            if (!progressed && !st->writer_spawned)
                progressed = help_write_one(st);
            if (!progressed) pthread_cond_wait(&st->cv, &st->mu);
        }
        pthread_mutex_unlock(&st->mu);
    }
    for (i = 0; i < st->nworkers; i++) pthread_join(st->tids[i], NULL);
    if (st->writer_spawned) pthread_join(st->writer_tid, NULL);
}

static void stream_free(stream *st) {
    size_t i;
    if (!st) return;
    /* A11#11: post-drain slots are cleared (pay NULL, own 0), so a
     * still-owned pay here means the drain invariant broke; free
     * it rather than leak. Alias pays (own=0) stay untouched. */
    for (i = 0; i < st->q; i++) {
        if (st->slots[i].own)
            free(st->slots[i].pay);
        free(st->slots[i].in.p);
    }
    free(st->slots);
    free(st->tids);
    pthread_mutex_destroy(&st->mu);
    pthread_cond_destroy(&st->cv);
    free(st);
}

static stream *stream_create(alg_kind ak, const char *magic,
                             size_t blocksize, int nthreads, FILE *out) {
    stream *st = calloc(1, sizeof *st);
    int t;
    if (!st) die("malloc");
    /* A11#18: stream-layer bound — ul/paylen/blocksize reach u32
     * framing fields in write_one_slot/write_preamble (ae_main
     * checks MAX_BLOCK too; this makes the invariant local). */
    if (blocksize < 1 || blocksize > MAX_BLOCK)
        die("invalid block size");
    st->ak = ak;
    st->magic = magic;
    st->blocksize =
        (ak == ALG_RAW && blocksize > RAW_CHUNK_CAP) ? RAW_CHUNK_CAP : blocksize;
    st->out = out;
    /* A11#10: queue depth follows the capped spawn count. The
     * refusal alg (lzbitmap) caps q at 2: its speculation gate
     * (stream_worker) keeps at most 2 blocks in encode past the
     * write frontier, so deeper slots only presize idle in-bufs.
     * lzraven (fx18/A13) follows the budget-capped spawn count:
     * per_job_bytes now charges its exact workspace, so the
     * in-flight bound is the thread budget itself. */
    st->q = nthreads < 1 ? 1
            : (nthreads > MAX_THREADS ? (size_t)MAX_THREADS
                                      : (size_t)nthreads);
    if (ak == ALG_LZBITMAP && st->q > 2) st->q = 2;
    /* fx83: raw queue depth 2 is a fill/write double buffer; deeper
     * slots only presize idle in-bufs (alias encode is O(1)). */
    if (ak == ALG_RAW && st->q > 2) st->q = 2;
    st->slots = calloc(st->q, sizeof *st->slots);
    st->tids = calloc(MAX_THREADS, sizeof *st->tids);
    if (!st->slots || !st->tids) die("malloc");
    pthread_mutex_init(&st->mu, NULL);
    pthread_cond_init(&st->cv, NULL);
    if (ak == ALG_LZFSE) lzfse_init();
    /* fx83: one alias worker suffices for raw (see RAW_CHUNK_CAP);
     * extra workers only wake/read storms on the condvar. */
    {
        int nspawn = nthreads;
        if (ak == ALG_RAW && nspawn > 1) nspawn = 1;
        for (t = 0; t < nspawn && t < MAX_THREADS; t++) {
            if (pthread_create(&st->tids[st->nworkers], NULL, stream_worker,
                               st) != 0)
                break;
            st->nworkers++;
        }
    }
    if (pthread_create(&st->writer_tid, NULL, stream_writer, st) == 0)
        st->writer_spawned = 1;
    if (!st->writer_spawned) write_preamble(st);
    return st;
}

/* encode.py ^([0-9]+)([bkmg]?)$ lowercase-only; checked math (no ULL
 * wrap). Contract: digits + optional single lowercase b/k/m/g suffix;
 * empty, no digits, junk, or overflow -> message + -1 (the caller
 * returns 2; unlike the silent thr_sanitize/mem_budget_bytes
 * policies above). B1#6: no exit() in the parser — capture-wrapped
 * and bare paths now both return the same rc2 with the same bytes.
 * B2#3: UINT64_MAX literals. A11#13: (size_t)v fit checked.
 * A11#14: case 'b' m=1 redundant (m inits 1), trailing p++ dead. */
static int parse_size(const char *s, size_t *out) {
    unsigned long long v = 0;
    const char *p = s;
    if (!*p) goto bad;
    while (*p >= '0' && *p <= '9') {
        unsigned d = (unsigned)(*p - '0');
        if (v > (UINT64_MAX - d) / 10) goto bad;
        v = v * 10 + d;
        p++;
    }
    if (p == s) goto bad;
    {
        unsigned long long m = 1;
        if (*p) {
            if (p[1]) goto bad;
            switch (*p) {
            case 'b': break;
            case 'k': m = 1024; break;
            case 'm': m = 1024ULL * 1024; break;
            case 'g': m = 1024ULL * 1024 * 1024; break;
            default: goto bad;
            }
        }
        if (v > UINT64_MAX / m) goto bad;
        v *= m;
    }
    if (v > (unsigned long long)SIZE_MAX) goto bad;
    *out = (size_t)v;
    return 0;
bad:
    fprintf(stderr, "invalid block size: %s\n", s);
    return -1;
}

/* Missing-value reachability: in the shipped unified binary this
 * loop never sees --alg/--block/--threads without a following value.
 * cli.c cmd_aar_encode runs parse_kv first (missing value -> rc2
 * 'flag ... needs a value' before any ae_main call) and builds argv
 * only as complete flag/value pairs (av_opt pushes both or neither;
 * --alg is always paired, defaulting to 'raw'), including the
 * run_encode_capture fallback, which replays that same constructed
 * argv. A11#8/B1#5: defense in depth here too — a trailing
 * --alg/--block/--threads or any unknown "--*" is a usage rc2, never
 * a positional fallthrough; usage/unsupported/invalid-block returns
 * are rc2 like parse_size (were rc1, unreachable via cli.c). */
int ae_main(int argc, char **argv) {
    const char *src = NULL, *dst = NULL, *alg = "lzfse";
    size_t block = 4 * 1024 * 1024;
    long thr_given = -1; /* -1 = --threads absent (resolve to cores<=8) */
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--alg") && i + 1 < argc)
            alg = argv[++i];
        else if (!strcmp(argv[i], "--block") && i + 1 < argc) {
            if (parse_size(argv[++i], &block) != 0)
                return 2;
        } else if (!strcmp(argv[i], "--threads") && i + 1 < argc) {
            /* any value accepted silently (oracle parity, see
             * thr_sanitize); bytes never depend on N. */
            thr_given = thr_sanitize(argv[++i]);
        } else if (!strncmp(argv[i], "--", 2)) {
            fprintf(stderr, "usage: aae SRCDIR OUT.aar [--alg raw|lzfse|zlib|lzma|lz4|lzraven|lzbitmap] "
                            "[--block SIZE] [--threads N]\n");
            return 2;
        }
        else if (!src)
            src = argv[i];
        else if (!dst)
            dst = argv[i];
        else {
            fprintf(stderr, "unexpected arg %s\n", argv[i]);
            return 2;
        }
    }
    if (!src || !dst) {
        fprintf(stderr, "usage: aae SRCDIR OUT.aar [--alg raw|lzfse|zlib|lzma|lz4|lzraven|lzbitmap] "
                        "[--block SIZE] [--threads N]\n");
        return 2;
    }
    /* alg enum + magic decided once here (EN-28) via kAlgDescs;
     * raw keeps magic NULL */
    alg_kind ak = ALG_RAW;
    const char *magic = NULL;
    {
        int found = 0;
        for (size_t i = 0; i < sizeof kAlgDescs / sizeof kAlgDescs[0]; i++) {
            if (!strcmp(alg, kAlgDescs[i].name)) {
                ak = kAlgDescs[i].kind; /* A11#9: explicit kind field */
                magic = kAlgDescs[i].magic;
                found = 1;
                break;
            }
        }
        if (!found) {
            fprintf(stderr, "unsupported alg %s\n", alg);
            return 2;
        }
    }
    if (block < 1 || block > MAX_BLOCK) {
        fprintf(stderr, "invalid block size %zu\n", block);
        return 2;
    }
    g_root = src;
    g_root_len = strlen(src);
    escratch sc = {0};
    struct stat st0;
    if (lstat(src, &st0) != 0) die(src);
    /* validation walk: its die/exit paths precede the encode walk
     * exactly as base (validation pass only, no totals) */
    validate_walk(src, g_root_len, "", 0);
    FILE *tf = make_temp(dst);
    stream *st = stream_create(ak, magic, block,
                               thr_budget_cap(thr_resolve(thr_given), ak,
                                              block),
                               tf);
    encode_entry(st, &sc, "", 0, &st0, 'D');
    walk(st, &sc, src, g_root_len, "", 0);
    free(sc.h.p);
    free(sc.xat.p);
    stream_finish_input(st);
    stream_drain_and_join(st);
    {
        int failed = st->failed;
        int werr = st->write_err;
        /* A11#7: label the actual failing stage (stream write_err
         * comes only from w_all/fwrite; fflush/fclose are local). */
        const char *wlabel = werr ? "fwrite" : "fflush";
        char err[256];
        snprintf(err, sizeof err, "%s", st->fail_err);
        stream_free(st);
        if (!failed && !werr && fflush(tf) != 0) werr = errno ? errno : EIO;
        if (fclose(tf) != 0 && !failed && !werr) {
            werr = errno ? errno : EIO;
            wlabel = "fclose";
        }
        if (failed) {
            unlink(g_tmp_path);
            tmp_disarm();
            if (ak == ALG_LZRAVEN) {
                fprintf(stderr, "lzraven unclosed input: %s\n", err);
                return 1;
            }
            if (ak == ALG_LZBITMAP) {
                fprintf(stderr, "lzbitmap match-class input: %s\n", err);
                return 1;
            }
            fprintf(stderr, "%s\n", err);
            return 1;
        }
        if (werr) {
            unlink(g_tmp_path);
            tmp_disarm();
            errno = werr;
            die(wlabel);
        }
        if (rename(g_tmp_path, g_final_dst ? g_final_dst : dst) != 0) {
            int e = errno;
            unlink(g_tmp_path);
            tmp_disarm();
            errno = e;
            die(dst);
        }
        tmp_disarm();
        return 0;
    }
}

/* B2#2: no standalone main. The shipped binary (aae-cli) compiles
 * with -DAAE_CLI_UNIFIED and calls ae_main() in-process; the old
 * #ifndef-AAE_CLI_UNIFIED fallback main named a build mode no
 * shipped target uses (root Makefile defines unified always). */
