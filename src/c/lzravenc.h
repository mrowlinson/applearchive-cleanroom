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
 * thread RAM budget.  lzraven_workspace_bytes(n) = finder
 * buffers retained for one slice of n bytes (prev/prev2/heads;
 * fastk seq4/seq2, exact-latest maps k=5..10 (6 tables sized
 * rv_map4_entries(n)), counters,
 * map4 entries(n), d3 entries(n) when n <= 16MiB (fx40: for
 * n > 16MiB the charge is exactly the 16MiB-slice charge, the
 * finder workspace being reused per <=16MiB sub-slice); fx22 pos-only
 * entries are 4B pos+1, key recovered from bytes at stored pos)
 * plus, fx32, the measured per-frame TLS resident (dp/back/
 * ring/arena touched/token nodes/ops/emit/out at the frame
 * span; 81938500B at a full 524288-byte frame, instrumented).
 * Policy documented at the definition in lzravenc.c. */
size_t lzraven_workspace_bytes(size_t n);
#endif
