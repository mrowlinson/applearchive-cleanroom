/* cli.c - C port of src/aae-cli (unified impl-only entry point).
 *
 * Same argv shapes as the Python reference; ONE static binary, no execv of
 * sibling backends (aad/aae/aeadc mains are linked in as aad_main/ae_main/
 * aead_main and called in-process; exit codes + stderr bytes identical —
 * this is relinking, not rewriting). No backend env (AAD_BIN/AAE_C/AEAD_C
 * are gone; any reference fails closed at the call site, which no longer
 * exists):
 *   probe       provenance block (no backend)
 *   aar-encode  in-process C encoder (all 7 algs; refusals wrapped to CLI
 *               exit 2, same markers as Python)
 *   aar-decode  in-process C decoder (all 7 algs)
 *   aar-list    pure C reparse of proto/aad.py parse_chain/parse_inner PAT walk
 *   aea-encrypt in-process C AEAD (argv validated here, translated as before)
 *   aea-decrypt in-process C AEAD (argv validated here, translated as before)
 *   aea-id      in-process C AEAD (argv validated here)
 *   aeadc       native aeadc argv passthrough to aead_main (test battery:
 *               fixed-salt and stdio plus selftest have no aea-* equivalents)
 * Black-box + own proto only. No Python, no subprocess, no execv.
 */
#define _DARWIN_C_SOURCE 1
#include <compression.h>
#include <errno.h>
#include <limits.h>
#include <lzma.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/utsname.h>
#include <time.h>
#include <unistd.h>
#include <zlib.h>

/* In-process backend entries (linked into this binary). argv[0] is fixed
 * per entry so embedded prog-name bytes match the old exec paths. */
int aad_main(int argc, char **argv);
int ae_main(int argc, char **argv);
int aead_main(int argc, char **argv);

static const char *SUPPORTED_ALGS = "raw,lzfse,zlib,lzma,lz4,lzraven,lzbitmap";

#define CLI_ARRAYLEN(a) (sizeof(a) / sizeof((a)[0]))
#define CLI_BLOCK_MAX (128LL * 1024 * 1024)
#define LIST_SOFT_MIN 262144ULL
#define LIST_CLAIM_CAP (8u * 1024u * 1024u)
#define MSG_BUF 8192
#define CLI_PATHBUF 8192
#define SKIP_CAP (ULLONG_MAX / 4ULL)

static int die_msg(const char *msg) {
    fprintf(stderr, "aae-cli: %s\n", msg);
    return 2;
}

/* ---------- argv parser (mirrors _parse_kv) ---------- */

typedef struct {
    const char *flag; /* "--alg" */
    const char *val;  /* NULL default */
} Opt;

static int parse_kv(int argc, char **argv, Opt *opts, int nopts,
                    char ***pos_out, int *npos_out,
                    char *errbuf, size_t errlen) {
    char **pos = malloc((size_t)(argc + 1) * sizeof *pos);
    int npos = 0, i = 0;
    if (!pos) {
        if (errbuf != NULL && errlen > 0)
            snprintf(errbuf, errlen, "out of memory");
        return -2;
    }
    while (i < argc) {
        const char *a = argv[i];
        if (!strcmp(a, "--")) {
            /* '--' terminator rejected uniformly (oracle parity):
             * unknown-flag rc2 via errbuf, like every other dash
             * form. parse_kv callers: aar-encode + aea_parse. */
            snprintf(errbuf, errlen, "unknown flag: %s", a);
            free(pos);
            return -1;
        }
        int hit = -1;
        for (int k = 0; k < nopts; k++) {
            if (!strcmp(a, opts[k].flag)) {
                hit = k;
                break;
            }
        }
        if (hit >= 0) {
            if (i + 1 >= argc) {
                snprintf(errbuf, errlen, "flag %s needs a value", a);
                free(pos);
                return -1;
            }
            opts[hit].val = argv[i + 1];
            i += 2;
        } else if (!strcmp(a, "-")) {
            pos[npos++] = argv[i++];
        } else if (a[0] == '-') {
            snprintf(errbuf, errlen, "unknown flag: %s", a);
            free(pos);
            return -1;
        } else {
            pos[npos++] = argv[i++];
        }
    }
    *pos_out = pos;
    *npos_out = npos;
    return 0;
}

static const char *opt_val(Opt *opts, int nopts, const char *name) {
    /* name without dashes, e.g. "alg" for "--alg" */
    for (int k = 0; k < nopts; k++) {
        if (!strcmp(opts[k].flag + 2, name))
            return opts[k].val;
    }
    return NULL;
}

static int mkdir_p(const char *path) {
    /* mkdir -p (parents, exist_ok). Returns 0 ok, -1 fail. */
    char tmp[CLI_PATHBUF];
    size_t n = strlen(path);
    if (n == 0 || n >= sizeof tmp)
        return -1;
    memcpy(tmp, path, n + 1);
    if (n > 1 && tmp[n - 1] == '/')
        tmp[n - 1] = '\0';
    for (char *p = tmp + 1; *p; p++) {
        if (*p == '/') {
            *p = '\0';
            if (mkdir(tmp, 0777) != 0 && errno != EEXIST)
                return -1;
            *p = '/';
        }
    }
    if (mkdir(tmp, 0777) != 0 && errno != EEXIST)
        return -1;
    return 0;
}

static int file_exists(const char *p) {
    struct stat st;
    return stat(p, &st) == 0;
}

/* ---------- probe ---------- */

static int cmd_probe(int argc, char **argv, const char *self) {
    struct utsname u;
    char date[32] = "1970-01-01T00:00:00Z";
    time_t now;
    struct tm *tmv;
    (void)argv;
    if (argc != 0)
        return die_msg("usage: aae-cli probe");
    memset(&u, 0, sizeof u);
    (void)uname(&u);
    now = time(NULL);
    tmv = gmtime(&now);
    if (tmv != NULL)
        (void)strftime(date, sizeof date, "%Y-%m-%dT%H:%M:%SZ", tmv);
    printf("backend=impl-unified(aae-cli-c)\n");
    printf("date_utc=%s\n", date);
    printf("os=%s\n", u.sysname);
    printf("arch=%s\n", u.machine);
    printf("cli=%s\n", self);
    printf("cc=%s\n", __VERSION__);
    return 0;
}

/* ---------- aar-encode ---------- */

static int valid_alg(const char *a) {
    static const char *k[] = {"raw",    "lzfse", "zlib", "lzma",
                              "lz4",    "lzraven", "lzbitmap"};
    for (size_t i = 0; i < CLI_ARRAYLEN(k); i++) {
        if (!strcmp(a, k[i]))
            return 1;
    }
    return 0;
}

/* encode.py parse_size: ^([0-9]+)([bkmg]?)$ lowercase only. -1 = reject
 * (no match or out of range; the sole caller maps both to one message). */
#define ENC_SIZE60_CAP 0xFFFFFFFFFFFFFFFULL /* 2^60 - 1 */
static long long parse_size_enc(const char *s) {
    size_t n = strlen(s), i = 0;
    unsigned long long v = 0;
    if (n == 0)
        return -1;
    while (i < n && s[i] >= '0' && s[i] <= '9') {
        v = v * 10 + (unsigned)(s[i] - '0');
        if (v > ENC_SIZE60_CAP)
            return -1;
        i++;
    }
    if (i == 0)
        return -1;
    {
        unsigned long long m = 1;
        if (i < n) {
            if (i + 1 != n)
                return -1;
            switch (s[i]) {
            case 'b': m = 1; break;
            case 'k': m = 1024; break;
            case 'm': m = 1024ULL * 1024; break;
            case 'g': m = 1024ULL * 1024 * 1024; break;
            default: return -1;
            }
        }
        if (v > UINT64_MAX / m)
            return -1;
        v *= m;
    }
    if (v > (unsigned long long)INT64_MAX)
        return -1;
    return (long long)v;
}

/* Run the encoder entry for raven/bitmap with stderr captured: the entry
 * returns 1 with the honest marker on refusal-class inputs, but the CLI
 * contract reserves 1 for operation failures and 2 for usage/harness-level
 * errors — the same wrap proto/encode.py callers get via SystemExit
 * (mirrored by encap_emit_wrap below). Success passes through (exit 0, stderr forwarded
 * verbatim). In-process: stderr redirected to an anonymous temp file for
 * the call, capture read back after. ae_main also exits directly on some
 * paths (die()/parse_size in aae.c, out of this file's territory), so an
 * atexit-armed handler performs the same wrap + _exit(2) for those; the
 * handler disarms on the normal return/success paths. */
static FILE *g_encap_tmp;
static int g_encap_saved = -1;
static const char *g_encap_alg;
static int g_encap_armed;
static int g_encap_registered;

static void encap_emit_wrap(const char *cap, size_t capn, const char *alg) {
    /* wrapped refusal, byte-identical in form to the Python CLI */
    char *nl = cap ? memchr(cap, '\n', capn) : NULL;
    size_t ln = nl ? (size_t)(nl - cap) : capn;
    fprintf(stderr, "aae-cli: aar-encode --alg %s: %.*s\n", alg, (int)ln,
            cap ? cap : "");
}

/* Read the capture back with the old pipe-loop cap semantics verbatim:
 * 4096-byte chunks, doubling buffer, stop (drop chunk + rest) when the
 * needed capacity would exceed 1MiB. */
static char *encap_read_back(FILE *tmp, size_t *capn_out) {
    char *cap = NULL;
    size_t capn = 0, capc = 0;
    int fd = fileno(tmp);
    *capn_out = 0;
    if (fd < 0 || lseek(fd, 0, SEEK_SET) < 0)
        return NULL;
    for (;;) {
        char t[4096];
        ssize_t n = read(fd, t, sizeof t);
        if (n <= 0)
            break;
        if (capn + (size_t)n + 1 > capc) {
            size_t nc = capc ? capc * 2 : 8192;
            char *nn;
            while (nc < capn + (size_t)n + 1)
                nc *= 2;
            if (nc > (1 << 20))
                break; /* stop buffering huge stderr */
            nn = realloc(cap, nc);
            if (!nn)
                break;
            cap = nn;
            capc = nc;
        }
        /* Invariant: capc >= capn+n+1 here (ensured above, or the
         * grow-or-break already dropped this chunk and the rest). */
        memcpy(cap + capn, t, (size_t)n);
        capn += (size_t)n;
    }
    *capn_out = capn;
    return cap;
}

static void encap_on_exit(void) {
    char *cap;
    size_t capn;
    if (!g_encap_armed || !g_encap_tmp)
        return;
    g_encap_armed = 0;
    fflush(stdout);
    fflush(stderr);
    if (g_encap_saved >= 0) {
        dup2(g_encap_saved, STDERR_FILENO);
        close(g_encap_saved);
        g_encap_saved = -1;
    }
    cap = encap_read_back(g_encap_tmp, &capn);
    encap_emit_wrap(cap, capn, g_encap_alg);
    free(cap);
    _exit(2);
}

static int run_encode_capture(int argc, char **argv, const char *alg) {
    FILE *tmp = tmpfile();
    int saved, rc;
    char *cap;
    size_t capn;
    if (!tmp)
        goto fallback;
    saved = dup(STDERR_FILENO);
    if (saved < 0) {
        fclose(tmp);
        goto fallback;
    }
    if (!g_encap_registered) {
        atexit(encap_on_exit);
        g_encap_registered = 1;
    }
    g_encap_tmp = tmp;
    g_encap_saved = saved;
    g_encap_alg = alg;
    g_encap_armed = 1;
    fflush(stderr);
    if (dup2(fileno(tmp), STDERR_FILENO) < 0) {
        g_encap_armed = 0;
        g_encap_tmp = NULL;
        g_encap_saved = -1;
        close(saved);
        fclose(tmp);
        goto fallback;
    }
    rc = ae_main(argc, argv);
    g_encap_armed = 0;
    fflush(stdout);
    fflush(stderr);
    dup2(saved, STDERR_FILENO);
    close(saved);
    g_encap_saved = -1;
    cap = encap_read_back(tmp, &capn);
    fclose(tmp);
    g_encap_tmp = NULL;
    if (rc == 0) {
        if (capn)
            fwrite(cap, 1, capn, stderr);
        free(cap);
        return 0;
    }
    encap_emit_wrap(cap, capn, alg);
    free(cap);
    return 2;
fallback: /* direct: capture setup failed */
    return ae_main(argc, argv);
}

typedef struct {
    char **v;
    int n, cap;
    int oom;
} Argv;

/* Returns 0 ok, -1 on OOM (a->oom set; caller checks once after the
 * push chain and dies with a message instead of exiting silently). */
static int av_push(Argv *a, char *s) {
    if (a->n + 1 >= a->cap) {
        int nc = a->cap ? a->cap * 2 : 32;
        char **nv = realloc(a->v, (size_t)nc * sizeof *nv);
        if (!nv) {
            a->oom = 1;
            return -1;
        }
        a->v = nv;
        a->cap = nc;
    }
    a->v[a->n++] = s;
    return 0;
}

static void av_opt(Argv *a, const char *flag, const char *val) {
    if (val) {
        (void)av_push(a, (char *)flag);
        (void)av_push(a, (char *)val);
    }
}

static int cmd_aar_encode(int argc, char **argv) {
    /* Opts initialized inline in the declaration below. */
    Opt opts[3] = {{"--alg", NULL}, {"--block", NULL}, {"--threads", NULL}};
    const int nflags = CLI_ARRAYLEN(opts);
    char err[1024], m[MSG_BUF];
    char **pos = NULL;
    int npos = 0, r;
    const char *alg, *blk, *thr, *src, *dst;
    Argv a = {NULL, 0, 0, 0};
    r = parse_kv(argc, argv, opts, nflags, &pos, &npos, err, sizeof err);
    if (r != 0) {
        snprintf(m, sizeof m, "aar-encode: %s", err);
        free(pos);
        return die_msg(m);
    }
    alg = opt_val(opts, nflags, "alg");
    if (!alg)
        alg = "raw";
    if (!valid_alg(alg)) {
        snprintf(m, sizeof m,
                 "aar-encode: unsupported alg '%s' (supported: %s)", alg,
                 SUPPORTED_ALGS);
        free(pos);
        return die_msg(m);
    }
    if (npos != 2) {
        free(pos);
        return die_msg("usage: aae-cli aar-encode --alg ALG [--block S] "
                       "[--threads N] SRCDIR OUT.aar");
    }
    src = pos[0];
    dst = pos[1];
    blk = opt_val(opts, nflags, "block");
    if (blk) {
        /* Canonical refusal (contract refusal-exit-2): any unparsable
         * (non-lowercase-set) or out-of-range value exits 2 with the
         * message "invalid block size: <val>" (raw val), matching the
         * Python-fixed text exactly. No backend pass-through. */
        long long v = parse_size_enc(blk);
        if (v < 1 || v > CLI_BLOCK_MAX) {
            snprintf(m, sizeof m,
                     "aar-encode --alg %s: invalid block size: %s",
                     alg, blk);
            free(pos);
            return die_msg(m);
        }
    }
    thr = opt_val(opts, nflags, "threads");
    (void)av_push(&a, "aae");
    (void)av_push(&a, (char *)src);
    (void)av_push(&a, (char *)dst);
    (void)av_push(&a, "--alg");
    (void)av_push(&a, (char *)alg);
    av_opt(&a, "--block", blk);
    av_opt(&a, "--threads", thr);
    (void)av_push(&a, NULL);
    free(pos);
    if (a.oom) {
        free(a.v);
        return die_msg("aar-encode: out of memory");
    }
    if (!strcmp(alg, "lzraven") || !strcmp(alg, "lzbitmap")) {
        int rc = run_encode_capture(a.n - 1, a.v, alg);
        free(a.v);
        return rc;
    }
    {
        int rc = ae_main(a.n - 1, a.v);
        free(a.v);
        return rc;
    }
}

/* ---------- aar-decode ---------- */

static int cmd_aar_decode(int argc, char **argv) {
    const char *src = NULL, *dst = NULL, *thr = NULL;
    char m[MSG_BUF];
    Argv a = {NULL, 0, 0, 0};
    int i, npos = 0;
    const char *pos[2];
    for (i = 0; i < argc; i++) {
        const char *a = argv[i];
        if (!strcmp(a, "--threads")) {
            if (i + 1 >= argc)
                return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
            thr = argv[++i];
        } else if (npos == 0 && a[0] == '-') {
            return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
        } else {
            if (npos >= 2)
                return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
            pos[npos++] = a;
        }
    }
    if (npos != 2)
        return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
    src = pos[0];
    dst = pos[1];
    if (!file_exists(src)) {
        snprintf(m, sizeof m, "missing: %s", src);
        return die_msg(m);
    }
    if (mkdir_p(dst) != 0) {
        snprintf(m, sizeof m, "cannot mkdir: %s", dst);
        return die_msg(m);
    }
    (void)av_push(&a, "aad");
    (void)av_push(&a, (char *)src);
    (void)av_push(&a, (char *)dst);
    av_opt(&a, "--threads", thr);
    (void)av_push(&a, NULL);
    if (a.oom) {
        free(a.v);
        return die_msg("aar-decode: out of memory");
    }
    {
        int rc = aad_main(a.n - 1, a.v);
        free(a.v);
        return rc;
    }
}

/* ---------- aar-list: pure C reparse (proto/aad.py PAT walk) ---------- */

/* Claimed-decoded routing for aar-list: the list path streams
 * block-by-block at every size, so the pbzx presize cap passed to
 * dec_block (LIST_CLAIM_CAP, applied unconditionally there) is the
 * only claimed-size effect; the buffered-to-live switch stays
 * gated on ACTUAL decoded bytes (>= LIST_SOFT_MIN) exactly as
 * before, preserving hard-failure discard semantics and stdout
 * bytes at every size. */

static const char STREAM_TAIL[] =
    "Extraction failed\nextract failedError 0xbd011800\nNo more data\n"
    "read error\ntruncated stream\n"
    "archive stream read error (header)\nstream cancelled";
static const char NONSUPP[] =
    "Extraction failed\nextract failedError 0xbd035000\n"
    "Invalid/non-supported archive stream\n"
    "archive stream read error (header)\nstream cancelled";
static const char BSIZE_ERR[] =
    "Failed to create decompression stream\nError creating input stream\n"
    "extract failedError 0x9404c000\ninvalid block size";

static void t1_msg(char *b, size_t n, const char *code, const char *msg,
                   int blob) {
    if (blob)
        snprintf(b, n,
                 "Extraction failed\nextract failedError %s\n%s\n"
                 "istream read error\nRefill buffer failed\nread error\n"
                 "archive stream read error (blob)\nstream cancelled",
                 code, msg);
    else
        snprintf(b, n,
                 "Extraction failed\nextract failedError %s\n%s\n"
                 "istream read error\nrefill buffer\n"
                 "archive stream read error (header)\nstream cancelled",
                 code, msg);
}

/* decode one block payload -> malloc'd bytes (NULL + *fail=1 on failure). */
static uint8_t *dec_block(const char *magic, const uint8_t *pay, size_t comp,
                          unsigned long long unc, size_t *outlen, int *fail,
                          size_t presize_cap, uint8_t **scr_io) {
    uint8_t *out;
    *fail = 0;
    if (comp == unc) {
        out = malloc(unc ? (size_t)unc : 1);
        if (!out) {
            *fail = 1;
            return NULL;
        }
        if (unc)
            memcpy(out, pay, (size_t)unc);
        *outlen = (size_t)unc;
        return out;
    }
    if (!memcmp(magic, "pbzz", 4)) {
        uLongf dl = (uLongf)unc;
        out = malloc(unc ? (size_t)unc : 1);
        if (!out) {
            *fail = 1;
            return NULL;
        }
        if (uncompress(out, &dl, pay, (uLong)comp) != Z_OK || dl != unc) {
            z_stream zs;
            memset(&zs, 0, sizeof zs);
            if (comp < 2 || inflateInit2(&zs, -15) != Z_OK) {
                free(out);
                *fail = 1;
                return NULL;
            }
            zs.next_in = (Bytef *)pay + 2;
            zs.avail_in = (uInt)(comp - 2);
            zs.next_out = out;
            zs.avail_out = (uInt)unc;
            {
                int r = inflate(&zs, Z_FINISH);
                size_t got = zs.total_out;
                inflateEnd(&zs);
                if (r != Z_STREAM_END || got != unc) {
                    free(out);
                    *fail = 1;
                    return NULL;
                }
            }
        }
        *outlen = (size_t)unc;
        return out;
    }
    if (!memcmp(magic, "pbzx", 4)) {
        lzma_stream zs = LZMA_STREAM_INIT;
        /* hard cap like src/aad.c decode_into_acc unc+1: a valid stream emits exactly unc
         * bytes, so reaching unc+1 without STREAM_END proves corrupt.
         * Bounds growth (no wrap, no OOM spiral) and detects
         * over-decode. Presize to the cap: starting at unc forced an
         * exact-fit realloc after the last valid byte. */
        size_t lim = (unc < (unsigned long long)(size_t)-1) ?
                     (size_t)unc + 1 : (size_t)-1;
        /* Presize at most presize_cap and let the loop below grow
         * by actual output (geometric, capped at lim); allocation
         * sizing only, output bytes identical at every size. */
        size_t cap = (presize_cap != 0 && presize_cap < lim)
                         ? presize_cap
                         : lim, have = 0;
        if (lzma_stream_decoder(&zs, UINT64_MAX, 0) != LZMA_OK) {
            *fail = 1;
            return NULL;
        }
        out = malloc(cap);
        if (!out) {
            lzma_end(&zs);
            *fail = 1;
            return NULL;
        }
        zs.next_in = pay;
        zs.avail_in = comp;
        for (;;) {
            lzma_ret r;
            if (have == cap) {
                uint8_t *no;
                if (cap >= lim) { /* over-decode: corrupt */
                    free(out);
                    lzma_end(&zs);
                    *fail = 1;
                    return NULL;
                }
                cap = (cap <= lim / 2) ? cap * 2 : lim;
                no = realloc(out, cap);
                if (!no) {
                    free(out);
                    lzma_end(&zs);
                    *fail = 1;
                    return NULL;
                }
                out = no;
            }
            zs.next_out = out + have;
            zs.avail_out = cap - have;
            r = lzma_code(&zs, LZMA_FINISH);
            have = cap - zs.avail_out;
            if (r == LZMA_STREAM_END)
                break;
            if (r != LZMA_OK) {
                free(out);
                lzma_end(&zs);
                *fail = 1;
                return NULL;
            }
        }
        lzma_end(&zs);
        if (have != unc) {
            free(out);
            *fail = 1;
            return NULL;
        }
        *outlen = have;
        return out;
    }
    if (!memcmp(magic, "pbze", 4) || !memcmp(magic, "pbz4", 4) ||
        !memcmp(magic, "pbzm", 4) || !memcmp(magic, "pbzb", 4)) {
        /* Whole-frame decode via <compression.h>, mirroring
         * src/aad.c decode_into_acc: unc+1 dst detects over-decode,
         * success iff got == unc (aad's `g == unc && unc`). */
        compression_algorithm alg = COMPRESSION_LZFSE;
        size_t dstn = (size_t)unc + 1;
        uint8_t *dst = malloc(dstn ? dstn : 1);
        size_t got;
        if (!memcmp(magic, "pbz4", 4))
            alg = COMPRESSION_LZ4;
        else if (!memcmp(magic, "pbzm", 4))
            alg = COMPRESSION_LZRAVEN;
        else if (!memcmp(magic, "pbzb", 4))
            alg = COMPRESSION_LZBITMAP;
        if (!dst) {
            *fail = 1;
            return NULL;
        }
        /* Reuse the caller-cached scratch across blocks (one
         * allocation per list, freed by the caller at list end). */
        if (*scr_io == NULL) {
            size_t scrn = compression_decode_scratch_buffer_size(alg);
            *scr_io = malloc(scrn ? scrn : 1);
            if (*scr_io == NULL) {
                free(dst);
                *fail = 1;
                return NULL;
            }
        }
        got = compression_decode_buffer(dst, dstn, pay, comp, *scr_io, alg);
        if (got == unc && unc) {
            *outlen = got;
            return dst;
        }
        free(dst);
        *fail = 1;
        return NULL;
    }
    *fail = 1;
    return NULL;
}

static uint64_t rd64be(const uint8_t *p) {
    uint64_t v = 0;
    int i;
    for (i = 0; i < 8; i++)
        v = (v << 8) | p[i];
    return v;
}

/* Width of one entry value by subtype char, mirroring src/aad.c
 * entry_val_len: '*'=0, uint 1/2/4/8, blob prefix 2/4/8 (*is_blob;
 * the value is a little-endian length counted into the skip total),
 * hash 4/20/32/48/64 and ts 8/12 (*hasval: fixed-width value bytes
 * a PAT entry records). 'P' returns -2 (variable: 2-byte LE length
 * then that many bytes); unknown subtype returns -1. */
static int val_width(uint8_t st, int *is_blob, int *hasval) {
    *is_blob = 0;
    *hasval = 0;
    switch (st) {
    case '*': return 0;
    case '1': return 1;
    case '2': return 2;
    case '4': return 4;
    case '8': return 8;
    case 'A': *is_blob = 1; return 2;
    case 'B': *is_blob = 1; return 4;
    case 'C': *is_blob = 1; return 8;
    case 'F': *hasval = 1; return 4;
    case 'G': *hasval = 1; return 20;
    case 'H': *hasval = 1; return 32;
    case 'I': *hasval = 1; return 48;
    case 'J': *hasval = 1; return 64;
    case 'S': *hasval = 1; return 8;
    case 'T': *hasval = 1; return 12;
    case 'P': return -2;
    default: return -1;
    }
}

/* Streaming list parser. Decoded inner bytes are fed block by
 * block; headers are accumulated (<=64KiB) and parsed complete, blob
 * bytes are counted past, and the first PAT line per item is emitted.
 * Lines go to a memory buffer until the chain outcome is known to
 * print (clean end, or decoded >= LIST_SOFT_MIN where any later
 * chain failure is the soft/blob flavor that prints the decoded
 * prefix, exactly as the former whole-inner walk did); from then
 * on lines go straight to stdout as items complete. Hard chain
 * failures before that threshold discard the buffer: no stdout,
 * same stanza bytes, same rc. At true stream end a mid-blob item
 * emits its PAT (the former whole-header parser's return-2 short
 * item); a mid-header item is discarded (return 1). */
/* One recorded header entry for JSON list output (json mode only;
 * text mode records only the first PAT, as before). num holds the
 * LE-decoded value for uint/blob-prefix/hash-F subtypes; off/len
 * slice the value bytes in lp->hdr for P/hash-hex/ts subtypes. */
typedef struct {
    unsigned char key[3];
    uint8_t st;
    uint64_t num;
    size_t off, len;
} JEnt;

typedef struct {
    unsigned char hdr[65536];
    size_t hdrlen;
    uint16_t hsize;
    int state; /* 0 first6, 1 header, 2 skip blobs, 3 stopped */
    unsigned long long skip;
    int pat_found, pat_hasval;
    size_t pat_off, pat_len;
    unsigned char *outbuf;
    size_t outlen, outcap;
    int live;
    int oom;
    /* JSON mode (--list-format json); off in text mode. */
    int json;
    JEnt *je;
    int nje, jecap;
    int typ_idx, pat_idx; /* first TYP/PAT entry index, -1 none */
    int njson;            /* objects emitted */
    int stop;             /* json: stop feeding (bad/no TYP item) */
    char *jb;
    size_t jblen, jbcap;
} ListParse;

static void lp_reset_item(ListParse *lp) {
    lp->state = 0;
    lp->hdrlen = 0;
    lp->hsize = 0;
    lp->pat_found = 0;
    lp->pat_hasval = 0;
    lp->pat_off = 0;
    lp->pat_len = 0;
    lp->skip = 0;
    lp->nje = 0;
    lp->typ_idx = -1;
    lp->pat_idx = -1;
}

/* JSON scratch appenders (fragment buffer jb; OOM -> lp->oom). */
static void jb_putn(ListParse *lp, const void *p, size_t n) {
    if (lp->oom || n == 0)
        return;
    if (lp->jblen + n > lp->jbcap) {
        size_t nc = lp->jbcap ? lp->jbcap : 4096;
        char *nb;
        while (nc < lp->jblen + n)
            nc *= 2;
        nb = realloc(lp->jb, nc);
        if (!nb) {
            lp->oom = 1;
            return;
        }
        lp->jb = nb;
        lp->jbcap = nc;
    }
    memcpy(lp->jb + lp->jblen, p, n);
    lp->jblen += n;
}

static void jb_puts(ListParse *lp, const char *s) {
    jb_putn(lp, s, strlen(s));
}

static void jb_putc(ListParse *lp, char c) {
    jb_putn(lp, &c, 1);
}

/* Record one entry (json mode). */
static void je_push(ListParse *lp, const unsigned char *key, uint8_t st,
                    uint64_t num, size_t off, size_t len) {
    JEnt *e;
    if (lp->oom)
        return;
    if (lp->nje >= lp->jecap) {
        int nc = lp->jecap ? lp->jecap * 2 : 16;
        JEnt *ne = realloc(lp->je, (size_t)nc * sizeof *ne);
        if (!ne) {
            lp->oom = 1;
            return;
        }
        lp->je = ne;
        lp->jecap = nc;
    }
    e = &lp->je[lp->nje++];
    memcpy(e->key, key, 3);
    e->st = st;
    e->num = num;
    e->off = off;
    e->len = len;
    if (lp->typ_idx < 0 && !memcmp(key, "TYP", 3))
        lp->typ_idx = lp->nje - 1;
    else if (lp->pat_idx < 0 && !memcmp(key, "PAT", 3))
        lp->pat_idx = lp->nje - 1;
}

static int is_uint_sub(uint8_t st) {
    return st >= '1' && st <= '8';
}

/* JSON string value: bytes up to first NUL (oracle P-string rule),
 * escaping only " \ and controls <0x20; bytes >=0x7f raw. */
static void jb_put_json_str(ListParse *lp, const unsigned char *v,
                            size_t n) {
    size_t i;
    jb_putc(lp, '"');
    for (i = 0; i < n && v[i]; i++) {
        unsigned char c = v[i];
        char tmp[8];
        switch (c) {
        case '"': jb_puts(lp, "\\\""); break;
        case '\\': jb_puts(lp, "\\\\"); break;
        case '\b': jb_puts(lp, "\\b"); break;
        case '\f': jb_puts(lp, "\\f"); break;
        case '\n': jb_puts(lp, "\\n"); break;
        case '\r': jb_puts(lp, "\\r"); break;
        case '\t': jb_puts(lp, "\\t"); break;
        default:
            if (c < 0x20) {
                snprintf(tmp, sizeof tmp, "\\u%04x", c);
                jb_puts(lp, tmp);
            } else {
                jb_putc(lp, (char)c);
            }
            break;
        }
        if (lp->oom)
            return;
    }
    jb_putc(lp, '"');
}

static uint64_t le64(const unsigned char *p, size_t n) {
    uint64_t v = 0;
    size_t i;
    for (i = 0; i < n; i++)
        v |= (uint64_t)p[i] << (8 * i);
    return v;
}

/* Emit one JSON object (oracle `aa list -list-format json` shape):
 * TYP first (raw char byte of the first TYP uint entry), PAT second
 * (first PAT entry iff P subtype), then every other entry in header
 * encounter order (later TYP/PAT entries dropped; duplicate other
 * keys kept). Values by subtype: '*'=true, uint/blob-prefix/hash-F
 * =LE decimal, hash G/H/I/J=lower hex string, S/T="%llu.%09u"
 * (ns zero for S; T ns printed min-width 9, overflow expands),
 * P=JSON string. Keys emitted as raw bytes (no escaping).
 * No first-TYP-uint entry: suppress item + stop (oracle fails the
 * entry before any output for it). Separator/lead-in is emitted
 * before each object ('[\n' first, ',\n' later) so failure after an
 * object leaves the oracle's exact partial '  }' tail. */
static void lp_emit_json(ListParse *lp) {
    const JEnt *typ;
    int i, field, last;
    int nfields;
    if (lp->oom)
        return;
    if (lp->typ_idx < 0 || !is_uint_sub(lp->je[lp->typ_idx].st)) {
        lp->stop = 1;
        return;
    }
    typ = &lp->je[lp->typ_idx];
    nfields = 1;
    if (lp->pat_idx >= 0 && lp->je[lp->pat_idx].st == 'P')
        nfields++;
    for (i = 0; i < lp->nje; i++) {
        if (i == lp->typ_idx || i == lp->pat_idx)
            continue;
        if (!memcmp(lp->je[i].key, "TYP", 3) ||
            !memcmp(lp->je[i].key, "PAT", 3))
            continue;
        nfields++;
    }
    lp->jblen = 0;
    jb_puts(lp, "  {\n");
    field = 0;
    /* TYP head field: single raw byte (low byte of uint value). */
    last = (field == nfields - 1);
    jb_puts(lp, "    \"TYP\": \"");
    jb_putc(lp, (char)(typ->num & 0xffu));
    jb_puts(lp, last ? "\"\n" : "\",\n");
    field++;
    if (lp->pat_idx >= 0 && lp->je[lp->pat_idx].st == 'P') {
        const JEnt *pe = &lp->je[lp->pat_idx];
        last = (field == nfields - 1);
        jb_puts(lp, "    \"PAT\": ");
        jb_put_json_str(lp, lp->hdr + pe->off, pe->len);
        jb_puts(lp, last ? "\n" : ",\n");
        field++;
    }
    for (i = 0; i < lp->nje && !lp->oom; i++) {
        const JEnt *e = &lp->je[i];
        char tmp[64];
        if (i == lp->typ_idx || i == lp->pat_idx)
            continue;
        if (!memcmp(e->key, "TYP", 3) || !memcmp(e->key, "PAT", 3))
            continue;
        last = (field == nfields - 1);
        jb_puts(lp, "    \"");
        jb_putn(lp, e->key, 3);
        jb_puts(lp, "\": ");
        if (e->st == '*') {
            jb_puts(lp, "true");
        } else if (is_uint_sub(e->st) || e->st == 'A' || e->st == 'B' ||
                   e->st == 'C' || e->st == 'F') {
            snprintf(tmp, sizeof tmp, "%llu",
                     (unsigned long long)e->num);
            jb_puts(lp, tmp);
        } else if (e->st == 'G' || e->st == 'H' || e->st == 'I' ||
                   e->st == 'J') {
            size_t k;
            jb_putc(lp, '"');
            for (k = 0; k < e->len; k++) {
                snprintf(tmp, sizeof tmp, "%02x",
                         lp->hdr[e->off + k]);
                jb_puts(lp, tmp);
            }
            jb_putc(lp, '"');
        } else if (e->st == 'S') {
            snprintf(tmp, sizeof tmp, "%llu.%09u",
                     (unsigned long long)le64(lp->hdr + e->off, 8),
                     0u);
            jb_puts(lp, tmp);
        } else if (e->st == 'T') {
            snprintf(tmp, sizeof tmp, "%llu.%09u",
                     (unsigned long long)le64(lp->hdr + e->off, 8),
                     (unsigned)le64(lp->hdr + e->off + 8, 4));
            jb_puts(lp, tmp);
        } else if (e->st == 'P') {
            jb_put_json_str(lp, lp->hdr + e->off, e->len);
        } else {
            jb_puts(lp, "null");
        }
        jb_puts(lp, last ? "\n" : ",\n");
        field++;
    }
    jb_puts(lp, "  }");
    if (lp->oom)
        return;
    if (lp->live) {
        fputs(lp->njson ? ",\n" : "[\n", stdout);
        fwrite(lp->jb, 1, lp->jblen, stdout);
    } else {
        const char *pre = lp->njson ? ",\n" : "[\n";
        size_t need = lp->outlen + 2 + lp->jblen + 1;
        if (need > lp->outcap) {
            size_t nc = lp->outcap ? lp->outcap : 8192;
            unsigned char *no;
            while (nc < need)
                nc *= 2;
            no = realloc(lp->outbuf, nc);
            if (!no) {
                lp->oom = 1;
                return;
            }
            lp->outbuf = no;
            lp->outcap = nc;
        }
        memcpy(lp->outbuf + lp->outlen, pre, 2);
        lp->outlen += 2;
        memcpy(lp->outbuf + lp->outlen, lp->jb, lp->jblen);
        lp->outlen += lp->jblen;
    }
    lp->njson++;
}

static void lp_emit(ListParse *lp) {
    const unsigned char *v;
    size_t n;
    if (lp->json) {
        lp_emit_json(lp);
        return;
    }
    if (!lp->pat_found || lp->oom)
        return;
    v = lp->pat_hasval ? lp->hdr + lp->pat_off : NULL;
    n = lp->pat_hasval ? lp->pat_len : 0;
    if (lp->live) {
        if (n)
            fwrite(v, 1, n, stdout);
        fputc('\n', stdout);
        return;
    }
    if (lp->outlen + n + 1 > lp->outcap) {
        size_t nc = lp->outcap ? lp->outcap : 8192;
        unsigned char *no;
        while (nc < lp->outlen + n + 1)
            nc *= 2;
        no = realloc(lp->outbuf, nc);
        if (!no) {
            lp->oom = 1;
            return;
        }
        lp->outbuf = no;
        lp->outcap = nc;
    }
    if (n)
        memcpy(lp->outbuf + lp->outlen, v, n);
    lp->outlen += n;
    lp->outbuf[lp->outlen++] = '\n';
}

/* Record the first PAT entry of the current item (guarded). */
static void lp_note_pat(ListParse *lp, const unsigned char *key,
                        size_t off, int hasval, size_t len) {
    if (lp->pat_found || memcmp(key, "PAT", 3))
        return;
    lp->pat_found = 1;
    lp->pat_hasval = hasval;
    if (hasval) {
        lp->pat_off = off;
        lp->pat_len = len;
    }
}

/* Parse one complete header in lp->hdr[0..hsize). Mirrors the
 * former whole-header entry walk (bounds, subtypes, first-PAT
 * record, blob total excluding TYP) but with saturating skip
 * count: the former code returned short-item (2) when the blob
 * total ran past the inner end; here the item completes short
 * at stream end (lp_finish). */
static void lp_parse_header(ListParse *lp) {
    size_t p = 6, end = lp->hsize;
    unsigned long long skip = 0;
    int bad = 0;
    while (p < end && !bad) {
        uint8_t st;
        const unsigned char *key;
        int w, is_blob, hasval;
        if (p + 4 > end) {
            bad = 1;
            break;
        }
        key = lp->hdr + p;
        st = lp->hdr[p + 3];
        p += 4;
        w = val_width(st, &is_blob, &hasval);
        if (w == -1) {
            bad = 1;
            break;
        }
        if (w == -2) { /* 'P': 2-byte LE length + bytes */
            uint16_t ln;
            if (p + 2 > end) {
                bad = 1;
                break;
            }
            ln = (uint16_t)(lp->hdr[p] | ((uint16_t)lp->hdr[p + 1] << 8));
            if (p + 2 + ln > end) {
                bad = 1;
                break;
            }
            lp_note_pat(lp, key, p + 2, 1, ln);
            if (lp->json)
                je_push(lp, key, st, 0, p + 2, ln);
            p += 2 + ln;
        } else if (is_blob) {
            unsigned long long bl = 0;
            int b;
            if (p + (size_t)w > end) {
                bad = 1;
                break;
            }
            for (b = 0; b < w; b++)
                bl |= (unsigned long long)lp->hdr[p + b] << (8 * b);
            p += (size_t)w;
            if (lp->json)
                je_push(lp, key, st, bl, 0, 0);
            if (!memcmp(key, "TYP", 3))
                continue;
            /* Saturating add: skip stays <= SKIP_CAP (invariant:
             * starts 0, only ever assigned SKIP_CAP or a sum the
             * test proves <= SKIP_CAP), so SKIP_CAP - skip is
             * exact and the sum can never wrap. */
            skip = (bl > SKIP_CAP - skip) ? SKIP_CAP : skip + bl;
            lp_note_pat(lp, key, 0, 0, 0);
        } else {
            if (p + (size_t)w > end) {
                bad = 1;
                break;
            }
            lp_note_pat(lp, key, p, hasval, (size_t)w);
            if (lp->json) {
                uint64_t num = 0;
                if (is_uint_sub(st) || st == 'F') {
                    int b2;
                    for (b2 = 0; b2 < w; b2++)
                        num |= (uint64_t)lp->hdr[p + b2] << (8 * b2);
                }
                je_push(lp, key, st, num, p, (size_t)w);
            }
            p += (size_t)w;
        }
    }
    if (bad || p != end) {
        lp->state = 3;
        return;
    }
    lp->skip = skip;
    if (skip == 0) {
        lp_emit(lp);
        lp_reset_item(lp);
    } else {
        lp->state = 2;
    }
}

static void lp_feed(ListParse *lp, const unsigned char *buf, size_t len) {
    while (len && lp->state != 3 && !lp->oom && !lp->stop) {
        if (lp->state == 0 || lp->state == 1) {
            /* Shared take step: state 0 needs the 6-byte item
             * header, state 1 the rest of the declared header.
             * Per-item fields were cleared by lp_reset_item at
             * the previous item's end (calloc for the first). */
            size_t need = (lp->state == 0 ? (size_t)6
                                          : (size_t)lp->hsize) -
                          lp->hdrlen;
            size_t take = need < len ? need : len;
            memcpy(lp->hdr + lp->hdrlen, buf, take);
            lp->hdrlen += take;
            buf += take;
            len -= take;
            if (lp->state == 0 && lp->hdrlen == 6) {
                if (memcmp(lp->hdr, "AA01", 4) && memcmp(lp->hdr, "YAA1", 4)) {
                    lp->state = 3;
                    break;
                }
                lp->hsize = (uint16_t)(lp->hdr[4] | ((uint16_t)lp->hdr[5] << 8));
                if (lp->hsize < 6) {
                    lp->state = 3;
                    break;
                }
                if (lp->hsize == 6)
                    lp_parse_header(lp);
                else
                    lp->state = 1;
            } else if (lp->state == 1 && lp->hdrlen == lp->hsize) {
                lp_parse_header(lp);
            }
        } else { /* state 2: skip blob bytes */
            size_t take = lp->skip < (unsigned long long)len
                              ? (size_t)lp->skip
                              : len;
            lp->skip -= take;
            buf += take;
            len -= take;
            if (lp->skip == 0) {
                lp_emit(lp);
                lp_reset_item(lp);
            }
        }
    }
}

static void lp_finish(ListParse *lp) {
    if (lp->state == 2)
        lp_emit(lp);
}

static int read_exact(FILE *f, unsigned char *buf, size_t n) {
    if (n && fread(buf, 1, n, f) != n)
        return -1;
    return 0;
}

/* Flush buffered lines to stdout and switch to live mode: from
 * here lines go straight to stdout as items complete. */
static void lp_go_live(ListParse *lp) {
    if (lp->outlen)
        fwrite(lp->outbuf, 1, lp->outlen, stdout);
    lp->outlen = 0;
    lp->live = 1;
}

/* Hard chain failure before the soft threshold: build the t1
 * stanza for code/msg into err and return the hard flag (1). The
 * soft path (decoded >= LIST_SOFT_MIN) just breaks with hard=0. */
static int list_block_fail(char *err, size_t errn, const char *code,
                           const char *msg) {
    char m[512];
    t1_msg(m, sizeof m, code, msg, 0);
    snprintf(err, errn, "%s", m);
    return 1;
}

static int cmd_aar_list(int argc, char **argv) {
    FILE *f;
    long sz;
    size_t size, off = 0;
    unsigned long long decoded = 0;
    char err[1024];
    ListParse *lp;
    unsigned char *paybuf = NULL;
    size_t paycap = 0;
    uint8_t *lzw_scr = NULL;
    int hard = 0, rc = 0;
    const char *inpath = NULL;
    int json = 0, li;
    err[0] = 0;
    /* Argv: [--list-format json|text] IN (flag may precede or follow
     * IN; default text). IN may be a leading-dash literal path;
     * '--' alone (any position) and '--list-format=...'/'--list-format'
     * missing-or-invalid value are usage rc2. */
    for (li = 0; li < argc; li++) {
        const char *a = argv[li];
        if (!strcmp(a, "--list-format")) {
            const char *v;
            if (li + 1 >= argc)
                return die_msg("usage: aae-cli aar-list IN.aar");
            v = argv[++li];
            if (!strcmp(v, "json"))
                json = 1;
            else if (!strcmp(v, "text"))
                json = 0;
            else
                return die_msg("usage: aae-cli aar-list IN.aar");
        } else if (!strcmp(a, "--") || !strncmp(a, "--list-format=", 14)) {
            return die_msg("usage: aae-cli aar-list IN.aar");
        } else {
            if (inpath)
                return die_msg("usage: aae-cli aar-list IN.aar");
            inpath = a;
        }
    }
    if (!inpath)
        return die_msg("usage: aae-cli aar-list IN.aar");
    {
        static char list_obuf[65536];
        (void)setvbuf(stdout, list_obuf, _IOFBF, sizeof list_obuf);
    }
    f = fopen(inpath, "rb");
    if (!f) {
        struct stat st;
        if (stat(inpath, &st) == 0)
            return die_msg("aar-list: cannot read input");
        {
            char m2[MSG_BUF];
            snprintf(m2, sizeof m2, "missing: %s", inpath);
            return die_msg(m2);
        }
    }
    if (fseek(f, 0, SEEK_END) != 0) {
        fclose(f);
        return die_msg("aar-list: cannot read input");
    }
    sz = ftell(f);
    if (sz < 0) {
        fclose(f);
        return die_msg("aar-list: cannot read input");
    }
    size = (size_t)sz;
    rewind(f);
    lp = calloc(1, sizeof *lp);
    if (!lp) {
        fclose(f);
        fprintf(stderr, "aae-cli: aar-list: out of memory\n");
        return 1;
    }
    lp->json = json;
    lp->typ_idx = -1;
    lp->pat_idx = -1;
    if (size == 0) {
        /* empty: silent empty list, rc 0 (old parse_chain len==0) */
    } else if (size < 6) {
        snprintf(err, sizeof err, "%s", STREAM_TAIL);
        hard = 1;
    } else {
        unsigned char pre[12];
        if (read_exact(f, pre, 6) != 0) {
            free(lp->je);
            free(lp->jb);
            free(lp);
            fclose(f);
            return die_msg("aar-list: cannot read input");
        }
        if (!memcmp(pre, "AA01", 4) || !memcmp(pre, "YAA1", 4)) {
            /* raw inner: no chain errors possible; stream live */
            unsigned char chunk[65536];
            lp->live = 1;
            rewind(f);
            for (;;) {
                size_t n = fread(chunk, 1, sizeof chunk, f);
                if (n)
                    lp_feed(lp, chunk, n);
                if (n < sizeof chunk)
                    break;
            }
            if (ferror(f)) {
                rc = die_msg("aar-list: cannot read input");
                goto out;
            }
        } else if (size < 12) {
            snprintf(err, sizeof err, "%s", NONSUPP);
            hard = 1;
        } else {
            static const char *known[] = {"pbze", "pbz4", "pbzm",
                                          "pbzb", "pbzx", "pbzz"};
            uint64_t bsize;
            size_t ki;
            int ok = 0;
            for (ki = 0; ki < 6; ki++) {
                if (!memcmp(pre, known[ki], 4)) {
                    ok = 1;
                    break;
                }
            }
            if (!ok) {
                snprintf(err, sizeof err, "%s", NONSUPP);
                hard = 1;
            } else if (read_exact(f, pre + 6, 6) != 0) {
                rc = die_msg("aar-list: cannot read input");
                goto out;
            } else {
                bsize = rd64be(pre + 4);
                if (bsize == 0 || bsize > (uint64_t)CLI_BLOCK_MAX) {
                    snprintf(err, sizeof err, "%s", BSIZE_ERR);
                    hard = 1;
                } else {
                    /* No claimed-size pre-scan: the pbzx presize
                     * cap is applied unconditionally in dec_block
                     * (LIST_CLAIM_CAP) and its grow loop handles
                     * small blocks, so stdout/stderr/rc are
                     * unchanged at every size without rereading
                     * every block header here. */
                    off = 12;
                    while (off < size && !hard) {
                        int blob = decoded >= LIST_SOFT_MIN;
                        unsigned char hb[16];
                        uint64_t raw, pay;
                        size_t comp, have = 0;
                        uint8_t *blk;
                        int fail = 0;
                        if (off + 16 > size) {
                            if (!blob)
                                hard = list_block_fail(
                                    err, sizeof err, "0x94034400",
                                    "truncated stream header");
                            break;
                        }
                        if (read_exact(f, hb, 16) != 0) {
                            rc = die_msg("aar-list: cannot read input");
                            goto out;
                        }
                        raw = rd64be(hb);
                        pay = rd64be(hb + 8);
                        if (raw > bsize || pay > bsize) {
                            if (!blob)
                                hard = list_block_fail(
                                    err, sizeof err, "0x94036800",
                                    "corrupted stream header");
                            break;
                        }
                        comp = (size_t)pay;
                        if (off + 16 + comp > size) {
                            if (!blob)
                                hard = list_block_fail(
                                    err, sizeof err, "0x94036c00",
                                    "truncated stream payload");
                            break;
                        }
                        if (comp > paycap) {
                            /* Geometric growth (doubling, at
                             * least comp, at most the bsize max)
                             * instead of exact-fit recopying. */
                            size_t nc = paycap ? paycap * 2 : 8192;
                            unsigned char *nb;
                            if (nc < comp)
                                nc = comp;
                            if (nc > (size_t)bsize)
                                nc = (size_t)bsize;
                            nb = realloc(paybuf, nc);
                            if (!nb) {
                                fprintf(stderr,
                                        "aae-cli: aar-list: out of memory\n");
                                rc = 1;
                                goto out;
                            }
                            paybuf = nb;
                            paycap = nc;
                        }
                        if (read_exact(f, paybuf, comp) != 0) {
                            rc = die_msg("aar-list: cannot read input");
                            goto out;
                        }
                        blk = dec_block((const char *)pre, paybuf, comp,
                                        raw, &have, &fail,
                                        (size_t)LIST_CLAIM_CAP, &lzw_scr);
                        if (!blk) {
                            if (!blob)
                                hard = list_block_fail(
                                    err, sizeof err, "0x94039800",
                                    "block decompression failed");
                            break;
                        }
                        if (have)
                            lp_feed(lp, blk, have);
                        free(blk);
                        decoded += have;
                        if (lp->oom) {
                            fprintf(stderr,
                                    "aae-cli: aar-list: out of memory\n");
                            rc = 1;
                            goto out;
                        }
                        if (!lp->live && decoded >= LIST_SOFT_MIN)
                            lp_go_live(lp);
                        off += 16 + comp;
                    }
                }
            }
        }
    }
out: /* single exit ladder: rc 2 = die_msg sites, rc 1 = hard/OOM */
    fclose(f);
    free(paybuf);
    free(lzw_scr);
    if (hard) {
        fprintf(stderr, "aae-cli: aar-list: %s\n", err);
        free(lp->outbuf);
        free(lp->je);
        free(lp->jb);
        free(lp);
        return 1;
    }
    if (rc != 0) {
        free(lp->outbuf);
        free(lp->je);
        free(lp->jb);
        free(lp);
        return rc;
    }
    lp_finish(lp);
    if (lp->oom) {
        fprintf(stderr, "aae-cli: aar-list: out of memory\n");
        free(lp->outbuf);
        free(lp->je);
        free(lp->jb);
        free(lp);
        return 1;
    }
    if (!lp->live)
        lp_go_live(lp);
    /* JSON footer only on clean end (state 0, not stopped): failed
     * parses keep the oracle's partial-object tail, no footer. */
    if (lp->json && !lp->stop && lp->state == 0 && lp->hdrlen == 0)
        fputs(lp->njson ? "\n]\n" : "[]\n", stdout);
    free(lp->outbuf);
    free(lp->je);
    free(lp->jb);
    free(lp);
    return 0;
}

/* ---------- aea (encrypt/decrypt/id in-process via aead_main) ---------- */

static int hexdig(char c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') ||
           (c >= 'A' && c <= 'F');
}

/* mirror _hexval */
static const char *hexval(const char *v, char *buf, size_t n) {
    size_t nd = 0;
    const char *p;
    if (!strncmp(v, "hex:", 4) || !strncmp(v, "base64:", 7))
        return v;
    for (p = v; *p; p++) {
        if (*p == ' ')
            continue;
        if (!hexdig(*p))
            return v;
        nd++;
    }
    if (nd % 2 != 0)
        return v;
    if (strlen(v) + 5 > n)
        return v; /* overlong: never truncate; pass through unprefixed
                   * so the backend rejects it deterministically. */
    snprintf(buf, n, "hex:%s", v);
    return buf;
}

/* Native aeadc argv passthrough (test battery): forwards verbatim to
 * aead_main so flags with no aea-* equivalents (fixed-salt forms, stdio
 * positionals, selftest) keep byte-identical behavior. argv[0] is "aeadc"
 * so g_prog bytes match the old exec path. */
static int cmd_aeadc(int argc, char **argv) {
    Argv a = {NULL, 0, 0, 0};
    int rc, i;
    (void)av_push(&a, "aeadc");
    for (i = 0; i < argc; i++)
        (void)av_push(&a, argv[i]);
    (void)av_push(&a, NULL);
    if (a.oom) {
        free(a.v);
        return die_msg("aeadc: out of memory");
    }
    rc = aead_main(a.n - 1, a.v);
    free(a.v);
    return rc;
}

/* Shared aea-encrypt/aea-decrypt skeleton: fill opts from the flag
 * table, parse_kv with the "<cmd>: <err>" die wrap, the npos==2
 * usage die, and the missing-source die (src "-" exempt, reads
 * stdin backend-side). profile_out non-NULL also requires --profile
 * and returns its value. Returns 0 ok (pos/npos/profile set) or
 * the die_msg rc (2) with the message already printed. */
static int aea_parse(int argc, char **argv, const char **flags,
                     int nflags, Opt *opts, char ***pos_out,
                     int *npos_out, const char **profile_out,
                     const char *cmd, const char *usage) {
    char err[1024], m[MSG_BUF];
    char **pos = NULL;
    int npos = 0, r, i;
    const char *profile = NULL;
    for (i = 0; i < nflags; i++) {
        opts[i].flag = flags[i];
        opts[i].val = NULL;
    }
    r = parse_kv(argc, argv, opts, nflags, &pos, &npos, err, sizeof err);
    if (r != 0) {
        snprintf(m, sizeof m, "%s: %s", cmd, err);
        free(pos);
        return die_msg(m);
    }
    if (profile_out != NULL)
        profile = opt_val(opts, nflags, "profile");
    if ((profile_out != NULL && !profile) || npos != 2) {
        free(pos);
        return die_msg(usage);
    }
    if (strcmp(pos[0], "-") && !file_exists(pos[0])) {
        snprintf(m, sizeof m, "missing: %s", pos[0]);
        free(pos);
        return die_msg(m);
    }
    *pos_out = pos;
    *npos_out = npos;
    if (profile_out != NULL)
        *profile_out = profile;
    return 0;
}

/* Shared -i/-o tail + NULL terminator for aea-encrypt/decrypt:
 * "-" src/dst omit the option (backend stdin/stdout). */
static void av_io_tail(Argv *a, const char *src, const char *dst) {
    if (strcmp(src, "-"))
        av_opt(a, "-i", src);
    if (strcmp(dst, "-"))
        av_opt(a, "-o", dst);
    (void)av_push(a, NULL);
}

static int cmd_aea_encrypt(int argc, char **argv) {
    static const char *flags[] = {
        "--profile", "--alg", "--block", "--threads", "--password",
        "--password-file", "--key", "--key-value", "--key-file",
        "--recipient-pub", "--sign-priv", "--checksum", "--padding",
        "--auth-data", "--auth-data-value", "--auth-data-key"};
    Opt opts[16];
    const int nflags = CLI_ARRAYLEN(flags);
    char hv[MSG_BUF];
    char **pos = NULL;
    int npos = 0, rc;
    const char *profile, *src, *dst, *k;
    Argv a = {NULL, 0, 0, 0};
    rc = aea_parse(argc, argv, flags, nflags, opts, &pos, &npos,
                   &profile, "aea-encrypt",
                   "usage: aae-cli aea-encrypt --profile P [--alg A] "
                   "[--block S] [--threads N] "
                   "[--password PW|--key HEX|...] IN OUT");
    if (rc != 0)
        return rc;
    src = pos[0];
    dst = pos[1];
    (void)av_push(&a, "aeadc");
    (void)av_push(&a, "encrypt");
    (void)av_push(&a, "--profile");
    (void)av_push(&a, (char *)profile);
    av_opt(&a, "-a", opt_val(opts, nflags, "alg"));
    av_opt(&a, "-b", opt_val(opts, nflags, "block"));
    av_opt(&a, "--threads", opt_val(opts, nflags, "threads"));
    av_opt(&a, "--checksum", opt_val(opts, nflags, "checksum"));
    av_opt(&a, "--padding", opt_val(opts, nflags, "padding"));
    av_opt(&a, "--password", opt_val(opts, nflags, "password"));
    av_opt(&a, "--password-file", opt_val(opts, nflags, "password-file"));
    k = opt_val(opts, nflags, "key");
    if (k)
        av_opt(&a, "--key-value", hexval(k, hv, sizeof hv));
    av_opt(&a, "--key-value", opt_val(opts, nflags, "key-value"));
    av_opt(&a, "--key", opt_val(opts, nflags, "key-file"));
    av_opt(&a, "--recipient-pub", opt_val(opts, nflags, "recipient-pub"));
    av_opt(&a, "--sign-priv", opt_val(opts, nflags, "sign-priv"));
    av_opt(&a, "--auth-data", opt_val(opts, nflags, "auth-data"));
    av_opt(&a, "--auth-data-value", opt_val(opts, nflags, "auth-data-value"));
    av_opt(&a, "--auth-data-key", opt_val(opts, nflags, "auth-data-key"));
    av_io_tail(&a, src, dst);
    free(pos);
    if (a.oom) {
        free(a.v);
        return die_msg("aea-encrypt: out of memory");
    }
    rc = aead_main(a.n - 1, a.v);
    free(a.v);
    return rc;
}

static int cmd_aea_decrypt(int argc, char **argv) {
    static const char *flags[] = {
        "--password", "--password-file", "--key",   "--key-value",
        "--key-file", "--recipient-priv", "--sign-pub", "--range-offset",
        "--range-size", "--threads"};
    Opt opts[10];
    const int nflags = CLI_ARRAYLEN(flags);
    char hv[MSG_BUF];
    char **pos = NULL;
    int npos = 0, rc;
    const char *src, *dst, *k;
    Argv a = {NULL, 0, 0, 0};
    rc = aea_parse(argc, argv, flags, nflags, opts, &pos, &npos,
                   NULL, "aea-decrypt",
                   "usage: aae-cli aea-decrypt "
                   "[--password PW|--key HEX|...] IN OUT");
    if (rc != 0)
        return rc;
    src = pos[0];
    dst = pos[1];
    (void)av_push(&a, "aeadc");
    (void)av_push(&a, "decrypt");
    av_opt(&a, "--password", opt_val(opts, nflags, "password"));
    av_opt(&a, "--password-file", opt_val(opts, nflags, "password-file"));
    k = opt_val(opts, nflags, "key");
    if (k)
        av_opt(&a, "--key-value", hexval(k, hv, sizeof hv));
    av_opt(&a, "--key-value", opt_val(opts, nflags, "key-value"));
    av_opt(&a, "--key", opt_val(opts, nflags, "key-file"));
    av_opt(&a, "--recipient-priv", opt_val(opts, nflags, "recipient-priv"));
    av_opt(&a, "--sign-pub", opt_val(opts, nflags, "sign-pub"));
    av_opt(&a, "--range-offset", opt_val(opts, nflags, "range-offset"));
    av_opt(&a, "--range-size", opt_val(opts, nflags, "range-size"));
    av_opt(&a, "--threads", opt_val(opts, nflags, "threads"));
    av_io_tail(&a, src, dst);
    free(pos);
    if (a.oom) {
        free(a.v);
        return die_msg("aea-decrypt: out of memory");
    }
    rc = aead_main(a.n - 1, a.v);
    free(a.v);
    return rc;
}

static int cmd_aea_id(int argc, char **argv) {
    const char *src;
    const char *inpath;
    char m[MSG_BUF], m2[MSG_BUF];
    char path[CLI_PATHBUF];
    int spool = 0, outrc = 0;
    if (argc != 1)
        return die_msg("usage: aae-cli aea-id IN");
    src = argv[0];
    if (strcmp(src, "-") && !file_exists(src)) {
        snprintf(m2, sizeof m2, "missing: %s", src);
        return die_msg(m2);
    }
    if (!strcmp(src, "-")) {
        /* stdin -> temp file, direct in-process call, unlink. */
        const char *td = getenv("TMPDIR");
        uint8_t buf[65536];
        ssize_t n;
        int fd;
        if (!td || !*td)
            td = "/tmp";
        if (mkdir_p(td) != 0)
            return die_msg("aea-id: cannot use TMPDIR");
        snprintf(path, sizeof path, "%s/aae-cli-id-XXXXXX", td);
        fd = mkstemp(path);
        if (fd < 0) {
            snprintf(m, sizeof m, "cannot mkstemp: %s", path);
            return die_msg(m);
        }
        while ((n = read(STDIN_FILENO, buf, sizeof buf)) > 0) {
            ssize_t w = 0;
            while (w < n) {
                ssize_t k = write(fd, buf + w, (size_t)(n - w));
                if (k <= 0) {
                    close(fd);
                    unlink(path);
                    return die_msg("aea-id: stdin spool failed");
                }
                w += k;
            }
        }
        close(fd);
        if (n < 0) {
            unlink(path);
            return die_msg("aea-id: stdin read failed");
        }
        /* Direct in-process call below with the spool path. */
        inpath = path;
        spool = 1;
    } else {
        inpath = src;
    }
    {
        Argv a = {NULL, 0, 0, 0};
        (void)av_push(&a, "aeadc");
        (void)av_push(&a, "id");
        (void)av_push(&a, "-i");
        (void)av_push(&a, (char *)inpath);
        (void)av_push(&a, NULL);
        if (a.oom) {
            free(a.v);
            if (spool)
                unlink(path);
            return die_msg("aea-id: out of memory");
        }
        outrc = aead_main(a.n - 1, a.v);
        free(a.v);
        if (spool)
            unlink(path);
        return outrc;
    }
}

/* ---------- top level ---------- */

static void print_usage(void) {
    printf("usage: aae-cli %s\n",
           "probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|"
           "aea-id|aeadc");
    printf("single static binary (no oracle): encode=C aae decode=C aad "
           "list=C reparse encrypt/decrypt/id=C aead\n");
}

int main(int argc, char **argv) {
    const char *sub;
    char m[MSG_BUF];
    if (argc < 2 || !strcmp(argv[1], "-h") || !strcmp(argv[1], "--help") ||
        !strcmp(argv[1], "help")) {
        print_usage();
        return argc < 2 ? 2 : 0;
    }
    sub = argv[1];
    if (!strcmp(sub, "probe"))
        return cmd_probe(argc - 2, argv + 2, argv[0]);
    if (!strcmp(sub, "aar-encode"))
        return cmd_aar_encode(argc - 2, argv + 2);
    if (!strcmp(sub, "aar-decode"))
        return cmd_aar_decode(argc - 2, argv + 2);
    if (!strcmp(sub, "aar-list"))
        return cmd_aar_list(argc - 2, argv + 2);
    if (!strcmp(sub, "aea-encrypt"))
        return cmd_aea_encrypt(argc - 2, argv + 2);
    if (!strcmp(sub, "aea-decrypt"))
        return cmd_aea_decrypt(argc - 2, argv + 2);
    if (!strcmp(sub, "aea-id"))
        return cmd_aea_id(argc - 2, argv + 2);
    if (!strcmp(sub, "aeadc"))
        return cmd_aeadc(argc - 2, argv + 2);
    snprintf(m, sizeof m, "unknown command: %s (see: aae-cli help)", sub);
    return die_msg(m);
}
