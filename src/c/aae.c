/* aae.c — cleanroom AAR encoder (C port of prototype rawenc/pbze/lzmaenc).
 * Derived black-box from /usr/bin/aa I/O only. raw/lzfse/zlib/lzma paths.
 * lzma packets: liblzma preset-6 pinned per quiz A-20 (5.8.4 artifact, see
 * Makefile LZMA_DYLIB + sha256); XZ framing rewritten below (own code).
 * Build: make BUILDDIR=<nvme-ws>/build/aae (never in repo)
 */
#define _DARWIN_C_SOURCE 1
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

static const uint8_t kProvVal[] = {0x01, 0x02, 0x00, 0x66, 0x97, 0xd0,
                                   0x7a, 0xbb, 0x10, 0x2c, 0x73};
static const char kProvName[] = "com.apple.provenance";

typedef struct { uint8_t *p; size_t n, cap; } buf;

static void die(const char *msg) { perror(msg); exit(1); }

static void bneed(buf *b, size_t extra) {
    if (b->n + extra <= b->cap) return;
    size_t nc = b->cap ? b->cap : 256;
    while (nc < b->n + extra) nc *= 2;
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

static void sat_add(size_t *t, size_t v) {
    *t = (*t > SIZE_MAX - v) ? SIZE_MAX : *t + v;
}

/* direct field stores at p (caller ensured capacity; EN-17) */
static void st16le(uint8_t *p, uint16_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
}

static void st32le(uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
}

static void st64le(uint8_t *p, uint64_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
    p[4] = (uint8_t)(v >> 32);
    p[5] = (uint8_t)(v >> 40);
    p[6] = (uint8_t)(v >> 48);
    p[7] = (uint8_t)(v >> 56);
}

static void stbe32(uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)(v >> 24);
    p[1] = (uint8_t)(v >> 16);
    p[2] = (uint8_t)(v >> 8);
    p[3] = (uint8_t)v;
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

static void bputc(buf *b, uint8_t c) {
    bneed(b, 1);
    b->p[b->n++] = c;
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
    if (getattrlist(path, &al, ab, sizeof ab, opts) != 0) return -1;
    struct timespec ts;
    memcpy(&ts, ab + 4, sizeof ts);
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
    int r = n ? memcmp(x->p, y->p, n) : 0;
    if (r) return r;
    return (x->n > y->n) - (x->n < y->n);
}

/* XAT value: provenance record first, then fs xattrs sorted (links: prov only).
 * Fills vout; caller emits header now and payload after all headers. */
static void xat_value(buf *vout, const char *full, int is_link) {
    buf *v = vout;
    /* provenance record first; sizeof kProvName includes the NUL */
    bgrow_to(v, 4 + sizeof kProvName + sizeof kProvVal);
    bu32le(v, (uint32_t)(4 + sizeof kProvName + sizeof kProvVal));
    bput(v, kProvName, sizeof kProvName);
    bput(v, kProvVal, sizeof kProvVal);
    if (!is_link) {
        /* single fetch into a stack buffer; ERANGE falls back to the
         * probe-then-fetch path (EN-15) */
        char stack_names[1024];
        char *names = NULL;
        size_t scan = 0;
        int heap_names = 0;
        ssize_t ln = listxattr(full, stack_names, sizeof stack_names,
                               XATTR_NOFOLLOW);
        if (ln >= 0) {
            names = stack_names;
            scan = (size_t)ln;
        } else if (errno == ERANGE) {
            ssize_t pln = listxattr(full, NULL, 0, XATTR_NOFOLLOW);
            if (pln > 0) {
                names = malloc((size_t)pln);
                if (names &&
                    listxattr(full, names, (size_t)pln, XATTR_NOFOLLOW) >
                        0) {
                    scan = (size_t)pln;
                    heap_names = 1;
                } else {
                    free(names);
                    names = NULL;
                }
            }
        }
        if (names && scan > 0) {
            /* split NUL-separated list (count during split), sort */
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
                if (arr[i].n == sizeof kProvName - 1 &&
                    !memcmp(arr[i].p, kProvName, arr[i].n))
                    continue;
                ssize_t vsz =
                    getxattr(full, arr[i].p, NULL, 0, 0, XATTR_NOFOLLOW);
                if (vsz < 0) continue;
                uint8_t sval[512];
                uint8_t *val = sval;
                int heap_val = 0;
                if (vsz > (ssize_t)sizeof sval) {
                    val = malloc((size_t)vsz + 1);
                    if (!val) die("malloc");
                    heap_val = 1;
                }
                ssize_t got = getxattr(full, arr[i].p, val, (size_t)vsz, 0,
                                       XATTR_NOFOLLOW);
                if (got < 0) {
                    if (heap_val) free(val);
                    continue;
                }
                /* one capacity check per xattr record (EN-17) */
                bneed(v, 4 + arr[i].n + 1 + (size_t)got);
                bu32le(v, (uint32_t)(4 + arr[i].n + 1 + (size_t)got));
                bput(v, arr[i].p, arr[i].n + 1);
                bput(v, val, (size_t)got);
                if (heap_val) free(val);
            }
            free(arr);
        }
        if (heap_names) free(names);
    }
}

/* open + size probe (same ftell sizing as the old read_all); the
 * caller then reads straight into the output buffer's reserved span
 * (EN-03 splice / EN-20: no per-file malloc, no extra memcpy) */
static FILE *open_sized(const char *path, size_t *len_out) {
    FILE *f = fopen(path, "rb");
    long n;
    if (!f) die(path);
    fseek(f, 0, SEEK_END);
    n = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (n < 0) die("ftell");
    *len_out = (size_t)n;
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
    if (need >= cap) {
        fprintf(stderr, "path too long: %s%s%s\n", g_root,
                rel[0] ? "/" : "", rel);
        exit(1);
    }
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
    if (v > 0xFFFF) {
        fprintf(stderr, "%s too long: %s\n", what, path);
        exit(1);
    }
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

/* ---- streaming encode pipeline (IO-01) ----
 * Producer (ae_main thread, walking the tree) fills block-size input
 * slots in index order; worker threads encode blocks (index dispatch
 * as wave3 pool); writer thread writes framed blocks in index order
 * to a temp FILE in the output directory. ae_main renames temp ->
 * dst only on full success; any failure unlinks temp (atexit armed
 * for die() paths), final dst untouched/absent as base. Peak input
 * retention = Q slots (Q = resolved threads), each input + payload
 * <= blockcap, vs base whole-inner + whole-out staging.
 * All algs pipeline per-block (lz4 Phase 2, lzraven/lzbitmap
 * Phase 3): workers call the per-block codec entries, writer
 * frames in index order; lowest-index failure wins. */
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
    size_t pushed; /* count of FILLED pushes */
    size_t ready_idx; /* next index workers take */
    size_t write_idx; /* next index writer writes */
    int eof;
    size_t dispatched; /* total blocks, valid at eof */
    size_t total_in;
    int failed; /* first (lowest-index) block failure recorded */
    size_t fail_min; /* lowest completed-failure index (skip horizon) */
    int fail_min_set;
    volatile int bitmap_cancel; /* set on first completed failure */
    char fail_err[256];
    int write_err; /* errno of first temp-write failure, 0 = none */
    pthread_t *tids; /* workers, cap 64 */
    size_t nworkers;
    pthread_t writer_tid;
    int writer_spawned;
} stream;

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
        char tgt[4096];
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
        char dirbuf[4096];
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
    if (fd < 0) die(dst); /* same message base fopen(dst) would give */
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
        (void)fchmod(fd, m);
    }
    FILE *f = fdopen(fd, "wb");
    if (!f) die(dst);
    setvbuf(f, NULL, _IOFBF, 65536);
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

static void sink_put_file(stream *st, FILE *f, size_t len) {
    size_t rem = len;
    while (rem) {
        slot *sl = stream_acquire_fill(st);
        size_t space = st->blocksize - sl->in.n;
        size_t want = space < rem ? space : rem;
        bneed(&sl->in, want);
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
    int has_xat = 0;
    char full[4096];
    h->n = 0;
    xat->n = 0;
    /* header worst case: fixed fields + rel + max link target (EN-17) */
    bgrow_to(h, rel_len + 4200);
    fullpath(rel, rel_len, full, sizeof full);
    if (typ == 'F') datf = open_sized(full, &datlen);

    bput(h, "TYP1", 4);
    bput(h, &typ, 1);
    bput(h, "PATP", 4);
    bu16ck(h, (unsigned long)rel_len, "path", full);
    bput(h, rel, rel_len);
    if (typ == 'L') {
        char tgt[4096];
        ssize_t n = readlink(full, tgt, sizeof tgt);
        if (n < 0) die("readlink");
        /* readlink never NUL-terminates: n == sizeof means the target
         * was cut off. Error naming the link instead of storing a
         * truncated target. */
        if ((size_t)n >= sizeof tgt) {
            fprintf(stderr, "link target too long: %s\n", full);
            exit(1);
        }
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
        bput(h, "XATA", 4);
        bu16ck(h, (unsigned long)xat->n, "xattr", full);
        has_xat = 1;
    }
    if (typ == 'F' && st->st_nlink > 1) bput(h, "HLC1\x00", 5);

    {
        uint8_t eh[6];
        if (6 + h->n > 0xFFFF) {
            fprintf(stderr, "entry too long: %s\n", full);
            exit(1);
        }
        memcpy(eh, "AA01", 4);
        st16le(eh + 4, (uint16_t)(6 + h->n));
        sink_put(out, eh, 6);
    }
    sink_put(out, h->p, h->n);
    /* file bytes fread in block-size segments straight into the
     * current block slot span */
    if (datf) {
        sink_put_file(out, datf, datlen);
        fclose(datf);
    }
    if (has_xat) sink_put(out, xat->p, xat->n);
}

/* inner-size upper bound per entry (EN-03 presize): fixed record
 * overhead + rel + file bytes (F) / link target (L) + xattr allowance.
 * Overestimate is harmless (capacity only); bneed still guards. */
static size_t entry_overhead(size_t rel_len, const struct stat *st,
                             char typ) {
    size_t o = 6 + 11 + rel_len + 40 + 32;
    if (typ == 'F') {
        o += 12 + 5;
        sat_add(&o, st->st_size > 0 ? (size_t)st->st_size : 0);
    }
    if (typ == 'L')
        o += 6 + (st->st_size > 0 && st->st_size < 4096
                      ? (size_t)st->st_size
                      : 4096);
    if (typ == 'D' || typ == 'F' || typ == 'L') o += 6 + 512;
    return o;
}

/* stat-total walk mirroring walk()'s tree/type decisions (fifo skipped
 * there too); totals only, order irrelevant */
static void size_walk(const char *dir, size_t dir_len, const char *rel,
                      size_t rel_len, size_t *total) {
    DIR *dp = opendir(dir);
    struct dirent *de;
    char child[4096], crel[4096];
    if (!dp) die(dir);
    while ((de = readdir(dp))) {
        size_t nl, clen, crel_len;
        struct stat st;
        mode_t m;
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, "..")) continue;
        nl = strlen(de->d_name);
        clen = dir_len + 1 + nl;
        crel_len = rel_len ? rel_len + 1 + nl : nl;
        if (clen >= sizeof child || crel_len >= sizeof crel) {
            fprintf(stderr, "path too long: %s/%s\n", dir, de->d_name);
            exit(1);
        }
        memcpy(child, dir, dir_len);
        child[dir_len] = '/';
        memcpy(child + dir_len + 1, de->d_name, nl + 1);
        if (rel_len) {
            memcpy(crel, rel, rel_len);
            crel[rel_len] = '/';
            memcpy(crel + rel_len + 1, de->d_name, nl + 1);
        } else {
            memcpy(crel, de->d_name, nl + 1);
        }
        if (lstat(child, &st) != 0) die(child);
        m = st.st_mode;
        if (S_ISLNK(m))
            sat_add(total, entry_overhead(crel_len, &st, 'L'));
        else if (S_ISDIR(m)) {
            sat_add(total, entry_overhead(crel_len, &st, 'D'));
            size_walk(child, clen, crel, crel_len, total);
        } else if (S_ISREG(m))
            sat_add(total, entry_overhead(crel_len, &st, 'F'));
        else if (S_ISBLK(m))
            sat_add(total, entry_overhead(crel_len, &st, 'B'));
        else if (S_ISCHR(m))
            sat_add(total, entry_overhead(crel_len, &st, 'C'));
        else if (S_ISSOCK(m))
            sat_add(total, entry_overhead(crel_len, &st, 'S'));
        /* fifo: skipped by walk too */
    }
    closedir(dp);
}

static void walk(stream *out, escratch *sc, const char *dir, size_t dir_len,
                 const char *rel, size_t rel_len) {
    DIR *dp = opendir(dir);
    if (!dp) die(dir);
    nameent *names = NULL;
    size_t nn = 0, cap = 0;
    struct dirent *de;
    while ((de = readdir(dp))) {
        if (!strcmp(de->d_name, ".") || !strcmp(de->d_name, "..")) continue;
        if (nn == cap) {
            cap = cap ? cap * 2 : 32;
            names = realloc(names, cap * sizeof *names);
            if (!names) die("realloc");
        }
        names[nn].p = strdup(de->d_name);
        if (!names[nn].p) die("strdup");
        names[nn].n = strlen(names[nn].p);
        nn++;
    }
    closedir(dp);
    qsort(names, nn, sizeof *names, cmpname);
    for (size_t i = 0; i < nn; i++) {
        char child[4096], crel[4096];
        /* never truncate: deep trees error out naming the path.
         * joins via memcpy with tracked lengths (EN-19) */
        size_t clen = dir_len + 1 + names[i].n;
        size_t crel_len = rel_len ? rel_len + 1 + names[i].n : names[i].n;
        if (clen >= sizeof child || crel_len >= sizeof crel) {
            fprintf(stderr, "path too long: %s/%s\n", dir, names[i].p);
            exit(1);
        }
        memcpy(child, dir, dir_len);
        child[dir_len] = '/';
        memcpy(child + dir_len + 1, names[i].p, names[i].n + 1);
        if (rel_len) {
            memcpy(crel, rel, rel_len);
            crel[rel_len] = '/';
            memcpy(crel + rel_len + 1, names[i].p, names[i].n + 1);
        } else {
            memcpy(crel, names[i].p, names[i].n + 1);
        }
        struct stat st;
        if (lstat(child, &st) != 0) die(child);
        mode_t m = st.st_mode;
        if (S_ISLNK(m))
            encode_entry(out, sc, crel, crel_len, &st, 'L');
        else if (S_ISDIR(m)) {
            encode_entry(out, sc, crel, crel_len, &st, 'D');
            walk(out, sc, child, clen, crel, crel_len);
        } else if (S_ISREG(m))
            encode_entry(out, sc, crel, crel_len, &st, 'F');
        else if (S_ISBLK(m))
            encode_entry(out, sc, crel, crel_len, &st, 'B');
        else if (S_ISCHR(m))
            encode_entry(out, sc, crel, crel_len, &st, 'C');
        else if (S_ISSOCK(m))
            encode_entry(out, sc, crel, crel_len, &st, 'S');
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
    /* Portable resolve: $LZFSE_DYLIB wins; else exe-relative and
     * CWD-relative defaults (no absolute workspace paths). */
    const char *env = getenv("LZFSE_DYLIB");
    char exerel[4352];
    exerel[0] = 0;
    {
        char exe[4096];
        uint32_t n = sizeof exe;
        if (_NSGetExecutablePath(exe, &n) == 0) {
            char *sl = strrchr(exe, '/');
            if (sl) {
                *sl = 0;
                snprintf(exerel, sizeof exerel, "%s/../tools/lzfse/build/bin/liblzfse.dylib", exe);
            }
        }
    }
    const char *cands[5];
    int nc = 0;
    if (env) cands[nc++] = env;
    if (exerel[0]) cands[nc++] = exerel;
    cands[nc++] = "tools/lzfse/build/bin/liblzfse.dylib";
    cands[nc++] = "../tools/lzfse/build/bin/liblzfse.dylib";
    cands[nc++] = "liblzfse.dylib";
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

static uint64_t xz_read_vint(const uint8_t *d, size_t *pp) {
    uint64_t n = 0;
    int sh = 0;
    size_t p = *pp;
    for (;;) {
        uint8_t b = d[p++];
        n |= (uint64_t)(b & 0x7F) << sh;
        if (!(b & 0x80)) {
            *pp = p;
            return n;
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

/* end offsets of the lzma2 data run: *eos = EOS byte end, return = pad end;
 * (size_t)-1 on error (g_xz_err set) */
static size_t xz_lzma2_end(const uint8_t *xz, size_t start, size_t *eos) {
    size_t q = start;
    for (;;) {
        uint8_t ctrl = xz[q++];
        if (ctrl == 0) {
            *eos = q;
            while ((q - start) % 4) {
                if (xz[q] != 0) {
                    xz_set_err("bad lzma2 pad");
                    return (size_t)-1;
                }
                q++;
            }
            return q;
        } else if (ctrl == 1 || ctrl == 2) {
            size_t us = ((size_t)xz[q] << 8 | xz[q + 1]) + 1;
            q += 2 + us;
        } else if (ctrl >= 0x80) {
            int rs = (ctrl >> 5) & 3;
            /* uncompressed size parsed but never consumed (skip needs
             * only the compressed size); removed rather than kept. */
            size_t cs = ((size_t)xz[q + 2] << 8 | xz[q + 3]) + 1;
            q += 4;
            if (rs >= 2) q += 1;
            q += cs;
        } else {
            xz_set_err("bad lzma2 ctrl %u", ctrl);
            return (size_t)-1;
        }
    }
}

static void xz_fail(const char *m) { xz_set_err("oracle_xz: %s", m); }

/* rewrite one single-block stock preset-6 check-none XZ to oracle form */
static uint8_t *oracle_xz(const uint8_t *xz, size_t xzn, size_t unc,
                           size_t *out_len) {
    static const uint8_t kMagic[6] = {0xFD, 0x37, 0x7A, 0x58, 0x5A, 0x00};
    if (xzn < 12 || memcmp(xz, kMagic, 6) || xz[6] || xz[7]) {
        xz_fail("not check-none XZ");
        return NULL;
    }
    size_t pos = 12;
    size_t hlen = ((size_t)xz[pos] + 1) * 4;
    uint8_t flags = xz[pos + 1];
    if ((flags & 0x3C) || (flags & 3)) {
        xz_fail("multi-filter block");
        return NULL;
    }
    size_t p = pos + 2;
    if (flags & 0x40) xz_read_vint(xz, &p);
    if (flags & 0x80) xz_read_vint(xz, &p);
    if (xz[p] != 0x21) {
        xz_fail("not LZMA2");
        return NULL;
    }
    size_t fsize = xz[p + 1];
    const uint8_t *dc = xz + p + 2;
    size_t data_start = pos + hlen;
    size_t eos_end, data_end;
    data_end = xz_lzma2_end(xz, data_start, &eos_end);
    if (data_end == (size_t)-1) return NULL; /* g_xz_err already set */
    if (data_end % 4) {
        xz_fail("misaligned lzma2");
        return NULL;
    }
    size_t lzlen = data_end - data_start;
    size_t comp = eos_end - data_start;
    size_t ob0 = unc >= ((size_t)1 << 21) ? 4 : ((unc < 128 && comp < 128) ? 2 : 3);
    size_t ohlen = (ob0 + 1) * 4;
    buf o = {0};
    /* single-buffer emit (EN-18): presize the whole stream once */
    bgrow_to(&o, 12 + ohlen + lzlen + 64);
    bput(&o, xz, 12);
    size_t hstart = o.n;
    uint8_t vb[16];
    bputc(&o, (uint8_t)ob0);
    bputc(&o, 0xC0);
    bput(&o, vb, xz_vint(vb, (uint64_t)(eos_end - data_start)));
    bput(&o, vb, xz_vint(vb, (uint64_t)unc));
    bputc(&o, 0x21);
    bputc(&o, 0x01);
    bput(&o, dc, fsize);
    while (o.n - hstart < ohlen - 4) bputc(&o, 0);
    if (o.n - hstart != ohlen - 4) {
        xz_fail("header overflow");
        free(o.p);
        return NULL;
    }
    uint32_t hc = (uint32_t)crc32(0L, o.p + hstart, (uInt)(ohlen - 4));
    bu32le(&o, hc);
    /* reserve the lzma2 data span in place; filled by one memcpy at
     * the end — no second full-block buffer (EN-18) */
    size_t data_pos = o.n;
    bneed(&o, lzlen);
    o.n += lzlen;
    size_t unpadded = ohlen + (eos_end - data_start);
    size_t istart = o.n;
    bputc(&o, 0x00);
    bputc(&o, 0x01);
    bput(&o, vb, xz_vint(vb, (uint64_t)unpadded));
    bput(&o, vb, xz_vint(vb, (uint64_t)unc));
    while ((o.n - istart) % 4) bputc(&o, 0);
    /* NOTE: index pad included in crc below (idx bytes then crc) */
    uint32_t ic = (uint32_t)crc32(0L, o.p + istart, (uInt)(o.n - istart));
    bu32le(&o, ic);
    uint8_t back[6];
    uint32_t bw = (uint32_t)((o.n - istart - 4) / 4);
    back[0] = (uint8_t)bw;
    back[1] = (uint8_t)(bw >> 8);
    back[2] = (uint8_t)(bw >> 16);
    back[3] = (uint8_t)(bw >> 24);
    back[4] = back[5] = 0;
    uint32_t fc = (uint32_t)crc32(0L, back, 6);
    bu32le(&o, fc);
    bput(&o, back, 6);
    bputc(&o, 'Y');
    bputc(&o, 'Z');
    /* fill the reserved span: header | lzdata | index | footer */
    memcpy(o.p + data_pos, xz + data_start, lzlen);
    *out_len = o.n;
    return o.p;
}

/* stock preset-6 check-none XZ of chunk, rewritten to oracle framing;
 * NULL on failure (g_xz_err holds the exact serial message) */
static uint8_t *xz_encode(const uint8_t *ch, size_t n, size_t *out_len) {
    size_t bound = lzma_stream_buffer_bound(n);
    uint8_t *std = malloc(bound ? bound : 1);
    if (!std) die("malloc");
    size_t opos = 0;
    lzma_ret r = lzma_easy_buffer_encode(6, LZMA_CHECK_NONE, NULL, ch, n,
                                         std, &opos, bound);
    if (r != LZMA_OK) {
        xz_set_err("lzma_easy_buffer_encode: %d", (int)r);
        free(std);
        return NULL;
    }
    uint8_t *rw = oracle_xz(std, opos, n, out_len);
    free(std);
    return rw;
}

/* worst-case compressed size per block, matching the old per-block
 * allocation sizes exactly (EN-04 presize) */
static size_t block_cap(alg_kind ak, size_t n) {
    switch (ak) {
    case ALG_LZFSE:
        return n > SIZE_MAX - 4096 ? SIZE_MAX : n + 4096;
    case ALG_ZLIB:
        return (size_t)compressBound((uLong)n);
    case ALG_LZMA: {
        size_t b = lzma_stream_buffer_bound(n);
        return b > SIZE_MAX - 4096 ? SIZE_MAX : b + 4096;
    }
    default:
        return n;
    }
}

/* ---- --threads sanitize/resolve ----
 * Today's ae_main parse accepts any --threads token silently and
 * encodes serially. Preserve acceptance: garbage/<=0 -> 1 (today's
 * effective serial behavior), >64 -> 64. Absent -> online cores
 * capped at 8 (oracle-default aa -t behavior). Bytes never depend
 * on N: per-block results are concatenated in index order. */
static int thr_sanitize(const char *s) {
    char *e = NULL;
    long v = strtol(s, &e, 10);
    if (e == s || !e || *e) return 1;
    if (v <= 0) return 1;
    if (v > 64) v = 64;
    return (int)v;
}

static int thr_resolve(long given) {
    if (given >= 0) return (int)given;
    long n = sysconf(_SC_NPROCESSORS_ONLN);
    if (n < 1) n = 1;
    if (n > 8) n = 8;
    return (int)n;
}

/* ---- thread RAM budget (ram-advice #3/#7/(c); P0 /usr/bin/time -l
 * peak-footprint deltas, per_job=(FP(T)-FP(1))/(Tact-1), Tact =
 * workers with a block; mixed64 T=8 used as max, text10m lzma 4m
 * counted 44.9MiB over 3 blocks vs mixed64 56.7MiB over 8).
 * per_job bytes = A + B*blocksize:
 *   lzma   A=44MiB B=3.2 (meas mixed 1m 27.2 / 4m 56.7 / 16m 94.7
 *          at Tact 8/8/4-large+tail; pred 47.2/56.8/95.2)
 *   lzfse  A=2MiB  B=1.0 (meas 2.73/5.02/16.93; pred 3/6/18)
 *   zlib   A=1MiB  B=1.0 (meas 1.72/4.51/16.44; pred 2/5/17)
 *   lz4    A=1MiB  B=1.0 (meas 1.80/4.56/16.16; pred 2/5/17)
 *   raw    A=1MiB  B=1.0 (payload aliases the input slot)
 *   lzraven/lzbitmap A=4MiB B=2.0 (not in P0; rarely binds)
 * fixed_est=32MiB (measured FP(1)-per_job(4m) is 1.1..4.7MiB;
 * cushion covers producer/writer/runtime variance).
 * budget: env AAE_MEMBUDGET_MB (MiB, test override) wins; else
 * min(512MiB, hw.memsize/4) via sysctlbyname. Effective threads
 * = min(requested, max(1,(budget-fixed_est)/per_job)); the slot
 * queue q follows effective threads in stream_create, so in-flight
 * blocks are bounded by the same cap. Output bytes never depend
 * on the effective count (index-ordered blocks). */
static uint64_t mem_budget_bytes(void) {
    const char *env = getenv("AAE_MEMBUDGET_MB");
    if (env && *env) {
        char *e = NULL;
        unsigned long long v = strtoull(env, &e, 10);
        if (e != env && e && !*e && v > 0 && v <= (0xFFFFFFFFFFFFULL))
            return (uint64_t)v << 20;
    }
    uint64_t mem = 0;
    size_t len = sizeof mem;
    if (sysctlbyname("hw.memsize", &mem, &len, NULL, 0) != 0 || !mem)
        return (uint64_t)512 << 20;
    uint64_t b = mem / 4;
    uint64_t cap = (uint64_t)512 << 20;
    return b < cap ? b : cap;
}

static uint64_t per_job_bytes(alg_kind ak, size_t blocksize) {
    uint64_t a_mib, b_tenths;
    switch (ak) {
    case ALG_LZMA: a_mib = 44; b_tenths = 32; break;
    case ALG_LZFSE: a_mib = 2; b_tenths = 10; break;
    case ALG_ZLIB: a_mib = 1; b_tenths = 10; break;
    case ALG_LZ4: a_mib = 1; b_tenths = 10; break;
    case ALG_LZRAVEN: a_mib = 4; b_tenths = 20; break;
    case ALG_LZBITMAP: a_mib = 4; b_tenths = 20; break;
    default: a_mib = 1; b_tenths = 10; break; /* raw */
    }
    return (a_mib << 20) + (b_tenths * (uint64_t)blocksize) / 10;
}

static int thr_budget_cap(int treq, alg_kind ak, size_t blocksize) {
    uint64_t budget, per, fixed_est = (uint64_t)32 << 20, allow;
    if (treq <= 1) return treq;
    budget = mem_budget_bytes();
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

/* Encode one filled slot. Per-call codec state only (wave3 audit):
 * lzfse_encode_buffer NULL scratch, zlib compress2 local stream,
 * lzma_easy_buffer_encode local stream (xz err via TLS). Stored
 * blocks alias the input buffer (writer holds slot until written);
 * framed blocks own their payload. Store rule unchanged:
 * kept iff cn!=0 and cn*16 <= n*15 (zlib failure stores). */
static void encode_slot(stream *st, slot *sl, size_t idx, int use_cancel) {
    size_t n = sl->in.n;
    size_t cap = block_cap(st->ak, n);
    const uint8_t *ch = sl->in.p ? sl->in.p : (const uint8_t *)"";
    (void)idx;
    sl->ul = n;
    sl->cancelled = 0;
    sl->pay = NULL;
    sl->paylen = 0;
    sl->own = 0;
    sl->fail = 0;
    sl->err[0] = 0;
    switch (st->ak) {
    case ALG_RAW:
        sl->pay = sl->in.p;
        sl->paylen = n;
        break;
    case ALG_LZFSE: {
        uint8_t *dst = malloc(cap ? cap : 1);
        size_t cn;
        int stored;
        if (!dst) {
            slot_fail_malloc(sl);
            break;
        }
        cn = g_lzfse(dst, cap, ch, n, NULL);
        stored = (!cn || (uint64_t)cn * 16 > (uint64_t)n * 15);
        if (stored) {
            free(dst);
            sl->pay = sl->in.p;
            sl->paylen = n;
        } else {
            sl->pay = dst;
            sl->own = 1;
            sl->paylen = cn;
        }
        break;
    }
    case ALG_ZLIB: {
        uint8_t *dst = malloc(cap ? cap : 1);
        uLongf zl;
        size_t cn = 0;
        int stored = 1;
        if (!dst) {
            slot_fail_malloc(sl);
            break;
        }
        zl = (uLongf)cap;
        if (compress2(dst, &zl, ch, (uLong)n, 5) == Z_OK) {
            cn = (size_t)zl;
            stored = ((uint64_t)cn * 16 > (uint64_t)n * 15);
        }
        if (stored) {
            free(dst);
            sl->pay = sl->in.p;
            sl->paylen = n;
        } else {
            sl->pay = dst;
            sl->own = 1;
            sl->paylen = cn;
        }
        break;
    }
    case ALG_LZMA: {
        size_t xcn = 0;
        uint8_t *tmp = xz_encode(ch, n, &xcn);
        if (!tmp) {
            sl->fail = 1;
            snprintf(sl->err, sizeof sl->err, "%s", g_xz_err);
        } else if ((uint64_t)xcn * 16 > (uint64_t)n * 15) {
            free(tmp);
            sl->pay = sl->in.p;
            sl->paylen = n;
        } else {
            sl->pay = tmp;
            sl->own = 1;
            sl->paylen = xcn;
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
        } else if ((uint64_t)olen * 16 > (uint64_t)n * 15) {
            free(o);
            sl->pay = sl->in.p;
            sl->paylen = n;
        } else {
            sl->pay = o;
            sl->own = 1;
            sl->paylen = olen;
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
        if (!o && use_cancel && st->bitmap_cancel) {
            /* speculative analysis aborted by a lower-index failure:
             * discard (writer drops it after the failure block) */
            sl->cancelled = 1;
            sl->pay = NULL;
            sl->paylen = 0;
            break;
        }
        if (!o) {
            sl->fail = 1;
            snprintf(sl->err, sizeof sl->err, "%s", ebuf);
        } else if ((uint64_t)olen * 16 > (uint64_t)n * 15) {
            free(o);
            sl->pay = sl->in.p;
            sl->paylen = n;
        } else {
            sl->pay = o;
            sl->own = 1;
            sl->paylen = olen;
        }
        break;
    }
    default:
        sl->pay = sl->in.p;
        sl->paylen = n;
        break;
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
        sl->ul = sl->in.n;
        sl->pay = NULL;
        sl->paylen = 0;
        sl->own = 0;
        sl->fail = 0;
        sl->err[0] = 0;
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
    if (sl->fail) {
        pthread_mutex_lock(&st->mu);
        if (!st->failed) {
            st->failed = 1;
            snprintf(st->fail_err, sizeof st->fail_err, "%s", sl->err);
        }
        pthread_mutex_unlock(&st->mu);
        return;
    }
    pthread_mutex_lock(&st->mu);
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

/* reset a written slot; mu held by caller */
static void finish_write_locked(stream *st, slot *sl, size_t idx) {
    if (sl->own) free(sl->pay);
    sl->pay = NULL;
    sl->own = 0;
    sl->paylen = 0;
    sl->fail = 0;
    sl->cancelled = 0;
    sl->err[0] = 0;
    sl->in.n = 0;
    sl->state = SL_EMPTY;
    st->write_idx = idx + 1;
    pthread_cond_broadcast(&st->cv);
}

static void *stream_worker(void *arg) {
    stream *st = arg;
    pthread_mutex_lock(&st->mu);
    for (;;) {
        slot *sl;
        size_t idx;
        int use_cancel = 0;
        if (st->eof && st->ready_idx >= st->dispatched) break;
        /* Refusal algs: speculation window depth 1 past the write
         * frontier. Analyzing far past the frontier wastes a full
         * scan when an early block refuses (base short-circuits);
         * pbze/lz4 never refuse, so they speculate freely. */
        if ((st->ak == ALG_LZRAVEN || st->ak == ALG_LZBITMAP) &&
            !st->fail_min_set && st->ready_idx > st->write_idx + 1) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
        sl = &st->slots[st->ready_idx % st->q];
        if (sl->state != SL_FILLED) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
        sl->state = SL_ENCODING;
        idx = st->ready_idx++;
        use_cancel = (st->ak == ALG_LZBITMAP && idx > st->write_idx);
        pthread_mutex_unlock(&st->mu);
        encode_or_skip(st, sl, idx, use_cancel);
        pthread_mutex_lock(&st->mu);
        sl->state = SL_DONE;
        pthread_cond_broadcast(&st->cv);
    }
    pthread_mutex_unlock(&st->mu);
    return NULL;
}

static void *stream_writer(void *arg) {
    stream *st = arg;
    if (st->ak != ALG_RAW) {
        uint8_t pre[12];
        memcpy(pre, st->magic, 4);
        stbe32(pre + 4, 0);
        stbe32(pre + 8, (uint32_t)st->blocksize);
        (void)w_all(st, pre, 12);
    }
    pthread_mutex_lock(&st->mu);
    for (;;) {
        slot *sl;
        size_t idx;
        if (st->eof && st->write_idx >= st->dispatched) break;
        sl = &st->slots[st->write_idx % st->q];
        if (sl->state != SL_DONE) {
            pthread_cond_wait(&st->cv, &st->mu);
            continue;
        }
        sl->state = SL_WRITING;
        idx = st->write_idx;
        pthread_mutex_unlock(&st->mu);
        write_one_slot(st, sl);
        pthread_mutex_lock(&st->mu);
        finish_write_locked(st, sl, idx);
    }
    pthread_mutex_unlock(&st->mu);
    return NULL;
}

/* producer acquires the next EMPTY slot as FILLING. If thread spawn
 * failed partway, the producer helps encode (no workers) or writes
 * (no writer) while blocked, guaranteeing progress. */
static slot *stream_acquire_fill(stream *st) {
    slot *sl;
    if (st->fill_valid) return &st->slots[st->fill_idx % st->q];
    pthread_mutex_lock(&st->mu);
    for (;;) {
        sl = &st->slots[st->next_fill % st->q];
        if (sl->state == SL_EMPTY) {
            sl->state = SL_FILLING;
            sl->in.n = 0;
            sl->pay = NULL;
            sl->paylen = 0;
            sl->own = 0;
            sl->fail = 0;
            sl->cancelled = 0;
            sl->err[0] = 0;
            bgrow_to(&sl->in, st->blocksize);
            st->fill_idx = st->next_fill++;
            st->fill_valid = 1;
            pthread_mutex_unlock(&st->mu);
            return sl;
        }
        if (st->nworkers == 0) {
            slot *rs = &st->slots[st->ready_idx % st->q];
            if (rs->state == SL_FILLED) {
                size_t idx = st->ready_idx++;
                rs->state = SL_ENCODING;
                pthread_mutex_unlock(&st->mu);
                encode_or_skip(st, rs, idx, 0);
                pthread_mutex_lock(&st->mu);
                rs->state = SL_DONE;
                pthread_cond_broadcast(&st->cv);
                continue;
            }
        }
        if (!st->writer_spawned) {
            size_t wi = st->write_idx;
            slot *ws = &st->slots[wi % st->q];
            if (ws->state == SL_DONE) {
                ws->state = SL_WRITING;
                pthread_mutex_unlock(&st->mu);
                write_one_slot(st, ws);
                pthread_mutex_lock(&st->mu);
                finish_write_locked(st, ws, wi);
                continue;
            }
        }
        pthread_cond_wait(&st->cv, &st->mu);
    }
}

static void stream_push_filled(stream *st) {
    pthread_mutex_lock(&st->mu);
    st->slots[st->fill_idx % st->q].state = SL_FILLED;
    st->pushed = st->fill_idx + 1;
    st->fill_valid = 0;
    pthread_cond_broadcast(&st->cv);
    pthread_mutex_unlock(&st->mu);
}

/* producer end-of-input: push partial block (or one empty block for
 * an empty stream, matching base nch==1), publish dispatched total */
static void stream_finish_input(stream *st) {
    if (st->fill_valid) {
        slot *sl = &st->slots[st->fill_idx % st->q];
        if (sl->in.n > 0)
            stream_push_filled(st);
        else {
            pthread_mutex_lock(&st->mu);
            sl->state = SL_EMPTY;
            st->fill_valid = 0;
            pthread_cond_broadcast(&st->cv);
            pthread_mutex_unlock(&st->mu);
        }
    }
    if (st->total_in == 0) {
        (void)stream_acquire_fill(st);
        stream_push_filled(st);
    }
    pthread_mutex_lock(&st->mu);
    st->eof = 1;
    st->dispatched = st->pushed;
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
            if (st->nworkers == 0) {
                slot *rs = &st->slots[st->ready_idx % st->q];
                if (rs->state == SL_FILLED) {
                    size_t idx = st->ready_idx++;
                    rs->state = SL_ENCODING;
                    pthread_mutex_unlock(&st->mu);
                    encode_or_skip(st, rs, idx, 0);
                    pthread_mutex_lock(&st->mu);
                    rs->state = SL_DONE;
                    pthread_cond_broadcast(&st->cv);
                    progressed = 1;
                }
            }
            if (!progressed && !st->writer_spawned) {
                size_t wi = st->write_idx;
                slot *ws = &st->slots[wi % st->q];
                if (ws->state == SL_DONE) {
                    ws->state = SL_WRITING;
                    pthread_mutex_unlock(&st->mu);
                    write_one_slot(st, ws);
                    pthread_mutex_lock(&st->mu);
                    finish_write_locked(st, ws, wi);
                    progressed = 1;
                }
            }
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
    for (i = 0; i < st->q; i++) free(st->slots[i].in.p);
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
    st->ak = ak;
    st->magic = magic;
    st->blocksize = blocksize;
    st->out = out;
    st->q = nthreads < 1 ? 1 : (size_t)nthreads;
    st->slots = calloc(st->q, sizeof *st->slots);
    st->tids = calloc(64, sizeof *st->tids);
    if (!st->slots || !st->tids) die("malloc");
    pthread_mutex_init(&st->mu, NULL);
    pthread_cond_init(&st->cv, NULL);
    if (ak == ALG_LZFSE) lzfse_init();
    for (t = 0; t < nthreads && t < 64; t++) {
        if (pthread_create(&st->tids[st->nworkers], NULL, stream_worker,
                           st) != 0)
            break;
        st->nworkers++;
    }
    if (pthread_create(&st->writer_tid, NULL, stream_writer, st) == 0)
        st->writer_spawned = 1;
    if (!st->writer_spawned && ak != ALG_RAW) {
        uint8_t pre[12];
        memcpy(pre, magic, 4);
        stbe32(pre + 4, 0);
        stbe32(pre + 8, (uint32_t)blocksize);
        (void)w_all(st, pre, 12);
    }
    return st;
}

/* encode.py ^([0-9]+)([bkmg]?)$ lowercase-only; checked math (no ULL
 * wrap); exit 2 with the canonical message on anything else. */
static size_t parse_size(const char *s) {
    unsigned long long v = 0;
    const char *p = s;
    if (!*p) goto bad;
    while (*p >= '0' && *p <= '9') {
        unsigned d = (unsigned)(*p - '0');
        if (v > (0xFFFFFFFFFFFFFFFFULL - d) / 10) goto bad;
        v = v * 10 + d;
        p++;
    }
    if (p == s) goto bad;
    {
        unsigned long long m = 1;
        if (*p) {
            if (p[1]) goto bad;
            switch (*p) {
            case 'b': m = 1; break;
            case 'k': m = 1024; break;
            case 'm': m = 1024ULL * 1024; break;
            case 'g': m = 1024ULL * 1024 * 1024; break;
            default: goto bad;
            }
            p++;
        }
        if (m != 1 && v > 0xFFFFFFFFFFFFFFFFULL / m) goto bad;
        v *= m;
    }
    return (size_t)v;
bad:
    fprintf(stderr, "invalid block size: %s\n", s);
    exit(2);
}

int ae_main(int argc, char **argv) {
    const char *src = NULL, *dst = NULL, *alg = "lzfse";
    size_t block = 4 * 1024 * 1024;
    long thr_given = -1; /* -1 = --threads absent (resolve to cores<=8) */
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--alg") && i + 1 < argc)
            alg = argv[++i];
        else if (!strcmp(argv[i], "--block") && i + 1 < argc)
            block = parse_size(argv[++i]);
        else if (!strcmp(argv[i], "--threads")) {
            /* any value accepted silently (today's parse); bytes
             * never depend on N. Missing value: today's silent i++
             * accept, mapped to serial 1. */
            if (i + 1 < argc)
                thr_given = thr_sanitize(argv[++i]);
            else
                thr_given = 1;
        }
        else if (!src)
            src = argv[i];
        else if (!dst)
            dst = argv[i];
        else {
            fprintf(stderr, "unexpected arg %s\n", argv[i]);
            return 1;
        }
    }
    if (!src || !dst) {
        fprintf(stderr, "usage: aae SRCDIR OUT.aar [--alg raw|lzfse|zlib|lzma|lz4|lzraven|lzbitmap] "
                        "[--block SIZE] [--threads N]\n");
        return 1;
    }
    /* alg enum + magic decided once here (EN-28); raw keeps magic NULL */
    alg_kind ak = ALG_RAW;
    const char *magic = NULL;
    if (!strcmp(alg, "lzfse")) {
        ak = ALG_LZFSE;
        magic = "pbze";
    } else if (!strcmp(alg, "zlib")) {
        ak = ALG_ZLIB;
        magic = "pbzz";
    } else if (!strcmp(alg, "lzma")) {
        ak = ALG_LZMA;
        magic = "pbzx";
    } else if (!strcmp(alg, "lz4")) {
        ak = ALG_LZ4;
        magic = "pbz4";
    } else if (!strcmp(alg, "lzraven")) {
        ak = ALG_LZRAVEN;
        magic = "pbzm";
    } else if (!strcmp(alg, "lzbitmap")) {
        ak = ALG_LZBITMAP;
        magic = "pbzb";
    } else if (strcmp(alg, "raw")) {
        fprintf(stderr, "unsupported alg %s\n", alg);
        return 1;
    }
    if (block < 1 || block > 134217728) {
        fprintf(stderr, "invalid block size %zu\n", block);
        return 1;
    }
    g_root = src;
    g_root_len = strlen(src);
    escratch sc = {0};
    struct stat st0;
    if (lstat(src, &st0) != 0) die(src);
    /* stat-total walk preserved verbatim: its die/exit paths still
     * precede the encode walk exactly as base (est total unused in
     * streaming mode; the walk is the validation pass) */
    size_t est = entry_overhead(0, &st0, 'D');
    size_walk(src, g_root_len, "", 0, &est);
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
        char err[256];
        snprintf(err, sizeof err, "%s", st->fail_err);
        stream_free(st);
        if (!failed && !werr && fflush(tf) != 0) werr = errno ? errno : EIO;
        if (fclose(tf) != 0 && !failed && !werr) werr = errno ? errno : EIO;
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
            exit(1);
        }
        if (werr) {
            unlink(g_tmp_path);
            tmp_disarm();
            errno = werr;
            die("fwrite");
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

/* Standalone entry (dropped from shipped build; kept for source parity).
 * The shipped binary (aae-cli) compiles with -DAAE_CLI_UNIFIED and calls
 * ae_main() in-process instead. */
#ifndef AAE_CLI_UNIFIED
int main(int argc, char **argv) { return ae_main(argc, argv); }
#endif
