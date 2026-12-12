/* lzraven encoder. C port of ../lzraven.py (empty/stored/T0-T3 synth)
 * plus the general framed match encoder for non-zero slices >=64
 * (wave7 perf7-P1): per-524288-byte frames, DP optimal parse with
 * adaptive-model parent-pointer reconstruction, 8-lane reverse
 * ANS encode; a frame is stored iff its chunk is <64 bytes or
 * the coded payload does not shrink it.  Derived black-box from
 * compression_tool I/O only.
 * Honest refusal retained: all-zero slices past scope 820.
 * No Python on this path; tables come from lzraventab.h only. */
#ifndef AAE_LZRAVENC_H
#define AAE_LZRAVENC_H
#include <stddef.h>
#include <stdint.h>

#define LZRAVEN_SCOPE_MAX 820

/* Encode one raw slice -> malloc'd raven stream (*on bytes). NULL on
 * refusal (n all-zeros past scope, slice too large for the f3 field,
 * or OOM); err gets the reason ("zeros N=%zu beyond proto scope 820",
 * "lzraven: slice %zu too large for f3 field", or
 * "lzraven: out of memory"). aae prefixes "lzraven unclosed input: ". */
uint8_t *lzraven_encode_stream(const uint8_t *d, size_t n, size_t *on,
                               char *err, size_t errcap);
#endif
