/* lzraven encoder. C port of ../lzraven.py (empty/stored/T0-T3 synth)
 * plus the general framed match encoder for slices >=64
 * (wave7 perf7-P1): per-524288-byte frames, DP optimal parse with
 * adaptive-model parent-pointer reconstruction, 8-lane reverse
 * ANS encode; a frame is stored iff its chunk is <64 bytes or
 * the coded payload does not shrink it.  Derived black-box from
 * compression_tool I/O only.
 * All-zero slices past 820 (the T0..T3 template scope below) route
 * to the general framed encoder: the oracle never refuses.
 * No Python on this path; tables come from lzraventab.h only. */
#ifndef AAE_LZRAVENC_H
#define AAE_LZRAVENC_H
#include <stddef.h>
#include <stdint.h>

#define LZRAVEN_SCOPE_MAX 820

/* Encode one raw slice -> malloc'd raven stream (*on bytes). NULL
 * only on slice too large for the f3 field or OOM; err gets the
 * reason ("lzraven: slice %zu too large for f3 field" or
 * "lzraven: out of memory"). aae prefixes "lzraven unclosed input: ". */
uint8_t *lzraven_encode_stream(const uint8_t *d, size_t n, size_t *on,
                               char *err, size_t errcap);

/* fx18 (A13): exact encoder workspace accounting for the aae
 * thread RAM budget.  Default path (fx80 online, RV_USE_ONLINE=1):
 * bounded finder tables retained per thread (hash-chain heads +
 * 2^21-entry ring, gram2 heads, direct ex4/ex3 latest tables,
 * sampled exact16/24 tables) plus the measured per-frame TLS
 * resident (continuous dp/back/token nodes/ops plus the frozen
 * model snapshot).  The legacy DP path behind
 * RV_USE_ONLINE=0 charges its fx71/fx77 finder set (prev/prev2/
 * heads, seq4/seq2, exact-latest maps) instead; see
 * lzraven_workspace_bytes in lzravenc.c.  For n > 16MiB the
 * charge is the 16MiB-slice charge (fx40 sub-slicing). */
size_t lzraven_workspace_bytes(size_t n);
#endif
