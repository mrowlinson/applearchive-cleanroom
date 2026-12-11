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
#include <fcntl.h>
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
    if (!pos)
        return -2;
    while (i < argc) {
        const char *a = argv[i];
        if (!strcmp(a, "--")) {
            for (int j = i + 1; j < argc; j++)
                pos[npos++] = argv[j];
            break;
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
    char tmp[8192];
    size_t n = strlen(path);
    if (n == 0 || n >= sizeof tmp)
        return -1;
    memcpy(tmp, path, n + 1);
    if (tmp[n - 1] == '/')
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
    char date[32];
    time_t now;
    (void)argv;
    if (argc != 0)
        return die_msg("usage: aae-cli probe");
    uname(&u);
    now = time(NULL);
    strftime(date, sizeof date, "%Y-%m-%dT%H:%M:%SZ", gmtime(&now));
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
    for (size_t i = 0; i < 7; i++) {
        if (!strcmp(a, k[i]))
            return 1;
    }
    return 0;
}

/* encode.py parse_size: ^([0-9]+)([bkmg]?)$ lowercase only. -1 = no match. */
static long long parse_size_enc(const char *s) {
    size_t n = strlen(s), i = 0;
    unsigned long long v = 0;
    if (n == 0)
        return -1;
    while (i < n && s[i] >= '0' && s[i] <= '9') {
        v = v * 10 + (unsigned)(s[i] - '0');
        if (v > 0xFFFFFFFFFFFFFFFULL)
            return -2;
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
        if (v > 0xFFFFFFFFFFFFFFFFULL / m)
            return -2;
        v *= m;
    }
    if (v > 0x7FFFFFFFFFFFFFFFULL)
        return -2;
    return (long long)v;
}

/* Run the encoder entry for raven/bitmap with stderr captured: the entry
 * returns 1 with the honest marker on refusal-class inputs, but the CLI
 * contract reserves 1 for operation failures and 2 for usage/harness-level
 * errors — the same wrap proto/encode.py callers get via SystemExit
 * (src/aae-cli:117-130). Success passes through (exit 0, stderr forwarded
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
        if (capn + (size_t)n + 1 <= capc) {
            memcpy(cap + capn, t, (size_t)n);
            capn += (size_t)n;
        }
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
        return ae_main(argc, argv); /* fallback: direct */
    saved = dup(STDERR_FILENO);
    if (saved < 0) {
        fclose(tmp);
        return ae_main(argc, argv); /* fallback: direct */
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
        return ae_main(argc, argv); /* fallback: direct */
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
}

static int cmd_aar_encode(int argc, char **argv) {
    /* No flags table: opts are initialized inline above (the old table
     * was never read; removed rather than wired). */
    Opt opts[3] = {{"--alg", NULL}, {"--block", NULL}, {"--threads", NULL}};
    char err[1024], m[8192];
    char **pos = NULL;
    int npos = 0, r;
    const char *alg, *blk, *thr, *src, *dst;
    char *args[10];
    int na = 0;
    r = parse_kv(argc, argv, opts, 3, &pos, &npos, err, sizeof err);
    if (r != 0) {
        snprintf(m, sizeof m, "aar-encode: %s", err);
        free(pos);
        return die_msg(m);
    }
    alg = opt_val(opts, 3, "alg");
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
    blk = opt_val(opts, 3, "block");
    if (blk) {
        /* Canonical refusal (contract refusal-exit-2): any unparsable
         * (non-lowercase-set) or out-of-range value exits 2 with the
         * message "invalid block size: <val>" (raw val), matching the
         * Python-fixed text exactly. No backend pass-through. */
        long long v = parse_size_enc(blk);
        if (v < 1 || v > 134217728) {
            snprintf(m, sizeof m,
                     "aar-encode --alg %s: invalid block size: %s",
                     alg, blk);
            free(pos);
            return die_msg(m);
        }
    }
    thr = opt_val(opts, 3, "threads");
    args[na++] = "aae";
    args[na++] = (char *)src;
    args[na++] = (char *)dst;
    args[na++] = "--alg";
    args[na++] = (char *)alg;
    if (blk) {
        args[na++] = "--block";
        args[na++] = (char *)blk;
    }
    if (thr) {
        args[na++] = "--threads";
        args[na++] = (char *)thr;
    }
    args[na] = NULL;
    free(pos);
    if (!strcmp(alg, "lzraven") || !strcmp(alg, "lzbitmap"))
        return run_encode_capture(na, args, alg);
    return ae_main(na, args);
}

/* ---------- aar-decode ---------- */

static int cmd_aar_decode(int argc, char **argv) {
    const char *src = NULL, *dst = NULL, *thr = NULL;
    char m[8192];
    char *args[6];
    int na = 0, i, npos = 0;
    const char *pos[2];
    for (i = 0; i < argc; i++) {
        const char *a = argv[i];
        if (!strcmp(a, "--threads")) {
            if (i + 1 >= argc)
                return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
            thr = argv[++i];
        } else if (!strncmp(a, "--threads=", 10)) {
            thr = a + 10;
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
    args[na++] = "aad";
    args[na++] = (char *)src;
    args[na++] = (char *)dst;
    if (thr) {
        args[na++] = "--threads";
        args[na++] = (char *)thr;
    }
    args[na] = NULL;
    return aad_main(na, args);
}

/* ---------- aar-list: pure C reparse (proto/aad.py PAT walk) ---------- */

/* Claimed-decoded routing for aar-list (ram-advice #1/#9): the list
 * path already streams block-by-block at every size (IO-07), so the
 * >8MiB claimed rule selects only the pbzx presize cap in dec_block;
 * the buffered-to-live flush stays gated on ACTUAL decoded bytes
 * (>=262144) exactly as before, preserving hard-failure discard
 * semantics and stdout bytes at every size. */
static int list_claim_big;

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
                          unsigned long long unc, size_t *outlen, int *fail) {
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
        /* hard cap like aad.c unc+1: a valid stream emits exactly unc
         * bytes, so reaching unc+1 without STREAM_END proves corrupt.
         * Bounds growth (no wrap, no OOM spiral) and detects
         * over-decode. Presize to the cap: starting at unc forced an
         * exact-fit realloc after the last valid byte. */
        size_t lim = (unc < (unsigned long long)(size_t)-1) ?
                     (size_t)unc + 1 : (size_t)-1;
        /* Claimed-big archives: presize at most 8MiB and let the loop
         * below grow by actual output (geometric, capped at lim);
         * small-claimed lists keep the exact base presize. */
        size_t cap = (list_claim_big &&
                      lim > (size_t)(8u * 1024u * 1024u))
                         ? (size_t)(8u * 1024u * 1024u)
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
    if (!memcmp(magic, "pbze", 4)) {
        size_t dstn = (size_t)unc + 1;
        size_t scrn = compression_decode_scratch_buffer_size(COMPRESSION_LZFSE);
        uint8_t *dst = malloc(dstn ? dstn : 1);
        uint8_t *scr = malloc(scrn ? scrn : 1);
        size_t got;
        if (!dst || !scr) {
            free(dst);
            free(scr);
            *fail = 1;
            return NULL;
        }
        got = compression_decode_buffer(dst, dstn, pay, comp, scr,
                                        COMPRESSION_LZFSE);
        free(scr);
        if (got == unc && unc) {
            *outlen = got;
            return dst;
        }
        free(dst);
        *fail = 1;
        return NULL;
    }
    /* pbz4/pbzm/pbzb need out-of-scope backends: honest error, exit 1. */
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

static int uint_w(uint8_t st) {
    if (st == '1')
        return 1;
    if (st == '2')
        return 2;
    if (st == '4')
        return 4;
    if (st == '8')
        return 8;
    return 0;
}

static int blob_w(uint8_t st) {
    if (st == 'A')
        return 2;
    if (st == 'B')
        return 4;
    if (st == 'C')
        return 8;
    return 0;
}

static int hash_l(uint8_t st) {
    if (st == 'F')
        return 4;
    if (st == 'G')
        return 20;
    if (st == 'H')
        return 32;
    if (st == 'I')
        return 48;
    if (st == 'J')
        return 64;
    return 0;
}

static int ts_l(uint8_t st) {
    if (st == 'S')
        return 8;
    if (st == 'T')
        return 12;
    return 0;
}

/* IO-07: streaming list parser. Decoded inner bytes are fed block by
 * block; headers are accumulated (<=64KiB) and parsed complete, blob
 * bytes are counted past, and the first PAT line per item is emitted.
 * Lines go to a memory buffer until the chain outcome is known to
 * print (clean end, or decoded >= 262144 where any later chain
 * failure is the soft/blob flavor that prints the decoded prefix,
 * exactly as the old whole-inner walk did); from then on lines go
 * straight to stdout as items complete. Hard chain failures before
 * that threshold discard the buffer: no stdout, same stanza bytes,
 * same rc - error precedence of the old parse_chain path preserved.
 * At true stream end a mid-blob item emits its PAT (old parse_one_hdr
 * return-2 short item); a mid-header item is discarded (return 1). */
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
} ListParse;

static void lp_reset_item(ListParse *lp) {
    lp->state = 0;
    lp->hdrlen = 0;
    lp->pat_found = 0;
    lp->pat_hasval = 0;
    lp->pat_off = 0;
    lp->pat_len = 0;
    lp->skip = 0;
}

static void lp_emit(ListParse *lp) {
    const unsigned char *v;
    size_t n;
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

/* Parse one complete header in lp->hdr[0..hsize). Mirrors the old
 * parse_one_hdr entry walk (bounds, subtypes, first-PAT record, blob
 * total excluding TYP) but with saturating skip count: the old code
 * returned short-item (2) when the blob total ran past the inner end;
 * here the item completes short at stream end (lp_finish). */
static void lp_parse_header(ListParse *lp) {
    size_t p = 6, end = lp->hsize;
    unsigned long long skip = 0;
    int bad = 0;
    while (p < end && !bad) {
        uint8_t st;
        const unsigned char *key;
        int uw, bw, hl, tl;
        if (p + 4 > end) {
            bad = 1;
            break;
        }
        key = lp->hdr + p;
        st = lp->hdr[p + 3];
        p += 4;
        if (st == '*') {
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 0;
            }
        } else if ((uw = uint_w(st)) > 0) {
            if (p + (size_t)uw > end) {
                bad = 1;
                break;
            }
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 0;
            }
            p += (size_t)uw;
        } else if ((bw = blob_w(st)) > 0) {
            unsigned long long bl = 0;
            int b;
            if (p + (size_t)bw > end) {
                bad = 1;
                break;
            }
            for (b = 0; b < bw; b++)
                bl |= (unsigned long long)lp->hdr[p + b] << (8 * b);
            p += (size_t)bw;
            if (!memcmp(key, "TYP", 3)) {
                if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                    lp->pat_found = 1;
                    lp->pat_hasval = 0;
                }
                continue;
            }
            if (skip > (unsigned long long)-1 / 4)
                skip = (unsigned long long)-1 / 4;
            else {
                skip += bl;
                if (skip > (unsigned long long)-1 / 4)
                    skip = (unsigned long long)-1 / 4;
            }
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 0;
            }
        } else if ((hl = hash_l(st)) > 0) {
            if (p + (size_t)hl > end) {
                bad = 1;
                break;
            }
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 1;
                lp->pat_off = p;
                lp->pat_len = (size_t)hl;
            }
            p += (size_t)hl;
        } else if ((tl = ts_l(st)) > 0) {
            if (p + (size_t)tl > end) {
                bad = 1;
                break;
            }
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 1;
                lp->pat_off = p;
                lp->pat_len = (size_t)tl;
            }
            p += (size_t)tl;
        } else if (st == 'P') {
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
            if (!lp->pat_found && !memcmp(key, "PAT", 3)) {
                lp->pat_found = 1;
                lp->pat_hasval = 1;
                lp->pat_off = p + 2;
                lp->pat_len = ln;
            }
            p += 2 + ln;
        } else {
            bad = 1;
            break;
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
    while (len && lp->state != 3 && !lp->oom) {
        if (lp->state == 0) {
            size_t need = 6 - lp->hdrlen;
            size_t take = need < len ? need : len;
            memcpy(lp->hdr + lp->hdrlen, buf, take);
            lp->hdrlen += take;
            buf += take;
            len -= take;
            if (lp->hdrlen == 6) {
                if (memcmp(lp->hdr, "AA01", 4) && memcmp(lp->hdr, "YAA1", 4)) {
                    lp->state = 3;
                    break;
                }
                lp->hsize = (uint16_t)(lp->hdr[4] | ((uint16_t)lp->hdr[5] << 8));
                if (lp->hsize < 6) {
                    lp->state = 3;
                    break;
                }
                lp->pat_found = 0;
                lp->pat_hasval = 0;
                lp->skip = 0;
                if (lp->hsize == 6)
                    lp_parse_header(lp);
                else
                    lp->state = 1;
            }
        } else if (lp->state == 1) {
            size_t need = (size_t)lp->hsize - lp->hdrlen;
            size_t take = need < len ? need : len;
            memcpy(lp->hdr + lp->hdrlen, buf, take);
            lp->hdrlen += take;
            buf += take;
            len -= take;
            if (lp->hdrlen == lp->hsize)
                lp_parse_header(lp);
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

static void lp_flush(ListParse *lp) {
    if (lp->outlen)
        fwrite(lp->outbuf, 1, lp->outlen, stdout);
    lp->outlen = 0;
    lp->live = 1;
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
    int hard = 0, soft = 0;
    err[0] = 0;
    list_claim_big = 0;
    if (argc != 1 || argv[0][0] == '-')
        return die_msg("usage: aae-cli aar-list IN.aar");
    {
        static char list_obuf[65536];
        (void)setvbuf(stdout, list_obuf, _IOFBF, sizeof list_obuf);
    }
    f = fopen(argv[0], "rb");
    if (!f) {
        struct stat st;
        if (stat(argv[0], &st) == 0)
            return die_msg("aar-list: cannot read input");
        {
            char m2[8192];
            snprintf(m2, sizeof m2, "missing: %s", argv[0]);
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
        return 1;
    }
    if (size == 0) {
        /* empty: silent empty list, rc 0 (old parse_chain len==0) */
    } else if (size < 6) {
        snprintf(err, sizeof err, "%s", STREAM_TAIL);
        hard = 1;
    } else {
        unsigned char pre[12];
        if (read_exact(f, pre, 6) != 0) {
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
                free(lp->outbuf);
                free(lp);
                fclose(f);
                return die_msg("aar-list: cannot read input");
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
                free(lp);
                fclose(f);
                return die_msg("aar-list: cannot read input");
            } else {
                bsize = rd64be(pre + 4);
                if (bsize == 0 || bsize > 0x8000000ULL) {
                    snprintf(err, sizeof err, "%s", BSIZE_ERR);
                    hard = 1;
                } else {
                    /* Claimed-decoded pre-scan (headers only, payloads
                     * seeked over): sum of block raw sizes, saturating.
                     * Stops at the first anomalous header (the main
                     * loop below reproduces the exact error for it);
                     * the file is rewound to offset 12 afterwards, so
                     * stdout/stderr/rc are unchanged at every size. */
                    {
                        unsigned long long claimed = 0;
                        size_t soff = 12;
                        while (soff < size) {
                            unsigned char hb[16];
                            uint64_t raw, pay;
                            if (soff + 16 > size)
                                break;
                            if (fseek(f, (long)soff, SEEK_SET) != 0 ||
                                read_exact(f, hb, 16) != 0)
                                break;
                            raw = rd64be(hb);
                            pay = rd64be(hb + 8);
                            if (raw > bsize || pay > bsize ||
                                soff + 16 + (size_t)pay > size)
                                break;
                            claimed = (raw >
                                       (unsigned long long)-1 - claimed)
                                          ? (unsigned long long)-1
                                          : claimed + raw;
                            soff += 16 + (size_t)pay;
                        }
                        list_claim_big =
                            claimed > (8ULL * 1024ULL * 1024ULL);
                        if (fseek(f, 12, SEEK_SET) != 0)
                            list_claim_big = 0;
                    }
                    off = 12;
                    while (off < size && !hard && !soft) {
                        int blob = decoded >= 262144;
                        unsigned char hb[16];
                        uint64_t raw, pay;
                        size_t comp, have = 0;
                        uint8_t *blk;
                        int fail = 0;
                        char m[512];
                        if (off + 16 > size) {
                            if (!blob) {
                                t1_msg(m, sizeof m, "0x94034400",
                                       "truncated stream header", 0);
                                snprintf(err, sizeof err, "%s", m);
                                hard = 1;
                            } else
                                soft = 1;
                            break;
                        }
                        if (read_exact(f, hb, 16) != 0) {
                            free(paybuf);
                            free(lp->outbuf);
                            free(lp);
                            fclose(f);
                            return die_msg("aar-list: cannot read input");
                        }
                        raw = rd64be(hb);
                        pay = rd64be(hb + 8);
                        if (raw > bsize || pay > bsize) {
                            if (!blob) {
                                t1_msg(m, sizeof m, "0x94036800",
                                       "corrupted stream header", 0);
                                snprintf(err, sizeof err, "%s", m);
                                hard = 1;
                            } else
                                soft = 1;
                            break;
                        }
                        comp = (size_t)pay;
                        if (off + 16 + comp > size) {
                            if (!blob) {
                                t1_msg(m, sizeof m, "0x94036c00",
                                       "truncated stream payload", 0);
                                snprintf(err, sizeof err, "%s", m);
                                hard = 1;
                            } else
                                soft = 1;
                            break;
                        }
                        if (comp > paycap) {
                            unsigned char *nb = realloc(paybuf, comp);
                            if (!nb) {
                                free(paybuf);
                                free(lp->outbuf);
                                free(lp);
                                fclose(f);
                                return 1;
                            }
                            paybuf = nb;
                            paycap = comp;
                        }
                        if (read_exact(f, paybuf, comp) != 0) {
                            free(paybuf);
                            free(lp->outbuf);
                            free(lp);
                            fclose(f);
                            return die_msg("aar-list: cannot read input");
                        }
                        blk = dec_block((const char *)pre, paybuf, comp,
                                        raw, &have, &fail);
                        if (!blk) {
                            if (!blob) {
                                t1_msg(m, sizeof m, "0x94039800",
                                       "block decompression failed", 0);
                                snprintf(err, sizeof err, "%s", m);
                                hard = 1;
                            } else
                                soft = 1;
                            break;
                        }
                        if (have)
                            lp_feed(lp, blk, have);
                        free(blk);
                        decoded += have;
                        if (lp->oom) {
                            free(paybuf);
                            free(lp->outbuf);
                            free(lp);
                            fclose(f);
                            return 1;
                        }
                        if (!lp->live && decoded >= 262144)
                            lp_flush(lp);
                        off += 16 + comp;
                    }
                }
            }
        }
    }
    fclose(f);
    free(paybuf);
    if (hard) {
        fprintf(stderr, "aae-cli: aar-list: %s\n", err);
        free(lp->outbuf);
        free(lp);
        return 1;
    }
    (void)soft;
    lp_finish(lp);
    if (lp->oom) {
        free(lp->outbuf);
        free(lp);
        return 1;
    }
    if (!lp->live)
        lp_flush(lp);
    free(lp->outbuf);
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
    char **a = malloc((size_t)(argc + 2) * sizeof *a);
    int rc, i;
    if (!a)
        return die_msg("aeadc: out of memory");
    a[0] = "aeadc";
    for (i = 0; i < argc; i++)
        a[i + 1] = argv[i];
    rc = aead_main(argc + 1, a);
    free(a);
    return rc;
}

typedef struct {
    char **v;
    int n, cap;
} Argv;

static void av_push(Argv *a, char *s) {
    if (a->n + 1 >= a->cap) {
        int nc = a->cap ? a->cap * 2 : 32;
        char **nv = realloc(a->v, (size_t)nc * sizeof *nv);
        if (!nv)
            exit(1);
        a->v = nv;
        a->cap = nc;
    }
    a->v[a->n++] = s;
}

static void av_opt(Argv *a, const char *flag, const char *val) {
    if (val) {
        av_push(a, (char *)flag);
        av_push(a, (char *)val);
    }
}

static int cmd_aea_encrypt(int argc, char **argv) {
    static const char *flags[] = {
        "--profile", "--alg", "--block", "--threads", "--password",
        "--password-file", "--key", "--key-value", "--key-file",
        "--recipient-pub", "--sign-priv", "--checksum", "--padding",
        "--auth-data", "--auth-data-value", "--auth-data-key"};
    Opt opts[16];
    char err[1024], hv[8192], m[8192];
    char **pos = NULL;
    int npos = 0, r, i, rc;
    const char *profile, *src, *dst, *k;
    Argv a = {NULL, 0, 0};
    for (i = 0; i < 16; i++) {
        opts[i].flag = flags[i];
        opts[i].val = NULL;
    }
    r = parse_kv(argc, argv, opts, 16, &pos, &npos, err, sizeof err);
    if (r != 0) {
        snprintf(m, sizeof m, "aea-encrypt: %s", err);
        free(pos);
        return die_msg(m);
    }
    profile = opt_val(opts, 16, "profile");
    if (!profile || npos != 2) {
        free(pos);
        return die_msg("usage: aae-cli aea-encrypt --profile P [--alg A] "
                       "[--block S] [--threads N] "
                       "[--password PW|--key HEX|...] IN OUT");
    }
    src = pos[0];
    dst = pos[1];
    if (strcmp(src, "-") && !file_exists(src)) {
        snprintf(m, sizeof m, "missing: %s", src);
        free(pos);
        return die_msg(m);
    }
    av_push(&a, "aeadc");
    av_push(&a, "encrypt");
    av_push(&a, "--profile");
    av_push(&a, (char *)profile);
    av_opt(&a, "-a", opt_val(opts, 16, "alg"));
    av_opt(&a, "-b", opt_val(opts, 16, "block"));
    av_opt(&a, "--threads", opt_val(opts, 16, "threads"));
    av_opt(&a, "--checksum", opt_val(opts, 16, "checksum"));
    av_opt(&a, "--padding", opt_val(opts, 16, "padding"));
    av_opt(&a, "--password", opt_val(opts, 16, "password"));
    av_opt(&a, "--password-file", opt_val(opts, 16, "password-file"));
    k = opt_val(opts, 16, "key");
    if (k)
        av_opt(&a, "--key-value", hexval(k, hv, sizeof hv));
    av_opt(&a, "--key-value", opt_val(opts, 16, "key-value"));
    av_opt(&a, "--key", opt_val(opts, 16, "key-file"));
    av_opt(&a, "--recipient-pub", opt_val(opts, 16, "recipient-pub"));
    av_opt(&a, "--sign-priv", opt_val(opts, 16, "sign-priv"));
    av_opt(&a, "--auth-data", opt_val(opts, 16, "auth-data"));
    av_opt(&a, "--auth-data-value", opt_val(opts, 16, "auth-data-value"));
    av_opt(&a, "--auth-data-key", opt_val(opts, 16, "auth-data-key"));
    if (strcmp(src, "-"))
        av_opt(&a, "-i", src);
    if (strcmp(dst, "-"))
        av_opt(&a, "-o", dst);
    av_push(&a, NULL);
    free(pos);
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
    char err[1024], hv[8192], m[8192];
    char **pos = NULL;
    int npos = 0, r, i, rc;
    const char *src, *dst, *k;
    Argv a = {NULL, 0, 0};
    for (i = 0; i < 10; i++) {
        opts[i].flag = flags[i];
        opts[i].val = NULL;
    }
    r = parse_kv(argc, argv, opts, 10, &pos, &npos, err, sizeof err);
    if (r != 0) {
        snprintf(m, sizeof m, "aea-decrypt: %s", err);
        free(pos);
        return die_msg(m);
    }
    if (npos != 2) {
        free(pos);
        return die_msg("usage: aae-cli aea-decrypt "
                       "[--password PW|--key HEX|...] IN OUT");
    }
    src = pos[0];
    dst = pos[1];
    if (strcmp(src, "-") && !file_exists(src)) {
        snprintf(m, sizeof m, "missing: %s", src);
        free(pos);
        return die_msg(m);
    }
    av_push(&a, "aeadc");
    av_push(&a, "decrypt");
    av_opt(&a, "--password", opt_val(opts, 10, "password"));
    av_opt(&a, "--password-file", opt_val(opts, 10, "password-file"));
    k = opt_val(opts, 10, "key");
    if (k)
        av_opt(&a, "--key-value", hexval(k, hv, sizeof hv));
    av_opt(&a, "--key-value", opt_val(opts, 10, "key-value"));
    av_opt(&a, "--key", opt_val(opts, 10, "key-file"));
    av_opt(&a, "--recipient-priv", opt_val(opts, 10, "recipient-priv"));
    av_opt(&a, "--sign-pub", opt_val(opts, 10, "sign-pub"));
    av_opt(&a, "--range-offset", opt_val(opts, 10, "range-offset"));
    av_opt(&a, "--range-size", opt_val(opts, 10, "range-size"));
    av_opt(&a, "--threads", opt_val(opts, 10, "threads"));
    if (strcmp(src, "-"))
        av_opt(&a, "-i", src);
    if (strcmp(dst, "-"))
        av_opt(&a, "-o", dst);
    av_push(&a, NULL);
    free(pos);
    rc = aead_main(a.n - 1, a.v);
    free(a.v);
    return rc;
}

static int cmd_aea_id(int argc, char **argv) {
    const char *src;
    char m[8192], m2[8192];
    char *args[8];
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
        char path[8192];
        uint8_t buf[65536];
        ssize_t n;
        int fd, outrc;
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
        /* Direct in-process call: the old fork-failure fallback ran
         * exactly this and returned its code, proving equivalence. */
        args[0] = "aeadc";
        args[1] = "id";
        args[2] = "-i";
        args[3] = path;
        args[4] = NULL;
        outrc = aead_main(4, args);
        unlink(path);
        return outrc;
    }
    args[0] = "aeadc";
    args[1] = "id";
    args[2] = "-i";
    args[3] = (char *)src;
    args[4] = NULL;
    return aead_main(4, args);
}

/* ---------- top level ---------- */

static void print_usage(void) {
    printf("usage: aae-cli %s\n",
           "probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|"
           "aea-id");
    printf("single static binary (no oracle): encode=C aae decode=C aad "
           "list=C reparse encrypt/decrypt/id=C aead\n");
}

int main(int argc, char **argv) {
    const char *sub;
    char m[8192];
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
