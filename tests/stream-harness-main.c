/* stream-harness-main.c -- shared C stream-harness main (CL-12).
 * One template for the lzraven/lzbitmap test harnesses; per-codec knobs
 * come from -D defines at compile time:
 *   STREAM_ENCODE_FN   encode fn (lzraven_encode_stream|zbm_encode_literal)
 *   STREAM_PROG        message prefix ("lzraven"|"zbm")
 *   STREAM_USAGE       usage line (no newline)
 *   STREAM_REFUSE_FMT  refusal printf format, one %s (err buffer)
 *   STREAM_REFUSE_RC   refusal exit code
 *   STREAM_REQUIRE_RAW 1: argv is --raw IN OUT; 0: argv is IN OUT
 */
#include <errno.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lzbitmapc.h"
#include "lzravenc.h"

int main(int argc, char **argv) {
    const char *inpath, *outpath;
    if (STREAM_REQUIRE_RAW) {
        if (argc != 4 || strcmp(argv[1], "--raw")) {
            fprintf(stderr, "%s\n", STREAM_USAGE); return 2;
        }
        inpath = argv[2]; outpath = argv[3];
    } else {
        if (argc != 3) {
            fprintf(stderr, "%s\n", STREAM_USAGE); return 2;
        }
        inpath = argv[1]; outpath = argv[2];
    }
    FILE *fi = fopen(inpath, "rb");
    if (!fi) { fprintf(stderr, "%s: read %s: %s\n", STREAM_PROG, inpath, strerror(errno)); return 1; }
    fseek(fi, 0, SEEK_END); long z = ftell(fi); fseek(fi, 0, SEEK_SET);
    if (z < 0) { fprintf(stderr, "%s: read %s: %s\n", STREAM_PROG, inpath, strerror(errno)); fclose(fi); return 1; }
    uint8_t *d = malloc((size_t)z + 1); if (!d) { fclose(fi); exit(1); }
    if (z > 0 && fread(d, 1, (size_t)z, fi) != (size_t)z) {
        fprintf(stderr, "%s: read %s: %s\n", STREAM_PROG, inpath, strerror(errno));
        fclose(fi); free(d); return 1;
    }
    fclose(fi);
    char err[256]; size_t on = 0;
    uint8_t *o = STREAM_ENCODE_FN(d, (size_t)z, &on, err, sizeof err);
    if (!o) { fprintf(stderr, STREAM_REFUSE_FMT, err); free(d); return STREAM_REFUSE_RC; }
    FILE *f = fopen(outpath, "wb");
    if (!f) { fprintf(stderr, "%s: write %s: %s\n", STREAM_PROG, outpath, strerror(errno)); free(d); free(o); return 1; }
    if (on && fwrite(o, 1, on, f) != on) {
        fprintf(stderr, "%s: write %s: %s\n", STREAM_PROG, outpath, strerror(errno));
        fclose(f); free(d); free(o); return 1;
    }
    fclose(f); free(d); free(o); return 0;
}
