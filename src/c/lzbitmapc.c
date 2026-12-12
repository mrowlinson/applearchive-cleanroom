/* lzbitmapc.c -- literal-class ZBM encoder. C port of ../lzbitmap.py.
 * Derived black-box from /usr/bin/aa I/O only. */
#include "lzbitmapc.h"
#include "pbzframe.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define K4 16
#define K3 20
#define K2 32
#define DP_M 4
#define DP_C 2
#define DP_SAV 32
#define SPAN_K 4
#define SPAN_W 64
#define MDIST 8
#define HM1_T 28.0
#define DP_INSTANT 34 /* single match l >= 34: instant-refuse (DP_SAV) */
/* Stored-fallback eligibility (wave7 bands, oracle sweep bedded):
 * a refused block is stored raw instead (via the caller's 15/16
 * store rule) when every analysis window's uncapped DP savings and
 * longest match stay in the oracle-stored bands below. Oracle mode
 * flips stored->framed at block size 272 (all tail families), and
 * mid-size blocks with n%128 in [21,33] take an extra end match
 * that flips the store margin; both bounds are in the predicate.
 * Lower sav bound separates stored AA01-template inners (sav>=155)
 * from framed dimer/skew/tile streams (sav<=142 observed). */
#define FALLBACK_SMALL_N 271u
#define FALLBACK_SMALL_SAV_HI 225
#define FALLBACK_SMALL_MAXM 54
#define FALLBACK_SAV_LO 155
#define FALLBACK_SAV_HI 173
#define FALLBACK_MAXM 36
#define FALLBACK_MOD_NMAX 1024u
#define DP_REJECT_SAV 2000000000L
#define G4_SCALE 8.0 /* order-0 mass log2 scale */
#define G4_BIAS 3.0 /* order-0 mass bias */

/* ---- open-addressing gram map (counts + sliding 4-window + tight) ---- */

typedef struct {
    uint32_t key;
    uint32_t count;
    /* pos roles by map: m3/a2 (g13 pass) = last <=4 gram positions
     * (span window); m4 after g13 (dp_savings) = pos[0] flat-array
     * start, pos[1] fill count. Same fields, disjoint phases. */
    uint32_t pos[4];
    uint8_t npc;
    uint8_t tight;
    uint8_t used;
} ge;

typedef struct {
    ge *t;
    size_t mask;
} gmap;

static uint32_t ghash(uint32_t k) {
    k ^= k >> 16;
    k *= 0x7feb352du;
    k ^= k >> 15;
    return k;
}

/* gget variant recording first-touch slot indices (clear-list reset). */
static ge *gget_u(gmap *g, uint32_t key, uint32_t *used, size_t *nused,
                  size_t *slot_out) {
    size_t h = ghash(key) & g->mask;
    for (;;) {
        ge *e = &g->t[h];
        if (!e->used) {
            e->used = 1;
            e->key = key;
            used[(*nused)++] = (uint32_t)h;
            if (slot_out) *slot_out = h;
            return e;
        }
        if (e->key == key) {
            if (slot_out) *slot_out = h;
            return e;
        }
        h = (h + 1) & g->mask;
    }
}

/* Reusable per-refuse workspace (EN-01/EN-02). Tables sized to the
 * largest window of the input (bits from m), allocated once and
 * cleared via used-slot lists between windows; no per-chunk
 * calloc/free. slot4[i] = m4 slot of the 4-gram at window offset i. */
typedef struct {
    gmap m4, m3, a2;
    uint32_t *used4, *used3, *used2;
    size_t nused4, nused3, nused2;
    uint32_t *slot4;
    void *arena;
    uint32_t *flat;
    int64_t *f, *ss, *sv, *se, *hv, *he;
    size_t maxm;
} zbm_ws;

static int ws_bits(size_t maxm) {
    int bits = 3;
    while (((size_t)1 << bits) < 2 * maxm) bits++;
    return bits;
}

static void ws_free(zbm_ws *ws);

/* Returns 0 on success, -1 on OOM/oversize (ws fully freed+zeroed).
 * The a2 2gram map is an open-addressing gmap sized like m4/m3
 * (cap from maxm) instead of a fixed 65536-entry direct table:
 * distinct 2grams in a window <= maxm, so cap >= 2*maxm keeps the
 * load factor <= 1/2 exactly as for m4/m3. */
static int ws_init(zbm_ws *ws, size_t maxm) {
    int bits;
    size_t cap, n1, n2, bytes, elems;
    if (!maxm || maxm > SIZE_MAX / 64) return -1;
    bits = ws_bits(maxm);
    cap = (size_t)1 << bits;
    ws->m4.t = calloc(cap, sizeof(ge));
    ws->m3.t = calloc(cap, sizeof(ge));
    ws->a2.t = calloc(cap, sizeof(ge));
    ws->used4 = malloc(maxm * sizeof *ws->used4);
    ws->used3 = malloc(maxm * sizeof *ws->used3);
    ws->used2 = malloc(maxm * sizeof *ws->used2);
    ws->slot4 = malloc(maxm * sizeof *ws->slot4);
    if (!ws->m4.t || !ws->m3.t || !ws->a2.t || !ws->used4 || !ws->used3 ||
        !ws->used2 || !ws->slot4) {
        ws_free(ws);
        memset(ws, 0, sizeof *ws);
        return -1;
    }
    ws->m4.mask = cap - 1;
    ws->m3.mask = cap - 1;
    ws->a2.mask = cap - 1;
    ws->nused4 = ws->nused3 = ws->nused2 = 0;
    ws->maxm = maxm;
    ws->arena = NULL;
    /* dp arena (EN-02/EN-27): one block sliced per array. */
    n1 = maxm + 1;
    n2 = maxm + 2;
    elems = 4 * n1 + 2 * n2;
    if (elems > (SIZE_MAX - maxm * sizeof(uint32_t)) / sizeof(int64_t)) {
        ws_free(ws);
        memset(ws, 0, sizeof *ws);
        return -1;
    }
    bytes = elems * sizeof(int64_t) + maxm * sizeof(uint32_t);
    ws->arena = malloc(bytes);
    if (!ws->arena) {
        ws_free(ws);
        memset(ws, 0, sizeof *ws);
        return -1;
    }
    int64_t *p64 = (int64_t *)ws->arena;
    ws->f = p64;
    ws->ss = p64 + n1;
    ws->sv = ws->ss + n1;
    ws->se = ws->sv + n1;
    ws->hv = ws->se + n1;
    ws->he = ws->hv + n2;
    ws->flat = (uint32_t *)(ws->he + n2);
    return 0;
}

static void ws_free(zbm_ws *ws) {
    free(ws->m4.t);
    free(ws->m3.t);
    free(ws->a2.t);
    free(ws->used4);
    free(ws->used3);
    free(ws->used2);
    free(ws->slot4);
    free(ws->arena);
}

static void ws_clear13(zbm_ws *ws) {
    for (size_t i = 0; i < ws->nused4; i++)
        memset(&ws->m4.t[ws->used4[i]], 0, sizeof(ge));
    for (size_t i = 0; i < ws->nused3; i++)
        memset(&ws->m3.t[ws->used3[i]], 0, sizeof(ge));
    for (size_t i = 0; i < ws->nused2; i++)
        memset(&ws->a2.t[ws->used2[i]], 0, sizeof(ge));
    ws->nused4 = ws->nused3 = ws->nused2 = 0;
}

/* shared 3gram/2gram step: count check, then span-window update.
 * Returns 1 on refusal (reason set: count breach or mdist). */
static int gram_step(ge *e, size_t i, uint32_t K, const char *nm,
                     long s, int *ndist, char *reason, size_t rcap) {
    uint32_t k = ++e->count;
    if (k >= K) {
        snprintf(reason, rcap, "%s-x%u window@%ld", nm, k, s);
        return 1;
    }
    e->pos[e->npc++] = (uint32_t)i;
    if (e->npc == SPAN_K) {
        if (i - e->pos[0] <= SPAN_W && !e->tight) {
            e->tight = 1;
            if (++*ndist >= MDIST) {
                snprintf(reason, rcap, "mdist window@%ld", s);
                return 1;
            }
        }
        e->pos[0] = e->pos[1];
        e->pos[1] = e->pos[2];
        e->pos[2] = e->pos[3];
        e->npc = 3;
    }
    return 0;
}

/* G1+G3 single pass over window (early exit on first breach).
 * Check order per i: 4gram count, 3gram count, 3gram span,
 * 2gram count, 2gram span. Tables live in ws (cleared by caller
 * after dp_savings, or freed on refusal); gram u32 assembled once
 * per position, 3gram/2gram derived by mask. */
static int g13_pass_ws(const uint8_t *W, size_t m, long s, zbm_ws *ws,
                       char *reason, size_t rcap) {
    int ndist = 0;
    int rc = 0;
    for (size_t i = 0; i < m && !rc; i++) {
        int have4 = i + 4 <= m;
        int have3 = i + 3 <= m;
        int have2 = i + 1 < m;
        uint32_t u = 0;
        if (have4) {
            u = (uint32_t)W[i] | ((uint32_t)W[i + 1] << 8) |
                ((uint32_t)W[i + 2] << 16) | ((uint32_t)W[i + 3] << 24);
        } else if (have3) {
            u = (uint32_t)W[i] | ((uint32_t)W[i + 1] << 8) |
                ((uint32_t)W[i + 2] << 16);
        } else if (have2) {
            u = (uint32_t)W[i] | ((uint32_t)W[i + 1] << 8);
        }
        if (have4) {
            size_t slot = 0;
            ge *e = gget_u(&ws->m4, u, ws->used4, &ws->nused4, &slot);
            ws->slot4[i] = (uint32_t)slot;
            uint32_t k = ++e->count;
            if (k >= K4) {
                snprintf(reason, rcap, "4gram-x%u window@%ld", k, s);
                rc = 1;
                break;
            }
        }
        if (have3) {
            ge *e = gget_u(&ws->m3, u & 0xFFFFFFu, ws->used3,
                           &ws->nused3, NULL);
            if (gram_step(e, i, K3, "3gram", s, &ndist, reason, rcap)) {
                rc = 1;
                break;
            }
        }
        if (have2) {
            uint32_t g = u & 0xFFFFu;
            ge *e = gget_u(&ws->a2, g, ws->used2, &ws->nused2, NULL);
            if (gram_step(e, i, K2, "2gram", s, &ndist, reason, rcap)) {
                rc = 1;
                break;
            }
        }
    }
    return rc;
}

/* ---- G2 relaxed-DP LZ savings ---- */

/* longest common prefix of W[a:], W[b:] capped at cap */
static size_t glcp(const uint8_t *W, size_t m, size_t a, size_t b,
                   size_t cap) {
    size_t mx = a > b ? a : b;
    size_t ml = m - mx;
    if (cap > ml) cap = ml;
    size_t l = 0;
    while (l < cap && W[a + l] == W[b + l]) l++;
    return l;
}

/* min-heap of (value, expiry) */
static void hpush(int64_t *hv, int64_t *he, size_t *hn, int64_t v,
                  int64_t x) {
    size_t i = (*hn)++;
    hv[i] = v;
    he[i] = x;
    while (i > 0) {
        size_t p = (i - 1) / 2;
        if (hv[p] <= hv[i]) break;
        int64_t t = hv[p];
        hv[p] = hv[i];
        hv[i] = t;
        t = he[p];
        he[p] = he[i];
        he[i] = t;
        i = p;
    }
}

static void hpop(int64_t *hv, int64_t *he, size_t *hn) {
    size_t n = --(*hn);
    hv[0] = hv[n];
    he[0] = he[n];
    for (size_t i = 0;;) {
        size_t l = 2 * i + 1, r = l + 1, s = i;
        if (l < n && hv[l] < hv[s]) s = l;
        if (r < n && hv[r] < hv[s]) s = r;
        if (s == i) break;
        int64_t t = hv[s];
        hv[s] = hv[i];
        hv[i] = t;
        t = he[s];
        he[s] = he[i];
        he[i] = t;
        i = s;
    }
}

/* relaxed optimal-parse LZ savings over W (matches len>=DP_M at cost
 * DP_C). Returns savings; DP_SAV on the single-match instant-refuse
 * when instant_cap (refusal path). With instant_cap=0 the DP runs to
 * completion and *maxm_out (if non-NULL) receives the longest match
 * length seen (fallback-eligibility path; refusal verdict unchanged).
 * Reuses the g13 m4 counts/slots in ws (EN-02): no rehash pass, no
 * full-table scans (used-slot list only), flat/f/ss/sv/se/hv/he all
 * live in the single ws arena (EN-27). */
static long dp_savings_ws(const uint8_t *W, size_t m, zbm_ws *ws,
                          int instant_cap, int *maxm_out,
                          int maxm_reject) {
    if (m < (size_t)(DP_M + 1)) return 0;
    int rep4 = 0;
    for (size_t u = 0; u < ws->nused4; u++) {
        if (ws->m4.t[ws->used4[u]].count >= 2) {
            rep4 = 1;
            break;
        }
    }
    if (!rep4) return 0;
    /* prefix pass over used slots: flat position array. pos[0..1]
     * reused as (start, fill), as before. */
    uint32_t *flat = ws->flat;
    int64_t *f = ws->f, *ss = ws->ss, *sv = ws->sv, *se = ws->se;
    int64_t *hv = ws->hv, *he = ws->he;
    uint32_t next = 0;
    for (size_t u = 0; u < ws->nused4; u++) {
        ge *e = &ws->m4.t[ws->used4[u]];
        e->pos[0] = next;
        e->pos[1] = 0;
        next += e->count;
    }
    for (size_t i = 0; i + 4 <= m; i++) {
        ge *e = &ws->m4.t[ws->slot4[i]];
        flat[e->pos[0] + e->pos[1]++] = (uint32_t)i;
    }
    const int64_t INF = (int64_t)1 << 60;
    for (size_t j = 0; j <= m; j++) f[j] = INF;
    f[0] = 0;
    size_t nst = 0, si = 0, hn = 0;
    for (size_t j = 0; j <= m; j++) {
        while (si < nst && (size_t)ss[si] <= j) {
            hpush(hv, he, &hn, sv[si], se[si]);
            si++;
        }
        while (hn > 0 && he[0] < (int64_t)j) hpop(hv, he, &hn);
        if (hn > 0 && hv[0] < f[j]) f[j] = hv[0];
        if (j >= m) break;
        if (f[j] + 1 < f[j + 1]) f[j + 1] = f[j] + 1;
        if (j + DP_M > m) continue;
        ge *e = &ws->m4.t[ws->slot4[j]];
        size_t lm = 0;
        for (uint32_t k = 0; k < e->count; k++) {
            size_t o = flat[e->pos[0] + k];
            if (o == j) continue;
            /* bound-only screen: glcp length is capped at
             * m - max(j, o), so a candidate with m - max(j, o) <= lm
             * cannot beat lm. lm < DP_INSTANT here (any l >=
             * DP_INSTANT returns below), so it also cannot reach
             * DP_INSTANT. Skipping its glcp leaves lm and the
             * instant-refuse verdict unchanged. */
            size_t mx = o > j ? o : j;
            if (m - mx <= lm) continue;
            size_t cap = m - j;
            if (maxm_reject > 0 && cap > (size_t)maxm_reject + 1)
                cap = (size_t)maxm_reject + 1;
            size_t l = glcp(W, m, j, o, cap);
            if (maxm_out && (int)l > *maxm_out) *maxm_out = (int)l;
            if (instant_cap && l >= DP_INSTANT) return DP_SAV;
            if (maxm_reject > 0 && (int)l > maxm_reject)
                return DP_REJECT_SAV;
            if (l > lm) lm = l;
            if (lm >= m - j) break;
        }
        if (lm >= (size_t)DP_M) {
            ss[nst] = (int64_t)(j + DP_M);
            sv[nst] = f[j] + DP_C;
            se[nst] = (int64_t)(j + lm);
            nst++;
        }
    }
    return (long)(m - (size_t)f[m]);
}

/* refuse_impl: cancel (nullable) is checked per 32K chunk; returns
 * 2 when cancelled (speculative parallel analysis aborted by a
 * lower-index failure; caller discards), 3 on workspace OOM.
 * NULL-cancel = serial. */
static int refuse_impl(const uint8_t *d, size_t n, char *reason,
                       size_t rcap, const volatile int *cancel) {
    zbm_ws ws;
    int rc = 0;
    int have_ws = 0;
    if (n > 0) {
        size_t maxm = n < (size_t)(ZBM_WIN + ZBM_CHUNK)
                          ? n
                          : (size_t)(ZBM_WIN + ZBM_CHUNK);
        memset(&ws, 0, sizeof ws);
        if (ws_init(&ws, maxm) != 0) return 3;
        have_ws = 1;
    }
    for (size_t s = 0; s < n; s += ZBM_CHUNK) {
        if (cancel && *cancel) { rc = 2; break; }
        size_t clen = n - s > ZBM_CHUNK ? ZBM_CHUNK : n - s;
        const uint8_t *c = d + s;
        /* G4: sparse order-0 single-hot mass (chunk-local) */
        if (clen > 0) {
            size_t hist[256] = {0};
            for (size_t i = 0; i < clen; i++) hist[c[i]]++;
            size_t v = 0;
            for (int b = 0; b < 256; b++)
                if (hist[b] > v) v = hist[b];
            double hm =
                (double)v * (G4_SCALE + log2((double)v / (double)clen)) / G4_SCALE - G4_BIAS;
            if (hm >= HM1_T) {
                snprintf(reason, rcap, "order0-hot1 chunk@%ld mass=%.1f",
                         (long)s, hm);
                rc = 1;
                break;
            }
        }
        size_t h0 = s > ZBM_WIN ? s - ZBM_WIN : 0;
        const uint8_t *W = d + h0;
        size_t m = s + clen - h0;
        if (m < 2) continue;
        /* G1+G3 */
        if (g13_pass_ws(W, m, (long)s, &ws, reason, rcap)) {
            rc = 1;
            break;
        }
        /* G2 */
        if (dp_savings_ws(W, m, &ws, 1, NULL, 0) >= DP_SAV) {
            snprintf(reason, rcap, "lz-savings window@%ld", (long)s);
            rc = 1;
            break;
        }
        ws_clear13(&ws);
    }
    if (have_ws) ws_free(&ws);
    return rc;
}

/* 1 iff block d[0..n) (already refused by the caller, any reason)
 * is oracle-stored under the wave7 bands (see FALLBACK_* above).
 * Windowed exactly like refuse_impl (32K chunks + 64K history):
 * count-only 4gram pass (full counts for the DP; gram/mdist/order0
 * breach state is subsumed by the sav/maxm/hm bands), then uncapped
 * DP with glcp capped at band_maxm+1 (exact sav/maxm whenever the
 * band check passes; DP_REJECT_SAV as soon as a longer match is
 * seen, which also bounds the eligibility DP work). Sav lower bound
 * applies to the maximum window sav (a large stored block's template
 * matches may sit in any window); hm bound (chunk-local, as G4)
 * applies only outside the small band. Returns 0 on cancel/OOM. */
static int zbm_fallback_eligible(const uint8_t *d, size_t n,
                                 const volatile int *cancel) {
    if (n < 2) return 0;
    int small = n <= FALLBACK_SMALL_N;
    long sav_hi = small ? FALLBACK_SMALL_SAV_HI : FALLBACK_SAV_HI;
    int maxm_cap = small ? FALLBACK_SMALL_MAXM : FALLBACK_MAXM;
    if (!small && n <= FALLBACK_MOD_NMAX) {
        size_t md = n & 127u;
        if (md >= 21 && md <= 33) return 0;
    }
    zbm_ws ws;
    memset(&ws, 0, sizeof ws);
    size_t wmax = n < (size_t)(ZBM_WIN + ZBM_CHUNK)
                      ? n
                      : (size_t)(ZBM_WIN + ZBM_CHUNK);
    if (ws_init(&ws, wmax) != 0) return 0;
    int ok = 1;
    long maxsav = 0;
    for (size_t s = 0; s < n && ok; s += ZBM_CHUNK) {
        if (cancel && *cancel) { ok = 0; break; }
        size_t clen = n - s > ZBM_CHUNK ? ZBM_CHUNK : n - s;
        const uint8_t *c = d + s;
        if (!small && clen > 0) {
            size_t hist[256] = {0};
            for (size_t i = 0; i < clen; i++) hist[c[i]]++;
            size_t v = 0;
            for (int b = 0; b < 256; b++)
                if (hist[b] > v) v = hist[b];
            double hm = (double)v * (G4_SCALE + log2((double)v / (double)clen)) / G4_SCALE - G4_BIAS;
            if (hm >= HM1_T) { ok = 0; break; }
        }
        size_t h0 = s > ZBM_WIN ? s - ZBM_WIN : 0;
        const uint8_t *W = d + h0;
        size_t m = s + clen - h0;
        if (m >= 4) {
            for (size_t i = 0; i + 4 <= m; i++) {
                uint32_t u = (uint32_t)W[i] | ((uint32_t)W[i + 1] << 8) |
                             ((uint32_t)W[i + 2] << 16) |
                             ((uint32_t)W[i + 3] << 24);
                size_t slot = 0;
                ge *e = gget_u(&ws.m4, u, ws.used4, &ws.nused4, &slot);
                ws.slot4[i] = (uint32_t)slot;
                e->count++;
            }
        }
        int maxm = 0;
        long sav = dp_savings_ws(W, m, &ws, 0, &maxm, maxm_cap);
        if (sav > sav_hi || maxm > maxm_cap) ok = 0;
        if (sav != DP_REJECT_SAV && sav > maxsav) maxsav = sav;
        ws_clear13(&ws);
    }
    ws_free(&ws);
    return ok && maxsav >= FALLBACK_SAV_LO;
}

static void u16le(uint8_t *p, unsigned v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
}

static const uint8_t kTrailer[6] = {0x06, 0x00, 0x00, 0x00, 0x00, 0x00};

/* chunk length at offset off in an n-byte literal stream. */
static size_t zbm_chunk_len(size_t n, size_t off) {
    size_t r = n - off;
    return r > ZBM_CHUNK ? ZBM_CHUNK : r;
}

/* literal-stream size for n: same chunk walk as zbm_emit_literal
 * (4B magic + per-chunk 6B header + data + 6B trailer; the empty
 * stream is magic + one 6B header with r=0 and no trailer). */
static size_t zbm_literal_size(size_t n) {
    if (n == 0) return 10;
    size_t total = 4 + 6; /* magic + trailer */
    for (size_t off = 0; off < n; off += ZBM_CHUNK)
        total += 6 + zbm_chunk_len(n, off);
    return total;
}

/* write the literal stream for d[0..n) into out (must hold
 * zbm_literal_size(n) bytes); returns bytes written. */
static size_t zbm_emit_literal(const uint8_t *d, size_t n, uint8_t *out) {
    uint8_t *p = out;
    memcpy(p, "ZBM\x09", 4);
    p += 4;
    if (n == 0) {
        u16le(p, 6);
        p += 2;
        *p++ = 0x00;
        u16le(p, 0);
        p += 2;
        *p++ = 0x00;
        return (size_t)(p - out);
    }
    for (size_t off = 0; off < n; off += ZBM_CHUNK) {
        size_t r = zbm_chunk_len(n, off);
        u16le(p, (unsigned)(6 + r));
        p += 2;
        *p++ = 0x00;
        u16le(p, (unsigned)r);
        p += 2;
        *p++ = 0x00;
        memcpy(p, d + off, r);
        p += r;
    }
    memcpy(p, kTrailer, 6);
    p += 6;
    return (size_t)(p - out);
}

/* zbm_encode_literal with cooperative cancel for speculative
 * parallel analysis: NULL + *cancel set + err empty when aborted. */
uint8_t *zbm_encode_literal_cancel(const uint8_t *d, size_t n, size_t *on,
                                   char *err, size_t errcap,
                                   const volatile int *cancel) {
    char rsn[256];
    int rc = refuse_impl(d, n, rsn, sizeof rsn, cancel);
    if (rc == 2) {
        if (errcap) err[0] = 0;
        return NULL;
    }
    if (rc == 3) {
        snprintf(err, errcap, "lzbitmap: out of memory");
        return NULL;
    }
    if (rc) {
        /* Input the oracle stores raw at block level (wave7 bands,
         * any refusal reason): emit the literal stream here; the
         * caller's 15/16 store rule (aae slot_store_encoded / wrap
         * pass 1) then stores the raw block, matching oracle bytes.
         * All other match-class inputs refuse exactly as before. */
        if (!zbm_fallback_eligible(d, n, cancel)) {
            snprintf(err, errcap, "%s", rsn);
            return NULL;
        }
    }
    uint8_t *o = malloc(zbm_literal_size(n));
    if (!o) {
        snprintf(err, errcap, "lzbitmap: out of memory");
        return NULL;
    }
    *on = zbm_emit_literal(d, n, o);
    return o;
}

/* serial literal encode = cancel impl with NULL (rc 2 unreachable:
 * refuse_impl never returns 2 without a cancel pointer). */
uint8_t *zbm_encode_literal(const uint8_t *d, size_t n, size_t *on,
                            char *err, size_t errcap) {
    return zbm_encode_literal_cancel(d, n, on, err, errcap, NULL);
}

