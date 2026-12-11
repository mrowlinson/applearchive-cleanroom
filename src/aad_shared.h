#ifndef AAD_SHARED_H
#define AAD_SHARED_H
/* Shared aad/cli helpers: byte-identical items only (clean6-S5).
 *
 * Bodies carry NO trailing newline: aad.c emitters print "%s\n" to
 * stderr, cli.c buffers the body and prints it later prefixed with
 * "aae-cli: aar-list: ". The sinks stay local to each TU (aad prints
 * immediately, also in the blob flavor cli never prints); only the
 * reader, the error-code/message constants, the stanza bodies and
 * the t1 format fragments are shared here.
 */
#include <stdint.h>

/* Big-endian u64 load. Identical in aad.c (unsigned char *p) and
 * cli.c (uint8_t *p): same loop, same result; every call site in
 * both TUs passes an unsigned char array. */
static inline uint64_t rd64be(const unsigned char *p) {
    uint64_t v = 0;
    for (int i = 0; i < 8; i++)
        v = (v << 8) | p[i];
    return v;
}
/* rd32be intentionally absent: zero callers in both TUs (aad.c
 * removed it in fix-sweep-C); not reintroduced as dead code. */

#define AAD_EC_STREAM_TAIL "0xbd011800"
#define AAD_EC_NONSUPP "0xbd035000"
#define AAD_EC_BSIZE "0x9404c000"
#define AAD_EC_TRUNC_HDR "0x94034400"
#define AAD_EC_TRUNC_PAY "0x94036c00"
#define AAD_EC_BADVAL "0x94036800"
#define AAD_EC_DECFAIL "0x94039800"

#define AAD_MSG_TRUNC_HDR "truncated stream header"
#define AAD_MSG_TRUNC_PAY "truncated stream payload"
#define AAD_MSG_BADVAL "corrupted stream header"
#define AAD_MSG_DECFAIL "block decompression failed"

/* Stanza bodies (no trailing newline; see header comment). */
#define AAD_STREAM_TAIL_BODY \
    "Extraction failed\nextract failedError " AAD_EC_STREAM_TAIL "\n" \
    "No more data\nread error\ntruncated stream\n" \
    "archive stream read error (header)\nstream cancelled"
#define AAD_NONSUPP_BODY \
    "Extraction failed\nextract failedError " AAD_EC_NONSUPP "\n" \
    "Invalid/non-supported archive stream\n" \
    "archive stream read error (header)\nstream cancelled"
#define AAD_BSIZE_ERR_BODY \
    "Failed to create decompression stream\nError creating input stream\n" \
    "extract failedError " AAD_EC_BSIZE "\ninvalid block size"

/* t1 stanza fragments: HEAD takes (code, msg); TAILs have no
 * trailing newline (aad adds "\n", cli keeps the buffer form). */
#define AAD_T1_HEAD \
    "Extraction failed\nextract failedError %s\n%s\nistream read error\n"
#define AAD_T1_BLOB_TAIL \
    "Refill buffer failed\nread error\n" \
    "archive stream read error (blob)\nstream cancelled"
#define AAD_T1_HDR_TAIL \
    "refill buffer\narchive stream read error (header)\nstream cancelled"

#endif /* AAD_SHARED_H */
