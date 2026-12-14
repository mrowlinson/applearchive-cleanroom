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
 *               fixed-salt (test-flag builds only, fx3/D5) and stdio plus
 *               selftest have no aea-* equivalents)
 * Black-box + own proto only. No Python, no subprocess, no execv.
 */
#define _DARWIN_C_SOURCE 1
#include <compression.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <signal.h>
#include <pthread.h>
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
#include "../aad_shared.h"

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

/* B1#2 note: usage strings keep the doubled "aae-cli: usage:
 * aae-cli <cmd>" bytes — stripping the inner name broke the
 * test_cli argv-parity cells vs the Python reference (which
 * _die-prefixes the same doubled text), so the strip was reverted;
 * see lane report (BLOCKED B1#2). */
static int die_msg(const char *msg) {
    fprintf(stderr, "aae-cli: %s\n", msg);
    return 2;
}

/* "missing: <path>" die without MSG_BUF truncation (A9#14): long
 * paths print in full; short-path bytes identical to the old
 * snprintf+die_msg form. */
static int die_missing(const char *p) {
    fprintf(stderr, "aae-cli: missing: %s\n", p);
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
            if (errbuf && errlen > 0)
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
                if (errbuf && errlen > 0)
                    snprintf(errbuf, errlen, "flag %s needs a value", a);
                free(pos);
                return -1;
            }
            opts[hit].val = argv[i + 1];
            i += 2;
        } else if (!strcmp(a, "-")) {
            pos[npos++] = argv[i++];
        } else if (a[0] == '-') {
            if (errbuf && errlen > 0)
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
        if (!strncmp(opts[k].flag, "--", 2) &&
            !strcmp(opts[k].flag + 2, name))
            return opts[k].val;
    }
    return NULL;
}

/* One mkdir step: ok on creation or on EEXIST only when the
 * existing component is a directory (A8#8: a regular file at the
 * path is a failure, not exist_ok). */
static int mkdir_component(const char *path) {
    struct stat st;
    if (mkdir(path, 0777) == 0)
        return 0;
    if (errno != EEXIST)
        return -1;
    return (stat(path, &st) == 0 && S_ISDIR(st.st_mode)) ? 0 : -1;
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
            if (mkdir_component(tmp) != 0)
                return -1;
            *p = '/';
        }
    }
    if (mkdir_component(tmp) != 0)
        return -1;
    return 0;
}

/* Regular-file existence (A8#9): dirs/fifos do not pass as input
 * files; callers report them missing instead of feeding them to a
 * backend. Symlinks to regular files pass (stat follows). */
static int file_exists(const char *p) {
    struct stat st;
    return stat(p, &st) == 0 && S_ISREG(st.st_mode);
}

/* ---------- stream-input spool + signal cleanup ----------
 * Non-regular archive inputs (pipe/FIFO/char/socket, e.g. /dev/stdin
 * on a pipe) are spooled to a regular temp file so the existing
 * seek/pread backends run byte-identically to file mode (oracle:
 * aa extract/list accept stdin pipes and named FIFOs, rc+tree ==
 * file mode; "-" is a literal path there, not stdin). The spool is
 * a named mkstemp file (backends reopen it by name); SIGINT/SIGTERM/
 * SIGHUP/SIGPIPE/SIGQUIT during spooling or consumption unlink it
 * and re-raise, matching the oracle tools' death-by-signal rc
 * (r17 A7: HUP/PIPE deaths leaked the named spool). atexit is the
 * safety net for plain return exits. */
static char g_spool_path[CLI_PATHBUF];
static volatile sig_atomic_t g_spool_active;
#define SPOOL_NSIG 5
static const int g_spool_sigs[SPOOL_NSIG] = {SIGINT, SIGTERM, SIGHUP,
                                             SIGPIPE, SIGQUIT};
static struct sigaction g_spool_old[SPOOL_NSIG];
static volatile sig_atomic_t g_spool_installed[SPOOL_NSIG];
static int g_spool_on;
static int g_spool_atexit_on;

static void spool_sig_handler(int sig) {
    int i;
    if (g_spool_active)
        unlink(g_spool_path);
    for (i = 0; i < SPOOL_NSIG; i++)
        if (g_spool_installed[i])
            sigaction(g_spool_sigs[i], &g_spool_old[i], NULL);
    signal(sig, SIG_DFL);
    {
        /* The signal is blocked while its handler runs; unblock it
         * or the re-raise only pends and the _exit fallback fires
         * (rc 128+sig instead of death-by-signal). */
        sigset_t set;
        sigemptyset(&set);
        sigaddset(&set, sig);
        sigprocmask(SIG_UNBLOCK, &set, NULL);
    }
    raise(sig);
    _exit(128 + sig);
}

static void spool_atexit_cb(void) {
    if (g_spool_active)
        unlink(g_spool_path);
}

/* Block the handled signals across install/release (and around
 * mkstemp+arm at the spool sites) so the handler never runs
 * mid-cleanup or mid-arm: a signal arriving there pends until the
 * saved mask is restored, then meets the final dispositions (our
 * handler while armed, the restored old actions after release). */
static void spool_block_signals(sigset_t *oldmask) {
    sigset_t set;
    int i;
    sigemptyset(&set);
    for (i = 0; i < SPOOL_NSIG; i++)
        sigaddset(&set, g_spool_sigs[i]);
    (void)pthread_sigmask(SIG_BLOCK, &set, oldmask);
}

static void spool_restore_signals(const sigset_t *oldmask) {
    (void)pthread_sigmask(SIG_SETMASK, oldmask, NULL);
}

static void spool_install_cleanup(void) {
    sigset_t oldmask;
    int i;
    sigemptyset(&oldmask);
    spool_block_signals(&oldmask);
    if (!g_spool_atexit_on) {
        g_spool_atexit_on = 1;
        (void)atexit(spool_atexit_cb);
    }
    if (g_spool_on) {
        spool_restore_signals(&oldmask);
        return;
    }
    g_spool_on = 1;
    for (i = 0; i < SPOOL_NSIG; i++) {
        struct sigaction sa, cur;
        /* fx63cli P10/PRE-3: honor inherited SIG_IGN -- query the
         * current disposition first and install only when it is
         * not SIG_IGN (oracle ignores those signals too: r44 cell
         * A spool-phase + cell B decode-phase HUP-IGN, r45 PRE-3
         * TERM-IGN). installed[] keys the restore list on
         * actually-installed handlers only. */
        memset(&cur, 0, sizeof cur);
        if (sigaction(g_spool_sigs[i], NULL, &cur) != 0 ||
            cur.sa_handler == SIG_IGN)
            continue;
        memset(&sa, 0, sizeof sa);
        sa.sa_handler = spool_sig_handler;
        sigemptyset(&sa.sa_mask);
        if (sigaction(g_spool_sigs[i], &sa, &g_spool_old[i]) == 0 &&
            g_spool_old[i].sa_handler != SIG_IGN)
            g_spool_installed[i] = 1;
    }
    spool_restore_signals(&oldmask);
}

static void spool_release(void) {
    sigset_t oldmask;
    int i;
    sigemptyset(&oldmask);
    spool_block_signals(&oldmask);
    if (g_spool_active) {
        unlink(g_spool_path);
        g_spool_active = 0;
    }
    if (g_spool_on) {
        for (i = 0; i < SPOOL_NSIG; i++) {
            if (g_spool_installed[i]) {
                sigaction(g_spool_sigs[i], &g_spool_old[i], NULL);
                g_spool_installed[i] = 0;
            }
        }
        g_spool_on = 0;
    }
    spool_restore_signals(&oldmask);
}

static void spool_begin(const char *path) {
    snprintf(g_spool_path, sizeof g_spool_path, "%s", path);
    g_spool_active = 1;
    spool_install_cleanup();
}

/* Classify src for archive-input commands. 1: regular file (use src
 * as-is, unchanged). 0: stream spooled to out (caller passes out to
 * the backend, then calls spool_release). -1: stat failed (caller
 * dies missing). -3: exists but neither regular nor stream (dir and
 * block devices keep their existing per-command handling). -2:
 * spool failed (die_msg already printed; caller returns 2). */
static int spool_stream_input(const char *src, const char *who, char *out,
                              size_t outsz) {
    struct stat st;
    char m[MSG_BUF];
    char tmpl[CLI_PATHBUF];
    sigset_t oldmask;
    const char *td;
    int td_err = 0, ifd, ofd;
    if (stat(src, &st) != 0)
        return -1;
    if (S_ISREG(st.st_mode))
        return 1;
    if (!S_ISFIFO(st.st_mode) && !S_ISCHR(st.st_mode) &&
        !S_ISSOCK(st.st_mode))
        return -3;
    ifd = open(src, O_RDONLY);
    if (ifd < 0) {
        if (errno == ENOENT || errno == ENXIO)
            return -1;
        snprintf(m, sizeof m, "%s: cannot read input", who);
        die_msg(m);
        return -2;
    }
    td = getenv("TMPDIR");
    if (!td || !*td)
        td = "/Volumes/NVME/applearchive-cleanroom-ws/tmp";
    if (mkdir_p(td) != 0)
        td_err = errno ? errno : EIO;
    else if (snprintf(tmpl, sizeof tmpl, "%s/aae-cli-in-XXXXXX", td) >=
             (int)sizeof tmpl)
        td_err = ENAMETOOLONG;
    if (td_err) {
        close(ifd);
        snprintf(m, sizeof m, "%s: cannot use TMPDIR %s: %s", who, td,
                 strerror(td_err));
        die_msg(m);
        return -2;
    }
    /* mkstemp first (final name in tmpl), then spool_begin copies
     * it into g_spool_path BEFORE g_spool_active=1 + handler
     * install; signals blocked across both so a signal in the
     * window pends until armed (handler unlinks the final name)
     * instead of dying by default disposition or unlinking the
     * template name and leaking the created file. */
    sigemptyset(&oldmask);
    spool_block_signals(&oldmask);
    ofd = mkstemp(tmpl);
    if (ofd < 0) {
        int e = errno;
        spool_restore_signals(&oldmask);
        close(ifd);
        snprintf(m, sizeof m, "%s: cannot use TMPDIR %s: %s", who, td,
                 strerror(e));
        die_msg(m);
        return -2;
    }
    spool_begin(tmpl);
    spool_restore_signals(&oldmask);
    for (;;) {
        uint8_t buf[65536];
        ssize_t n = read(ifd, buf, sizeof buf);
        ssize_t w = 0;
        if (n < 0 && errno == EINTR)
            continue;
        if (n < 0) {
            close(ifd);
            close(ofd);
            spool_release();
            snprintf(m, sizeof m, "%s: cannot read input", who);
            die_msg(m);
            return -2;
        }
        if (n == 0)
            break;
        while (w < n) {
            ssize_t k = write(ofd, buf + w, (size_t)(n - w));
            if (k < 0 && errno == EINTR)
                continue;
            if (k <= 0) {
                close(ifd);
                close(ofd);
                spool_release();
                snprintf(m, sizeof m, "%s: stdin spool failed", who);
                die_msg(m);
                return -2;
            }
            w += k;
        }
    }
    close(ifd);
    if (close(ofd) != 0) {
        spool_release();
        snprintf(m, sizeof m, "%s: stdin spool failed", who);
        die_msg(m);
        return -2;
    }
    snprintf(out, outsz, "%s", g_spool_path);
    return 0;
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
    if (uname(&u) != 0) {
        /* A8#33: never print blank os/arch on uname failure. */
        snprintf(u.sysname, sizeof u.sysname, "unknown");
        snprintf(u.machine, sizeof u.machine, "unknown");
    }
    now = time(NULL);
    tmv = gmtime(&now);
    if (tmv != NULL && strftime(date, sizeof date, "%Y-%m-%dT%H:%M:%SZ",
                                 tmv) == 0)
        snprintf(date, sizeof date, "1970-01-01T00:00:00Z");
    printf("backend=impl-unified(aae-cli-c)\n");
    printf("date_utc=%s\n", date);
    printf("os=%s\n", u.sysname);
    printf("arch=%s\n", u.machine);
    printf("cli=%s\n", self);
    printf("cc=%s\n", __VERSION__);
    return 0;
}

/* ---------- aar-encode ---------- */

/* A8#15: single source of truth — tokenize the comma list in
 * SUPPORTED_ALGS instead of a second hand-synced table. */
static int valid_alg(const char *a) {
    const char *s = SUPPORTED_ALGS;
    size_t n = strlen(a);
    while (*s) {
        const char *comma = strchr(s, ',');
        size_t tok = comma ? (size_t)(comma - s) : strlen(s);
        if (tok == n && !strncmp(s, a, n))
            return 1;
        if (!comma)
            break;
        s = comma + 1;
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
 * (mirrored by encap_emit_wrap below). Any nonzero entry rc wraps to 2
 * here (A8#18: the entry cannot distinguish refusal from operation
 * failure once linked in-process, so on this captured path rc 2 covers
 * both; the on-exit handler below does the same for direct die() exits).
 * Success passes through (exit 0, stderr forwarded) subject to the
 * 1MiB capture cap in encap_read_back (A8#19: stderr past the cap is
 * dropped, chunk + rest — forwarding is NOT verbatim beyond 1MiB).
 * In-process: stderr redirected to an anonymous temp file for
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
    if (ln > (size_t)INT_MAX)
        ln = (size_t)INT_MAX; /* A8#32: %.*s int precision guard */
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
        /* A8#16: only mark registered when atexit really armed the
         * handler; on (practically unreachable) failure the normal
         * return path below still wraps, only die()-exit wrapping
         * is lost. */
        if (atexit(encap_on_exit) == 0)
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
fallback: /* direct: capture setup failed; A8#17: apply the same
             * any-nonzero -> 2 wrap as the captured path instead of
             * leaking raw entry rc 1 for refusals. */
    return ae_main(argc, argv) ? 2 : 0;
}

typedef struct {
    char **v;
    int n, cap;
    int oom;
} Argv;

/* Returns 0 ok, -1 on OOM (a->oom set; caller checks once after the
 * push chain and dies with a message instead of exiting silently). */
/* A8#20: push takes const char * (argv strings are read-only in
 * every backend); the single internal cast stores into the
 * char** vector the backend entries expect. */
static int av_push(Argv *a, const char *s) {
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
    a->v[a->n++] = (char *)s;
    return 0;
}

static void av_opt(Argv *a, const char *flag, const char *val) {
    if (val) {
        (void)av_push(a, flag);
        (void)av_push(a, val);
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
    if (thr) {
        /* A8#21: sanitize --threads here with aae.c's thr_sanitize
         * rule (no digits/trailing junk/<=0 -> 1, >64 -> 64) and
         * forward the canonical decimal; downstream aae.c then
         * re-sanitizes idempotently, so output bytes are unchanged
         * for every input. */
        char *e = NULL;
        long tv = strtol(thr, &e, 10);
        static char thrbuf[32];
        if (e == thr || *e || tv <= 0)
            tv = 1;
        else if (tv > 64)
            tv = 64;
        snprintf(thrbuf, sizeof thrbuf, "%ld", tv);
        thr = thrbuf;
    }
    (void)av_push(&a, "aae");
    (void)av_push(&a, src);
    (void)av_push(&a, dst);
    (void)av_push(&a, "--alg");
    (void)av_push(&a, alg);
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
    Opt opts[1] = {{"--threads", NULL}};
    const int nflags = CLI_ARRAYLEN(opts);
    char err[1024];
    char **pos = NULL;
    int npos = 0, r;
    const char *src, *dst, *thr;
    Argv a = {NULL, 0, 0, 0};
    /* A8#11: shared parse_kv (was a hand parser diverging on '--',
     * unknown-dash timing, missing-value text). Any parse error maps
     * to the same usage die the hand parser produced (rc2). A8#10: a
     * dash-leading dst is now an unknown flag -> usage, instead of
     * mkdir_p creating a dash-named directory. "-" as src stays a
     * usage die (hand parser rejected a[0]=='-' at npos 0); "-" as
     * dst stays accepted via parse_kv positional, as before. */
    r = parse_kv(argc, argv, opts, nflags, &pos, &npos, err, sizeof err);
    if (r != 0 || npos != 2 || !strcmp(pos[0], "-")) {
        free(pos);
        return die_msg("usage: aae-cli aar-decode IN.aar OUTDIR");
    }
    src = pos[0];
    dst = pos[1];
    thr = opt_val(opts, nflags, "threads");
    {
        /* Stream inputs (stdin pipe / FIFO) spool to a regular temp
         * file first (oracle pipe parity); regular files take the
         * identical path as before. Dirs/missing stay die_missing. */
        char spath[CLI_PATHBUF];
        int sr = spool_stream_input(src, "aar-decode", spath,
                                    sizeof spath);
        if (sr == -1 || sr == -3) {
            free(pos);
            return die_missing(src);
        }
        if (sr == -2) {
            free(pos);
            return 2;
        }
        (void)av_push(&a, "aad");
        (void)av_push(&a, sr == 0 ? spath : src);
        (void)av_push(&a, dst);
        av_opt(&a, "--threads", thr);
        (void)av_push(&a, NULL);
        free(pos);
        if (a.oom) {
            free(a.v);
            if (sr == 0)
                spool_release();
            return die_msg("aar-decode: out of memory");
        }
        /* A8#12: mkdir only after the argv build + OOM check pass, so a
         * failed run leaves no created OUTDIR behind.
         * fx44 (r30fs6 A4'/A5'): a dest ending in "/." or "/.." takes a
         * single mkdir(dest) (oracle: no parent creation, missing
         * intermediate creates nothing); any root-mkdir failure here
         * is oracle-class rc1 bare "extract failed" (was rc2
         * "cannot mkdir: %s" via die_msg) on dangling/loop/to-file
         * and other degenerate dests alike. */
        {
            size_t dlen = strlen(dst);
            int dotend, mrc;
            char dbuf[CLI_PATHBUF];
            while (dlen > 1 && dst[dlen - 1] == '/')
                dlen--;
            dotend = (dlen >= 2 && dst[dlen - 2] == '/' &&
                      dst[dlen - 1] == '.') ||
                     (dlen >= 3 && dst[dlen - 3] == '/' &&
                      dst[dlen - 2] == '.' && dst[dlen - 1] == '.');
            if (dotend) {
                if (dlen >= sizeof dbuf) {
                    mrc = -1;
                } else {
                    memcpy(dbuf, dst, dlen);
                    dbuf[dlen] = '\0';
                    mrc = mkdir_component(dbuf);
                }
            } else {
                mrc = mkdir_p(dst);
            }
            if (mrc != 0) {
                fprintf(stderr, "extract failed");
                free(a.v);
                if (sr == 0)
                    spool_release();
                return 1;
            }
        }
        {
            int rc = aad_main(a.n - 1, a.v);
            free(a.v);
            if (sr == 0)
                spool_release();
            return rc;
        }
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

/* Stanza bodies + t1 fragments: shared via aad_shared.h (bodies
 * have no trailing newline; the hard path below prints them
 * prefixed with "aae-cli: aar-list: " and a trailing newline). */

static void t1_msg(char *b, size_t n, const char *code, const char *msg,
                   int blob) {
    /* Shared format fragments (aad_shared.h); this TU only buffers
     * into b (aad.c prints immediately via emit_t1). */
    snprintf(b, n, AAD_T1_HEAD "%s", code, msg,
             blob ? AAD_T1_BLOB_TAIL : AAD_T1_HDR_TAIL);
}

/* Caller-cached compression scratch, tagged with the algorithm it
 * was sized for (A8#1: the old untagged cache was sized once by the
 * first alg and reused blindly; today the sole caller passes one
 * fixed per-archive magic, so this is latent-only, but a mixed-magic
 * caller can no longer inherit a wrong-sized scratch). */
typedef struct {
    uint8_t *p;
    compression_algorithm alg;
} ScrCache;

/* decode one block payload -> malloc'd bytes (NULL + *fail=1 on failure). */
static uint8_t *dec_block(const char *magic, const uint8_t *pay, size_t comp,
                          unsigned long long unc, size_t *outlen, int *fail,
                          size_t presize_cap, ScrCache *scr) {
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
        z_stream zs;
        out = malloc(unc ? (size_t)unc : 1);
        if (!out) {
            *fail = 1;
            return NULL;
        }
        /* A8#34: one raw inflate instead of uncompress + full raw
         * re-decode on failure. Acceptance is the old fallback's:
         * aad.c parity (oracle decodes adler-broken streams,
         * case188), so the 2-byte zlib header and the adler trailer
         * are skipped unverified exactly as the fallback did, and
         * valid streams decode in a single pass either way. */
        memset(&zs, 0, sizeof zs);
        if (comp < 2 || inflateInit2(&zs, -15) != Z_OK) {
            free(out);
            *fail = 1;
            return NULL;
        }
        /* A8#3: avail_in/out are uInt; >4GiB spans would truncate.
         * Fail closed explicitly (outcome identical to the old
         * truncated single-shot inflate: got!=unc). */
        if (unc > UINT_MAX || comp - 2 > UINT_MAX) {
            inflateEnd(&zs);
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
            /* fx9decparity D3 (was A8#7): trailing-in-payload past
             * the adler trailer is IGNORED by oracle (trail-pbzz:
             * oracle decode+list rc0, first-hand) and by aad.c/py
             * decode; list must match. Exact got==unc still required. */
            if (r != Z_STREAM_END || got != unc) {
                free(out);
                *fail = 1;
                return NULL;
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
            if (r == LZMA_STREAM_END) {
                /* fx9decparity D3 (was A8#7): trailing payload after
                 * STREAM_END ignored by oracle (trail-pbzx oracle
                 * decode+list rc0, first-hand); have==unc below. */
                break;
            }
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
         * success iff got == unc (A8#5: incl. unc==0; aad.c keeps
         * its own `g == unc && unc` form, out of this TU). */
        compression_algorithm alg = COMPRESSION_LZFSE;
        size_t dstn;
        uint8_t *dst;
        /* A8#2: unc+1 would wrap at unc==SIZE_MAX (pbzx lim guard
         * has no such hole); fail closed instead of sizing 0/1. */
        if (unc == (unsigned long long)(size_t)-1) {
            *fail = 1;
            return NULL;
        }
        dstn = (size_t)unc + 1;
        dst = malloc(dstn);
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
        /* Reuse the caller-cached scratch across blocks when it was
         * sized for this alg (A8#1 tag check); freed by the caller
         * at list end. Trailing-in-payload ignored on every
         * dec_block path per oracle (fx9decparity D3; this path
         * exposes no consumed count, pbzz/pbzx now accept too). */
        if (scr->p == NULL || scr->alg != alg) {
            size_t scrn = compression_decode_scratch_buffer_size(alg);
            uint8_t *np = malloc(scrn ? scrn : 1);
            if (np == NULL) {
                free(dst);
                *fail = 1;
                return NULL;
            }
            free(scr->p);
            scr->p = np;
            scr->alg = alg;
        }
        got = compression_decode_buffer(dst, dstn, pay, comp, scr->p, alg);
        /* fx63cli P10#2: unc==0 hard-fails here exactly like decode
         * (aad.c `g == unc && unc`): compression_decode_buffer's
         * 0-on-error sentinel made got==unc accept garbage unc=0
         * blocks in list (oracle rc1 invalid-output-size). The
         * stored shortcut above (comp==unc==0) still accepts a
         * genuinely empty stored block. */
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

/* rd64be: shared via aad_shared.h (identical in aad.c/cli.c). */

/* Width of one entry value by subtype char, mirroring src/aad.c
 * entry_val_len: '*'=0, uint 1/2/4/8, blob prefix 2/4/8 (*is_blob;
 * the value is a little-endian length counted into the skip total),
 * hash 4/20/32/48/64 and ts 8/12 (*hasval: fixed-width value bytes
 * a PAT entry records). 'P' returns -2 (variable: 2-byte LE length
 * then that many bytes); unknown subtype returns -1. */
/* A8#31: kind out-param separates the two negative cases the old
 * single-int return conflated (-2 P-variable vs -1 unknown): now
 * returns width >=0, or -1 with *is_p distinguishing P from bad. */
static int val_width(uint8_t st, int *is_blob, int *hasval, int *is_p) {
    *is_blob = 0;
    *hasval = 0;
    *is_p = 0;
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
    case 'P': *is_p = 1; return -1;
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
    /* A8#23: typed state machine (was comment-only int codes). */
    enum { LP_S_FIRST6 = 0, LP_S_HEADER = 1, LP_S_SKIP = 2,
           LP_S_STOPPING = 3 } state;
    unsigned long long skip;
    int pat_found, pat_hasval;
    int pat_st; /* fx24fs2: first PAT subtype ('P' validates) */
    int badpath; /* fx24fs2: Invalid-entry-path stop (rc1, prior output kept) */
    int notyp;   /* fx63cli P11: no-TYPuint item stop (rc1 0xbd03ac00) */
    int typ_ok;  /* fx63cli P11: current item carries a uint-subtype TYP */
    int trunc_hd; /* fx63cli P11: EOF mid-item-header (rc1 0xbd011800) */
    size_t pat_off, pat_len;
    unsigned char *outbuf;
    size_t outlen, outcap;
    int live;
    int oom;
    int wfail; /* fx46 D4: stdout write failed (oracle rc0 silent) */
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
    lp->typ_ok = 0;
    lp->pat_hasval = 0;
    lp->pat_st = -1;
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

/* A8#24: only 1/2/4/8 are uint subtypes (the '1'..'8' range also
 * admitted 3/5/6/7, rejected upstream by val_width today). */
static int is_uint_sub(uint8_t st) {
    return st == '1' || st == '2' || st == '4' || st == '8';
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
    if (n > 8)
        n = 8; /* A8#25: shift 8*i must stay < 64 (callers pass 8/8/4) */
    for (i = 0; i < n; i++)
        v |= (uint64_t)p[i] << (8 * i);
    return v;
}

static int lp_pat_badpath(const ListParse *lp); /* def below lp_emit */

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
/* A8#26: one skip predicate for the count loop and the emit loop
 * (head entries by index, plus any later TYP/PAT-keyed entries). */
static int je_skipped(const ListParse *lp, int i) {
    if (i == lp->typ_idx || i == lp->pat_idx)
        return 1;
    return !memcmp(lp->je[i].key, "TYP", 3) ||
           !memcmp(lp->je[i].key, "PAT", 3);
}

/* A8#26: the PAT-P head-field condition, stated once.
 * fx15fs A9-4: raw PAT len >= 1024 drops the PAT field (oracle
 * JSON list omits PAT for gated entries; text list drops line). */
static int je_has_pat_p(const ListParse *lp) {
    return lp->pat_idx >= 0 && lp->je[lp->pat_idx].st == 'P' &&
           lp->je[lp->pat_idx].len < 1024;
}

/* A8#29: shared grow-or-OOM reserve for the buffered line sink
 * (was cloned in lp_emit_json's tail and lp_emit). 0 ok, -1 OOM
 * (lp->oom set). */
static int lp_out_reserve(ListParse *lp, size_t need) {
    size_t nc;
    unsigned char *no;
    if (need <= lp->outcap)
        return 0;
    nc = lp->outcap ? lp->outcap : 8192;
    while (nc < need)
        nc *= 2;
    no = realloc(lp->outbuf, nc);
    if (!no) {
        lp->oom = 1;
        return -1;
    }
    lp->outbuf = no;
    lp->outcap = nc;
    return 0;
}

static void lp_emit_json(ListParse *lp) {
    const JEnt *typ;
    int i, field, last;
    int nfields;
    if (lp->oom)
        return;
    if (lp->typ_idx < 0 || !is_uint_sub(lp->je[lp->typ_idx].st)) {
        lp->notyp = 1; /* fx63cli P11: ladder emits 0xbd03ac00 rc1 */
        lp->stop = 1;
        return;
    }
    if (lp_pat_badpath(lp)) { /* fx24fs2: suppress object, stop */
        lp->badpath = 1;
        lp->stop = 1;
        return;
    }
    typ = &lp->je[lp->typ_idx];
    nfields = 1;
    if (je_has_pat_p(lp))
        nfields++;
    for (i = 0; i < lp->nje; i++) {
        if (je_skipped(lp, i))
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
    if (je_has_pat_p(lp)) {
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
        if (je_skipped(lp, i))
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
            /* A8#28: hex-table putc pair per byte (was snprintf). */
            static const char kHex[] = "0123456789abcdef";
            jb_putc(lp, '"');
            for (k = 0; k < e->len; k++) {
                unsigned char hb = lp->hdr[e->off + k];
                jb_putc(lp, kHex[hb >> 4]);
                jb_putc(lp, kHex[hb & 0xf]);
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
        }
        /* A8#27: no else-null — je_push only records val_width-valid
         * subtypes (*,1/2/4/8,A,B,C,F,G,H,I,J,S,T,P), all handled
         * above; the old "null" branch was unreachable. */
        jb_puts(lp, last ? "\n" : ",\n");
        field++;
    }
    jb_puts(lp, "  }");
    if (lp->oom || lp->wfail)
        return;
    if (lp->live) {
        /* fx46 D4 (r30fs6): a failed live write latches wfail
         * (was: conflated to oom/rc2); oracle exits rc0 silent. */
        if (fputs(lp->njson ? ",\n" : "[\n", stdout) == EOF ||
            fwrite(lp->jb, 1, lp->jblen, stdout) != lp->jblen)
            lp->wfail = 1;
    } else {
        const char *pre = lp->njson ? ",\n" : "[\n";
        size_t need = lp->outlen + 2 + lp->jblen + 1;
        if (lp_out_reserve(lp, need) != 0)
            return;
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
    if (lp->oom || lp->wfail)
        return;
    if (!lp->typ_ok) { /* fx63cli P11: no-TYP item rejected, both modes */
        lp->notyp = 1;
        lp->stop = 1;
        return;
    }
    if (!lp->pat_found)
        return;
    /* fx15fs A9-4: raw PAT len >= 1024 (pre-NUL-trunc) drops the
     * text list entry entirely (oracle list=`\n` for A9-4). */
    if (lp->pat_hasval && lp->pat_len >= 1024)
        return;
    if (lp_pat_badpath(lp)) { /* fx24fs2: suppress line, stop */
        lp->badpath = 1;
        lp->stop = 1;
        return;
    }
    v = lp->pat_hasval ? lp->hdr + lp->pat_off : NULL;
    n = lp->pat_hasval ? lp->pat_len : 0;
    /* fx9decparity D1-list: oracle text list truncates PAT at first
     * NUL (strlen semantics, idx-00455 prints "he"); JSON helper
     * jb_put_json_str already truncates. */
    { size_t m = 0; while (m < n && v[m]) m++; n = m; }
    if (lp->live) {
        /* fx46 D4: checked live writes latch wfail (see lp_emit_json). */
        if ((n && fwrite(v, 1, n, stdout) != n) ||
            fputc('\n', stdout) == EOF)
            lp->wfail = 1;
        return;
    }
    if (lp_out_reserve(lp, lp->outlen + n + 1) != 0)
        return;
    if (n)
        memcpy(lp->outbuf + lp->outlen, v, n);
    lp->outlen += n;
    lp->outbuf[lp->outlen++] = '\n';
}

/* fx24fs2: oracle list rejects PATs failing the extract path
 * rule (0xbd03c400 Invalid entry path) with one probed divergence
 * from extract safe_join: a FINAL ".." segment passes list
 * (extract rejects any ".."). Rawlen>=1024 gate precedes this
 * in both modes (callers + the len check here). Empty effective
 * PAT passes (prints a blank line, oracle-probed). */
static int lp_pat_badpath(const ListParse *lp) {
    const unsigned char *v;
    size_t n = 0, i = 0, segidx = 0;
    if (!lp->pat_found || !lp->pat_hasval || lp->pat_st != 'P')
        return 0;
    if (lp->pat_len >= 1024)
        return 0;
    v = lp->hdr + lp->pat_off;
    while (n < lp->pat_len && v[n]) n++;
    if (!n) return 0;
    if (v[0] == '/' || v[n - 1] == '/') return 1;
    while (i < n) {
        size_t j = i;
        while (j < n && v[j] != '/') j++;
        {
            size_t seg = j - i;
            int last = (j >= n);
            if (seg == 0) return 1; /* interior '//' */
            if (seg == 1 && v[i] == '.') {
                if (segidx != 0 && !last) return 1; /* interior '.' */
            } else if (seg == 2 && v[i] == '.' && v[i + 1] == '.') {
                if (!last) return 1; /* non-final '..' (list rule) */
            }
        }
        segidx++;
        i = j + 1;
    }
    return 0;
}

/* Record the first PAT entry of the current item (guarded). */
static void lp_note_pat(ListParse *lp, const unsigned char *key,
                        size_t off, int hasval, size_t len, int st) {
    if (lp->pat_found || memcmp(key, "PAT", 3))
        return;
    lp->pat_found = 1;
    lp->pat_hasval = hasval;
    lp->pat_st = st;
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
        int w, is_blob, hasval, is_p;
        if (p + 4 > end) {
            bad = 1;
            break;
        }
        key = lp->hdr + p;
        st = lp->hdr[p + 3];
        p += 4;
        w = val_width(st, &is_blob, &hasval, &is_p);
        if (w == -1 && !is_p) {
            bad = 1;
            break;
        }
        if (is_p) { /* 'P': 2-byte LE length + bytes */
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
            lp_note_pat(lp, key, p + 2, 1, ln, st);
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
            lp_note_pat(lp, key, 0, 0, 0, st);
        } else {
            if (p + (size_t)w > end) {
                bad = 1;
                break;
            }
            lp_note_pat(lp, key, p, hasval, (size_t)w, st);
            if (!memcmp(key, "TYP", 3) && is_uint_sub(st))
                lp->typ_ok = 1;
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
    while (len && lp->state != 3 && !lp->oom && !lp->wfail && !lp->stop) {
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
    /* fx63cli P11: stream ended mid-item-header (LP_S_HEADER with
     * 6..hsize-1 bytes present, or LP_S_FIRST6 with 1..5 leftover
     * bytes): oracle rc1 truncated-stream 0xbd011800, text+json,
     * no JSON footer (r44 trunc7/trunc9 + leftover cells). */
    if (lp->state == LP_S_HEADER ||
        (lp->state == LP_S_FIRST6 && lp->hdrlen > 0))
        lp->trunc_hd = 1;
}

static int read_exact(FILE *f, unsigned char *buf, size_t n) {
    if (n && fread(buf, 1, n, f) != n)
        return -1;
    return 0;
}

/* Flush buffered lines to stdout and switch to live mode: from
 * here lines go straight to stdout as items complete. */
/* A9#6: the single free ladder for every cmd_aar_list exit. */
static void lp_free_all(ListParse *lp) {
    if (!lp)
        return;
    free(lp->outbuf);
    free(lp->je);
    free(lp->jb);
    free(lp);
}

static void lp_go_live(ListParse *lp) {
    /* fx46 D4: checked flush to live mode — a short fwrite or failed
     * fflush latches wfail (oracle rc0 silent; was conflated rc2). */
    if ((lp->outlen &&
         fwrite(lp->outbuf, 1, lp->outlen, stdout) != lp->outlen) ||
        fflush(stdout) != 0)
        lp->wfail = 1;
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
    ScrCache lzw_scr = {NULL, COMPRESSION_LZFSE};
    int hard = 0, rc = 0;
    const char *inpath = NULL;
    char spath[CLI_PATHBUF];
    int spooled = 0;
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
    {
        /* Stream inputs spool to a regular file (oracle pipe/FIFO
         * list parity); regular/other inputs keep the fopen ladder
         * below byte-identical (missing/cannot-read as before). */
        int sr = spool_stream_input(inpath, "aar-list", spath,
                                    sizeof spath);
        if (sr == -2)
            return 2;
        if (sr == 0) {
            spooled = 1;
            inpath = spath;
        }
    }
    f = fopen(inpath, "rb");
    if (!f) {
        struct stat st;
        if (stat(inpath, &st) == 0)
            return die_msg("aar-list: cannot read input");
        return die_missing(inpath);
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
        /* A9#9/B1#4: list OOM is harness-level rc2 like every other
         * cmd_* OOM (was rc1); message bytes unchanged. */
        return die_msg("aar-list: out of memory");
    }
    lp->json = json;
    lp->typ_idx = -1;
    lp->pat_idx = -1;
    if (size == 0) {
        /* empty: silent empty list, rc 0 (old parse_chain len==0) */
    } else if (size < 6) {
        snprintf(err, sizeof err, "%s", AAD_STREAM_TAIL_BODY);
        hard = 1;
    } else {
        unsigned char pre[12];
        if (read_exact(f, pre, 6) != 0) {
            lp_free_all(lp);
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
                /* A9#2: stop reading once the parser froze (stop/
                 * oom/state3) — lp_feed would discard the bytes. */
                if (lp->oom || lp->wfail || lp->stop || lp->state == LP_S_STOPPING)
                    break;
                if (n < sizeof chunk)
                    break;
            }
            if (ferror(f)) {
                rc = die_msg("aar-list: cannot read input");
                goto out;
            }
        } else if (size < 12) {
            snprintf(err, sizeof err, "%s", AAD_NONSUPP_BODY);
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
                snprintf(err, sizeof err, "%s", AAD_NONSUPP_BODY);
                hard = 1;
            } else if (read_exact(f, pre + 6, 6) != 0) {
                rc = die_msg("aar-list: cannot read input");
                goto out;
            } else {
                bsize = rd64be(pre + 4);
                if (bsize == 0 || bsize > (uint64_t)CLI_BLOCK_MAX) {
                    snprintf(err, sizeof err, "%s", AAD_BSIZE_ERR_BODY);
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
                                    err, sizeof err, AAD_EC_TRUNC_HDR,
                                    AAD_MSG_TRUNC_HDR);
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
                                    err, sizeof err, AAD_EC_BADVAL,
                                    AAD_MSG_BADVAL);
                            break;
                        }
                        comp = (size_t)pay;
                        if (off + 16 + comp > size) {
                            if (!blob)
                                hard = list_block_fail(
                                    err, sizeof err, AAD_EC_TRUNC_PAY,
                                    AAD_MSG_TRUNC_PAY);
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
                                rc = 2; /* A9#9: OOM rc2 (see calloc site) */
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
                                    err, sizeof err, AAD_EC_DECFAIL,
                                    AAD_MSG_DECFAIL);
                            break;
                        }
                        if (have)
                            lp_feed(lp, blk, have);
                        free(blk);
                        decoded += have;
                        if (lp->wfail)
                            goto out; /* fx46 D4: silent rc0 at ladder */
                        if (lp->oom) {
                            fprintf(stderr,
                                    "aae-cli: aar-list: out of memory\n");
                            rc = 2; /* A9#9: OOM rc2 (see calloc site) */
                            goto out;
                        }
                        if (!lp->live && decoded >= LIST_SOFT_MIN)
                            lp_go_live(lp);
                        /* A9#4: once frozen past the soft threshold
                         * (oom/stop/state3), later blocks cannot emit
                         * and hard failures are already soft-flavored
                         * (blob), so stop decoding. Pre-threshold the
                         * loop must continue so a later hard failure
                         * still discards the buffer with its stanza. */
                        /* fx63cli P11#1: badpath break gated on the
                         * soft threshold like stop: below it keep
                         * scanning so a later hard chain failure
                         * (decoder / truncated block header) wins
                         * with its stanza and the buffer discarded
                         * (oracle below-soft regime); at/above it
                         * prior output is already live and badpath
                         * stops (oracle above-soft regime). */
                        if (lp->oom || lp->wfail ||
                            ((lp->stop || lp->badpath ||
                              lp->state == LP_S_STOPPING) &&
                             decoded >= LIST_SOFT_MIN))
                            break;
                        off += 16 + comp;
                    }
                }
            }
        }
    }
out: /* Single exit ladder (A9#6 lp_free_all at every exit).
       * A9#5 invariant: hard and rc are disjoint by site discipline
       * — every `goto out` with rc set comes from a die_msg/OOM site
       * that never sets hard, and hard is only set on the break
       * paths that leave rc==0. Precedence here is hard first, then
       * rc, then the lp->oom latch (A9#9: rc2). */
    if (spooled)
        spool_release();
    fclose(f);
    free(paybuf);
    free(lzw_scr.p);
    if (hard) {
        fprintf(stderr, "aae-cli: aar-list: %s\n", err);
        lp_free_all(lp);
        return 1;
    }
    if (rc != 0) {
        lp_free_all(lp);
        return rc;
    }
    lp_finish(lp);
    if (lp->wfail) { /* fx46 D4: oracle rc0 silent, partial kept */
        lp_free_all(lp);
        return 0;
    }
    if (lp->oom) {
        fprintf(stderr, "aae-cli: aar-list: out of memory\n");
        lp_free_all(lp);
        return 2; /* A9#9 */
    }
    if (lp->badpath) {
        /* fx24fs2: prior items stand (oracle prints them, then
         * fails the badpath item); flush the buffer, emit no JSON
         * footer, rc1. Stderr uses the cli t1 convention below
         * (prefixed "aae-cli: aar-list: " + Extraction-failed body
         * with code 0xbd03c400) instead of oracle's list stanza —
         * documented text-contract divergence, pinned rc+stdout. */
        if (!lp->live)
            lp_go_live(lp);
        if (lp->wfail) { /* fx46 D4: write-fail dominates, rc0 silent */
            lp_free_all(lp);
            return 0;
        }
        if (lp->oom) {
            fprintf(stderr, "aae-cli: aar-list: out of memory\n");
            lp_free_all(lp);
            return 2; /* A9#9 */
        }
        (void)list_block_fail(err, sizeof err, "0xbd03c400",
                              "Invalid entry path");
        fprintf(stderr, "aae-cli: aar-list: %s\n", err);
        lp_free_all(lp);
        return 1;
    }
    if (lp->notyp) {
        /* fx63cli P11: prior items stand (oracle prints them, then
         * fails the no-TYP item 0xbd03ac00); flush, no JSON footer. */
        if (!lp->live)
            lp_go_live(lp);
        if (lp->wfail) {
            lp_free_all(lp);
            return 0;
        }
        if (lp->oom) {
            fprintf(stderr, "aae-cli: aar-list: out of memory\n");
            lp_free_all(lp);
            return 2; /* A9#9 */
        }
        (void)list_block_fail(err, sizeof err, "0xbd03ac00",
                              "Invalid entry: no TYP field");
        fprintf(stderr, "aae-cli: aar-list: %s\n", err);
        lp_free_all(lp);
        return 1;
    }
    if (lp->trunc_hd) {
        /* fx63cli P11: prior items stand; flush, no JSON footer,
         * rc1 truncated-stream stanza (0xbd011800 class). */
        if (!lp->live)
            lp_go_live(lp);
        if (lp->wfail) {
            lp_free_all(lp);
            return 0;
        }
        if (lp->oom) {
            fprintf(stderr, "aae-cli: aar-list: out of memory\n");
            lp_free_all(lp);
            return 2; /* A9#9 */
        }
        fprintf(stderr, "aae-cli: aar-list: %s\n", AAD_STREAM_TAIL_BODY);
        lp_free_all(lp);
        return 1;
    }
    if (!lp->live)
        lp_go_live(lp);
    if (lp->wfail) { /* fx46 D4: buffered flush failed, rc0 silent */
        lp_free_all(lp);
        return 0;
    }
    if (lp->oom) {
        fprintf(stderr, "aae-cli: aar-list: out of memory\n");
        lp_free_all(lp);
        return 2;
    }
    /* JSON footer only on clean end (state 0, not stopped): failed
     * parses keep the oracle's partial-object tail, no footer. */
    if (lp->json && !lp->stop && lp->state == LP_S_FIRST6 &&
        lp->hdrlen == 0) {
        if (fputs(lp->njson ? "\n]\n" : "[]\n", stdout) == EOF ||
            fflush(stdout) != 0) {
            /* fx46 D4: footer write failure is rc0 silent (oracle). */
            lp_free_all(lp);
            return 0;
        }
    }
    if (fflush(stdout) != 0) {
        /* fx46 D4: residual buffered live output failed to flush:
         * rc0 silent, partial kept (oracle). */
        lp_free_all(lp);
        return 0;
    }
    lp_free_all(lp);
    return 0;
}

/* ---------- aea (encrypt/decrypt/id in-process via aead_main) ---------- */

/* A9#7/A9#8: no local _hexval/hexdig in cli.c anymore. The Python
 * reference (_hexval in src/aae-cli) is strict passthrough: key
 * material must already be hex:... or base64:... and the backend
 * rejects bare values like the oracle. The old C copy silently
 * prefixed bare hex with "hex:" (incl. empty/space-only values),
 * diverging from the oracle (test_cli KNOWN-DIFF enc-barekey).
 * --key values are now forwarded verbatim (av_forward_key). */

/* Native aeadc argv passthrough (test battery): forwards verbatim to
 * aead_main so flags with no aea-* equivalents (fixed-salt forms in
 * test-flag builds only — release aeadc rejects them rc2 inside
 * aead_main, fx3/D5 — stdio positionals, selftest) keep byte-identical
 * behavior. argv[0] is "aeadc" so g_prog bytes match the old exec path.
 * No usage string here or in print_usage lists fixed-* in any build. */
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
/* A9#12: mirror the Python aea-encrypt gate int(threads) > 0,
 * validated before the positional-count and missing-source dies
 * (combined-bad-input precedence). Python int() syntax approx:
 * surrounding whitespace, one optional sign, digits with single
 * underscores between digits; magnitude is unbounded in Python,
 * so only the sign/nonzero test matters here. */
/* fx63cli P11#4: whitespace mirrors CPython 3.14 int() exactly
 * (probed both pythons: 09-0d, 20, 85, a0, 1680, 2000-200a, 2028,
 * 2029, 202f, 205f, 3000 accepted; 1c-1f, 200b, 180e, feff
 * rejected), decoded as UTF-8 codepoints from the argv bytes.
 * Invalid UTF-8 decodes as a non-whitespace sentinel. */
static int py_ws_cp(uint32_t cp) {
    return cp == 0x20 || (cp >= 0x09 && cp <= 0x0d) || cp == 0x85 ||
           cp == 0xa0 || cp == 0x1680 ||
           (cp >= 0x2000 && cp <= 0x200a) || cp == 0x2028 ||
           cp == 0x2029 || cp == 0x202f || cp == 0x205f ||
           cp == 0x3000;
}
static size_t py_utf8_at(const unsigned char *p, uint32_t *cp) {
    unsigned char c = *p;
    if (c < 0x80) {
        *cp = c;
        return 1;
    }
    if (c >= 0xc2 && c <= 0xdf && (p[1] & 0xc0) == 0x80) {
        *cp = (uint32_t)(((c & 0x1f) << 6) | (p[1] & 0x3f));
        return 2;
    }
    if (c >= 0xe0 && c <= 0xef && (p[1] & 0xc0) == 0x80 &&
        (p[2] & 0xc0) == 0x80) {
        *cp = (uint32_t)(((c & 0x0f) << 12) | ((p[1] & 0x3f) << 6) |
                         (p[2] & 0x3f));
        return 3;
    }
    if (c >= 0xf0 && c <= 0xf4 && (p[1] & 0xc0) == 0x80 &&
        (p[2] & 0xc0) == 0x80 && (p[3] & 0xc0) == 0x80) {
        *cp = (uint32_t)(((c & 0x07) << 18) | ((p[1] & 0x3f) << 12) |
                         ((p[2] & 0x3f) << 6) | (p[3] & 0x3f));
        return 4;
    }
    *cp = 0x110000;
    return 1;
}
static int py_ws_at(const unsigned char *p, size_t *adv) {
    uint32_t cp;
    *adv = py_utf8_at(p, &cp);
    return py_ws_cp(cp);
}
static int py_int_positive(const char *s) {
    const unsigned char *p = (const unsigned char *)s;
    int neg = 0, any_digit = 0, nonzero = 0, prev_us = 0;
    size_t adv;
    while (*p && py_ws_at(p, &adv))
        p += adv;
    if (*p == '+' || *p == '-') {
        neg = (*p == '-');
        p++;
    }
    for (;;) {
        if (*p >= '0' && *p <= '9') {
            any_digit = 1;
            prev_us = 0;
            if (*p != '0')
                nonzero = 1;
            p++;
        } else if (*p == '_' && any_digit && !prev_us) {
            prev_us = 1;
            p++;
        } else if (*p && py_ws_at(p, &adv)) {
            if (prev_us)
                return 0;
            p += adv;
            while (*p && py_ws_at(p, &adv))
                p += adv;
            return any_digit && nonzero && !neg && !*p;
        } else if (!*p) {
            break;
        } else {
            return 0;
        }
    }
    return any_digit && nonzero && !neg && !prev_us;
}

static int aea_parse(int argc, char **argv, const char **flags,
                     int nflags, int optcap, Opt *opts, char ***pos_out,
                     int *npos_out, const char **profile_out,
                     const char *cmd, const char *usage) {
    char err[1024], m[MSG_BUF];
    char **pos = NULL;
    int npos = 0, r, i;
    const char *profile = NULL;
    /* A9#11: capacity is now explicit; the fill below can never run
     * past the caller's opts array (counts are exact 16/16, 12/12
     * today — this turns silent overflow into a usage die). */
    if (nflags > optcap)
        return die_msg(usage);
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
    if (profile_out != NULL && !profile) {
        free(pos);
        return die_msg(usage);
    }
    if (profile_out != NULL) {
        /* encrypt only (mirror validates threads; decrypt has no
         * --threads gate in the reference and is unchanged) */
        const char *tv = opt_val(opts, nflags, "threads");
        if (tv && !py_int_positive(tv)) {
            snprintf(m, sizeof m,
                     "%s: invalid threads: '%s' (want int > 0)", cmd, tv);
            free(pos);
            return die_msg(m);
        }
    }
    if (npos != 2) {
        free(pos);
        return die_msg(usage);
    }
    if (strcmp(pos[0], "-") && !file_exists(pos[0])) {
        int mrc = die_missing(pos[0]);
        free(pos);
        return mrc;
    }
    *pos_out = pos;
    *npos_out = npos;
    if (profile_out != NULL)
        *profile_out = profile;
    return 0;
}

/* Shared -i/-o tail + NULL terminator for aea-encrypt/decrypt:
 * "-" src/dst omit the option (backend stdin/stdout). */
/* A9#13: the --key forwarding block, verbatim in encrypt and
 * decrypt; stated once. A9#7: --key forwards strict verbatim. */
static void av_forward_key(Argv *a, Opt *opts, int nflags) {
    const char *k = opt_val(opts, nflags, "key");
    if (k)
        av_opt(a, "--key-value", k);
    av_opt(a, "--key-value", opt_val(opts, nflags, "key-value"));
    av_opt(a, "--key", opt_val(opts, nflags, "key-file"));
}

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
    char **pos = NULL;
    int npos = 0, rc;
    const char *profile, *src, *dst;
    Argv a = {NULL, 0, 0, 0};
    rc = aea_parse(argc, argv, flags, nflags, CLI_ARRAYLEN(opts), opts, &pos, &npos,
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
    (void)av_push(&a, profile);
    av_opt(&a, "-a", opt_val(opts, nflags, "alg"));
    av_opt(&a, "-b", opt_val(opts, nflags, "block"));
    av_opt(&a, "--threads", opt_val(opts, nflags, "threads"));
    av_opt(&a, "--checksum", opt_val(opts, nflags, "checksum"));
    av_opt(&a, "--padding", opt_val(opts, nflags, "padding"));
    av_opt(&a, "--password", opt_val(opts, nflags, "password"));
    av_opt(&a, "--password-file", opt_val(opts, nflags, "password-file"));
    av_forward_key(&a, opts, nflags);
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
    /* fx1pwargv D3: --profile/--checksum accepted+forwarded; aeadc
     * do_decrypt syntax-validates (rc1 oracle class) and ignores the
     * values on decrypt (header wins). */
    static const char *flags[] = {
        "--password", "--password-file", "--key",   "--key-value",
        "--key-file", "--recipient-priv", "--sign-pub", "--range-offset",
        "--range-size", "--threads",      "--profile",  "--checksum"};
    Opt opts[12];
    const int nflags = CLI_ARRAYLEN(flags);
    char **pos = NULL;
    int npos = 0, rc;
    const char *src, *dst;
    Argv a = {NULL, 0, 0, 0};
    rc = aea_parse(argc, argv, flags, nflags, CLI_ARRAYLEN(opts), opts, &pos, &npos,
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
    av_forward_key(&a, opts, nflags);
    av_opt(&a, "--recipient-priv", opt_val(opts, nflags, "recipient-priv"));
    av_opt(&a, "--sign-pub", opt_val(opts, nflags, "sign-pub"));
    av_opt(&a, "--range-offset", opt_val(opts, nflags, "range-offset"));
    av_opt(&a, "--range-size", opt_val(opts, nflags, "range-size"));
    av_opt(&a, "--threads", opt_val(opts, nflags, "threads"));
    av_opt(&a, "--profile", opt_val(opts, nflags, "profile"));
    av_opt(&a, "--checksum", opt_val(opts, nflags, "checksum"));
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
    char m[MSG_BUF];
    char path[CLI_PATHBUF];
    int spool = 0, outrc = 0;
    if (argc != 1)
        return die_msg("usage: aae-cli aea-id IN");
    src = argv[0];
    if (strcmp(src, "-") && !file_exists(src))
        return die_missing(src);
    if (!strcmp(src, "-")) {
        struct stat st0;
        /* fx17 A8 (r17): aeadc do_id (aeadc.c:6672) fopen+stream-reads
         * only the prologue (need = 12+asz+ssz+psz+144, :6690) then
         * closes -- it never needs the full stream or EOF. Oracle
         * `aea id` defaults -i to stdin and reads fd0 directly. So
         * for regular/FIFO/char stdin pass /dev/stdin straight to
         * do_id: no TMPDIR spool (regular-file stdin under an
         * unwritable TMPDIR was rc2 ours vs rc0 oracle, r17 A8) and
         * no EOF wait (FIFO held open after the prologue exits rc0).
         * Other fd types (socket/dir/closed) keep the spool path
         * below, bounded to the same prologue need (dir/closed read
         * errors keep their old rc2 surface; socket held-open after
         * the prologue no longer waits for EOF). Residual: the
         * bounded spool still needs a writable TMPDIR for those
         * types, unlike the direct path. */
        if (fstat(STDIN_FILENO, &st0) == 0 &&
            (fcntl(STDIN_FILENO, F_GETFL) & O_ACCMODE) != O_WRONLY &&
            (S_ISREG(st0.st_mode) || S_ISFIFO(st0.st_mode) ||
             S_ISCHR(st0.st_mode))) {
            inpath = "/dev/stdin";
        } else {
        /* stdin -> temp file, direct in-process call, unlink.
         * A9#15: TMPDIR unset/empty falls back to the NVME tmp dir
         * (mirror src/aae-cli), never "/tmp"; failures name td +
         * errno like the mirror. A9#16: spool capped at 1GiB so a
         * hostile stdin cannot fill TMPDIR to ENOSPC. A9#17: EINTR
         * retries on read/write; close(fd) is checked. Bounded-read
         * (fx17 A8): stop at the prologue need computed from the
         * 12-byte header (bad magic/profile stops at 12, where
         * do_id's verdict is already fixed) instead of spooling to
         * EOF. PROF ssz/psz mirror aeadc.c:2023 PROF_INFO; tail 144
         * is PROLOGUE_TAIL (aead_id :2079 = 32+32+48+32). */
        static const uint32_t id_ssz[6] = {128, 0, 160, 0, 160, 0};
        static const uint32_t id_psz[6] = {32, 0, 0, 65, 65, 0};
        const char *td = getenv("TMPDIR");
        sigset_t oldmask;
        uint8_t buf[65536];
        uint8_t hdr12[12];
        size_t hdr_got = 0;
        unsigned long long total = 0, limit = 0;
        ssize_t n;
        int fd, td_err = 0;
        if (!td || !*td)
            td = "/Volumes/NVME/applearchive-cleanroom-ws/tmp";
        if (mkdir_p(td) != 0)
            td_err = errno ? errno : EIO;
        else if (snprintf(path, sizeof path, "%s/aae-cli-id-XXXXXX",
                          td) >= (int)sizeof path)
            td_err = ENAMETOOLONG;
        if (td_err) {
            snprintf(m, sizeof m, "aea-id: cannot use TMPDIR %s: %s", td,
                     strerror(td_err));
            return die_msg(m);
        }
        /* Named spool: the consumer reopens it by path, so it cannot
         * be unlinked at create; SIGINT/SIGTERM/SIGHUP/SIGPIPE/SIGQUIT
         * cleanup unlinks it and re-raises (death-by-signal rc
         * unchanged). mkstemp first (final name in path), then
         * spool_begin copies it into g_spool_path BEFORE
         * g_spool_active=1 + handler install; signals blocked
         * across both (see spool_stream_input). */
        sigemptyset(&oldmask);
        spool_block_signals(&oldmask);
        fd = mkstemp(path);
        if (fd < 0) {
            int e = errno;
            spool_restore_signals(&oldmask);
            snprintf(m, sizeof m, "aea-id: cannot use TMPDIR %s: %s", td,
                     strerror(e));
            return die_msg(m);
        }
        spool_begin(path);
        spool_restore_signals(&oldmask);
        for (;;) {
            ssize_t w = 0;
            unsigned long long chunk;
            n = read(STDIN_FILENO, buf, sizeof buf);
            if (n < 0 && errno == EINTR)
                continue;
            if (n <= 0)
                break;
            if (hdr_got < 12) {
                size_t take = 12 - hdr_got;
                if ((unsigned long long)take > (unsigned long long)n)
                    take = (size_t)n;
                memcpy(hdr12 + hdr_got, buf, take);
                hdr_got += take;
                if (hdr_got == 12) {
                    int prof = hdr12[4] | (hdr12[5] << 8) |
                               (hdr12[6] << 16);
                    if (memcmp(hdr12, "AEA1", 4) || prof > 5)
                        limit = 12;
                    else {
                        uint32_t asz = (uint32_t)hdr12[8] |
                                       ((uint32_t)hdr12[9] << 8) |
                                       ((uint32_t)hdr12[10] << 16) |
                                       ((uint32_t)hdr12[11] << 24);
                        limit = 12ULL + asz + id_ssz[prof] +
                                id_psz[prof] + 144;
                    }
                }
            }
            chunk = (unsigned long long)n;
            if (limit && total + chunk > limit)
                chunk = limit - total;
            total += chunk;
            if (total > (1ULL << 30)) {
                close(fd);
                spool_release();
                return die_msg("aea-id: stdin spool too large");
            }
            while (w < (ssize_t)chunk) {
                ssize_t k = write(fd, buf + w, (size_t)((ssize_t)chunk - w));
                if (k < 0 && errno == EINTR)
                    continue;
                if (k <= 0) {
                    close(fd);
                    spool_release();
                    return die_msg("aea-id: stdin spool failed");
                }
                w += k;
            }
            if (limit && total >= limit) {
                n = 0; /* prologue complete: no EOF wait */
                break;
            }
        }
        if (n < 0) {
            close(fd);
            spool_release();
            return die_msg("aea-id: stdin read failed");
        }
        if (close(fd) != 0) {
            spool_release();
            return die_msg("aea-id: stdin spool failed");
        }
        /* Direct in-process call below with the spool path. */
        inpath = path;
        spool = 1;
        }
    } else {
        inpath = src;
    }
    {
        Argv a = {NULL, 0, 0, 0};
        (void)av_push(&a, "aeadc");
        (void)av_push(&a, "id");
        (void)av_push(&a, "-i");
        (void)av_push(&a, inpath);
        (void)av_push(&a, NULL);
        if (a.oom) {
            free(a.v);
            if (spool)
                spool_release();
            return die_msg("aea-id: out of memory");
        }
        outrc = aead_main(a.n - 1, a.v);
        free(a.v);
        if (spool)
            spool_release();
        return outrc;
    }
}

/* ---------- top level ---------- */

/* B1#3: usage errors (no args, rc2) go to stderr; explicit help
 * (-h/--help/help, rc0) stays on stdout. */
static void print_usage(FILE *out) {
    fprintf(out, "usage: aae-cli %s\n",
            "probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|"
            "aea-id|aeadc");
    fprintf(out, "single static binary (no oracle): encode=C aae decode=C aad "
                 "list=C reparse encrypt/decrypt/id=C aead\n");
}

int main(int argc, char **argv) {
    const char *sub;
    if (argc < 2) {
        print_usage(stderr);
        return 2;
    }
    if (!strcmp(argv[1], "-h") || !strcmp(argv[1], "--help") ||
        !strcmp(argv[1], "help")) {
        print_usage(stdout);
        return 0;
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
    /* A9#14: direct print, no MSG_BUF truncation of long names. */
    fprintf(stderr, "aae-cli: unknown command: %s (see: aae-cli help)\n",
            sub);
    return 2;
}
