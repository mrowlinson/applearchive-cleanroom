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

static void bbe32(buf *b, uint32_t v) {
    bneed(b, 4);
    stbe32(b->p + b->n, v);
    b->n += 4;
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

static void encode_entry(buf *out, escratch *sc, const char *rel,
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

    bput(out, "AA01", 4);
    bu16ck(out, (unsigned long)(6 + h->n), "entry", full);
    bput(out, h->p, h->n);
    /* splice (EN-03): file bytes fread straight into out's reserved
     * span — no per-file buffer, no extra memcpy */
    if (datf) {
        bneed(out, datlen);
        if (datlen && fread(out->p + out->n, 1, datlen, datf) != datlen)
            die("fread");
        out->n += datlen;
        fclose(datf);
    }
    if (has_xat) bput(out, xat->p, xat->n);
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

static void walk(buf *out, escratch *sc, const char *dir, size_t dir_len,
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

/* Single pass into a presized out (EN-04): stored blocks memcpy the
 * inner slice once (was inner->pay->out); lzfse/zlib encode straight
 * into their out span at the computed offset; lzma encodes to its
 * EN-18 single buffer then copies once (grow path if ever over cap).
 * Store rule unchanged: kept iff cn!=0 and cn*16 <= n*15 (zlib encode
 * failure stores). Header layout/order and block boundaries unchanged:
 * magic | (0,ul,0,cl,payload) per block. */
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

/* Parallel pbze pool: blocks dispatched by index (atomic counter),
 * each encoded by a worker into its own malloc'd buffer (caps as the
 * serial path), joined in index order. lzfse_encode_buffer (NULL
 * scratch, per-call state), zlib compress2 (local z_stream) and
 * lzma_easy_buffer_encode (local lzma_stream) are per-call APIs.
 * On failure the lowest-index error wins, exact serial message,
 * nothing written to out (ae_main fopens dst only after wrap). */
typedef struct {
    const uint8_t *inner;
    size_t ilen, blocksize, nch;
    alg_kind ak;
    uint8_t **pay;
    size_t *cl;
    int *fail;
    char (*err)[160];
    _Atomic size_t next;
} pbze_job;

static void *pbze_worker(void *arg) {
    pbze_job *j = arg;
    for (;;) {
        size_t i =
            atomic_fetch_add_explicit(&j->next, 1, memory_order_relaxed);
        if (i >= j->nch) break;
        size_t off = i * j->blocksize;
        size_t n = j->ilen - off > j->blocksize ? j->blocksize
                                                 : j->ilen - off;
        size_t cap = block_cap(j->ak, n);
        const uint8_t *ch = j->inner + off;
        uint8_t *dst = malloc(cap ? cap : 1);
        size_t cn = 0;
        int stored = 1;
        if (!dst) {
            j->fail[i] = 1;
            snprintf(j->err[i], sizeof j->err[i], "malloc: %s",
                     strerror(ENOMEM));
            continue;
        }
        switch (j->ak) {
        case ALG_LZFSE:
            cn = g_lzfse(dst, cap, ch, n, NULL);
            stored = (!cn || (uint64_t)cn * 16 > (uint64_t)n * 15);
            break;
        case ALG_ZLIB: {
            uLongf zl = (uLongf)cap;
            if (compress2(dst, &zl, ch, (uLong)n, 5) == Z_OK) {
                cn = (size_t)zl;
                stored = ((uint64_t)cn * 16 > (uint64_t)n * 15);
            }
            break;
        }
        case ALG_LZMA: {
            size_t xcn = 0;
            uint8_t *tmp = xz_encode(ch, n, &xcn);
            if (!tmp) {
                j->fail[i] = 1;
                snprintf(j->err[i], sizeof j->err[i], "%s", g_xz_err);
                free(dst);
                continue;
            }
            cn = xcn;
            stored = ((uint64_t)cn * 16 > (uint64_t)n * 15);
            if (!stored) {
                if (cn > cap) {
                    uint8_t *bigger = realloc(dst, cn);
                    if (!bigger) {
                        j->fail[i] = 1;
                        snprintf(j->err[i], sizeof j->err[i],
                                 "realloc: %s", strerror(ENOMEM));
                        free(tmp);
                        free(dst);
                        continue;
                    }
                    dst = bigger;
                    cap = cn;
                }
                memcpy(dst, tmp, cn);
            }
            free(tmp);
            break;
        }
        default:
            break;
        }
        if (stored) {
            /* caps for the pbze algs are all >= n, so the plain copy
             * always fits dst (serial bneed guard kept for safety) */
            if (n > cap) {
                uint8_t *bigger = realloc(dst, n);
                if (!bigger) {
                    j->fail[i] = 1;
                    snprintf(j->err[i], sizeof j->err[i], "realloc: %s",
                             strerror(ENOMEM));
                    free(dst);
                    continue;
                }
                dst = bigger;
            }
            if (n) memcpy(dst, ch, n);
            j->cl[i] = n;
        } else {
            j->cl[i] = cn;
        }
        j->pay[i] = dst;
    }
    return NULL;
}

static void wrap_pbze_serial(buf *out, const uint8_t *inner, size_t ilen,
                      const char *magic, size_t blocksize, alg_kind ak) {
    size_t nch = (ilen + blocksize - 1) / blocksize;
    size_t i, total;
    if (nch == 0) nch = 1;
    total = 4;
    for (i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t n = ilen - off > blocksize ? blocksize : ilen - off;
        sat_add(&total, 16 + block_cap(ak, n));
    }
    if (total != SIZE_MAX) bgrow_to(out, total);
    bput(out, magic, 4);
    /* stream header pair: (0, blocksize); per-block headers follow */
    bbe32(out, 0);
    bbe32(out, (uint32_t)blocksize);
    for (i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t n = ilen - off > blocksize ? blocksize : ilen - off;
        size_t cap = block_cap(ak, n);
        size_t hdr = out->n;
        size_t pay_pos, cn = 0, cl;
        int stored = 1;
        const uint8_t *ch = inner + off;
        bneed(out, 16 + cap);
        /* header: 0 | ul | 0 | cl (cl backpatched after encode) */
        stbe32(out->p + out->n, 0);
        out->n += 4;
        bbe32(out, (uint32_t)n);
        bbe32(out, 0);
        bbe32(out, 0);
        pay_pos = out->n;
        switch (ak) {
        case ALG_LZFSE:
            lzfse_init();
            cn = g_lzfse(out->p + pay_pos, cap, ch, n, NULL);
            stored = (!cn || (uint64_t)cn * 16 > (uint64_t)n * 15);
            break;
        case ALG_ZLIB: {
            uLongf zl = (uLongf)cap;
            if (compress2(out->p + pay_pos, &zl, ch, (uLong)n, 5) ==
                Z_OK) {
                cn = (size_t)zl;
                stored = ((uint64_t)cn * 16 > (uint64_t)n * 15);
            }
            break;
        }
        case ALG_LZMA: {
            size_t xcn = 0;
            uint8_t *tmp = xz_encode(ch, n, &xcn);
            if (!tmp) {
                fprintf(stderr, "%s\n", g_xz_err);
                exit(1);
            }
            cn = xcn;
            stored = ((uint64_t)cn * 16 > (uint64_t)n * 15);
            if (!stored) {
                if (cn > cap) bneed(out, cn);
                memcpy(out->p + pay_pos, tmp, cn);
            }
            free(tmp);
            break;
        }
        default:
            break;
        }
        if (stored) {
            cl = n;
            if (n > cap) bneed(out, n);
            if (n) memcpy(out->p + pay_pos, ch, n);
        } else {
            cl = cn;
        }
        stbe32(out->p + hdr + 12, (uint32_t)cl);
        out->n = pay_pos + cl;
    }
}

/* pbze dispatcher: N=1 (or single block) keeps the serial path
 * byte-for-byte; N>1 runs the worker pool and assembles in index
 * order -- identical bytes, parallel encode. */
static void wrap_pbze(buf *out, const uint8_t *inner, size_t ilen,
                      const char *magic, size_t blocksize, alg_kind ak,
                      int nthreads) {
    size_t nch = (ilen + blocksize - 1) / blocksize;
    if (nch == 0) nch = 1;
    if (nthreads <= 1 || nch <= 1) {
        wrap_pbze_serial(out, inner, ilen, magic, blocksize, ak);
        return;
    }
    if (ak == ALG_LZFSE) lzfse_init(); /* serial pre-init (pthread_once) */
    pbze_job j;
    j.inner = inner;
    j.ilen = ilen;
    j.blocksize = blocksize;
    j.nch = nch;
    j.ak = ak;
    j.pay = calloc(nch, sizeof *j.pay);
    j.cl = calloc(nch, sizeof *j.cl);
    j.fail = calloc(nch, sizeof *j.fail);
    j.err = calloc(nch, sizeof *j.err);
    if (!j.pay || !j.cl || !j.fail || !j.err) {
        free(j.pay);
        free(j.cl);
        free(j.fail);
        free(j.err);
        die("calloc");
    }
    atomic_init(&j.next, 0);
    size_t want = (size_t)nthreads < nch ? (size_t)nthreads : nch;
    pthread_t tids[64];
    size_t created = 0;
    for (size_t t = 1; t < want; t++) {
        if (pthread_create(&tids[created], NULL, pbze_worker, &j) != 0)
            break;
        created++;
    }
    pbze_worker(&j); /* main thread drains the queue too */
    for (size_t t = 0; t < created; t++) pthread_join(tids[t], NULL);
    for (size_t i = 0; i < nch; i++) {
        if (j.fail[i]) {
            char msg[160];
            snprintf(msg, sizeof msg, "%s", j.err[i]);
            for (size_t k = 0; k < nch; k++) free(j.pay[k]);
            free(j.pay);
            free(j.cl);
            free(j.fail);
            free(j.err);
            fprintf(stderr, "%s\n", msg);
            exit(1);
        }
    }
    size_t total = 4 + 8;
    for (size_t i = 0; i < nch; i++) sat_add(&total, 16 + j.cl[i]);
    if (total != SIZE_MAX) bgrow_to(out, total);
    bput(out, magic, 4);
    bbe32(out, 0);
    bbe32(out, (uint32_t)blocksize);
    for (size_t i = 0; i < nch; i++) {
        size_t off = i * blocksize;
        size_t n = ilen - off > blocksize ? blocksize : ilen - off;
        bbe32(out, 0);
        bbe32(out, (uint32_t)n);
        bbe32(out, 0);
        bbe32(out, (uint32_t)j.cl[i]);
        if (j.cl[i]) bput(out, j.pay[i], j.cl[i]);
        free(j.pay[i]);
    }
    free(j.pay);
    free(j.cl);
    free(j.fail);
    free(j.err);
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
    buf inner = {0};
    escratch sc = {0};
    struct stat st0;
    if (lstat(src, &st0) != 0) die(src);
    /* presize inner from stat totals (EN-03): kills doubling recopies */
    {
        size_t est = entry_overhead(0, &st0, 'D');
        size_walk(src, g_root_len, "", 0, &est);
        bgrow_to(&inner, est);
    }
    encode_entry(&inner, &sc, "", 0, &st0, 'D');
    walk(&inner, &sc, src, g_root_len, "", 0);
    free(sc.h.p);
    free(sc.xat.p);
    /* final bytes go to the single fwrite direct (EN-08): raw aliases
     * inner, wrap results transfer ownership, pbze uses out */
    buf out = {0};
    const uint8_t *fp = NULL;
    size_t fn = 0;
    uint8_t *owned = NULL;
    if (ak == ALG_RAW) {
        fp = inner.p;
        fn = inner.n;
    } else if (ak == ALG_LZ4) {
        /* lz4 stays serial (audit): lz4c.c's table is a per-call heap
         * context (thread-safe), but it exposes no per-block API and
         * its gpos-absolute semantics forbid slicing blocks in aae.c
         * (outside territory). One whole-buffer call, as today. The
         * whole-stream lzraven/lzbitmap wraps below likewise stay
         * serial. Bytes are N-invariant trivially on these paths. */
        size_t nch = 0;
        lz4_chunk *chs = lz4_encode_all(inner.p, inner.n, block, &nch);
        size_t olen = 0;
        uint8_t *o = lz4_wrap_pbz4(inner.p, inner.n, chs, nch, block,
                                   &olen);
        lz4_free_chunks(chs, nch);
        fp = o;
        fn = olen;
        owned = o;
    } else if (ak == ALG_LZRAVEN) {
        char err[256];
        size_t olen = 0;
        uint8_t *o =
            lzraven_wrap_pbzm(inner.p, inner.n, block, &olen, err,
                              sizeof err);
        if (!o) {
            fprintf(stderr, "lzraven unclosed input: %s\n", err);
            free(inner.p);
            return 1;
        }
        fp = o;
        fn = olen;
        owned = o;
    } else if (ak == ALG_LZBITMAP) {
        char err[256];
        size_t olen = 0;
        uint8_t *o =
            lzbitmap_wrap_pbzb(inner.p, inner.n, block, &olen, err,
                               sizeof err);
        if (!o) {
            fprintf(stderr, "lzbitmap match-class input: %s\n", err);
            free(inner.p);
            return 1;
        }
        fp = o;
        fn = olen;
        owned = o;
    } else {
        wrap_pbze(&out, inner.p, inner.n, magic, block, ak,
                  thr_resolve(thr_given));
        fp = out.p;
        fn = out.n;
    }
    FILE *f = fopen(dst, "wb");
    if (!f) die(dst);
    if (fn > 0 && fwrite(fp, 1, fn, f) != fn) die("fwrite");
    fclose(f);
    free(owned);
    free(out.p);
    free(inner.p);
    return 0;
}

/* Standalone entry (dropped from shipped build; kept for source parity).
 * The shipped binary (aae-cli) compiles with -DAAE_CLI_UNIFIED and calls
 * ae_main() in-process instead. */
#ifndef AAE_CLI_UNIFIED
int main(int argc, char **argv) { return ae_main(argc, argv); }
#endif
