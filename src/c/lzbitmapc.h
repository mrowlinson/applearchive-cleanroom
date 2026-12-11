/* lzbitmap literal-class ZBM encoder. C port of ../lzbitmap.py.
 * Derived black-box from /usr/bin/aa I/O only. Covers the LITERAL class
 * only; every input outside refuses with the exact G1/G2/G3/G4 reason.
 * Refusal predicate is conservative: inputs inside the class are
 * oracle-literal (battery-proven), inputs outside refuse honestly.
 * No Python on this path. */
#ifndef AAE_LZBITMAPC_H
#define AAE_LZBITMAPC_H
#include <stddef.h>
#include <stdint.h>

#define ZBM_CHUNK 32768u
#define ZBM_WIN 65535u

/* Literal ZBM stream -> malloc'd bytes. NULL on refusal (reason set)
 * or OOM (err "lzbitmap: out of memory"). */
uint8_t *zbm_encode_literal(const uint8_t *d, size_t n, size_t *on,
                            char *err, size_t errcap);

/* As zbm_encode_literal, but refuse analysis aborts (NULL, err cleared,
 * *cancel set on return path by caller) when *cancel becomes nonzero.
 * Cancel is polled once per 32KiB chunk (at chunk entry): a chunk
 * already in progress runs to completion before the abort is seen.
 * For speculative parallel blocks past the write frontier only. */
uint8_t *zbm_encode_literal_cancel(const uint8_t *d, size_t n, size_t *on,
                                   char *err, size_t errcap,
                                   const volatile int *cancel);
#endif
