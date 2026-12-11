/* rgramc_shard13.c -- generated verify shard 13/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard13(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    char _s0[512];
    char _s1[185];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T236666: T10P809C: 10x92B sig 8e380000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((298287) <= (n) && (n) <= (298296)) {
        off = (((n) - (298287)));
        if ((paylen) != (92)) {
            return failf("T10P809C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P809C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P809MC + (off) * 4), 4) == 0))) {
            return failf("T10P809C mtab");
        }
        for (long _i3869 = 0; _i3869 < _T10P809CC_N; _i3869++) {
            b = _T10P809CC[_i3869][0]; v = _T10P809CC[_i3869][1];
            if (((pay[b])) != (v)) {
                return failf("T10P809C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P809C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236680: T10P809Q: 64x92B sig e4880300 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((298297) <= (n) && (n) <= (298360)) {
        off = (((n) - (298297)));
        if ((paylen) != (92)) {
            return failf("T10P809Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P809Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P809MQ + (m) * 8), 8) == 0))) {
            return failf("T10P809Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P809RQ + (q) * 4), 4) == 0))) {
            return failf("T10P809Q rtab");
        }
        for (long _i3870 = 0; _i3870 < _T10P809CQ_N; _i3870++) {
            b = _T10P809CQ[_i3870][0]; v = _T10P809CQ[_i3870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P809Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P809Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236699: T10P809R: 256x92B sig multi(48) const, raw lencode exact l16, M9 b0,10,11,12,13,80,81,82,83 + R8 b56,57,58,59,84,85,86,87 by row */
    if ((298361) <= (n) && (n) <= (298616)) {
        off = (((n) - (298361)));
        if ((paylen) != (92)) {
            return failf("T10P809R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P809R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P809MR + (m) * 9), 9) == 0))) {
            return failf("T10P809R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P809RR + (q) * 8), 8) == 0))) {
            return failf("T10P809R rtab");
        }
        for (long _i3871 = 0; _i3871 < _T10P809CR_N; _i3871++) {
            b = _T10P809CR[_i3871][0]; v = _T10P809CR[_i3871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P809R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P809R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236720: T10P8100 singleton 92B (sig 1d000000) */
    if ((n) == (298617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P810S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8100 const");
        }
        printf("CLOSED T10P8100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236725: T10P8101 singleton 92B (sig bc3a0000) */
    if ((n) == (298618)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P810S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8101 const");
        }
        printf("CLOSED T10P8101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236730: T10P810A: 5x92B sig 7ca00300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((298619) <= (n) && (n) <= (298623)) {
        off = (((n) - (298619)));
        if ((paylen) != (92)) {
            return failf("T10P810A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P810A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P810MA + (off) * 8), 8) == 0))) {
            return failf("T10P810A mtab");
        }
        for (long _i3872 = 0; _i3872 < _T10P810CA_N; _i3872++) {
            b = _T10P810CA[_i3872][0]; v = _T10P810CA[_i3872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P810A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P810A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236745: T10P810A2: 11x92B sig 1ca30300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((298624) <= (n) && (n) <= (298634)) {
        off = (((n) - (298624)));
        if ((paylen) != (92)) {
            return failf("T10P810A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P810A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P810MA2 + (off) * 8), 8) == 0))) {
            return failf("T10P810A2 mtab");
        }
        for (long _i3873 = 0; _i3873 < _T10P810CA2_N; _i3873++) {
            b = _T10P810CA2[_i3873][0]; v = _T10P810CA2[_i3873][1];
            if (((pay[b])) != (v)) {
                return failf("T10P810A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P810A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236760: T10P810C: 10x92B sig 4a3a0000 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((298635) <= (n) && (n) <= (298644)) {
        off = (((n) - (298635)));
        if ((paylen) != (92)) {
            return failf("T10P810C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P810C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P810MC + (off) * 5), 5) == 0))) {
            return failf("T10P810C mtab");
        }
        for (long _i3874 = 0; _i3874 < _T10P810CC_N; _i3874++) {
            b = _T10P810CC[_i3874][0]; v = _T10P810CC[_i3874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P810C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P810C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236775: T10P810Q: 64x92B sig aaa40300 const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((298645) <= (n) && (n) <= (298708)) {
        off = (((n) - (298645)));
        if ((paylen) != (92)) {
            return failf("T10P810Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P810Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P810MQ + (m) * 6), 6) == 0))) {
            return failf("T10P810Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P810RQ + (q) * 4), 4) == 0))) {
            return failf("T10P810Q rtab");
        }
        for (long _i3875 = 0; _i3875 < _T10P810CQ_N; _i3875++) {
            b = _T10P810CQ[_i3875][0]; v = _T10P810CQ[_i3875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P810Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P810Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236794: T10P810R: 256x92B sig 6a4b3a00 const, raw lencode exact l16, M9 b32,33,34,35,36,80,81,82,83 + R6 b24,25,84,85,86,87 by row */
    if ((298709) <= (n) && (n) <= (298964)) {
        off = (((n) - (298709)));
        if ((paylen) != (92)) {
            return failf("T10P810R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P810R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P810MR + (m) * 9), 9) == 0))) {
            return failf("T10P810R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P810RR + (q) * 6), 6) == 0))) {
            return failf("T10P810R rtab");
        }
        for (long _i3876 = 0; _i3876 < _T10P810CR_N; _i3876++) {
            b = _T10P810CR[_i3876][0]; v = _T10P810CR[_i3876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P810R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P810R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236815: T10P8110 singleton 92B (sig 1f000000) */
    if ((n) == (298965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P811S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8110 const");
        }
        printf("CLOSED T10P8110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236820: T10P8111 singleton 92B (sig 4a3a0000) */
    if ((n) == (298966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P811S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8111 const");
        }
        printf("CLOSED T10P8111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236825: T10P811A: 16x92B sig ca8e0300 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((298967) <= (n) && (n) <= (298982)) {
        off = (((n) - (298967)));
        if ((paylen) != (92)) {
            return failf("T10P811A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P811A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P811MA + (off) * 9), 9) == 0))) {
            return failf("T10P811A mtab");
        }
        for (long _i3877 = 0; _i3877 < _T10P811CA_N; _i3877++) {
            b = _T10P811CA[_i3877][0]; v = _T10P811CA[_i3877][1];
            if (((pay[b])) != (v)) {
                return failf("T10P811A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P811A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236841: T10P811C: 10x92B sig 4a3a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((298983) <= (n) && (n) <= (298992)) {
        off = (((n) - (298983)));
        if ((paylen) != (92)) {
            return failf("T10P811C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P811C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P811MC + (off) * 4), 4) == 0))) {
            return failf("T10P811C mtab");
        }
        for (long _i3878 = 0; _i3878 < _T10P811CC_N; _i3878++) {
            b = _T10P811CC[_i3878][0]; v = _T10P811CC[_i3878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P811C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P811C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236855: T10P811Q: 64x92B sig 8a8d0300 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((298993) <= (n) && (n) <= (299056)) {
        off = (((n) - (298993)));
        if ((paylen) != (92)) {
            return failf("T10P811Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P811Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P811MQ + (m) * 8), 8) == 0))) {
            return failf("T10P811Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P811RQ + (q) * 4), 4) == 0))) {
            return failf("T10P811Q rtab");
        }
        for (long _i3879 = 0; _i3879 < _T10P811CQ_N; _i3879++) {
            b = _T10P811CQ[_i3879][0]; v = _T10P811CQ[_i3879][1];
            if (((pay[b])) != (v)) {
                return failf("T10P811Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P811Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236874: T10P811R: 256x92B sig 8a4d3a00 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R8 b44,45,46,47,80,81,82,83 by row */
    if ((299057) <= (n) && (n) <= (299312)) {
        off = (((n) - (299057)));
        if ((paylen) != (92)) {
            return failf("T10P811R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P811R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P811MR + (m) * 8), 8) == 0))) {
            return failf("T10P811R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P811RR + (q) * 8), 8) == 0))) {
            return failf("T10P811R rtab");
        }
        for (long _i3880 = 0; _i3880 < _T10P811CR_N; _i3880++) {
            b = _T10P811CR[_i3880][0]; v = _T10P811CR[_i3880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P811R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P811R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236894: T10P8120 singleton 92B (sig 1f000000) */
    if ((n) == (299313)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8120 const");
        }
        printf("CLOSED T10P8120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236899: T10P8121 singleton 92B (sig 4a3a0000) */
    if ((n) == (299314)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8121 const");
        }
        printf("CLOSED T10P8121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236904: T10P812A: 16x92B sig a6a40300 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((299315) <= (n) && (n) <= (299330)) {
        off = (((n) - (299315)));
        if ((paylen) != (92)) {
            return failf("T10P812A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MA + (off) * 8), 8) == 0))) {
            return failf("T10P812A mtab");
        }
        for (long _i3881 = 0; _i3881 < _T10P812CA_N; _i3881++) {
            b = _T10P812CA[_i3881][0]; v = _T10P812CA[_i3881][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236919: T10P812C: 10x92B sig 663e0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((299331) <= (n) && (n) <= (299340)) {
        off = (((n) - (299331)));
        if ((paylen) != (92)) {
            return failf("T10P812C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P812MC + (off) * 4), 4) == 0))) {
            return failf("T10P812C mtab");
        }
        for (long _i3882 = 0; _i3882 < _T10P812CC_N; _i3882++) {
            b = _T10P812CC[_i3882][0]; v = _T10P812CC[_i3882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236933: T10P812Q: 3x92B sig 2fca0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299341) <= (n) && (n) <= (299343)) {
        off = (((n) - (299341)));
        if ((paylen) != (92)) {
            return failf("T10P812Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ + (off) * 6), 6) == 0))) {
            return failf("T10P812Q mtab");
        }
        for (long _i3883 = 0; _i3883 < _T10P812CQ_N; _i3883++) {
            b = _T10P812CQ[_i3883][0]; v = _T10P812CQ[_i3883][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236948: T10P812Q2: IDENTICAL literal 92B (sig 0fcc0300) */
    if ((299344) <= (n) && (n) <= (299344)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812SQ2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q2 const");
        }
        printf("CLOSED T10P812Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (299344))));
        return 0;
    }

    /* T236953: T10P812Q3: 4x92B sig 4fc80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299345) <= (n) && (n) <= (299348)) {
        off = (((n) - (299345)));
        if ((paylen) != (92)) {
            return failf("T10P812Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q3 mtab");
        }
        for (long _i3884 = 0; _i3884 < _T10P812CQ3_N; _i3884++) {
            b = _T10P812CQ3[_i3884][0]; v = _T10P812CQ3[_i3884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236968: T10P812Q4: 5x92B sig 0fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299349) <= (n) && (n) <= (299353)) {
        off = (((n) - (299349)));
        if ((paylen) != (92)) {
            return failf("T10P812Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q4 mtab");
        }
        for (long _i3885 = 0; _i3885 < _T10P812CQ4_N; _i3885++) {
            b = _T10P812CQ4[_i3885][0]; v = _T10P812CQ4[_i3885][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236983: T10P812Q5: 3x92B sig 1fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299354) <= (n) && (n) <= (299356)) {
        off = (((n) - (299354)));
        if ((paylen) != (92)) {
            return failf("T10P812Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q5 mtab");
        }
        for (long _i3886 = 0; _i3886 < _T10P812CQ5_N; _i3886++) {
            b = _T10P812CQ5[_i3886][0]; v = _T10P812CQ5[_i3886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236998: T10P812Q6: 3x92B sig 2fca0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299357) <= (n) && (n) <= (299359)) {
        off = (((n) - (299357)));
        if ((paylen) != (92)) {
            return failf("T10P812Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q6 mtab");
        }
        for (long _i3887 = 0; _i3887 < _T10P812CQ6_N; _i3887++) {
            b = _T10P812CQ6[_i3887][0]; v = _T10P812CQ6[_i3887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237013: T10P812Q7: IDENTICAL literal 92B (sig 0fcc0300) */
    if ((299360) <= (n) && (n) <= (299360)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q7 const");
        }
        printf("CLOSED T10P812Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (299360))));
        return 0;
    }

    /* T237018: T10P812Q8: 4x92B sig 4fc80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299361) <= (n) && (n) <= (299364)) {
        off = (((n) - (299361)));
        if ((paylen) != (92)) {
            return failf("T10P812Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q8 mtab");
        }
        for (long _i3888 = 0; _i3888 < _T10P812CQ8_N; _i3888++) {
            b = _T10P812CQ8[_i3888][0]; v = _T10P812CQ8[_i3888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237033: T10P812Q9: 5x92B sig 0fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299365) <= (n) && (n) <= (299369)) {
        off = (((n) - (299365)));
        if ((paylen) != (92)) {
            return failf("T10P812Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q9 mtab");
        }
        for (long _i3889 = 0; _i3889 < _T10P812CQ9_N; _i3889++) {
            b = _T10P812CQ9[_i3889][0]; v = _T10P812CQ9[_i3889][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237048: T10P812Q10: 3x92B sig 1fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299370) <= (n) && (n) <= (299372)) {
        off = (((n) - (299370)));
        if ((paylen) != (92)) {
            return failf("T10P812Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q10 mtab");
        }
        for (long _i3890 = 0; _i3890 < _T10P812CQ10_N; _i3890++) {
            b = _T10P812CQ10[_i3890][0]; v = _T10P812CQ10[_i3890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237063: T10P812Q11: 3x92B sig 2fca0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299373) <= (n) && (n) <= (299375)) {
        off = (((n) - (299373)));
        if ((paylen) != (92)) {
            return failf("T10P812Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q11 mtab");
        }
        for (long _i3891 = 0; _i3891 < _T10P812CQ11_N; _i3891++) {
            b = _T10P812CQ11[_i3891][0]; v = _T10P812CQ11[_i3891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237078: T10P812Q12: IDENTICAL literal 92B (sig 0fcc0300) */
    if ((299376) <= (n) && (n) <= (299376)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812SQ12);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q12 const");
        }
        printf("CLOSED T10P812Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (299376))));
        return 0;
    }

    /* T237083: T10P812Q13: 4x92B sig 4fc80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299377) <= (n) && (n) <= (299380)) {
        off = (((n) - (299377)));
        if ((paylen) != (92)) {
            return failf("T10P812Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q13 mtab");
        }
        for (long _i3892 = 0; _i3892 < _T10P812CQ13_N; _i3892++) {
            b = _T10P812CQ13[_i3892][0]; v = _T10P812CQ13[_i3892][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237098: T10P812Q14: 5x92B sig 0fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299381) <= (n) && (n) <= (299385)) {
        off = (((n) - (299381)));
        if ((paylen) != (92)) {
            return failf("T10P812Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q14 mtab");
        }
        for (long _i3893 = 0; _i3893 < _T10P812CQ14_N; _i3893++) {
            b = _T10P812CQ14[_i3893][0]; v = _T10P812CQ14[_i3893][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237113: T10P812Q15: 3x92B sig 1fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299386) <= (n) && (n) <= (299388)) {
        off = (((n) - (299386)));
        if ((paylen) != (92)) {
            return failf("T10P812Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q15 mtab");
        }
        for (long _i3894 = 0; _i3894 < _T10P812CQ15_N; _i3894++) {
            b = _T10P812CQ15[_i3894][0]; v = _T10P812CQ15[_i3894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237128: T10P812Q16: 3x92B sig 2fca0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299389) <= (n) && (n) <= (299391)) {
        off = (((n) - (299389)));
        if ((paylen) != (92)) {
            return failf("T10P812Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q16 mtab");
        }
        for (long _i3895 = 0; _i3895 < _T10P812CQ16_N; _i3895++) {
            b = _T10P812CQ16[_i3895][0]; v = _T10P812CQ16[_i3895][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237143: T10P812Q17: IDENTICAL literal 92B (sig 0fcc0300) */
    if ((299392) <= (n) && (n) <= (299392)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P812SQ17);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q17 const");
        }
        printf("CLOSED T10P812Q17 N=%ld off=%ld\n", (long)(n), (long)(((n) - (299392))));
        return 0;
    }

    /* T237148: T10P812Q18: 4x92B sig 4fc80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299393) <= (n) && (n) <= (299396)) {
        off = (((n) - (299393)));
        if ((paylen) != (92)) {
            return failf("T10P812Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q18 mtab");
        }
        for (long _i3896 = 0; _i3896 < _T10P812CQ18_N; _i3896++) {
            b = _T10P812CQ18[_i3896][0]; v = _T10P812CQ18[_i3896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237163: T10P812Q19: 5x92B sig 0fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299397) <= (n) && (n) <= (299401)) {
        off = (((n) - (299397)));
        if ((paylen) != (92)) {
            return failf("T10P812Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ19 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q19 mtab");
        }
        for (long _i3897 = 0; _i3897 < _T10P812CQ19_N; _i3897++) {
            b = _T10P812CQ19[_i3897][0]; v = _T10P812CQ19[_i3897][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237178: T10P812Q20: 3x92B sig 1fed0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((299402) <= (n) && (n) <= (299404)) {
        off = (((n) - (299402)));
        if ((paylen) != (92)) {
            return failf("T10P812Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MQ20 + (off) * 6), 6) == 0))) {
            return failf("T10P812Q20 mtab");
        }
        for (long _i3898 = 0; _i3898 < _T10P812CQ20_N; _i3898++) {
            b = _T10P812CQ20[_i3898][0]; v = _T10P812CQ20[_i3898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237193: T10P812R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((299405) <= (n) && (n) <= (299660)) {
        off = (((n) - (299405)));
        if ((paylen) != (92)) {
            return failf("T10P812R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P812R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P812MR + (m) * 8), 8) == 0))) {
            return failf("T10P812R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P812RR + (q) * 10), 10) == 0))) {
            return failf("T10P812R rtab");
        }
        for (long _i3899 = 0; _i3899 < _T10P812CR_N; _i3899++) {
            b = _T10P812CR[_i3899][0]; v = _T10P812CR[_i3899][1];
            if (((pay[b])) != (v)) {
                return failf("T10P812R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P812R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237214: T10P8130 singleton 92B (sig 1f000000) */
    if ((n) == (299661)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P813S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8130 const");
        }
        printf("CLOSED T10P8130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237219: T10P8131 singleton 92B (sig 063c0000) */
    if ((n) == (299662)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P813S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8131 const");
        }
        printf("CLOSED T10P8131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237224: T10P813A: 16x92B sig e6c00300 const, raw lencode exact l16, M6 b24,25,84,85,86,87 */
    if ((299663) <= (n) && (n) <= (299678)) {
        off = (((n) - (299663)));
        if ((paylen) != (92)) {
            return failf("T10P813A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P813A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P813MA + (off) * 6), 6) == 0))) {
            return failf("T10P813A mtab");
        }
        for (long _i3900 = 0; _i3900 < _T10P813CA_N; _i3900++) {
            b = _T10P813CA[_i3900][0]; v = _T10P813CA[_i3900][1];
            if (((pay[b])) != (v)) {
                return failf("T10P813A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P813A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237239: T10P813C: 10x92B sig 063c0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((299679) <= (n) && (n) <= (299688)) {
        off = (((n) - (299679)));
        if ((paylen) != (92)) {
            return failf("T10P813C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P813C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P813MC + (off) * 4), 4) == 0))) {
            return failf("T10P813C mtab");
        }
        for (long _i3901 = 0; _i3901 < _T10P813CC_N; _i3901++) {
            b = _T10P813CC[_i3901][0]; v = _T10P813CC[_i3901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P813C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P813C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237253: T10P813Q: 64x92B sig e6c00300 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((299689) <= (n) && (n) <= (299752)) {
        off = (((n) - (299689)));
        if ((paylen) != (92)) {
            return failf("T10P813Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P813Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P813MQ + (m) * 7), 7) == 0))) {
            return failf("T10P813Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P813RQ + (q) * 4), 4) == 0))) {
            return failf("T10P813Q rtab");
        }
        for (long _i3902 = 0; _i3902 < _T10P813CQ_N; _i3902++) {
            b = _T10P813CQ[_i3902][0]; v = _T10P813CQ[_i3902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P813Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P813Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237272: T10P813R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((299753) <= (n) && (n) <= (300008)) {
        off = (((n) - (299753)));
        if ((paylen) != (92)) {
            return failf("T10P813R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P813R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P813MR + (m) * 10), 10) == 0))) {
            return failf("T10P813R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P813RR + (q) * 7), 7) == 0))) {
            return failf("T10P813R rtab");
        }
        for (long _i3903 = 0; _i3903 < _T10P813CR_N; _i3903++) {
            b = _T10P813CR[_i3903][0]; v = _T10P813CR[_i3903][1];
            if (((pay[b])) != (v)) {
                return failf("T10P813R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P813R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237293: T10P8140 singleton 92B (sig 1c000000) */
    if ((n) == (300009)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P814S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8140 const");
        }
        printf("CLOSED T10P8140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237298: T10P8141 singleton 92B (sig 063c0000) */
    if ((n) == (300010)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P814S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8141 const");
        }
        printf("CLOSED T10P8141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237303: T10P814A: 16x92B sig 46e70300 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 */
    if ((300011) <= (n) && (n) <= (300026)) {
        off = (((n) - (300011)));
        if ((paylen) != (92)) {
            return failf("T10P814A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P814A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P814MA + (off) * 9), 9) == 0))) {
            return failf("T10P814A mtab");
        }
        for (long _i3904 = 0; _i3904 < _T10P814CA_N; _i3904++) {
            b = _T10P814CA[_i3904][0]; v = _T10P814CA[_i3904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P814A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P814A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237319: T10P814C: 10x92B sig 063c0000 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((300027) <= (n) && (n) <= (300036)) {
        off = (((n) - (300027)));
        if ((paylen) != (92)) {
            return failf("T10P814C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P814C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P814MC + (off) * 5), 5) == 0))) {
            return failf("T10P814C mtab");
        }
        for (long _i3905 = 0; _i3905 < _T10P814CC_N; _i3905++) {
            b = _T10P814CC[_i3905][0]; v = _T10P814CC[_i3905][1];
            if (((pay[b])) != (v)) {
                return failf("T10P814C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P814C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237334: T10P814Q: 64x92B sig 46e70300 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((300037) <= (n) && (n) <= (300100)) {
        off = (((n) - (300037)));
        if ((paylen) != (92)) {
            return failf("T10P814Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P814Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P814MQ + (m) * 8), 8) == 0))) {
            return failf("T10P814Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P814RQ + (q) * 4), 4) == 0))) {
            return failf("T10P814Q rtab");
        }
        for (long _i3906 = 0; _i3906 < _T10P814CQ_N; _i3906++) {
            b = _T10P814CQ[_i3906][0]; v = _T10P814CQ[_i3906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P814Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P814Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237353: T10P814R: 256x92B sig 6e743e00 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((300101) <= (n) && (n) <= (300356)) {
        off = (((n) - (300101)));
        if ((paylen) != (92)) {
            return failf("T10P814R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P814R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P814MR + (m) * 8), 8) == 0))) {
            return failf("T10P814R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P814RR + (q) * 8), 8) == 0))) {
            return failf("T10P814R rtab");
        }
        for (long _i3907 = 0; _i3907 < _T10P814CR_N; _i3907++) {
            b = _T10P814CR[_i3907][0]; v = _T10P814CR[_i3907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P814R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P814R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237373: T10P8150 singleton 92B (sig 1c000000) */
    if ((n) == (300357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P815S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8150 const");
        }
        printf("CLOSED T10P8150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237378: T10P8151 singleton 92B (sig c6390000) */
    if ((n) == (300358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P815S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8151 const");
        }
        printf("CLOSED T10P8151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237383: T10P815A: IDENTICAL literal 92B (sig afb10300) */
    if ((300359) <= (n) && (n) <= (300359)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P815SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A const");
        }
        printf("CLOSED T10P815A N=%ld off=%ld\n", (long)(n), (long)(((n) - (300359))));
        return 0;
    }

    /* T237388: T10P815A2: IDENTICAL literal 92B (sig bfb10300) */
    if ((300360) <= (n) && (n) <= (300360)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P815SA2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A2 const");
        }
        printf("CLOSED T10P815A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (300360))));
        return 0;
    }

    /* T237393: T10P815A3: 4x92B sig cfb10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((300361) <= (n) && (n) <= (300364)) {
        off = (((n) - (300361)));
        if ((paylen) != (92)) {
            return failf("T10P815A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P815A3 mtab");
        }
        for (long _i3908 = 0; _i3908 < _T10P815CA3_N; _i3908++) {
            b = _T10P815CA3[_i3908][0]; v = _T10P815CA3[_i3908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237408: T10P815A4: 7x92B sig dfb10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((300365) <= (n) && (n) <= (300371)) {
        off = (((n) - (300365)));
        if ((paylen) != (92)) {
            return failf("T10P815A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P815A4 mtab");
        }
        for (long _i3909 = 0; _i3909 < _T10P815CA4_N; _i3909++) {
            b = _T10P815CA4[_i3909][0]; v = _T10P815CA4[_i3909][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237423: T10P815A5: 2x92B sig efb10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((300372) <= (n) && (n) <= (300373)) {
        off = (((n) - (300372)));
        if ((paylen) != (92)) {
            return failf("T10P815A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P815A5 mtab");
        }
        for (long _i3910 = 0; _i3910 < _T10P815CA5_N; _i3910++) {
            b = _T10P815CA5[_i3910][0]; v = _T10P815CA5[_i3910][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237438: T10P815A6: IDENTICAL literal 92B (sig 7f980300) */
    if ((300374) <= (n) && (n) <= (300374)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P815SA6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A6 const");
        }
        printf("CLOSED T10P815A6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (300374))));
        return 0;
    }

    /* T237443: T10P815C: 10x92B sig df390000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((300375) <= (n) && (n) <= (300384)) {
        off = (((n) - (300375)));
        if ((paylen) != (92)) {
            return failf("T10P815C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P815MC + (off) * 4), 4) == 0))) {
            return failf("T10P815C mtab");
        }
        for (long _i3911 = 0; _i3911 < _T10P815CC_N; _i3911++) {
            b = _T10P815CC[_i3911][0]; v = _T10P815CC[_i3911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237457: T10P815Q: 3x92B sig 9fc00300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300385) <= (n) && (n) <= (300387)) {
        off = (((n) - (300385)));
        if ((paylen) != (92)) {
            return failf("T10P815Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ + (off) * 6), 6) == 0))) {
            return failf("T10P815Q mtab");
        }
        for (long _i3912 = 0; _i3912 < _T10P815CQ_N; _i3912++) {
            b = _T10P815CQ[_i3912][0]; v = _T10P815CQ[_i3912][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237472: T10P815Q2: 2x92B sig 7fc40300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300388) <= (n) && (n) <= (300389)) {
        off = (((n) - (300388)));
        if ((paylen) != (92)) {
            return failf("T10P815Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q2 mtab");
        }
        for (long _i3913 = 0; _i3913 < _T10P815CQ2_N; _i3913++) {
            b = _T10P815CQ2[_i3913][0]; v = _T10P815CQ2[_i3913][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237487: T10P815Q3: 11x92B sig dfc60300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300390) <= (n) && (n) <= (300400)) {
        off = (((n) - (300390)));
        if ((paylen) != (92)) {
            return failf("T10P815Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q3 mtab");
        }
        for (long _i3914 = 0; _i3914 < _T10P815CQ3_N; _i3914++) {
            b = _T10P815CQ3[_i3914][0]; v = _T10P815CQ3[_i3914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237502: T10P815Q4: 3x92B sig 9fc00300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300401) <= (n) && (n) <= (300403)) {
        off = (((n) - (300401)));
        if ((paylen) != (92)) {
            return failf("T10P815Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q4 mtab");
        }
        for (long _i3915 = 0; _i3915 < _T10P815CQ4_N; _i3915++) {
            b = _T10P815CQ4[_i3915][0]; v = _T10P815CQ4[_i3915][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237517: T10P815Q5: 2x92B sig 7fc40300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300404) <= (n) && (n) <= (300405)) {
        off = (((n) - (300404)));
        if ((paylen) != (92)) {
            return failf("T10P815Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q5 mtab");
        }
        for (long _i3916 = 0; _i3916 < _T10P815CQ5_N; _i3916++) {
            b = _T10P815CQ5[_i3916][0]; v = _T10P815CQ5[_i3916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237532: T10P815Q6: 11x92B sig dfc60300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300406) <= (n) && (n) <= (300416)) {
        off = (((n) - (300406)));
        if ((paylen) != (92)) {
            return failf("T10P815Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q6 mtab");
        }
        for (long _i3917 = 0; _i3917 < _T10P815CQ6_N; _i3917++) {
            b = _T10P815CQ6[_i3917][0]; v = _T10P815CQ6[_i3917][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237547: T10P815Q7: 3x92B sig 9fc00300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300417) <= (n) && (n) <= (300419)) {
        off = (((n) - (300417)));
        if ((paylen) != (92)) {
            return failf("T10P815Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q7 mtab");
        }
        for (long _i3918 = 0; _i3918 < _T10P815CQ7_N; _i3918++) {
            b = _T10P815CQ7[_i3918][0]; v = _T10P815CQ7[_i3918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237562: T10P815Q8: 2x92B sig 7fc40300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300420) <= (n) && (n) <= (300421)) {
        off = (((n) - (300420)));
        if ((paylen) != (92)) {
            return failf("T10P815Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q8 mtab");
        }
        for (long _i3919 = 0; _i3919 < _T10P815CQ8_N; _i3919++) {
            b = _T10P815CQ8[_i3919][0]; v = _T10P815CQ8[_i3919][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237577: T10P815Q9: 11x92B sig dfc60300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300422) <= (n) && (n) <= (300432)) {
        off = (((n) - (300422)));
        if ((paylen) != (92)) {
            return failf("T10P815Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q9 mtab");
        }
        for (long _i3920 = 0; _i3920 < _T10P815CQ9_N; _i3920++) {
            b = _T10P815CQ9[_i3920][0]; v = _T10P815CQ9[_i3920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237592: T10P815Q10: 3x92B sig 9fc00300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300433) <= (n) && (n) <= (300435)) {
        off = (((n) - (300433)));
        if ((paylen) != (92)) {
            return failf("T10P815Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q10 mtab");
        }
        for (long _i3921 = 0; _i3921 < _T10P815CQ10_N; _i3921++) {
            b = _T10P815CQ10[_i3921][0]; v = _T10P815CQ10[_i3921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237607: T10P815Q11: 2x92B sig 7fc40300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300436) <= (n) && (n) <= (300437)) {
        off = (((n) - (300436)));
        if ((paylen) != (92)) {
            return failf("T10P815Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q11 mtab");
        }
        for (long _i3922 = 0; _i3922 < _T10P815CQ11_N; _i3922++) {
            b = _T10P815CQ11[_i3922][0]; v = _T10P815CQ11[_i3922][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237622: T10P815Q12: 11x92B sig dfc60300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((300438) <= (n) && (n) <= (300448)) {
        off = (((n) - (300438)));
        if ((paylen) != (92)) {
            return failf("T10P815Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P815Q12 mtab");
        }
        for (long _i3923 = 0; _i3923 < _T10P815CQ12_N; _i3923++) {
            b = _T10P815CQ12[_i3923][0]; v = _T10P815CQ12[_i3923][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237637: T10P815R: 256x92B sig multi(3) const, raw lencode exact l16, M6 b20,21,84,85,86,87 + R11 b0,1,12,13,14,15,16,80,81,82,83 by row */
    if ((300449) <= (n) && (n) <= (300704)) {
        off = (((n) - (300449)));
        if ((paylen) != (92)) {
            return failf("T10P815R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P815R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P815MR + (m) * 6), 6) == 0))) {
            return failf("T10P815R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[16]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P815RR + (q) * 11), 11) == 0))) {
            return failf("T10P815R rtab");
        }
        for (long _i3924 = 0; _i3924 < _T10P815CR_N; _i3924++) {
            b = _T10P815CR[_i3924][0]; v = _T10P815CR[_i3924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P815R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P815R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237658: T10P8160 singleton 92B (sig 1c000000) */
    if ((n) == (300705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P816S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8160 const");
        }
        printf("CLOSED T10P8160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237663: T10P8161 singleton 92B (sig 3a3c0000) */
    if ((n) == (300706)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P816S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8161 const");
        }
        printf("CLOSED T10P8161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237668: T10P816A: 16x92B sig bac20300 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((300707) <= (n) && (n) <= (300722)) {
        off = (((n) - (300707)));
        if ((paylen) != (92)) {
            return failf("T10P816A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P816A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P816MA + (off) * 7), 7) == 0))) {
            return failf("T10P816A mtab");
        }
        for (long _i3925 = 0; _i3925 < _T10P816CA_N; _i3925++) {
            b = _T10P816CA[_i3925][0]; v = _T10P816CA[_i3925][1];
            if (((pay[b])) != (v)) {
                return failf("T10P816A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P816A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237683: T10P816C: 10x92B sig 3a3c0000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((300723) <= (n) && (n) <= (300732)) {
        off = (((n) - (300723)));
        if ((paylen) != (92)) {
            return failf("T10P816C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P816C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P816MC + (off) * 5), 5) == 0))) {
            return failf("T10P816C mtab");
        }
        for (long _i3926 = 0; _i3926 < _T10P816CC_N; _i3926++) {
            b = _T10P816CC[_i3926][0]; v = _T10P816CC[_i3926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P816C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P816C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237698: T10P816Q: 64x92B sig fae90300 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((300733) <= (n) && (n) <= (300796)) {
        off = (((n) - (300733)));
        if ((paylen) != (92)) {
            return failf("T10P816Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P816Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P816MQ + (m) * 7), 7) == 0))) {
            return failf("T10P816Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P816RQ + (q) * 4), 4) == 0))) {
            return failf("T10P816Q rtab");
        }
        for (long _i3927 = 0; _i3927 < _T10P816CQ_N; _i3927++) {
            b = _T10P816CQ[_i3927][0]; v = _T10P816CQ[_i3927][1];
            if (((pay[b])) != (v)) {
                return failf("T10P816Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P816Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237717: T10P816R: 256x92B sig fa293c00 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((300797) <= (n) && (n) <= (301052)) {
        off = (((n) - (300797)));
        if ((paylen) != (92)) {
            return failf("T10P816R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P816R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P816MR + (m) * 8), 8) == 0))) {
            return failf("T10P816R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P816RR + (q) * 6), 6) == 0))) {
            return failf("T10P816R rtab");
        }
        for (long _i3928 = 0; _i3928 < _T10P816CR_N; _i3928++) {
            b = _T10P816CR[_i3928][0]; v = _T10P816CR[_i3928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P816R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P816R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237737: T10P8170 singleton 92B (sig 1f000000) */
    if ((n) == (301053)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P817S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8170 const");
        }
        printf("CLOSED T10P8170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237742: T10P8171 singleton 92B (sig 3a3c0000) */
    if ((n) == (301054)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P817S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8171 const");
        }
        printf("CLOSED T10P8171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237747: T10P817A: 16x92B sig 3ad00300 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((301055) <= (n) && (n) <= (301070)) {
        off = (((n) - (301055)));
        if ((paylen) != (92)) {
            return failf("T10P817A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P817A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P817MA + (off) * 10), 10) == 0))) {
            return failf("T10P817A mtab");
        }
        for (long _i3929 = 0; _i3929 < _T10P817CA_N; _i3929++) {
            b = _T10P817CA[_i3929][0]; v = _T10P817CA[_i3929][1];
            if (((pay[b])) != (v)) {
                return failf("T10P817A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P817A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237763: T10P817C: 10x92B sig 3a3c0000 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((301071) <= (n) && (n) <= (301080)) {
        off = (((n) - (301071)));
        if ((paylen) != (92)) {
            return failf("T10P817C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P817C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P817MC + (off) * 5), 5) == 0))) {
            return failf("T10P817C mtab");
        }
        for (long _i3930 = 0; _i3930 < _T10P817CC_N; _i3930++) {
            b = _T10P817CC[_i3930][0]; v = _T10P817CC[_i3930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P817C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P817C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237778: T10P817Q: 64x92B sig afc30300 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((301081) <= (n) && (n) <= (301144)) {
        off = (((n) - (301081)));
        if ((paylen) != (92)) {
            return failf("T10P817Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P817Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P817MQ + (m) * 8), 8) == 0))) {
            return failf("T10P817Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P817RQ + (q) * 4), 4) == 0))) {
            return failf("T10P817Q rtab");
        }
        for (long _i3931 = 0; _i3931 < _T10P817CQ_N; _i3931++) {
            b = _T10P817CQ[_i3931][0]; v = _T10P817CQ[_i3931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P817Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P817Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237797: T10P817R: 256x92B sig multi(48) const, raw lencode exact l16, M10 b0,1,10,11,12,13,80,81,82,83 + R8 b56,57,58,59,84,85,86,87 by row */
    if ((301145) <= (n) && (n) <= (301400)) {
        off = (((n) - (301145)));
        if ((paylen) != (92)) {
            return failf("T10P817R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P817R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P817MR + (m) * 10), 10) == 0))) {
            return failf("T10P817R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P817RR + (q) * 8), 8) == 0))) {
            return failf("T10P817R rtab");
        }
        for (long _i3932 = 0; _i3932 < _T10P817CR_N; _i3932++) {
            b = _T10P817CR[_i3932][0]; v = _T10P817CR[_i3932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P817R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P817R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237818: T10P8180 singleton 92B (sig 1f000000) */
    if ((n) == (301401)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P818S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8180 const");
        }
        printf("CLOSED T10P8180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237823: T10P8181 singleton 92B (sig c23f0000) */
    if ((n) == (301402)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P818S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8181 const");
        }
        printf("CLOSED T10P8181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237828: T10P818A: 16x92B sig a2d80300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((301403) <= (n) && (n) <= (301418)) {
        off = (((n) - (301403)));
        if ((paylen) != (92)) {
            return failf("T10P818A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P818A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P818MA + (off) * 8), 8) == 0))) {
            return failf("T10P818A mtab");
        }
        for (long _i3933 = 0; _i3933 < _T10P818CA_N; _i3933++) {
            b = _T10P818CA[_i3933][0]; v = _T10P818CA[_i3933][1];
            if (((pay[b])) != (v)) {
                return failf("T10P818A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P818A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237843: T10P818C: 10x92B sig ec3d0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((301419) <= (n) && (n) <= (301428)) {
        off = (((n) - (301419)));
        if ((paylen) != (92)) {
            return failf("T10P818C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P818C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P818MC + (off) * 4), 4) == 0))) {
            return failf("T10P818C mtab");
        }
        for (long _i3934 = 0; _i3934 < _T10P818CC_N; _i3934++) {
            b = _T10P818CC[_i3934][0]; v = _T10P818CC[_i3934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P818C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P818C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237857: T10P818Q: 64x92B sig acdf0300 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((301429) <= (n) && (n) <= (301492)) {
        off = (((n) - (301429)));
        if ((paylen) != (92)) {
            return failf("T10P818Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P818Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P818MQ + (m) * 8), 8) == 0))) {
            return failf("T10P818Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P818RQ + (q) * 4), 4) == 0))) {
            return failf("T10P818Q rtab");
        }
        for (long _i3935 = 0; _i3935 < _T10P818CQ_N; _i3935++) {
            b = _T10P818CQ[_i3935][0]; v = _T10P818CQ[_i3935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P818Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P818Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237876: T10P818R: 256x92B sig 0cfa3d00 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((301493) <= (n) && (n) <= (301748)) {
        off = (((n) - (301493)));
        if ((paylen) != (92)) {
            return failf("T10P818R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P818R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P818MR + (m) * 7), 7) == 0))) {
            return failf("T10P818R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P818RR + (q) * 8), 8) == 0))) {
            return failf("T10P818R rtab");
        }
        for (long _i3936 = 0; _i3936 < _T10P818CR_N; _i3936++) {
            b = _T10P818CR[_i3936][0]; v = _T10P818CR[_i3936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P818R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P818R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237896: T10P8190 singleton 92B (sig 1f000000) */
    if ((n) == (301749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P819S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8190 const");
        }
        printf("CLOSED T10P8190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237901: T10P8191 singleton 92B (sig ec3d0000) */
    if ((n) == (301750)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P819S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8191 const");
        }
        printf("CLOSED T10P8191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237906: T10P819A: 16x92B sig ccc90300 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((301751) <= (n) && (n) <= (301766)) {
        off = (((n) - (301751)));
        if ((paylen) != (92)) {
            return failf("T10P819A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P819A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P819MA + (off) * 9), 9) == 0))) {
            return failf("T10P819A mtab");
        }
        for (long _i3937 = 0; _i3937 < _T10P819CA_N; _i3937++) {
            b = _T10P819CA[_i3937][0]; v = _T10P819CA[_i3937][1];
            if (((pay[b])) != (v)) {
                return failf("T10P819A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P819A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237922: T10P819C: 10x92B sig ec3d0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((301767) <= (n) && (n) <= (301776)) {
        off = (((n) - (301767)));
        if ((paylen) != (92)) {
            return failf("T10P819C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P819C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P819MC + (off) * 4), 4) == 0))) {
            return failf("T10P819C mtab");
        }
        for (long _i3938 = 0; _i3938 < _T10P819CC_N; _i3938++) {
            b = _T10P819CC[_i3938][0]; v = _T10P819CC[_i3938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P819C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P819C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237936: T10P819Q: 64x92B sig 4ce80300 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((301777) <= (n) && (n) <= (301840)) {
        off = (((n) - (301777)));
        if ((paylen) != (92)) {
            return failf("T10P819Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P819Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P819MQ + (m) * 9), 9) == 0))) {
            return failf("T10P819Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P819RQ + (q) * 4), 4) == 0))) {
            return failf("T10P819Q rtab");
        }
        for (long _i3939 = 0; _i3939 < _T10P819CQ_N; _i3939++) {
            b = _T10P819CQ[_i3939][0]; v = _T10P819CQ[_i3939][1];
            if (((pay[b])) != (v)) {
                return failf("T10P819Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P819Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237956: T10P819R: 256x92B sig 4ce83d00 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((301841) <= (n) && (n) <= (302096)) {
        off = (((n) - (301841)));
        if ((paylen) != (92)) {
            return failf("T10P819R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P819R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P819MR + (m) * 7), 7) == 0))) {
            return failf("T10P819R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P819RR + (q) * 9), 9) == 0))) {
            return failf("T10P819R rtab");
        }
        for (long _i3940 = 0; _i3940 < _T10P819CR_N; _i3940++) {
            b = _T10P819CR[_i3940][0]; v = _T10P819CR[_i3940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P819R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P819R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T237977: T10P8200 singleton 92B (sig 1f000000) */
    if ((n) == (302097)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P820S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8200 const");
        }
        printf("CLOSED T10P8200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T237982: T10P8201 singleton 92B (sig ec3d0000) */
    if ((n) == (302098)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P820S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8201 const");
        }
        printf("CLOSED T10P8201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T237987: T10P820A: 16x92B sig c5de0300 const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((302099) <= (n) && (n) <= (302114)) {
        off = (((n) - (302099)));
        if ((paylen) != (92)) {
            return failf("T10P820A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MA + (off) * 6), 6) == 0))) {
            return failf("T10P820A mtab");
        }
        for (long _i3941 = 0; _i3941 < _T10P820CA_N; _i3941++) {
            b = _T10P820CA[_i3941][0]; v = _T10P820CA[_i3941][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238002: T10P820C: 10x92B sig 2b3e0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((302115) <= (n) && (n) <= (302124)) {
        off = (((n) - (302115)));
        if ((paylen) != (92)) {
            return failf("T10P820C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P820MC + (off) * 5), 5) == 0))) {
            return failf("T10P820C mtab");
        }
        for (long _i3942 = 0; _i3942 < _T10P820CC_N; _i3942++) {
            b = _T10P820CC[_i3942][0]; v = _T10P820CC[_i3942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238017: T10P820Q: 4x92B sig bfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302125) <= (n) && (n) <= (302128)) {
        off = (((n) - (302125)));
        if ((paylen) != (92)) {
            return failf("T10P820Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ + (off) * 6), 6) == 0))) {
            return failf("T10P820Q mtab");
        }
        for (long _i3943 = 0; _i3943 < _T10P820CQ_N; _i3943++) {
            b = _T10P820CQ[_i3943][0]; v = _T10P820CQ[_i3943][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238032: T10P820Q2: 5x92B sig cfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302129) <= (n) && (n) <= (302133)) {
        off = (((n) - (302129)));
        if ((paylen) != (92)) {
            return failf("T10P820Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q2 mtab");
        }
        for (long _i3944 = 0; _i3944 < _T10P820CQ2_N; _i3944++) {
            b = _T10P820CQ2[_i3944][0]; v = _T10P820CQ2[_i3944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238047: T10P820Q3: 4x92B sig dfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302134) <= (n) && (n) <= (302137)) {
        off = (((n) - (302134)));
        if ((paylen) != (92)) {
            return failf("T10P820Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q3 mtab");
        }
        for (long _i3945 = 0; _i3945 < _T10P820CQ3_N; _i3945++) {
            b = _T10P820CQ3[_i3945][0]; v = _T10P820CQ3[_i3945][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238062: T10P820Q4: 3x92B sig affd0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302138) <= (n) && (n) <= (302140)) {
        off = (((n) - (302138)));
        if ((paylen) != (92)) {
            return failf("T10P820Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q4 mtab");
        }
        for (long _i3946 = 0; _i3946 < _T10P820CQ4_N; _i3946++) {
            b = _T10P820CQ4[_i3946][0]; v = _T10P820CQ4[_i3946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238077: T10P820Q5: 4x92B sig bfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302141) <= (n) && (n) <= (302144)) {
        off = (((n) - (302141)));
        if ((paylen) != (92)) {
            return failf("T10P820Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q5 mtab");
        }
        for (long _i3947 = 0; _i3947 < _T10P820CQ5_N; _i3947++) {
            b = _T10P820CQ5[_i3947][0]; v = _T10P820CQ5[_i3947][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238092: T10P820Q6: 5x92B sig cfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302145) <= (n) && (n) <= (302149)) {
        off = (((n) - (302145)));
        if ((paylen) != (92)) {
            return failf("T10P820Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q6 mtab");
        }
        for (long _i3948 = 0; _i3948 < _T10P820CQ6_N; _i3948++) {
            b = _T10P820CQ6[_i3948][0]; v = _T10P820CQ6[_i3948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238107: T10P820Q7: 4x92B sig dfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302150) <= (n) && (n) <= (302153)) {
        off = (((n) - (302150)));
        if ((paylen) != (92)) {
            return failf("T10P820Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q7 mtab");
        }
        for (long _i3949 = 0; _i3949 < _T10P820CQ7_N; _i3949++) {
            b = _T10P820CQ7[_i3949][0]; v = _T10P820CQ7[_i3949][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238122: T10P820Q8: 3x92B sig affd0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302154) <= (n) && (n) <= (302156)) {
        off = (((n) - (302154)));
        if ((paylen) != (92)) {
            return failf("T10P820Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q8 mtab");
        }
        for (long _i3950 = 0; _i3950 < _T10P820CQ8_N; _i3950++) {
            b = _T10P820CQ8[_i3950][0]; v = _T10P820CQ8[_i3950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238137: T10P820Q9: 4x92B sig bfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302157) <= (n) && (n) <= (302160)) {
        off = (((n) - (302157)));
        if ((paylen) != (92)) {
            return failf("T10P820Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q9 mtab");
        }
        for (long _i3951 = 0; _i3951 < _T10P820CQ9_N; _i3951++) {
            b = _T10P820CQ9[_i3951][0]; v = _T10P820CQ9[_i3951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238152: T10P820Q10: 5x92B sig cfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302161) <= (n) && (n) <= (302165)) {
        off = (((n) - (302161)));
        if ((paylen) != (92)) {
            return failf("T10P820Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q10 mtab");
        }
        for (long _i3952 = 0; _i3952 < _T10P820CQ10_N; _i3952++) {
            b = _T10P820CQ10[_i3952][0]; v = _T10P820CQ10[_i3952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238167: T10P820Q11: 4x92B sig dfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302166) <= (n) && (n) <= (302169)) {
        off = (((n) - (302166)));
        if ((paylen) != (92)) {
            return failf("T10P820Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q11 mtab");
        }
        for (long _i3953 = 0; _i3953 < _T10P820CQ11_N; _i3953++) {
            b = _T10P820CQ11[_i3953][0]; v = _T10P820CQ11[_i3953][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238182: T10P820Q12: 3x92B sig affd0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302170) <= (n) && (n) <= (302172)) {
        off = (((n) - (302170)));
        if ((paylen) != (92)) {
            return failf("T10P820Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q12 mtab");
        }
        for (long _i3954 = 0; _i3954 < _T10P820CQ12_N; _i3954++) {
            b = _T10P820CQ12[_i3954][0]; v = _T10P820CQ12[_i3954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238197: T10P820Q13: 4x92B sig bfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302173) <= (n) && (n) <= (302176)) {
        off = (((n) - (302173)));
        if ((paylen) != (92)) {
            return failf("T10P820Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q13 mtab");
        }
        for (long _i3955 = 0; _i3955 < _T10P820CQ13_N; _i3955++) {
            b = _T10P820CQ13[_i3955][0]; v = _T10P820CQ13[_i3955][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238212: T10P820Q14: 5x92B sig cfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302177) <= (n) && (n) <= (302181)) {
        off = (((n) - (302177)));
        if ((paylen) != (92)) {
            return failf("T10P820Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q14 mtab");
        }
        for (long _i3956 = 0; _i3956 < _T10P820CQ14_N; _i3956++) {
            b = _T10P820CQ14[_i3956][0]; v = _T10P820CQ14[_i3956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238227: T10P820Q15: 4x92B sig dfd10300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302182) <= (n) && (n) <= (302185)) {
        off = (((n) - (302182)));
        if ((paylen) != (92)) {
            return failf("T10P820Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q15 mtab");
        }
        for (long _i3957 = 0; _i3957 < _T10P820CQ15_N; _i3957++) {
            b = _T10P820CQ15[_i3957][0]; v = _T10P820CQ15[_i3957][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238242: T10P820Q16: 3x92B sig affd0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((302186) <= (n) && (n) <= (302188)) {
        off = (((n) - (302186)));
        if ((paylen) != (92)) {
            return failf("T10P820Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P820Q16 mtab");
        }
        for (long _i3958 = 0; _i3958 < _T10P820CQ16_N; _i3958++) {
            b = _T10P820CQ16[_i3958][0]; v = _T10P820CQ16[_i3958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238257: T10P820R: 256x92B sig multi(4) const, raw lencode exact l16, M6 b16,17,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((302189) <= (n) && (n) <= (302444)) {
        off = (((n) - (302189)));
        if ((paylen) != (92)) {
            return failf("T10P820R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P820R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P820MR + (m) * 6), 6) == 0))) {
            return failf("T10P820R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P820RR + (q) * 10), 10) == 0))) {
            return failf("T10P820R rtab");
        }
        for (long _i3959 = 0; _i3959 < _T10P820CR_N; _i3959++) {
            b = _T10P820CR[_i3959][0]; v = _T10P820CR[_i3959][1];
            if (((pay[b])) != (v)) {
                return failf("T10P820R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P820R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238278: T10P8210 singleton 92B (sig 1f000000) */
    if ((n) == (302445)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P821S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8210 const");
        }
        printf("CLOSED T10P8210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238283: T10P8211 singleton 92B (sig d03f0000) */
    if ((n) == (302446)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P821S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8211 const");
        }
        printf("CLOSED T10P8211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238288: T10P821A: 16x92B sig b0fd0300 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((302447) <= (n) && (n) <= (302462)) {
        off = (((n) - (302447)));
        if ((paylen) != (92)) {
            return failf("T10P821A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P821A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P821MA + (off) * 9), 9) == 0))) {
            return failf("T10P821A mtab");
        }
        for (long _i3960 = 0; _i3960 < _T10P821CA_N; _i3960++) {
            b = _T10P821CA[_i3960][0]; v = _T10P821CA[_i3960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P821A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P821A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238304: T10P821C: 10x92B sig d03f0000 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((302463) <= (n) && (n) <= (302472)) {
        off = (((n) - (302463)));
        if ((paylen) != (92)) {
            return failf("T10P821C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P821C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P821MC + (off) * 5), 5) == 0))) {
            return failf("T10P821C mtab");
        }
        for (long _i3961 = 0; _i3961 < _T10P821CC_N; _i3961++) {
            b = _T10P821CC[_i3961][0]; v = _T10P821CC[_i3961][1];
            if (((pay[b])) != (v)) {
                return failf("T10P821C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P821C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238319: T10P821Q: 64x92B sig b0fd0300 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((302473) <= (n) && (n) <= (302536)) {
        off = (((n) - (302473)));
        if ((paylen) != (92)) {
            return failf("T10P821Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P821Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P821MQ + (m) * 7), 7) == 0))) {
            return failf("T10P821Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P821RQ + (q) * 4), 4) == 0))) {
            return failf("T10P821Q rtab");
        }
        for (long _i3962 = 0; _i3962 < _T10P821CQ_N; _i3962++) {
            b = _T10P821CQ[_i3962][0]; v = _T10P821CQ[_i3962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P821Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P821Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238338: T10P821R: 256x92B sig multi(32) const, raw lencode exact l16, M11 b0,1,2,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((302537) <= (n) && (n) <= (302792)) {
        off = (((n) - (302537)));
        if ((paylen) != (92)) {
            return failf("T10P821R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P821R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[39]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P821MR + (m) * 11), 11) == 0))) {
            return failf("T10P821R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P821RR + (q) * 7), 7) == 0))) {
            return failf("T10P821R rtab");
        }
        for (long _i3963 = 0; _i3963 < _T10P821CR_N; _i3963++) {
            b = _T10P821CR[_i3963][0]; v = _T10P821CR[_i3963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P821R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P821R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238359: T10P8220 singleton 92B (sig 1d000000) */
    if ((n) == (302793)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P822S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8220 const");
        }
        printf("CLOSED T10P8220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238364: T10P8221 singleton 92B (sig d03f0000) */
    if ((n) == (302794)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P822S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8221 const");
        }
        printf("CLOSED T10P8221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238369: T10P822A: 16x92B sig 70d10300 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 */
    if ((302795) <= (n) && (n) <= (302810)) {
        off = (((n) - (302795)));
        if ((paylen) != (92)) {
            return failf("T10P822A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P822A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P822MA + (off) * 10), 10) == 0))) {
            return failf("T10P822A mtab");
        }
        for (long _i3964 = 0; _i3964 < _T10P822CA_N; _i3964++) {
            b = _T10P822CA[_i3964][0]; v = _T10P822CA[_i3964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P822A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P822A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238385: T10P822C: 10x92B sig d03f0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((302811) <= (n) && (n) <= (302820)) {
        off = (((n) - (302811)));
        if ((paylen) != (92)) {
            return failf("T10P822C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P822C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P822MC + (off) * 4), 4) == 0))) {
            return failf("T10P822C mtab");
        }
        for (long _i3965 = 0; _i3965 < _T10P822CC_N; _i3965++) {
            b = _T10P822CC[_i3965][0]; v = _T10P822CC[_i3965][1];
            if (((pay[b])) != (v)) {
                return failf("T10P822C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P822C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238399: T10P822Q: 64x92B sig 70d10300 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((302821) <= (n) && (n) <= (302884)) {
        off = (((n) - (302821)));
        if ((paylen) != (92)) {
            return failf("T10P822Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P822Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P822MQ + (m) * 8), 8) == 0))) {
            return failf("T10P822Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P822RQ + (q) * 4), 4) == 0))) {
            return failf("T10P822Q rtab");
        }
        for (long _i3966 = 0; _i3966 < _T10P822CQ_N; _i3966++) {
            b = _T10P822CQ[_i3966][0]; v = _T10P822CQ[_i3966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P822Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P822Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238418: T10P822R: 256x92B sig 0e173d00 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((302885) <= (n) && (n) <= (303140)) {
        off = (((n) - (302885)));
        if ((paylen) != (92)) {
            return failf("T10P822R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P822R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P822MR + (m) * 7), 7) == 0))) {
            return failf("T10P822R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P822RR + (q) * 8), 8) == 0))) {
            return failf("T10P822R rtab");
        }
        for (long _i3967 = 0; _i3967 < _T10P822CR_N; _i3967++) {
            b = _T10P822CR[_i3967][0]; v = _T10P822CR[_i3967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P822R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P822R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238438: T10P8230 singleton 92B (sig 1d000000) */
    if ((n) == (303141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P823S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8230 const");
        }
        printf("CLOSED T10P8230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238443: T10P8231 singleton 92B (sig 5c3a0000) */
    if ((n) == (303142)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P823S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8231 const");
        }
        printf("CLOSED T10P8231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238448: T10P823A: 2x92B sig 6fb80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((303143) <= (n) && (n) <= (303144)) {
        off = (((n) - (303143)));
        if ((paylen) != (92)) {
            return failf("T10P823A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MA + (off) * 6), 6) == 0))) {
            return failf("T10P823A mtab");
        }
        for (long _i3968 = 0; _i3968 < _T10P823CA_N; _i3968++) {
            b = _T10P823CA[_i3968][0]; v = _T10P823CA[_i3968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238463: T10P823A2: 4x92B sig 7fb80300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((303145) <= (n) && (n) <= (303148)) {
        off = (((n) - (303145)));
        if ((paylen) != (92)) {
            return failf("T10P823A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P823A2 mtab");
        }
        for (long _i3969 = 0; _i3969 < _T10P823CA2_N; _i3969++) {
            b = _T10P823CA2[_i3969][0]; v = _T10P823CA2[_i3969][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238478: T10P823A3: 4x92B sig 9f800300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((303149) <= (n) && (n) <= (303152)) {
        off = (((n) - (303149)));
        if ((paylen) != (92)) {
            return failf("T10P823A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P823A3 mtab");
        }
        for (long _i3970 = 0; _i3970 < _T10P823CA3_N; _i3970++) {
            b = _T10P823CA3[_i3970][0]; v = _T10P823CA3[_i3970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238493: T10P823A4: 5x92B sig af800300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((303153) <= (n) && (n) <= (303157)) {
        off = (((n) - (303153)));
        if ((paylen) != (92)) {
            return failf("T10P823A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P823A4 mtab");
        }
        for (long _i3971 = 0; _i3971 < _T10P823CA4_N; _i3971++) {
            b = _T10P823CA4[_i3971][0]; v = _T10P823CA4[_i3971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238508: T10P823A5: IDENTICAL literal 92B (sig bf800300) */
    if ((303158) <= (n) && (n) <= (303158)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P823SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823A5 const");
        }
        printf("CLOSED T10P823A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (303158))));
        return 0;
    }

    /* T238513: T10P823C: 10x92B sig 463a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((303159) <= (n) && (n) <= (303168)) {
        off = (((n) - (303159)));
        if ((paylen) != (92)) {
            return failf("T10P823C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P823MC + (off) * 4), 4) == 0))) {
            return failf("T10P823C mtab");
        }
        for (long _i3972 = 0; _i3972 < _T10P823CC_N; _i3972++) {
            b = _T10P823CC[_i3972][0]; v = _T10P823CC[_i3972][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238527: T10P823Q: 64x92B sig 06fa0300 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((303169) <= (n) && (n) <= (303232)) {
        off = (((n) - (303169)));
        if ((paylen) != (92)) {
            return failf("T10P823Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MQ + (m) * 7), 7) == 0))) {
            return failf("T10P823Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P823RQ + (q) * 4), 4) == 0))) {
            return failf("T10P823Q rtab");
        }
        for (long _i3973 = 0; _i3973 < _T10P823CQ_N; _i3973++) {
            b = _T10P823CQ[_i3973][0]; v = _T10P823CQ[_i3973][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238546: T10P823R: 256x92B sig 06fa3f00 const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R7 b12,13,14,80,81,82,83 by row */
    if ((303233) <= (n) && (n) <= (303488)) {
        off = (((n) - (303233)));
        if ((paylen) != (92)) {
            return failf("T10P823R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P823R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P823MR + (m) * 10), 10) == 0))) {
            return failf("T10P823R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P823RR + (q) * 7), 7) == 0))) {
            return failf("T10P823R rtab");
        }
        for (long _i3974 = 0; _i3974 < _T10P823CR_N; _i3974++) {
            b = _T10P823CR[_i3974][0]; v = _T10P823CR[_i3974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P823R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P823R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238567: T10P8240 singleton 92B (sig 1d000000) */
    if ((n) == (303489)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P824S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8240 const");
        }
        printf("CLOSED T10P8240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238572: T10P8241 singleton 92B (sig ea3f0000) */
    if ((n) == (303490)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P824S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8241 const");
        }
        printf("CLOSED T10P8241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238577: T10P824A: 16x92B sig 8aff0300 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((303491) <= (n) && (n) <= (303506)) {
        off = (((n) - (303491)));
        if ((paylen) != (92)) {
            return failf("T10P824A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P824A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P824MA + (off) * 8), 8) == 0))) {
            return failf("T10P824A mtab");
        }
        for (long _i3975 = 0; _i3975 < _T10P824CA_N; _i3975++) {
            b = _T10P824CA[_i3975][0]; v = _T10P824CA[_i3975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P824A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P824A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238592: T10P824C: 10x92B sig ea3f0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((303507) <= (n) && (n) <= (303516)) {
        off = (((n) - (303507)));
        if ((paylen) != (92)) {
            return failf("T10P824C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P824C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P824MC + (off) * 4), 4) == 0))) {
            return failf("T10P824C mtab");
        }
        for (long _i3976 = 0; _i3976 < _T10P824CC_N; _i3976++) {
            b = _T10P824CC[_i3976][0]; v = _T10P824CC[_i3976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P824C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P824C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238606: T10P824Q: 64x92B sig 8ad10300 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((303517) <= (n) && (n) <= (303580)) {
        off = (((n) - (303517)));
        if ((paylen) != (92)) {
            return failf("T10P824Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P824Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P824MQ + (m) * 8), 8) == 0))) {
            return failf("T10P824Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P824RQ + (q) * 4), 4) == 0))) {
            return failf("T10P824Q rtab");
        }
        for (long _i3977 = 0; _i3977 < _T10P824CQ_N; _i3977++) {
            b = _T10P824CQ[_i3977][0]; v = _T10P824CQ[_i3977][1];
            if (((pay[b])) != (v)) {
                return failf("T10P824Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P824Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238625: T10P824R: 256x92B sig 8ad13f00 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R7 b36,37,38,80,81,82,83 by row */
    if ((303581) <= (n) && (n) <= (303836)) {
        off = (((n) - (303581)));
        if ((paylen) != (92)) {
            return failf("T10P824R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P824R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P824MR + (m) * 8), 8) == 0))) {
            return failf("T10P824R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P824RR + (q) * 7), 7) == 0))) {
            return failf("T10P824R rtab");
        }
        for (long _i3978 = 0; _i3978 < _T10P824CR_N; _i3978++) {
            b = _T10P824CR[_i3978][0]; v = _T10P824CR[_i3978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P824R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P824R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238645: T10P8250 singleton 92B (sig 1e000000) */
    if ((n) == (303837)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P825S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8250 const");
        }
        printf("CLOSED T10P8250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238650: T10P8251 singleton 92B (sig ea3f0000) */
    if ((n) == (303838)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P825S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8251 const");
        }
        printf("CLOSED T10P8251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238655: T10P825A: 16x92B sig eaf70300 const, raw lencode exact l16, M6 b52,53,84,85,86,87 */
    if ((303839) <= (n) && (n) <= (303854)) {
        off = (((n) - (303839)));
        if ((paylen) != (92)) {
            return failf("T10P825A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P825A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P825MA + (off) * 6), 6) == 0))) {
            return failf("T10P825A mtab");
        }
        for (long _i3979 = 0; _i3979 < _T10P825CA_N; _i3979++) {
            b = _T10P825CA[_i3979][0]; v = _T10P825CA[_i3979][1];
            if (((pay[b])) != (v)) {
                return failf("T10P825A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P825A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238670: T10P825C: 10x92B sig ea3f0000 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((303855) <= (n) && (n) <= (303864)) {
        off = (((n) - (303855)));
        if ((paylen) != (92)) {
            return failf("T10P825C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P825C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P825MC + (off) * 5), 5) == 0))) {
            return failf("T10P825C mtab");
        }
        for (long _i3980 = 0; _i3980 < _T10P825CC_N; _i3980++) {
            b = _T10P825CC[_i3980][0]; v = _T10P825CC[_i3980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P825C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P825C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238685: T10P825Q: 64x92B sig a1fe0300 const, raw lencode exact l16, M7 b56,57,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((303865) <= (n) && (n) <= (303928)) {
        off = (((n) - (303865)));
        if ((paylen) != (92)) {
            return failf("T10P825Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P825Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[59]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P825MQ + (m) * 7), 7) == 0))) {
            return failf("T10P825Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P825RQ + (q) * 4), 4) == 0))) {
            return failf("T10P825Q rtab");
        }
        for (long _i3981 = 0; _i3981 < _T10P825CQ_N; _i3981++) {
            b = _T10P825CQ[_i3981][0]; v = _T10P825CQ[_i3981][1];
            if (((pay[b])) != (v)) {
                return failf("T10P825Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P825Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238704: T10P825R: 256x92B sig multi(80) const, raw lencode exact l16, M11 b0,1,10,11,12,13,14,80,81,82,83 + R7 b56,57,59,84,85,86,87 by row */
    if ((303929) <= (n) && (n) <= (304184)) {
        off = (((n) - (303929)));
        if ((paylen) != (92)) {
            return failf("T10P825R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P825R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P825MR + (m) * 11), 11) == 0))) {
            return failf("T10P825R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[59]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P825RR + (q) * 7), 7) == 0))) {
            return failf("T10P825R rtab");
        }
        for (long _i3982 = 0; _i3982 < _T10P825CR_N; _i3982++) {
            b = _T10P825CR[_i3982][0]; v = _T10P825CR[_i3982][1];
            if (((pay[b])) != (v)) {
                return failf("T10P825R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P825R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238725: T10P8260 singleton 92B (sig 2a000000) */
    if ((n) == (304185)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P826S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8260 const");
        }
        printf("CLOSED T10P8260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238730: T10P8261 singleton 92B (sig 294c0000) */
    if ((n) == (304186)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P826S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8261 const");
        }
        printf("CLOSED T10P8261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238735: T10P826A: 16x92B sig e9bf0400 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((304187) <= (n) && (n) <= (304202)) {
        off = (((n) - (304187)));
        if ((paylen) != (92)) {
            return failf("T10P826A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P826A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P826MA + (off) * 6), 6) == 0))) {
            return failf("T10P826A mtab");
        }
        for (long _i3983 = 0; _i3983 < _T10P826CA_N; _i3983++) {
            b = _T10P826CA[_i3983][0]; v = _T10P826CA[_i3983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P826A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P826A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238750: T10P826C: 10x92B sig ac4b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((304203) <= (n) && (n) <= (304212)) {
        off = (((n) - (304203)));
        if ((paylen) != (92)) {
            return failf("T10P826C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P826C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P826MC + (off) * 4), 4) == 0))) {
            return failf("T10P826C mtab");
        }
        for (long _i3984 = 0; _i3984 < _T10P826CC_N; _i3984++) {
            b = _T10P826CC[_i3984][0]; v = _T10P826CC[_i3984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P826C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P826C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238764: T10P826Q: 64x92B sig acbb0400 const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((304213) <= (n) && (n) <= (304276)) {
        off = (((n) - (304213)));
        if ((paylen) != (92)) {
            return failf("T10P826Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P826Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P826MQ + (m) * 6), 6) == 0))) {
            return failf("T10P826Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P826RQ + (q) * 4), 4) == 0))) {
            return failf("T10P826Q rtab");
        }
        for (long _i3985 = 0; _i3985 < _T10P826CQ_N; _i3985++) {
            b = _T10P826CQ[_i3985][0]; v = _T10P826CQ[_i3985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P826Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P826Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238783: T10P826R: 256x92B sig 8cba4b00 const, raw lencode exact l16, M9 b32,33,34,35,36,80,81,82,83 + R6 b24,25,84,85,86,87 by row */
    if ((304277) <= (n) && (n) <= (304532)) {
        off = (((n) - (304277)));
        if ((paylen) != (92)) {
            return failf("T10P826R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P826R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P826MR + (m) * 9), 9) == 0))) {
            return failf("T10P826R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P826RR + (q) * 6), 6) == 0))) {
            return failf("T10P826R rtab");
        }
        for (long _i3986 = 0; _i3986 < _T10P826CR_N; _i3986++) {
            b = _T10P826CR[_i3986][0]; v = _T10P826CR[_i3986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P826R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P826R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238804: T10P8270 singleton 92B (sig 2c000000) */
    if ((n) == (304533)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P827S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8270 const");
        }
        printf("CLOSED T10P8270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238809: T10P8271 singleton 92B (sig ac680000) */
    if ((n) == (304534)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P827S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8271 const");
        }
        printf("CLOSED T10P8271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238814: T10P827A: 16x92B sig ac280400 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 */
    if ((304535) <= (n) && (n) <= (304550)) {
        off = (((n) - (304535)));
        if ((paylen) != (92)) {
            return failf("T10P827A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P827A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P827MA + (off) * 8), 8) == 0))) {
            return failf("T10P827A mtab");
        }
        for (long _i3987 = 0; _i3987 < _T10P827CA_N; _i3987++) {
            b = _T10P827CA[_i3987][0]; v = _T10P827CA[_i3987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P827A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P827A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238829: T10P827C: 10x92B sig 0c750000 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((304551) <= (n) && (n) <= (304560)) {
        off = (((n) - (304551)));
        if ((paylen) != (92)) {
            return failf("T10P827C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P827C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P827MC + (off) * 5), 5) == 0))) {
            return failf("T10P827C mtab");
        }
        for (long _i3988 = 0; _i3988 < _T10P827CC_N; _i3988++) {
            b = _T10P827CC[_i3988][0]; v = _T10P827CC[_i3988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P827C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P827C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238844: T10P827Q: 64x92B sig 0c350400 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((304561) <= (n) && (n) <= (304624)) {
        off = (((n) - (304561)));
        if ((paylen) != (92)) {
            return failf("T10P827Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P827Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P827MQ + (m) * 10), 10) == 0))) {
            return failf("T10P827Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P827RQ + (q) * 4), 4) == 0))) {
            return failf("T10P827Q rtab");
        }
        for (long _i3989 = 0; _i3989 < _T10P827CQ_N; _i3989++) {
            b = _T10P827CQ[_i3989][0]; v = _T10P827CQ[_i3989][1];
            if (((pay[b])) != (v)) {
                return failf("T10P827Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P827Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238864: T10P827R: 256x92B sig 0cf54100 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R10 b44,45,46,47,48,49,80,81,82,83 by row */
    if ((304625) <= (n) && (n) <= (304880)) {
        off = (((n) - (304625)));
        if ((paylen) != (92)) {
            return failf("T10P827R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P827R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P827MR + (m) * 8), 8) == 0))) {
            return failf("T10P827R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P827RR + (q) * 10), 10) == 0))) {
            return failf("T10P827R rtab");
        }
        for (long _i3990 = 0; _i3990 < _T10P827CR_N; _i3990++) {
            b = _T10P827CR[_i3990][0]; v = _T10P827CR[_i3990][1];
            if (((pay[b])) != (v)) {
                return failf("T10P827R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P827R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238885: T10P8280 singleton 92B (sig 2c000000) */
    if ((n) == (304881)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P828S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8280 const");
        }
        printf("CLOSED T10P8280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T238890: T10P8281 singleton 92B (sig 0c750000) */
    if ((n) == (304882)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P828S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8281 const");
        }
        printf("CLOSED T10P8281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T238895: T10P828A: 16x92B sig ce500700 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((304883) <= (n) && (n) <= (304898)) {
        off = (((n) - (304883)));
        if ((paylen) != (92)) {
            return failf("T10P828A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MA + (off) * 8), 8) == 0))) {
            return failf("T10P828A mtab");
        }
        for (long _i3991 = 0; _i3991 < _T10P828CA_N; _i3991++) {
            b = _T10P828CA[_i3991][0]; v = _T10P828CA[_i3991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238910: T10P828C: 10x92B sig cf590000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((304899) <= (n) && (n) <= (304908)) {
        off = (((n) - (304899)));
        if ((paylen) != (92)) {
            return failf("T10P828C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P828MC + (off) * 4), 4) == 0))) {
            return failf("T10P828C mtab");
        }
        for (long _i3992 = 0; _i3992 < _T10P828CC_N; _i3992++) {
            b = _T10P828CC[_i3992][0]; v = _T10P828CC[_i3992][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238924: T10P828Q: 2x92B sig df640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304909) <= (n) && (n) <= (304910)) {
        off = (((n) - (304909)));
        if ((paylen) != (92)) {
            return failf("T10P828Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ + (off) * 6), 6) == 0))) {
            return failf("T10P828Q mtab");
        }
        for (long _i3993 = 0; _i3993 < _T10P828CQ_N; _i3993++) {
            b = _T10P828CQ[_i3993][0]; v = _T10P828CQ[_i3993][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238939: T10P828Q2: 4x92B sig ef640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304911) <= (n) && (n) <= (304914)) {
        off = (((n) - (304911)));
        if ((paylen) != (92)) {
            return failf("T10P828Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q2 mtab");
        }
        for (long _i3994 = 0; _i3994 < _T10P828CQ2_N; _i3994++) {
            b = _T10P828CQ2[_i3994][0]; v = _T10P828CQ2[_i3994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238954: T10P828Q3: 3x92B sig ff640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304915) <= (n) && (n) <= (304917)) {
        off = (((n) - (304915)));
        if ((paylen) != (92)) {
            return failf("T10P828Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q3 mtab");
        }
        for (long _i3995 = 0; _i3995 < _T10P828CQ3_N; _i3995++) {
            b = _T10P828CQ3[_i3995][0]; v = _T10P828CQ3[_i3995][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238969: T10P828Q4: 4x92B sig 2f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304918) <= (n) && (n) <= (304921)) {
        off = (((n) - (304918)));
        if ((paylen) != (92)) {
            return failf("T10P828Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q4 mtab");
        }
        for (long _i3996 = 0; _i3996 < _T10P828CQ4_N; _i3996++) {
            b = _T10P828CQ4[_i3996][0]; v = _T10P828CQ4[_i3996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238984: T10P828Q5: 3x92B sig 3f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304922) <= (n) && (n) <= (304924)) {
        off = (((n) - (304922)));
        if ((paylen) != (92)) {
            return failf("T10P828Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q5 mtab");
        }
        for (long _i3997 = 0; _i3997 < _T10P828CQ5_N; _i3997++) {
            b = _T10P828CQ5[_i3997][0]; v = _T10P828CQ5[_i3997][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T238999: T10P828Q6: 2x92B sig df640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304925) <= (n) && (n) <= (304926)) {
        off = (((n) - (304925)));
        if ((paylen) != (92)) {
            return failf("T10P828Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q6 mtab");
        }
        for (long _i3998 = 0; _i3998 < _T10P828CQ6_N; _i3998++) {
            b = _T10P828CQ6[_i3998][0]; v = _T10P828CQ6[_i3998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239014: T10P828Q7: 4x92B sig ef640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304927) <= (n) && (n) <= (304930)) {
        off = (((n) - (304927)));
        if ((paylen) != (92)) {
            return failf("T10P828Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q7 mtab");
        }
        for (long _i3999 = 0; _i3999 < _T10P828CQ7_N; _i3999++) {
            b = _T10P828CQ7[_i3999][0]; v = _T10P828CQ7[_i3999][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239029: T10P828Q8: 3x92B sig ff640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304931) <= (n) && (n) <= (304933)) {
        off = (((n) - (304931)));
        if ((paylen) != (92)) {
            return failf("T10P828Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q8 mtab");
        }
        for (long _i4000 = 0; _i4000 < _T10P828CQ8_N; _i4000++) {
            b = _T10P828CQ8[_i4000][0]; v = _T10P828CQ8[_i4000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239044: T10P828Q9: 4x92B sig 2f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304934) <= (n) && (n) <= (304937)) {
        off = (((n) - (304934)));
        if ((paylen) != (92)) {
            return failf("T10P828Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q9 mtab");
        }
        for (long _i4001 = 0; _i4001 < _T10P828CQ9_N; _i4001++) {
            b = _T10P828CQ9[_i4001][0]; v = _T10P828CQ9[_i4001][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239059: T10P828Q10: 3x92B sig 3f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304938) <= (n) && (n) <= (304940)) {
        off = (((n) - (304938)));
        if ((paylen) != (92)) {
            return failf("T10P828Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q10 mtab");
        }
        for (long _i4002 = 0; _i4002 < _T10P828CQ10_N; _i4002++) {
            b = _T10P828CQ10[_i4002][0]; v = _T10P828CQ10[_i4002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239074: T10P828Q11: 2x92B sig df640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304941) <= (n) && (n) <= (304942)) {
        off = (((n) - (304941)));
        if ((paylen) != (92)) {
            return failf("T10P828Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q11 mtab");
        }
        for (long _i4003 = 0; _i4003 < _T10P828CQ11_N; _i4003++) {
            b = _T10P828CQ11[_i4003][0]; v = _T10P828CQ11[_i4003][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239089: T10P828Q12: 4x92B sig ef640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304943) <= (n) && (n) <= (304946)) {
        off = (((n) - (304943)));
        if ((paylen) != (92)) {
            return failf("T10P828Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q12 mtab");
        }
        for (long _i4004 = 0; _i4004 < _T10P828CQ12_N; _i4004++) {
            b = _T10P828CQ12[_i4004][0]; v = _T10P828CQ12[_i4004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239104: T10P828Q13: 3x92B sig ff640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304947) <= (n) && (n) <= (304949)) {
        off = (((n) - (304947)));
        if ((paylen) != (92)) {
            return failf("T10P828Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q13 mtab");
        }
        for (long _i4005 = 0; _i4005 < _T10P828CQ13_N; _i4005++) {
            b = _T10P828CQ13[_i4005][0]; v = _T10P828CQ13[_i4005][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239119: T10P828Q14: 4x92B sig 2f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304950) <= (n) && (n) <= (304953)) {
        off = (((n) - (304950)));
        if ((paylen) != (92)) {
            return failf("T10P828Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q14 mtab");
        }
        for (long _i4006 = 0; _i4006 < _T10P828CQ14_N; _i4006++) {
            b = _T10P828CQ14[_i4006][0]; v = _T10P828CQ14[_i4006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239134: T10P828Q15: 3x92B sig 3f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304954) <= (n) && (n) <= (304956)) {
        off = (((n) - (304954)));
        if ((paylen) != (92)) {
            return failf("T10P828Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q15 mtab");
        }
        for (long _i4007 = 0; _i4007 < _T10P828CQ15_N; _i4007++) {
            b = _T10P828CQ15[_i4007][0]; v = _T10P828CQ15[_i4007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239149: T10P828Q16: 2x92B sig df640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304957) <= (n) && (n) <= (304958)) {
        off = (((n) - (304957)));
        if ((paylen) != (92)) {
            return failf("T10P828Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q16 mtab");
        }
        for (long _i4008 = 0; _i4008 < _T10P828CQ16_N; _i4008++) {
            b = _T10P828CQ16[_i4008][0]; v = _T10P828CQ16[_i4008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239164: T10P828Q17: 4x92B sig ef640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304959) <= (n) && (n) <= (304962)) {
        off = (((n) - (304959)));
        if ((paylen) != (92)) {
            return failf("T10P828Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ17 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q17 mtab");
        }
        for (long _i4009 = 0; _i4009 < _T10P828CQ17_N; _i4009++) {
            b = _T10P828CQ17[_i4009][0]; v = _T10P828CQ17[_i4009][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239179: T10P828Q18: 3x92B sig ff640500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304963) <= (n) && (n) <= (304965)) {
        off = (((n) - (304963)));
        if ((paylen) != (92)) {
            return failf("T10P828Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q18 mtab");
        }
        for (long _i4010 = 0; _i4010 < _T10P828CQ18_N; _i4010++) {
            b = _T10P828CQ18[_i4010][0]; v = _T10P828CQ18[_i4010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239194: T10P828Q19: 4x92B sig 2f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304966) <= (n) && (n) <= (304969)) {
        off = (((n) - (304966)));
        if ((paylen) != (92)) {
            return failf("T10P828Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ19 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q19 mtab");
        }
        for (long _i4011 = 0; _i4011 < _T10P828CQ19_N; _i4011++) {
            b = _T10P828CQ19[_i4011][0]; v = _T10P828CQ19[_i4011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239209: T10P828Q20: 3x92B sig 3f550500 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((304970) <= (n) && (n) <= (304972)) {
        off = (((n) - (304970)));
        if ((paylen) != (92)) {
            return failf("T10P828Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MQ20 + (off) * 6), 6) == 0))) {
            return failf("T10P828Q20 mtab");
        }
        for (long _i4012 = 0; _i4012 < _T10P828CQ20_N; _i4012++) {
            b = _T10P828CQ20[_i4012][0]; v = _T10P828CQ20[_i4012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239224: T10P828R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((304973) <= (n) && (n) <= (305228)) {
        off = (((n) - (304973)));
        if ((paylen) != (92)) {
            return failf("T10P828R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P828R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P828MR + (m) * 8), 8) == 0))) {
            return failf("T10P828R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P828RR + (q) * 10), 10) == 0))) {
            return failf("T10P828R rtab");
        }
        for (long _i4013 = 0; _i4013 < _T10P828CR_N; _i4013++) {
            b = _T10P828CR[_i4013][0]; v = _T10P828CR[_i4013][1];
            if (((pay[b])) != (v)) {
                return failf("T10P828R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P828R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239245: T10P8290 singleton 92B (sig 59000000) */
    if ((n) == (305229)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P829S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8290 const");
        }
        printf("CLOSED T10P8290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239250: T10P8291 singleton 92B (sig 85a50000) */
    if ((n) == (305230)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P829S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8291 const");
        }
        printf("CLOSED T10P8291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239255: T10P829A: 16x92B sig 455a0a00 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((305231) <= (n) && (n) <= (305246)) {
        off = (((n) - (305231)));
        if ((paylen) != (92)) {
            return failf("T10P829A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P829A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P829MA + (off) * 10), 10) == 0))) {
            return failf("T10P829A mtab");
        }
        for (long _i4014 = 0; _i4014 < _T10P829CA_N; _i4014++) {
            b = _T10P829CA[_i4014][0]; v = _T10P829CA[_i4014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P829A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P829A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239271: T10P829C: 10x92B sig 85a50000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((305247) <= (n) && (n) <= (305256)) {
        off = (((n) - (305247)));
        if ((paylen) != (92)) {
            return failf("T10P829C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P829C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P829MC + (off) * 4), 4) == 0))) {
            return failf("T10P829C mtab");
        }
        for (long _i4015 = 0; _i4015 < _T10P829CC_N; _i4015++) {
            b = _T10P829CC[_i4015][0]; v = _T10P829CC[_i4015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P829C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P829C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239285: T10P829Q: 64x92B sig 455a0a00 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((305257) <= (n) && (n) <= (305320)) {
        off = (((n) - (305257)));
        if ((paylen) != (92)) {
            return failf("T10P829Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P829Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P829MQ + (m) * 7), 7) == 0))) {
            return failf("T10P829Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P829RQ + (q) * 4), 4) == 0))) {
            return failf("T10P829Q rtab");
        }
        for (long _i4016 = 0; _i4016 < _T10P829CQ_N; _i4016++) {
            b = _T10P829CQ[_i4016][0]; v = _T10P829CQ[_i4016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P829Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P829Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239304: T10P829R: 256x92B sig multi(32) const, raw lencode exact l16, M9 b1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((305321) <= (n) && (n) <= (305576)) {
        off = (((n) - (305321)));
        if ((paylen) != (92)) {
            return failf("T10P829R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P829R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P829MR + (m) * 9), 9) == 0))) {
            return failf("T10P829R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P829RR + (q) * 7), 7) == 0))) {
            return failf("T10P829R rtab");
        }
        for (long _i4017 = 0; _i4017 < _T10P829CR_N; _i4017++) {
            b = _T10P829CR[_i4017][0]; v = _T10P829CR[_i4017][1];
            if (((pay[b])) != (v)) {
                return failf("T10P829R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P829R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239325: T10P8300 singleton 92B (sig 45000000) */
    if ((n) == (305577)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P830S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8300 const");
        }
        printf("CLOSED T10P8300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239330: T10P8301 singleton 92B (sig 05d40000) */
    if ((n) == (305578)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P830S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8301 const");
        }
        printf("CLOSED T10P8301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239335: T10P830A: 16x92B sig 05540800 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 */
    if ((305579) <= (n) && (n) <= (305594)) {
        off = (((n) - (305579)));
        if ((paylen) != (92)) {
            return failf("T10P830A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P830A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P830MA + (off) * 10), 10) == 0))) {
            return failf("T10P830A mtab");
        }
        for (long _i4018 = 0; _i4018 < _T10P830CA_N; _i4018++) {
            b = _T10P830CA[_i4018][0]; v = _T10P830CA[_i4018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P830A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P830A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239351: T10P830C: 10x92B sig 05d40000 const, raw lencode exact l16, M8 b44,46,47,48,88,89,90,91 */
    if ((305595) <= (n) && (n) <= (305604)) {
        off = (((n) - (305595)));
        if ((paylen) != (92)) {
            return failf("T10P830C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P830C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P830MC + (off) * 8), 8) == 0))) {
            return failf("T10P830C mtab");
        }
        for (long _i4019 = 0; _i4019 < _T10P830CC_N; _i4019++) {
            b = _T10P830CC[_i4019][0]; v = _T10P830CC[_i4019][1];
            if (((pay[b])) != (v)) {
                return failf("T10P830C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P830C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239366: T10P830Q: 64x92B sig 05540800 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((305605) <= (n) && (n) <= (305668)) {
        off = (((n) - (305605)));
        if ((paylen) != (92)) {
            return failf("T10P830Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P830Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P830MQ + (m) * 10), 10) == 0))) {
            return failf("T10P830Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P830RQ + (q) * 4), 4) == 0))) {
            return failf("T10P830Q rtab");
        }
        for (long _i4020 = 0; _i4020 < _T10P830CQ_N; _i4020++) {
            b = _T10P830CQ[_i4020][0]; v = _T10P830CQ[_i4020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P830Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P830Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239386: T10P830R: 256x92B sig 50408500 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R10 b42,51,52,53,54,55,80,81,82,83 by row */
    if ((305669) <= (n) && (n) <= (305924)) {
        off = (((n) - (305669)));
        if ((paylen) != (92)) {
            return failf("T10P830R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P830R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P830MR + (m) * 6), 6) == 0))) {
            return failf("T10P830R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P830RR + (q) * 10), 10) == 0))) {
            return failf("T10P830R rtab");
        }
        for (long _i4021 = 0; _i4021 < _T10P830CR_N; _i4021++) {
            b = _T10P830CR[_i4021][0]; v = _T10P830CR[_i4021][1];
            if (((pay[b])) != (v)) {
                return failf("T10P830R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P830R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239407: T10P8310 singleton 92B (sig 45000000) */
    if ((n) == (305925)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P831S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8310 const");
        }
        printf("CLOSED T10P8310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239412: T10P8311 singleton 92B (sig 1e8a0000) */
    if ((n) == (305926)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P831S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8311 const");
        }
        printf("CLOSED T10P8311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239417: T10P831A: 2x92B sig 5e890a00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((305927) <= (n) && (n) <= (305928)) {
        off = (((n) - (305927)));
        if ((paylen) != (92)) {
            return failf("T10P831A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MA + (off) * 5), 5) == 0))) {
            return failf("T10P831A mtab");
        }
        for (long _i4022 = 0; _i4022 < _T10P831CA_N; _i4022++) {
            b = _T10P831CA[_i4022][0]; v = _T10P831CA[_i4022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239432: T10P831A2: 4x92B sig 7e890a00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((305929) <= (n) && (n) <= (305932)) {
        off = (((n) - (305929)));
        if ((paylen) != (92)) {
            return failf("T10P831A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P831A2 mtab");
        }
        for (long _i4023 = 0; _i4023 < _T10P831CA2_N; _i4023++) {
            b = _T10P831CA2[_i4023][0]; v = _T10P831CA2[_i4023][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239447: T10P831A3: 5x92B sig 9e890a00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((305933) <= (n) && (n) <= (305937)) {
        off = (((n) - (305933)));
        if ((paylen) != (92)) {
            return failf("T10P831A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P831A3 mtab");
        }
        for (long _i4024 = 0; _i4024 < _T10P831CA3_N; _i4024++) {
            b = _T10P831CA3[_i4024][0]; v = _T10P831CA3[_i4024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239462: T10P831A4: IDENTICAL literal 92B (sig be890a00) */
    if ((305938) <= (n) && (n) <= (305938)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P831SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A4 const");
        }
        printf("CLOSED T10P831A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (305938))));
        return 0;
    }

    /* T239467: T10P831A5: 3x92B sig 1e940a00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((305939) <= (n) && (n) <= (305941)) {
        off = (((n) - (305939)));
        if ((paylen) != (92)) {
            return failf("T10P831A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MA5 + (off) * 5), 5) == 0))) {
            return failf("T10P831A5 mtab");
        }
        for (long _i4025 = 0; _i4025 < _T10P831CA5_N; _i4025++) {
            b = _T10P831CA5[_i4025][0]; v = _T10P831CA5[_i4025][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239482: T10P831A6: IDENTICAL literal 92B (sig 3e940a00) */
    if ((305942) <= (n) && (n) <= (305942)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P831SA6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A6 const");
        }
        printf("CLOSED T10P831A6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (305942))));
        return 0;
    }

    /* T239487: T10P831C: 10x92B sig 19ac0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((305943) <= (n) && (n) <= (305952)) {
        off = (((n) - (305943)));
        if ((paylen) != (92)) {
            return failf("T10P831C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P831MC + (off) * 4), 4) == 0))) {
            return failf("T10P831C mtab");
        }
        for (long _i4026 = 0; _i4026 < _T10P831CC_N; _i4026++) {
            b = _T10P831CC[_i4026][0]; v = _T10P831CC[_i4026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239501: T10P831Q: 8x92B sig 598d0a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305953) <= (n) && (n) <= (305960)) {
        off = (((n) - (305953)));
        if ((paylen) != (92)) {
            return failf("T10P831Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ + (off) * 6), 6) == 0))) {
            return failf("T10P831Q mtab");
        }
        for (long _i4027 = 0; _i4027 < _T10P831CQ_N; _i4027++) {
            b = _T10P831CQ[_i4027][0]; v = _T10P831CQ[_i4027][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239516: T10P831Q2: 8x92B sig 59820a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305961) <= (n) && (n) <= (305968)) {
        off = (((n) - (305961)));
        if ((paylen) != (92)) {
            return failf("T10P831Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q2 mtab");
        }
        for (long _i4028 = 0; _i4028 < _T10P831CQ2_N; _i4028++) {
            b = _T10P831CQ2[_i4028][0]; v = _T10P831CQ2[_i4028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239531: T10P831Q3: 8x92B sig 598d0a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305969) <= (n) && (n) <= (305976)) {
        off = (((n) - (305969)));
        if ((paylen) != (92)) {
            return failf("T10P831Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q3 mtab");
        }
        for (long _i4029 = 0; _i4029 < _T10P831CQ3_N; _i4029++) {
            b = _T10P831CQ3[_i4029][0]; v = _T10P831CQ3[_i4029][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239546: T10P831Q4: 8x92B sig 59820a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305977) <= (n) && (n) <= (305984)) {
        off = (((n) - (305977)));
        if ((paylen) != (92)) {
            return failf("T10P831Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q4 mtab");
        }
        for (long _i4030 = 0; _i4030 < _T10P831CQ4_N; _i4030++) {
            b = _T10P831CQ4[_i4030][0]; v = _T10P831CQ4[_i4030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239561: T10P831Q5: 8x92B sig 598d0a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305985) <= (n) && (n) <= (305992)) {
        off = (((n) - (305985)));
        if ((paylen) != (92)) {
            return failf("T10P831Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q5 mtab");
        }
        for (long _i4031 = 0; _i4031 < _T10P831CQ5_N; _i4031++) {
            b = _T10P831CQ5[_i4031][0]; v = _T10P831CQ5[_i4031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239576: T10P831Q6: 8x92B sig 59820a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((305993) <= (n) && (n) <= (306000)) {
        off = (((n) - (305993)));
        if ((paylen) != (92)) {
            return failf("T10P831Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q6 mtab");
        }
        for (long _i4032 = 0; _i4032 < _T10P831CQ6_N; _i4032++) {
            b = _T10P831CQ6[_i4032][0]; v = _T10P831CQ6[_i4032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239591: T10P831Q7: 8x92B sig 598d0a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((306001) <= (n) && (n) <= (306008)) {
        off = (((n) - (306001)));
        if ((paylen) != (92)) {
            return failf("T10P831Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q7 mtab");
        }
        for (long _i4033 = 0; _i4033 < _T10P831CQ7_N; _i4033++) {
            b = _T10P831CQ7[_i4033][0]; v = _T10P831CQ7[_i4033][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239606: T10P831Q8: 8x92B sig 59820a00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((306009) <= (n) && (n) <= (306016)) {
        off = (((n) - (306009)));
        if ((paylen) != (92)) {
            return failf("T10P831Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P831Q8 mtab");
        }
        for (long _i4034 = 0; _i4034 < _T10P831CQ8_N; _i4034++) {
            b = _T10P831CQ8[_i4034][0]; v = _T10P831CQ8[_i4034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239621: T10P831R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R10 b1,12,13,14,15,16,80,81,82,83 by row */
    if ((306017) <= (n) && (n) <= (306272)) {
        off = (((n) - (306017)));
        if ((paylen) != (92)) {
            return failf("T10P831R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P831R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P831MR + (m) * 10), 10) == 0))) {
            return failf("T10P831R mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P831RR + (q) * 10), 10) == 0))) {
            return failf("T10P831R rtab");
        }
        for (long _i4035 = 0; _i4035 < _T10P831CR_N; _i4035++) {
            b = _T10P831CR[_i4035][0]; v = _T10P831CR[_i4035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P831R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P831R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239643: T10P8320 singleton 92B (sig 79000000) */
    if ((n) == (306273)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P832S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8320 const");
        }
        printf("CLOSED T10P8320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239648: T10P8321 singleton 92B (sig f9a80000) */
    if ((n) == (306274)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P832S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8321 const");
        }
        printf("CLOSED T10P8321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239653: T10P832A: 16x92B sig f98e0a00 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 */
    if ((306275) <= (n) && (n) <= (306290)) {
        off = (((n) - (306275)));
        if ((paylen) != (92)) {
            return failf("T10P832A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P832A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P832MA + (off) * 9), 9) == 0))) {
            return failf("T10P832A mtab");
        }
        for (long _i4036 = 0; _i4036 < _T10P832CA_N; _i4036++) {
            b = _T10P832CA[_i4036][0]; v = _T10P832CA[_i4036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P832A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P832A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239669: T10P832C: 10x92B sig 39c60000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((306291) <= (n) && (n) <= (306300)) {
        off = (((n) - (306291)));
        if ((paylen) != (92)) {
            return failf("T10P832C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P832C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P832MC + (off) * 4), 4) == 0))) {
            return failf("T10P832C mtab");
        }
        for (long _i4037 = 0; _i4037 < _T10P832CC_N; _i4037++) {
            b = _T10P832CC[_i4037][0]; v = _T10P832CC[_i4037][1];
            if (((pay[b])) != (v)) {
                return failf("T10P832C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P832C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239683: T10P832Q: 64x92B sig 39c60800 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((306301) <= (n) && (n) <= (306364)) {
        off = (((n) - (306301)));
        if ((paylen) != (92)) {
            return failf("T10P832Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P832Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P832MQ + (m) * 9), 9) == 0))) {
            return failf("T10P832Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P832RQ + (q) * 4), 4) == 0))) {
            return failf("T10P832Q rtab");
        }
        for (long _i4038 = 0; _i4038 < _T10P832CQ_N; _i4038++) {
            b = _T10P832CQ[_i4038][0]; v = _T10P832CQ[_i4038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P832Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P832Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239703: T10P832R: 256x92B sig 39468800 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R8 b36,37,38,39,80,81,82,83 by row */
    if ((306365) <= (n) && (n) <= (306620)) {
        off = (((n) - (306365)));
        if ((paylen) != (92)) {
            return failf("T10P832R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P832R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P832MR + (m) * 8), 8) == 0))) {
            return failf("T10P832R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P832RR + (q) * 8), 8) == 0))) {
            return failf("T10P832R rtab");
        }
        for (long _i4039 = 0; _i4039 < _T10P832CR_N; _i4039++) {
            b = _T10P832CR[_i4039][0]; v = _T10P832CR[_i4039][1];
            if (((pay[b])) != (v)) {
                return failf("T10P832R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P832R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239723: T10P8330 singleton 92B (sig 79000000) */
    if ((n) == (306621)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P833S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8330 const");
        }
        printf("CLOSED T10P8330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239728: T10P8331 singleton 92B (sig f9be0000) */
    if ((n) == (306622)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P833S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8331 const");
        }
        printf("CLOSED T10P8331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239733: T10P833A: 16x92B sig f9be0800 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((306623) <= (n) && (n) <= (306638)) {
        off = (((n) - (306623)));
        if ((paylen) != (92)) {
            return failf("T10P833A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P833A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P833MA + (off) * 7), 7) == 0))) {
            return failf("T10P833A mtab");
        }
        for (long _i4040 = 0; _i4040 < _T10P833CA_N; _i4040++) {
            b = _T10P833CA[_i4040][0]; v = _T10P833CA[_i4040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P833A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P833A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239748: T10P833C: 10x92B sig f9be0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((306639) <= (n) && (n) <= (306648)) {
        off = (((n) - (306639)));
        if ((paylen) != (92)) {
            return failf("T10P833C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P833C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P833MC + (off) * 4), 4) == 0))) {
            return failf("T10P833C mtab");
        }
        for (long _i4041 = 0; _i4041 < _T10P833CC_N; _i4041++) {
            b = _T10P833CC[_i4041][0]; v = _T10P833CC[_i4041][1];
            if (((pay[b])) != (v)) {
                return failf("T10P833C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P833C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239762: T10P833Q: 64x92B sig 96ef0b00 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((306649) <= (n) && (n) <= (306712)) {
        off = (((n) - (306649)));
        if ((paylen) != (92)) {
            return failf("T10P833Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P833Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P833MQ + (m) * 7), 7) == 0))) {
            return failf("T10P833Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P833RQ + (q) * 4), 4) == 0))) {
            return failf("T10P833Q rtab");
        }
        for (long _i4042 = 0; _i4042 < _T10P833CQ_N; _i4042++) {
            b = _T10P833CQ[_i4042][0]; v = _T10P833CQ[_i4042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P833Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P833Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239781: T10P833R: 256x92B sig multi(80) const, raw lencode exact l16, M9 b0,1,10,11,12,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((306713) <= (n) && (n) <= (306968)) {
        off = (((n) - (306713)));
        if ((paylen) != (92)) {
            return failf("T10P833R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P833R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P833MR + (m) * 9), 9) == 0))) {
            return failf("T10P833R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P833RR + (q) * 7), 7) == 0))) {
            return failf("T10P833R rtab");
        }
        for (long _i4043 = 0; _i4043 < _T10P833CR_N; _i4043++) {
            b = _T10P833CR[_i4043][0]; v = _T10P833CR[_i4043][1];
            if (((pay[b])) != (v)) {
                return failf("T10P833R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P833R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239802: T10P8340 singleton 92B (sig 79000000) */
    if ((n) == (306969)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P834S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8340 const");
        }
        printf("CLOSED T10P8340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239807: T10P8341 singleton 92B (sig 5fa00000) */
    if ((n) == (306970)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P834S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8341 const");
        }
        printf("CLOSED T10P8341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239812: T10P834A: 16x92B sig df340a00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((306971) <= (n) && (n) <= (306986)) {
        off = (((n) - (306971)));
        if ((paylen) != (92)) {
            return failf("T10P834A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P834A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P834MA + (off) * 8), 8) == 0))) {
            return failf("T10P834A mtab");
        }
        for (long _i4044 = 0; _i4044 < _T10P834CA_N; _i4044++) {
            b = _T10P834CA[_i4044][0]; v = _T10P834CA[_i4044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P834A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P834A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239827: T10P834C: 10x92B sig 75a30000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((306987) <= (n) && (n) <= (306996)) {
        off = (((n) - (306987)));
        if ((paylen) != (92)) {
            return failf("T10P834C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P834C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P834MC + (off) * 4), 4) == 0))) {
            return failf("T10P834C mtab");
        }
        for (long _i4045 = 0; _i4045 < _T10P834CC_N; _i4045++) {
            b = _T10P834CC[_i4045][0]; v = _T10P834CC[_i4045][1];
            if (((pay[b])) != (v)) {
                return failf("T10P834C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P834C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239841: T10P834Q: 64x92B sig 75340a00 const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((306997) <= (n) && (n) <= (307060)) {
        off = (((n) - (306997)));
        if ((paylen) != (92)) {
            return failf("T10P834Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P834Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P834MQ + (m) * 6), 6) == 0))) {
            return failf("T10P834Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P834RQ + (q) * 4), 4) == 0))) {
            return failf("T10P834Q rtab");
        }
        for (long _i4046 = 0; _i4046 < _T10P834CQ_N; _i4046++) {
            b = _T10P834CQ[_i4046][0]; v = _T10P834CQ[_i4046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P834Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P834Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239860: T10P834R: 256x92B sig 3545a300 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R6 b24,25,84,85,86,87 by row */
    if ((307061) <= (n) && (n) <= (307316)) {
        off = (((n) - (307061)));
        if ((paylen) != (92)) {
            return failf("T10P834R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P834R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P834MR + (m) * 7), 7) == 0))) {
            return failf("T10P834R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P834RR + (q) * 6), 6) == 0))) {
            return failf("T10P834R rtab");
        }
        for (long _i4047 = 0; _i4047 < _T10P834CR_N; _i4047++) {
            b = _T10P834CR[_i4047][0]; v = _T10P834CR[_i4047][1];
            if (((pay[b])) != (v)) {
                return failf("T10P834R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P834R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239880: T10P8350 singleton 92B (sig 75000000) */
    if ((n) == (307317)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P835S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8350 const");
        }
        printf("CLOSED T10P8350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239885: T10P8351 singleton 92B (sig 75bf0000) */
    if ((n) == (307318)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P835S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8351 const");
        }
        printf("CLOSED T10P8351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239890: T10P835A: 16x92B sig 75bf0800 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((307319) <= (n) && (n) <= (307334)) {
        off = (((n) - (307319)));
        if ((paylen) != (92)) {
            return failf("T10P835A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P835A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P835MA + (off) * 9), 9) == 0))) {
            return failf("T10P835A mtab");
        }
        for (long _i4048 = 0; _i4048 < _T10P835CA_N; _i4048++) {
            b = _T10P835CA[_i4048][0]; v = _T10P835CA[_i4048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P835A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P835A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239906: T10P835C: 10x92B sig 75a50000 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((307335) <= (n) && (n) <= (307344)) {
        off = (((n) - (307335)));
        if ((paylen) != (92)) {
            return failf("T10P835C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P835C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P835MC + (off) * 5), 5) == 0))) {
            return failf("T10P835C mtab");
        }
        for (long _i4049 = 0; _i4049 < _T10P835CC_N; _i4049++) {
            b = _T10P835CC[_i4049][0]; v = _T10P835CC[_i4049][1];
            if (((pay[b])) != (v)) {
                return failf("T10P835C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P835C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239921: T10P835Q: 64x92B sig 75a50800 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((307345) <= (n) && (n) <= (307408)) {
        off = (((n) - (307345)));
        if ((paylen) != (92)) {
            return failf("T10P835Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P835Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P835MQ + (m) * 9), 9) == 0))) {
            return failf("T10P835Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P835RQ + (q) * 4), 4) == 0))) {
            return failf("T10P835Q rtab");
        }
        for (long _i4050 = 0; _i4050 < _T10P835CQ_N; _i4050++) {
            b = _T10P835CQ[_i4050][0]; v = _T10P835CQ[_i4050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P835Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P835Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239941: T10P835R: 256x92B sig 75258c00 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((307409) <= (n) && (n) <= (307664)) {
        off = (((n) - (307409)));
        if ((paylen) != (92)) {
            return failf("T10P835R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P835R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P835MR + (m) * 9), 9) == 0))) {
            return failf("T10P835R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P835RR + (q) * 9), 9) == 0))) {
            return failf("T10P835R rtab");
        }
        for (long _i4051 = 0; _i4051 < _T10P835CR_N; _i4051++) {
            b = _T10P835CR[_i4051][0]; v = _T10P835CR[_i4051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P835R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P835R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239963: T10P8360 singleton 92B (sig 75000000) */
    if ((n) == (307665)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8360 const");
        }
        printf("CLOSED T10P8360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T239968: T10P8361 singleton 92B (sig 75a50000) */
    if ((n) == (307666)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8361 const");
        }
        printf("CLOSED T10P8361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T239973: T10P836A: 16x92B sig 5a570a00 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 */
    if ((307667) <= (n) && (n) <= (307682)) {
        off = (((n) - (307667)));
        if ((paylen) != (92)) {
            return failf("T10P836A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MA + (off) * 7), 7) == 0))) {
            return failf("T10P836A mtab");
        }
        for (long _i4052 = 0; _i4052 < _T10P836CA_N; _i4052++) {
            b = _T10P836CA[_i4052][0]; v = _T10P836CA[_i4052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T239988: T10P836C: 10x92B sig 5eeb0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((307683) <= (n) && (n) <= (307692)) {
        off = (((n) - (307683)));
        if ((paylen) != (92)) {
            return failf("T10P836C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P836MC + (off) * 5), 5) == 0))) {
            return failf("T10P836C mtab");
        }
        for (long _i4053 = 0; _i4053 < _T10P836CC_N; _i4053++) {
            b = _T10P836CC[_i4053][0]; v = _T10P836CC[_i4053][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240003: T10P836Q: 2x92B sig 1ef10b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307693) <= (n) && (n) <= (307694)) {
        off = (((n) - (307693)));
        if ((paylen) != (92)) {
            return failf("T10P836Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ + (off) * 5), 5) == 0))) {
            return failf("T10P836Q mtab");
        }
        for (long _i4054 = 0; _i4054 < _T10P836CQ_N; _i4054++) {
            b = _T10P836CQ[_i4054][0]; v = _T10P836CQ[_i4054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240018: T10P836Q2: IDENTICAL literal 92B (sig 7ec90b00) */
    if ((307695) <= (n) && (n) <= (307695)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q2 const");
        }
        printf("CLOSED T10P836Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307695))));
        return 0;
    }

    /* T240023: T10P836Q3: 3x92B sig fea00b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307696) <= (n) && (n) <= (307698)) {
        off = (((n) - (307696)));
        if ((paylen) != (92)) {
            return failf("T10P836Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q3 mtab");
        }
        for (long _i4055 = 0; _i4055 < _T10P836CQ3_N; _i4055++) {
            b = _T10P836CQ3[_i4055][0]; v = _T10P836CQ3[_i4055][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240038: T10P836Q4: 2x92B sig de880b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307699) <= (n) && (n) <= (307700)) {
        off = (((n) - (307699)));
        if ((paylen) != (92)) {
            return failf("T10P836Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q4 mtab");
        }
        for (long _i4056 = 0; _i4056 < _T10P836CQ4_N; _i4056++) {
            b = _T10P836CQ4[_i4056][0]; v = _T10P836CQ4[_i4056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240053: T10P836Q5: IDENTICAL literal 92B (sig fe880b00) */
    if ((307701) <= (n) && (n) <= (307701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q5 const");
        }
        printf("CLOSED T10P836Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307701))));
        return 0;
    }

    /* T240058: T10P836Q6: 2x92B sig 7e810b00 const, raw lencode exact l16, M5 b10,11,84,85,86 */
    if ((307702) <= (n) && (n) <= (307703)) {
        off = (((n) - (307702)));
        if ((paylen) != (92)) {
            return failf("T10P836Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P836MQ6 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q6 mtab");
        }
        for (long _i4057 = 0; _i4057 < _T10P836CQ6_N; _i4057++) {
            b = _T10P836CQ6[_i4057][0]; v = _T10P836CQ6[_i4057][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240073: T10P836Q7: 4x92B sig 9e810b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307704) <= (n) && (n) <= (307707)) {
        off = (((n) - (307704)));
        if ((paylen) != (92)) {
            return failf("T10P836Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q7 mtab");
        }
        for (long _i4058 = 0; _i4058 < _T10P836CQ7_N; _i4058++) {
            b = _T10P836CQ7[_i4058][0]; v = _T10P836CQ7[_i4058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240088: T10P836Q8: IDENTICAL literal 92B (sig be810b00) */
    if ((307708) <= (n) && (n) <= (307708)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ8);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q8 const");
        }
        printf("CLOSED T10P836Q8 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307708))));
        return 0;
    }

    /* T240093: T10P836Q9: 2x92B sig 1ef10b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307709) <= (n) && (n) <= (307710)) {
        off = (((n) - (307709)));
        if ((paylen) != (92)) {
            return failf("T10P836Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q9 mtab");
        }
        for (long _i4059 = 0; _i4059 < _T10P836CQ9_N; _i4059++) {
            b = _T10P836CQ9[_i4059][0]; v = _T10P836CQ9[_i4059][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240108: T10P836Q10: IDENTICAL literal 92B (sig 7ec90b00) */
    if ((307711) <= (n) && (n) <= (307711)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ10);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q10 const");
        }
        printf("CLOSED T10P836Q10 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307711))));
        return 0;
    }

    /* T240113: T10P836Q11: 3x92B sig fea00b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307712) <= (n) && (n) <= (307714)) {
        off = (((n) - (307712)));
        if ((paylen) != (92)) {
            return failf("T10P836Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q11 mtab");
        }
        for (long _i4060 = 0; _i4060 < _T10P836CQ11_N; _i4060++) {
            b = _T10P836CQ11[_i4060][0]; v = _T10P836CQ11[_i4060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240128: T10P836Q12: 2x92B sig de880b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307715) <= (n) && (n) <= (307716)) {
        off = (((n) - (307715)));
        if ((paylen) != (92)) {
            return failf("T10P836Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ12 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q12 mtab");
        }
        for (long _i4061 = 0; _i4061 < _T10P836CQ12_N; _i4061++) {
            b = _T10P836CQ12[_i4061][0]; v = _T10P836CQ12[_i4061][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240143: T10P836Q13: IDENTICAL literal 92B (sig fe880b00) */
    if ((307717) <= (n) && (n) <= (307717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ13);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q13 const");
        }
        printf("CLOSED T10P836Q13 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307717))));
        return 0;
    }

    /* T240148: T10P836Q14: 2x92B sig 7e810b00 const, raw lencode exact l16, M5 b10,11,84,85,86 */
    if ((307718) <= (n) && (n) <= (307719)) {
        off = (((n) - (307718)));
        if ((paylen) != (92)) {
            return failf("T10P836Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P836MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q14 mtab");
        }
        for (long _i4062 = 0; _i4062 < _T10P836CQ14_N; _i4062++) {
            b = _T10P836CQ14[_i4062][0]; v = _T10P836CQ14[_i4062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240163: T10P836Q15: 4x92B sig 9e810b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307720) <= (n) && (n) <= (307723)) {
        off = (((n) - (307720)));
        if ((paylen) != (92)) {
            return failf("T10P836Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q15 mtab");
        }
        for (long _i4063 = 0; _i4063 < _T10P836CQ15_N; _i4063++) {
            b = _T10P836CQ15[_i4063][0]; v = _T10P836CQ15[_i4063][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240178: T10P836Q16: IDENTICAL literal 92B (sig be810b00) */
    if ((307724) <= (n) && (n) <= (307724)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ16);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q16 const");
        }
        printf("CLOSED T10P836Q16 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307724))));
        return 0;
    }

    /* T240183: T10P836Q17: 2x92B sig 1ef10b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307725) <= (n) && (n) <= (307726)) {
        off = (((n) - (307725)));
        if ((paylen) != (92)) {
            return failf("T10P836Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ17 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q17 mtab");
        }
        for (long _i4064 = 0; _i4064 < _T10P836CQ17_N; _i4064++) {
            b = _T10P836CQ17[_i4064][0]; v = _T10P836CQ17[_i4064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240198: T10P836Q18: IDENTICAL literal 92B (sig 7ec90b00) */
    if ((307727) <= (n) && (n) <= (307727)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ18);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q18 const");
        }
        printf("CLOSED T10P836Q18 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307727))));
        return 0;
    }

    /* T240203: T10P836Q19: 3x92B sig fea00b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307728) <= (n) && (n) <= (307730)) {
        off = (((n) - (307728)));
        if ((paylen) != (92)) {
            return failf("T10P836Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ19 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q19 mtab");
        }
        for (long _i4065 = 0; _i4065 < _T10P836CQ19_N; _i4065++) {
            b = _T10P836CQ19[_i4065][0]; v = _T10P836CQ19[_i4065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240218: T10P836Q20: 2x92B sig de880b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307731) <= (n) && (n) <= (307732)) {
        off = (((n) - (307731)));
        if ((paylen) != (92)) {
            return failf("T10P836Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ20 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q20 mtab");
        }
        for (long _i4066 = 0; _i4066 < _T10P836CQ20_N; _i4066++) {
            b = _T10P836CQ20[_i4066][0]; v = _T10P836CQ20[_i4066][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240233: T10P836Q21: IDENTICAL literal 92B (sig fe880b00) */
    if ((307733) <= (n) && (n) <= (307733)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ21);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q21 const");
        }
        printf("CLOSED T10P836Q21 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307733))));
        return 0;
    }

    /* T240238: T10P836Q22: 2x92B sig 7e810b00 const, raw lencode exact l16, M5 b10,11,84,85,86 */
    if ((307734) <= (n) && (n) <= (307735)) {
        off = (((n) - (307734)));
        if ((paylen) != (92)) {
            return failf("T10P836Q22 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q22 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P836MQ22 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q22 mtab");
        }
        for (long _i4067 = 0; _i4067 < _T10P836CQ22_N; _i4067++) {
            b = _T10P836CQ22[_i4067][0]; v = _T10P836CQ22[_i4067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240253: T10P836Q23: 4x92B sig 9e810b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307736) <= (n) && (n) <= (307739)) {
        off = (((n) - (307736)));
        if ((paylen) != (92)) {
            return failf("T10P836Q23 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q23 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ23 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q23 mtab");
        }
        for (long _i4068 = 0; _i4068 < _T10P836CQ23_N; _i4068++) {
            b = _T10P836CQ23[_i4068][0]; v = _T10P836CQ23[_i4068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240268: T10P836Q24: IDENTICAL literal 92B (sig be810b00) */
    if ((307740) <= (n) && (n) <= (307740)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ24);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q24 const");
        }
        printf("CLOSED T10P836Q24 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307740))));
        return 0;
    }

    /* T240273: T10P836Q25: 2x92B sig 1ef10b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307741) <= (n) && (n) <= (307742)) {
        off = (((n) - (307741)));
        if ((paylen) != (92)) {
            return failf("T10P836Q25 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q25 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ25 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q25 mtab");
        }
        for (long _i4069 = 0; _i4069 < _T10P836CQ25_N; _i4069++) {
            b = _T10P836CQ25[_i4069][0]; v = _T10P836CQ25[_i4069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240288: T10P836Q26: IDENTICAL literal 92B (sig 7ec90b00) */
    if ((307743) <= (n) && (n) <= (307743)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ26);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q26 const");
        }
        printf("CLOSED T10P836Q26 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307743))));
        return 0;
    }

    /* T240293: T10P836Q27: 3x92B sig fea00b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307744) <= (n) && (n) <= (307746)) {
        off = (((n) - (307744)));
        if ((paylen) != (92)) {
            return failf("T10P836Q27 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q27 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ27 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q27 mtab");
        }
        for (long _i4070 = 0; _i4070 < _T10P836CQ27_N; _i4070++) {
            b = _T10P836CQ27[_i4070][0]; v = _T10P836CQ27[_i4070][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q27 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q27 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240308: T10P836Q28: 2x92B sig de880b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((307747) <= (n) && (n) <= (307748)) {
        off = (((n) - (307747)));
        if ((paylen) != (92)) {
            return failf("T10P836Q28 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q28 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ28 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q28 mtab");
        }
        for (long _i4071 = 0; _i4071 < _T10P836CQ28_N; _i4071++) {
            b = _T10P836CQ28[_i4071][0]; v = _T10P836CQ28[_i4071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240323: T10P836Q29: IDENTICAL literal 92B (sig fe880b00) */
    if ((307749) <= (n) && (n) <= (307749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ29);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q29 const");
        }
        printf("CLOSED T10P836Q29 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307749))));
        return 0;
    }

    /* T240328: T10P836Q30: 2x92B sig 7e810b00 const, raw lencode exact l16, M5 b10,11,84,85,86 */
    if ((307750) <= (n) && (n) <= (307751)) {
        off = (((n) - (307750)));
        if ((paylen) != (92)) {
            return failf("T10P836Q30 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q30 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P836MQ30 + (off) * 5), 5) == 0))) {
            return failf("T10P836Q30 mtab");
        }
        for (long _i4072 = 0; _i4072 < _T10P836CQ30_N; _i4072++) {
            b = _T10P836CQ30[_i4072][0]; v = _T10P836CQ30[_i4072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240343: T10P836Q31: 4x92B sig 9e810b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((307752) <= (n) && (n) <= (307755)) {
        off = (((n) - (307752)));
        if ((paylen) != (92)) {
            return failf("T10P836Q31 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836Q31 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MQ31 + (off) * 6), 6) == 0))) {
            return failf("T10P836Q31 mtab");
        }
        for (long _i4073 = 0; _i4073 < _T10P836CQ31_N; _i4073++) {
            b = _T10P836CQ31[_i4073][0]; v = _T10P836CQ31[_i4073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240358: T10P836Q32: IDENTICAL literal 92B (sig be810b00) */
    if ((307756) <= (n) && (n) <= (307756)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P836SQ32);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q32 const");
        }
        printf("CLOSED T10P836Q32 N=%ld off=%ld\n", (long)(n), (long)(((n) - (307756))));
        return 0;
    }

    /* T240363: T10P836R: 256x92B sig multi(8) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R11 b0,1,10,11,12,13,14,80,81,82,83 by row */
    if ((307757) <= (n) && (n) <= (308012)) {
        off = (((n) - (307757)));
        if ((paylen) != (92)) {
            return failf("T10P836R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P836R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P836MR + (m) * 8), 8) == 0))) {
            return failf("T10P836R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P836RR + (q) * 11), 11) == 0))) {
            return failf("T10P836R rtab");
        }
        for (long _i4074 = 0; _i4074 < _T10P836CR_N; _i4074++) {
            b = _T10P836CR[_i4074][0]; v = _T10P836CR[_i4074][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240384: T10P8370 singleton 92B (sig 75000000) */
    if ((n) == (308013)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P837S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8370 const");
        }
        printf("CLOSED T10P8370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240389: T10P8371 singleton 92B (sig b4bd0000) */
    if ((n) == (308014)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P837S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8371 const");
        }
        printf("CLOSED T10P8371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240394: T10P837A: 16x92B sig b4db0b00 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((308015) <= (n) && (n) <= (308030)) {
        off = (((n) - (308015)));
        if ((paylen) != (92)) {
            return failf("T10P837A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P837A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P837MA + (off) * 8), 8) == 0))) {
            return failf("T10P837A mtab");
        }
        for (long _i4075 = 0; _i4075 < _T10P837CA_N; _i4075++) {
            b = _T10P837CA[_i4075][0]; v = _T10P837CA[_i4075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P837A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P837A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240409: T10P837C: 10x92B sig b4bd0000 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((308031) <= (n) && (n) <= (308040)) {
        off = (((n) - (308031)));
        if ((paylen) != (92)) {
            return failf("T10P837C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P837C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P837MC + (off) * 5), 5) == 0))) {
            return failf("T10P837C mtab");
        }
        for (long _i4076 = 0; _i4076 < _T10P837CC_N; _i4076++) {
            b = _T10P837CC[_i4076][0]; v = _T10P837CC[_i4076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P837C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P837C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240424: T10P837Q: 64x92B sig b4db0b00 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((308041) <= (n) && (n) <= (308104)) {
        off = (((n) - (308041)));
        if ((paylen) != (92)) {
            return failf("T10P837Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P837Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P837MQ + (m) * 8), 8) == 0))) {
            return failf("T10P837Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P837RQ + (q) * 4), 4) == 0))) {
            return failf("T10P837Q rtab");
        }
        for (long _i4077 = 0; _i4077 < _T10P837CQ_N; _i4077++) {
            b = _T10P837CQ[_i4077][0]; v = _T10P837CQ[_i4077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P837Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P837Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240443: T10P837R: 256x92B sig multi(48) const, raw lencode exact l16, M11 b0,1,2,15,22,23,39,84,85,86,87 + R8 b32,33,34,35,80,81,82,83 by row */
    if ((308105) <= (n) && (n) <= (308360)) {
        off = (((n) - (308105)));
        if ((paylen) != (92)) {
            return failf("T10P837R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P837R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[39]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P837MR + (m) * 11), 11) == 0))) {
            return failf("T10P837R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P837RR + (q) * 8), 8) == 0))) {
            return failf("T10P837R rtab");
        }
        for (long _i4078 = 0; _i4078 < _T10P837CR_N; _i4078++) {
            b = _T10P837CR[_i4078][0]; v = _T10P837CR[_i4078][1];
            if (((pay[b])) != (v)) {
                return failf("T10P837R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P837R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240464: T10P8380 singleton 92B (sig 74000000) */
    if ((n) == (308361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P838S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8380 const");
        }
        printf("CLOSED T10P8380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240469: T10P8381 singleton 92B (sig b4c30000) */
    if ((n) == (308362)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P838S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8381 const");
        }
        printf("CLOSED T10P8381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240474: T10P838A: 16x92B sig b4430900 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 */
    if ((308363) <= (n) && (n) <= (308378)) {
        off = (((n) - (308363)));
        if ((paylen) != (92)) {
            return failf("T10P838A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P838A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P838MA + (off) * 9), 9) == 0))) {
            return failf("T10P838A mtab");
        }
        for (long _i4079 = 0; _i4079 < _T10P838CA_N; _i4079++) {
            b = _T10P838CA[_i4079][0]; v = _T10P838CA[_i4079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P838A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P838A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240490: T10P838C: 10x92B sig b4c30000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((308379) <= (n) && (n) <= (308388)) {
        off = (((n) - (308379)));
        if ((paylen) != (92)) {
            return failf("T10P838C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P838C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P838MC + (off) * 4), 4) == 0))) {
            return failf("T10P838C mtab");
        }
        for (long _i4080 = 0; _i4080 < _T10P838CC_N; _i4080++) {
            b = _T10P838CC[_i4080][0]; v = _T10P838CC[_i4080][1];
            if (((pay[b])) != (v)) {
                return failf("T10P838C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P838C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240504: T10P838Q: 64x92B sig b4430900 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((308389) <= (n) && (n) <= (308452)) {
        off = (((n) - (308389)));
        if ((paylen) != (92)) {
            return failf("T10P838Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P838Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P838MQ + (m) * 8), 8) == 0))) {
            return failf("T10P838Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P838RQ + (q) * 4), 4) == 0))) {
            return failf("T10P838Q rtab");
        }
        for (long _i4081 = 0; _i4081 < _T10P838CQ_N; _i4081++) {
            b = _T10P838CQ[_i4081][0]; v = _T10P838CQ[_i4081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P838Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P838Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240523: T10P838R: 256x92B sig 403b9400 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((308453) <= (n) && (n) <= (308708)) {
        off = (((n) - (308453)));
        if ((paylen) != (92)) {
            return failf("T10P838R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P838R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P838MR + (m) * 6), 6) == 0))) {
            return failf("T10P838R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P838RR + (q) * 8), 8) == 0))) {
            return failf("T10P838R rtab");
        }
        for (long _i4082 = 0; _i4082 < _T10P838CR_N; _i4082++) {
            b = _T10P838CR[_i4082][0]; v = _T10P838CR[_i4082][1];
            if (((pay[b])) != (v)) {
                return failf("T10P838R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P838R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240543: T10P8390 singleton 92B (sig 74000000) */
    if ((n) == (308709)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P839S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8390 const");
        }
        printf("CLOSED T10P8390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240548: T10P8391 singleton 92B (sig 1ee80000) */
    if ((n) == (308710)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P839S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8391 const");
        }
        printf("CLOSED T10P8391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240553: T10P839A: 2x92B sig de710e00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((308711) <= (n) && (n) <= (308712)) {
        off = (((n) - (308711)));
        if ((paylen) != (92)) {
            return failf("T10P839A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MA + (off) * 6), 6) == 0))) {
            return failf("T10P839A mtab");
        }
        for (long _i4083 = 0; _i4083 < _T10P839CA_N; _i4083++) {
            b = _T10P839CA[_i4083][0]; v = _T10P839CA[_i4083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240568: T10P839A2: 2x92B sig 5e7c0e00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((308713) <= (n) && (n) <= (308714)) {
        off = (((n) - (308713)));
        if ((paylen) != (92)) {
            return failf("T10P839A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P839A2 mtab");
        }
        for (long _i4084 = 0; _i4084 < _T10P839CA2_N; _i4084++) {
            b = _T10P839CA2[_i4084][0]; v = _T10P839CA2[_i4084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240583: T10P839A3: IDENTICAL literal 92B (sig 5e490e00) */
    if ((308715) <= (n) && (n) <= (308715)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P839SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A3 const");
        }
        printf("CLOSED T10P839A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (308715))));
        return 0;
    }

    /* T240588: T10P839A4: IDENTICAL literal 92B (sig 7e490e00) */
    if ((308716) <= (n) && (n) <= (308716)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P839SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A4 const");
        }
        printf("CLOSED T10P839A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (308716))));
        return 0;
    }

    /* T240593: T10P839A5: 4x92B sig fe400e00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((308717) <= (n) && (n) <= (308720)) {
        off = (((n) - (308717)));
        if ((paylen) != (92)) {
            return failf("T10P839A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P839A5 mtab");
        }
        for (long _i4085 = 0; _i4085 < _T10P839CA5_N; _i4085++) {
            b = _T10P839CA5[_i4085][0]; v = _T10P839CA5[_i4085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240608: T10P839A6: 5x92B sig 1e410e00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((308721) <= (n) && (n) <= (308725)) {
        off = (((n) - (308721)));
        if ((paylen) != (92)) {
            return failf("T10P839A6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839A6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MA6 + (off) * 6), 6) == 0))) {
            return failf("T10P839A6 mtab");
        }
        for (long _i4086 = 0; _i4086 < _T10P839CA6_N; _i4086++) {
            b = _T10P839CA6[_i4086][0]; v = _T10P839CA6[_i4086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839A6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839A6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240623: T10P839A7: IDENTICAL literal 92B (sig 3e410e00) */
    if ((308726) <= (n) && (n) <= (308726)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P839SA7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A7 const");
        }
        printf("CLOSED T10P839A7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (308726))));
        return 0;
    }

    /* T240628: T10P839C: 10x92B sig a6e10000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((308727) <= (n) && (n) <= (308736)) {
        off = (((n) - (308727)));
        if ((paylen) != (92)) {
            return failf("T10P839C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P839MC + (off) * 4), 4) == 0))) {
            return failf("T10P839C mtab");
        }
        for (long _i4087 = 0; _i4087 < _T10P839CC_N; _i4087++) {
            b = _T10P839CC[_i4087][0]; v = _T10P839CC[_i4087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240642: T10P839Q: 2x92B sig 669c0e00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((308737) <= (n) && (n) <= (308738)) {
        off = (((n) - (308737)));
        if ((paylen) != (92)) {
            return failf("T10P839Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ + (off) * 6), 6) == 0))) {
            return failf("T10P839Q mtab");
        }
        for (long _i4088 = 0; _i4088 < _T10P839CQ_N; _i4088++) {
            b = _T10P839CQ[_i4088][0]; v = _T10P839CQ[_i4088][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240657: T10P839Q2: 14x92B sig 669d0e00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((308739) <= (n) && (n) <= (308752)) {
        off = (((n) - (308739)));
        if ((paylen) != (92)) {
            return failf("T10P839Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P839Q2 mtab");
        }
        for (long _i4089 = 0; _i4089 < _T10P839CQ2_N; _i4089++) {
            b = _T10P839CQ2[_i4089][0]; v = _T10P839CQ2[_i4089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240672: T10P839Q3: 2x92B sig 669c0e00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((308753) <= (n) && (n) <= (308754)) {
        off = (((n) - (308753)));
        if ((paylen) != (92)) {
            return failf("T10P839Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P839Q3 mtab");
        }
        for (long _i4090 = 0; _i4090 < _T10P839CQ3_N; _i4090++) {
            b = _T10P839CQ3[_i4090][0]; v = _T10P839CQ3[_i4090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240687: T10P839Q4: 14x92B sig 669d0e00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((308755) <= (n) && (n) <= (308768)) {
        off = (((n) - (308755)));
        if ((paylen) != (92)) {
            return failf("T10P839Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P839Q4 mtab");
        }
        for (long _i4091 = 0; _i4091 < _T10P839CQ4_N; _i4091++) {
            b = _T10P839CQ4[_i4091][0]; v = _T10P839CQ4[_i4091][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240702: T10P839Q5: 2x92B sig 669c0e00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((308769) <= (n) && (n) <= (308770)) {
        off = (((n) - (308769)));
        if ((paylen) != (92)) {
            return failf("T10P839Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P839Q5 mtab");
        }
        for (long _i4092 = 0; _i4092 < _T10P839CQ5_N; _i4092++) {
            b = _T10P839CQ5[_i4092][0]; v = _T10P839CQ5[_i4092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240717: T10P839Q6: 14x92B sig 669d0e00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((308771) <= (n) && (n) <= (308784)) {
        off = (((n) - (308771)));
        if ((paylen) != (92)) {
            return failf("T10P839Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P839Q6 mtab");
        }
        for (long _i4093 = 0; _i4093 < _T10P839CQ6_N; _i4093++) {
            b = _T10P839CQ6[_i4093][0]; v = _T10P839CQ6[_i4093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240732: T10P839Q7: 2x92B sig 669c0e00 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((308785) <= (n) && (n) <= (308786)) {
        off = (((n) - (308785)));
        if ((paylen) != (92)) {
            return failf("T10P839Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P839Q7 mtab");
        }
        for (long _i4094 = 0; _i4094 < _T10P839CQ7_N; _i4094++) {
            b = _T10P839CQ7[_i4094][0]; v = _T10P839CQ7[_i4094][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240747: T10P839Q8: 14x92B sig 669d0e00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((308787) <= (n) && (n) <= (308800)) {
        off = (((n) - (308787)));
        if ((paylen) != (92)) {
            return failf("T10P839Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P839Q8 mtab");
        }
        for (long _i4095 = 0; _i4095 < _T10P839CQ8_N; _i4095++) {
            b = _T10P839CQ8[_i4095][0]; v = _T10P839CQ8[_i4095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240762: T10P839R: 256x92B sig multi(2) const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R9 b1,12,13,14,15,80,81,82,83 by row */
    if ((308801) <= (n) && (n) <= (309056)) {
        off = (((n) - (308801)));
        if ((paylen) != (92)) {
            return failf("T10P839R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P839R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P839MR + (m) * 7), 7) == 0))) {
            return failf("T10P839R mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P839RR + (q) * 9), 9) == 0))) {
            return failf("T10P839R rtab");
        }
        for (long _i4096 = 0; _i4096 < _T10P839CR_N; _i4096++) {
            b = _T10P839CR[_i4096][0]; v = _T10P839CR[_i4096][1];
            if (((pay[b])) != (v)) {
                return failf("T10P839R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P839R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240783: T10P8400 singleton 92B (sig 65000000) */
    if ((n) == (309057)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P840S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8400 const");
        }
        printf("CLOSED T10P8400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240788: T10P8401 singleton 92B (sig 25e90000) */
    if ((n) == (309058)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P840S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8401 const");
        }
        printf("CLOSED T10P8401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240793: T10P840A: 16x92B sig 65930e00 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((309059) <= (n) && (n) <= (309074)) {
        off = (((n) - (309059)));
        if ((paylen) != (92)) {
            return failf("T10P840A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P840A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P840MA + (off) * 8), 8) == 0))) {
            return failf("T10P840A mtab");
        }
        for (long _i4097 = 0; _i4097 < _T10P840CA_N; _i4097++) {
            b = _T10P840CA[_i4097][0]; v = _T10P840CA[_i4097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P840A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P840A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240808: T10P840C: 10x92B sig e5670100 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((309075) <= (n) && (n) <= (309084)) {
        off = (((n) - (309075)));
        if ((paylen) != (92)) {
            return failf("T10P840C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P840C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P840MC + (off) * 4), 4) == 0))) {
            return failf("T10P840C mtab");
        }
        for (long _i4098 = 0; _i4098 < _T10P840CC_N; _i4098++) {
            b = _T10P840CC[_i4098][0]; v = _T10P840CC[_i4098][1];
            if (((pay[b])) != (v)) {
                return failf("T10P840C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P840C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240822: T10P840Q: 64x92B sig e5671200 const, raw lencode exact l16, M10 b32,33,34,35,39,44,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((309085) <= (n) && (n) <= (309148)) {
        off = (((n) - (309085)));
        if ((paylen) != (92)) {
            return failf("T10P840Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P840Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P840MQ + (m) * 10), 10) == 0))) {
            return failf("T10P840Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P840RQ + (q) * 4), 4) == 0))) {
            return failf("T10P840Q rtab");
        }
        for (long _i4099 = 0; _i4099 < _T10P840CQ_N; _i4099++) {
            b = _T10P840CQ[_i4099][0]; v = _T10P840CQ[_i4099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P840Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P840Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240842: T10P840R: 256x92B sig 25783701 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R9 b36,37,38,39,40,80,81,82,83 by row */
    if ((309149) <= (n) && (n) <= (309404)) {
        off = (((n) - (309149)));
        if ((paylen) != (92)) {
            return failf("T10P840R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P840R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P840MR + (m) * 7), 7) == 0))) {
            return failf("T10P840R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P840RR + (q) * 9), 9) == 0))) {
            return failf("T10P840R rtab");
        }
        for (long _i4100 = 0; _i4100 < _T10P840CR_N; _i4100++) {
            b = _T10P840CR[_i4100][0]; v = _T10P840CR[_i4100][1];
            if (((pay[b])) != (v)) {
                return failf("T10P840R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P840R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240863: T10P8410 singleton 92B (sig e5000000) */
    if ((n) == (309405)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P841S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8410 const");
        }
        printf("CLOSED T10P8410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240868: T10P8411 singleton 92B (sig 65280100) */
    if ((n) == (309406)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P841S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8411 const");
        }
        printf("CLOSED T10P8411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240873: T10P841A: 16x92B sig 65281200 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 */
    if ((309407) <= (n) && (n) <= (309422)) {
        off = (((n) - (309407)));
        if ((paylen) != (92)) {
            return failf("T10P841A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P841A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P841MA + (off) * 10), 10) == 0))) {
            return failf("T10P841A mtab");
        }
        for (long _i4101 = 0; _i4101 < _T10P841CA_N; _i4101++) {
            b = _T10P841CA[_i4101][0]; v = _T10P841CA[_i4101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P841A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P841A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240889: T10P841C: 10x92B sig 65280100 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((309423) <= (n) && (n) <= (309432)) {
        off = (((n) - (309423)));
        if ((paylen) != (92)) {
            return failf("T10P841C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P841C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P841MC + (off) * 4), 4) == 0))) {
            return failf("T10P841C mtab");
        }
        for (long _i4102 = 0; _i4102 < _T10P841CC_N; _i4102++) {
            b = _T10P841CC[_i4102][0]; v = _T10P841CC[_i4102][1];
            if (((pay[b])) != (v)) {
                return failf("T10P841C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P841C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240903: T10P841Q: 64x92B sig 5a861200 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((309433) <= (n) && (n) <= (309496)) {
        off = (((n) - (309433)));
        if ((paylen) != (92)) {
            return failf("T10P841Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P841Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P841MQ + (m) * 7), 7) == 0))) {
            return failf("T10P841Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P841RQ + (q) * 4), 4) == 0))) {
            return failf("T10P841Q rtab");
        }
        for (long _i4103 = 0; _i4103 < _T10P841CQ_N; _i4103++) {
            b = _T10P841CQ[_i4103][0]; v = _T10P841CQ[_i4103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P841Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P841Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240922: T10P841R: 256x92B sig multi(96) const, raw lencode exact l16, M10 b0,1,10,11,12,13,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((309497) <= (n) && (n) <= (309752)) {
        off = (((n) - (309497)));
        if ((paylen) != (92)) {
            return failf("T10P841R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P841R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P841MR + (m) * 10), 10) == 0))) {
            return failf("T10P841R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P841RR + (q) * 7), 7) == 0))) {
            return failf("T10P841R rtab");
        }
        for (long _i4104 = 0; _i4104 < _T10P841CR_N; _i4104++) {
            b = _T10P841CR[_i4104][0]; v = _T10P841CR[_i4104][1];
            if (((pay[b])) != (v)) {
                return failf("T10P841R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P841R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240943: T10P8420 singleton 92B (sig a5000000) */
    if ((n) == (309753)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P842S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8420 const");
        }
        printf("CLOSED T10P8420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T240948: T10P8421 singleton 92B (sig 2d750100) */
    if ((n) == (309754)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P842S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8421 const");
        }
        printf("CLOSED T10P8421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T240953: T10P842A: 16x92B sig 2dc01700 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((309755) <= (n) && (n) <= (309770)) {
        off = (((n) - (309755)));
        if ((paylen) != (92)) {
            return failf("T10P842A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P842A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P842MA + (off) * 6), 6) == 0))) {
            return failf("T10P842A mtab");
        }
        for (long _i4105 = 0; _i4105 < _T10P842CA_N; _i4105++) {
            b = _T10P842CA[_i4105][0]; v = _T10P842CA[_i4105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P842A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P842A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240968: T10P842C: 10x92B sig 087c0100 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((309771) <= (n) && (n) <= (309780)) {
        off = (((n) - (309771)));
        if ((paylen) != (92)) {
            return failf("T10P842C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P842C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P842MC + (off) * 5), 5) == 0))) {
            return failf("T10P842C mtab");
        }
        for (long _i4106 = 0; _i4106 < _T10P842CC_N; _i4106++) {
            b = _T10P842CC[_i4106][0]; v = _T10P842CC[_i4106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P842C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P842C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T240983: T10P842Q: 64x92B sig 08c11700 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((309781) <= (n) && (n) <= (309844)) {
        off = (((n) - (309781)));
        if ((paylen) != (92)) {
            return failf("T10P842Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P842Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P842MQ + (m) * 8), 8) == 0))) {
            return failf("T10P842Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P842RQ + (q) * 4), 4) == 0))) {
            return failf("T10P842Q rtab");
        }
        for (long _i4107 = 0; _i4107 < _T10P842CQ_N; _i4107++) {
            b = _T10P842CQ[_i4107][0]; v = _T10P842CQ[_i4107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P842Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P842Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241002: T10P842R: 256x92B sig c8127c01 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((309845) <= (n) && (n) <= (310100)) {
        off = (((n) - (309845)));
        if ((paylen) != (92)) {
            return failf("T10P842R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P842R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P842MR + (m) * 7), 7) == 0))) {
            return failf("T10P842R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P842RR + (q) * 8), 8) == 0))) {
            return failf("T10P842R rtab");
        }
        for (long _i4108 = 0; _i4108 < _T10P842CR_N; _i4108++) {
            b = _T10P842CR[_i4108][0]; v = _T10P842CR[_i4108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P842R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P842R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241022: T10P8430 singleton 92B (sig 88000000) */
    if ((n) == (310101)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P843S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8430 const");
        }
        printf("CLOSED T10P8430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241027: T10P8431 singleton 92B (sig 88a20100) */
    if ((n) == (310102)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P843S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8431 const");
        }
        printf("CLOSED T10P8431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241032: T10P843A: 16x92B sig 88a21200 const, raw lencode exact l16, M10 b32,33,34,35,39,44,84,85,86,87 */
    if ((310103) <= (n) && (n) <= (310118)) {
        off = (((n) - (310103)));
        if ((paylen) != (92)) {
            return failf("T10P843A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P843A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P843MA + (off) * 10), 10) == 0))) {
            return failf("T10P843A mtab");
        }
        for (long _i4109 = 0; _i4109 < _T10P843CA_N; _i4109++) {
            b = _T10P843CA[_i4109][0]; v = _T10P843CA[_i4109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P843A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P843A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241048: T10P843C: 10x92B sig 48520200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((310119) <= (n) && (n) <= (310128)) {
        off = (((n) - (310119)));
        if ((paylen) != (92)) {
            return failf("T10P843C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P843C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P843MC + (off) * 4), 4) == 0))) {
            return failf("T10P843C mtab");
        }
        for (long _i4110 = 0; _i4110 < _T10P843CC_N; _i4110++) {
            b = _T10P843CC[_i4110][0]; v = _T10P843CC[_i4110][1];
            if (((pay[b])) != (v)) {
                return failf("T10P843C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P843C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241062: T10P843Q: 64x92B sig 48522500 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((310129) <= (n) && (n) <= (310192)) {
        off = (((n) - (310129)));
        if ((paylen) != (92)) {
            return failf("T10P843Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P843Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P843MQ + (m) * 7), 7) == 0))) {
            return failf("T10P843Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P843RQ + (q) * 4), 4) == 0))) {
            return failf("T10P843Q rtab");
        }
        for (long _i4111 = 0; _i4111 < _T10P843CQ_N; _i4111++) {
            b = _T10P843CQ[_i4111][0]; v = _T10P843CQ[_i4111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P843Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P843Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241081: T10P843R: 256x92B sig 4881db02 const, raw lencode exact l16, M10 b43,51,52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((310193) <= (n) && (n) <= (310448)) {
        off = (((n) - (310193)));
        if ((paylen) != (92)) {
            return failf("T10P843R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P843R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[43]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P843MR + (m) * 10), 10) == 0))) {
            return failf("T10P843R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P843RR + (q) * 7), 7) == 0))) {
            return failf("T10P843R rtab");
        }
        for (long _i4112 = 0; _i4112 < _T10P843CR_N; _i4112++) {
            b = _T10P843CR[_i4112][0]; v = _T10P843CR[_i4112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P843R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P843R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241102: T10P8440 singleton 92B (sig 48010000) */
    if ((n) == (310449)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8440 const");
        }
        printf("CLOSED T10P8440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241107: T10P8441 singleton 92B (sig 48520200) */
    if ((n) == (310450)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8441 const");
        }
        printf("CLOSED T10P8441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241112: T10P844A: 16x92B sig 86242500 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((310451) <= (n) && (n) <= (310466)) {
        off = (((n) - (310451)));
        if ((paylen) != (92)) {
            return failf("T10P844A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MA + (off) * 8), 8) == 0))) {
            return failf("T10P844A mtab");
        }
        for (long _i4113 = 0; _i4113 < _T10P844CA_N; _i4113++) {
            b = _T10P844CA[_i4113][0]; v = _T10P844CA[_i4113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241127: T10P844C: 10x92B sig de900200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((310467) <= (n) && (n) <= (310476)) {
        off = (((n) - (310467)));
        if ((paylen) != (92)) {
            return failf("T10P844C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P844MC + (off) * 4), 4) == 0))) {
            return failf("T10P844C mtab");
        }
        for (long _i4114 = 0; _i4114 < _T10P844CC_N; _i4114++) {
            b = _T10P844CC[_i4114][0]; v = _T10P844CC[_i4114][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241141: T10P844Q: 2x92B sig def32b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((310477) <= (n) && (n) <= (310478)) {
        off = (((n) - (310477)));
        if ((paylen) != (92)) {
            return failf("T10P844Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ + (off) * 5), 5) == 0))) {
            return failf("T10P844Q mtab");
        }
        for (long _i4115 = 0; _i4115 < _T10P844CQ_N; _i4115++) {
            b = _T10P844CQ[_i4115][0]; v = _T10P844CQ[_i4115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241156: T10P844Q2: IDENTICAL literal 92B (sig 3ed92b00) */
    if ((310479) <= (n) && (n) <= (310479)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q2 const");
        }
        printf("CLOSED T10P844Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310479))));
        return 0;
    }

    /* T241161: T10P844Q3: IDENTICAL literal 92B (sig bea22b00) */
    if ((310480) <= (n) && (n) <= (310480)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q3 const");
        }
        printf("CLOSED T10P844Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310480))));
        return 0;
    }

    /* T241166: T10P844Q4: 2x92B sig 9eda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310481) <= (n) && (n) <= (310482)) {
        off = (((n) - (310481)));
        if ((paylen) != (92)) {
            return failf("T10P844Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q4 mtab");
        }
        for (long _i4116 = 0; _i4116 < _T10P844CQ4_N; _i4116++) {
            b = _T10P844CQ4[_i4116][0]; v = _T10P844CQ4[_i4116][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241181: T10P844Q5: 2x92B sig beda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310483) <= (n) && (n) <= (310484)) {
        off = (((n) - (310483)));
        if ((paylen) != (92)) {
            return failf("T10P844Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q5 mtab");
        }
        for (long _i4117 = 0; _i4117 < _T10P844CQ5_N; _i4117++) {
            b = _T10P844CQ5[_i4117][0]; v = _T10P844CQ5[_i4117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241196: T10P844Q6: 2x92B sig 5eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310485) <= (n) && (n) <= (310486)) {
        off = (((n) - (310485)));
        if ((paylen) != (92)) {
            return failf("T10P844Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q6 mtab");
        }
        for (long _i4118 = 0; _i4118 < _T10P844CQ6_N; _i4118++) {
            b = _T10P844CQ6[_i4118][0]; v = _T10P844CQ6[_i4118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241211: T10P844Q7: 3x92B sig 7eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310487) <= (n) && (n) <= (310489)) {
        off = (((n) - (310487)));
        if ((paylen) != (92)) {
            return failf("T10P844Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q7 mtab");
        }
        for (long _i4119 = 0; _i4119 < _T10P844CQ7_N; _i4119++) {
            b = _T10P844CQ7[_i4119][0]; v = _T10P844CQ7[_i4119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241226: T10P844Q8: 3x92B sig 1ea32b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310490) <= (n) && (n) <= (310492)) {
        off = (((n) - (310490)));
        if ((paylen) != (92)) {
            return failf("T10P844Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q8 mtab");
        }
        for (long _i4120 = 0; _i4120 < _T10P844CQ8_N; _i4120++) {
            b = _T10P844CQ8[_i4120][0]; v = _T10P844CQ8[_i4120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241241: T10P844Q9: 2x92B sig def32b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((310493) <= (n) && (n) <= (310494)) {
        off = (((n) - (310493)));
        if ((paylen) != (92)) {
            return failf("T10P844Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P844Q9 mtab");
        }
        for (long _i4121 = 0; _i4121 < _T10P844CQ9_N; _i4121++) {
            b = _T10P844CQ9[_i4121][0]; v = _T10P844CQ9[_i4121][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241256: T10P844Q10: IDENTICAL literal 92B (sig 3ed92b00) */
    if ((310495) <= (n) && (n) <= (310495)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ10);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q10 const");
        }
        printf("CLOSED T10P844Q10 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310495))));
        return 0;
    }

    /* T241261: T10P844Q11: IDENTICAL literal 92B (sig bea22b00) */
    if ((310496) <= (n) && (n) <= (310496)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ11);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q11 const");
        }
        printf("CLOSED T10P844Q11 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310496))));
        return 0;
    }

    /* T241266: T10P844Q12: 2x92B sig 9eda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310497) <= (n) && (n) <= (310498)) {
        off = (((n) - (310497)));
        if ((paylen) != (92)) {
            return failf("T10P844Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q12 mtab");
        }
        for (long _i4122 = 0; _i4122 < _T10P844CQ12_N; _i4122++) {
            b = _T10P844CQ12[_i4122][0]; v = _T10P844CQ12[_i4122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241281: T10P844Q13: 2x92B sig beda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310499) <= (n) && (n) <= (310500)) {
        off = (((n) - (310499)));
        if ((paylen) != (92)) {
            return failf("T10P844Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q13 mtab");
        }
        for (long _i4123 = 0; _i4123 < _T10P844CQ13_N; _i4123++) {
            b = _T10P844CQ13[_i4123][0]; v = _T10P844CQ13[_i4123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241296: T10P844Q14: 2x92B sig 5eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310501) <= (n) && (n) <= (310502)) {
        off = (((n) - (310501)));
        if ((paylen) != (92)) {
            return failf("T10P844Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q14 mtab");
        }
        for (long _i4124 = 0; _i4124 < _T10P844CQ14_N; _i4124++) {
            b = _T10P844CQ14[_i4124][0]; v = _T10P844CQ14[_i4124][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241311: T10P844Q15: 3x92B sig 7eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310503) <= (n) && (n) <= (310505)) {
        off = (((n) - (310503)));
        if ((paylen) != (92)) {
            return failf("T10P844Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q15 mtab");
        }
        for (long _i4125 = 0; _i4125 < _T10P844CQ15_N; _i4125++) {
            b = _T10P844CQ15[_i4125][0]; v = _T10P844CQ15[_i4125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241326: T10P844Q16: 3x92B sig 1ea32b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310506) <= (n) && (n) <= (310508)) {
        off = (((n) - (310506)));
        if ((paylen) != (92)) {
            return failf("T10P844Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q16 mtab");
        }
        for (long _i4126 = 0; _i4126 < _T10P844CQ16_N; _i4126++) {
            b = _T10P844CQ16[_i4126][0]; v = _T10P844CQ16[_i4126][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241341: T10P844Q17: 2x92B sig def32b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((310509) <= (n) && (n) <= (310510)) {
        off = (((n) - (310509)));
        if ((paylen) != (92)) {
            return failf("T10P844Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ17 + (off) * 5), 5) == 0))) {
            return failf("T10P844Q17 mtab");
        }
        for (long _i4127 = 0; _i4127 < _T10P844CQ17_N; _i4127++) {
            b = _T10P844CQ17[_i4127][0]; v = _T10P844CQ17[_i4127][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241356: T10P844Q18: IDENTICAL literal 92B (sig 3ed92b00) */
    if ((310511) <= (n) && (n) <= (310511)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ18);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q18 const");
        }
        printf("CLOSED T10P844Q18 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310511))));
        return 0;
    }

    /* T241361: T10P844Q19: IDENTICAL literal 92B (sig bea22b00) */
    if ((310512) <= (n) && (n) <= (310512)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ19);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q19 const");
        }
        printf("CLOSED T10P844Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310512))));
        return 0;
    }

    /* T241366: T10P844Q20: 2x92B sig 9eda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310513) <= (n) && (n) <= (310514)) {
        off = (((n) - (310513)));
        if ((paylen) != (92)) {
            return failf("T10P844Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ20 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q20 mtab");
        }
        for (long _i4128 = 0; _i4128 < _T10P844CQ20_N; _i4128++) {
            b = _T10P844CQ20[_i4128][0]; v = _T10P844CQ20[_i4128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241381: T10P844Q21: 2x92B sig beda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310515) <= (n) && (n) <= (310516)) {
        off = (((n) - (310515)));
        if ((paylen) != (92)) {
            return failf("T10P844Q21 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q21 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ21 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q21 mtab");
        }
        for (long _i4129 = 0; _i4129 < _T10P844CQ21_N; _i4129++) {
            b = _T10P844CQ21[_i4129][0]; v = _T10P844CQ21[_i4129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241396: T10P844Q22: 2x92B sig 5eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310517) <= (n) && (n) <= (310518)) {
        off = (((n) - (310517)));
        if ((paylen) != (92)) {
            return failf("T10P844Q22 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q22 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ22 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q22 mtab");
        }
        for (long _i4130 = 0; _i4130 < _T10P844CQ22_N; _i4130++) {
            b = _T10P844CQ22[_i4130][0]; v = _T10P844CQ22[_i4130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241411: T10P844Q23: 3x92B sig 7eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310519) <= (n) && (n) <= (310521)) {
        off = (((n) - (310519)));
        if ((paylen) != (92)) {
            return failf("T10P844Q23 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q23 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ23 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q23 mtab");
        }
        for (long _i4131 = 0; _i4131 < _T10P844CQ23_N; _i4131++) {
            b = _T10P844CQ23[_i4131][0]; v = _T10P844CQ23[_i4131][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241426: T10P844Q24: 3x92B sig 1ea32b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310522) <= (n) && (n) <= (310524)) {
        off = (((n) - (310522)));
        if ((paylen) != (92)) {
            return failf("T10P844Q24 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q24 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ24 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q24 mtab");
        }
        for (long _i4132 = 0; _i4132 < _T10P844CQ24_N; _i4132++) {
            b = _T10P844CQ24[_i4132][0]; v = _T10P844CQ24[_i4132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241441: T10P844Q25: 2x92B sig def32b00 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((310525) <= (n) && (n) <= (310526)) {
        off = (((n) - (310525)));
        if ((paylen) != (92)) {
            return failf("T10P844Q25 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q25 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ25 + (off) * 5), 5) == 0))) {
            return failf("T10P844Q25 mtab");
        }
        for (long _i4133 = 0; _i4133 < _T10P844CQ25_N; _i4133++) {
            b = _T10P844CQ25[_i4133][0]; v = _T10P844CQ25[_i4133][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241456: T10P844Q26: IDENTICAL literal 92B (sig 3ed92b00) */
    if ((310527) <= (n) && (n) <= (310527)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ26);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q26 const");
        }
        printf("CLOSED T10P844Q26 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310527))));
        return 0;
    }

    /* T241461: T10P844Q27: IDENTICAL literal 92B (sig bea22b00) */
    if ((310528) <= (n) && (n) <= (310528)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P844SQ27);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q27 const");
        }
        printf("CLOSED T10P844Q27 N=%ld off=%ld\n", (long)(n), (long)(((n) - (310528))));
        return 0;
    }

    /* T241466: T10P844Q28: 2x92B sig 9eda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310529) <= (n) && (n) <= (310530)) {
        off = (((n) - (310529)));
        if ((paylen) != (92)) {
            return failf("T10P844Q28 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q28 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ28 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q28 mtab");
        }
        for (long _i4134 = 0; _i4134 < _T10P844CQ28_N; _i4134++) {
            b = _T10P844CQ28[_i4134][0]; v = _T10P844CQ28[_i4134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241481: T10P844Q29: 2x92B sig beda2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310531) <= (n) && (n) <= (310532)) {
        off = (((n) - (310531)));
        if ((paylen) != (92)) {
            return failf("T10P844Q29 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q29 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ29 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q29 mtab");
        }
        for (long _i4135 = 0; _i4135 < _T10P844CQ29_N; _i4135++) {
            b = _T10P844CQ29[_i4135][0]; v = _T10P844CQ29[_i4135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q29 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241496: T10P844Q30: 2x92B sig 5eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310533) <= (n) && (n) <= (310534)) {
        off = (((n) - (310533)));
        if ((paylen) != (92)) {
            return failf("T10P844Q30 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q30 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ30 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q30 mtab");
        }
        for (long _i4136 = 0; _i4136 < _T10P844CQ30_N; _i4136++) {
            b = _T10P844CQ30[_i4136][0]; v = _T10P844CQ30[_i4136][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241511: T10P844Q31: 3x92B sig 7eeb2b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310535) <= (n) && (n) <= (310537)) {
        off = (((n) - (310535)));
        if ((paylen) != (92)) {
            return failf("T10P844Q31 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q31 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ31 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q31 mtab");
        }
        for (long _i4137 = 0; _i4137 < _T10P844CQ31_N; _i4137++) {
            b = _T10P844CQ31[_i4137][0]; v = _T10P844CQ31[_i4137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241526: T10P844Q32: 3x92B sig 1ea32b00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((310538) <= (n) && (n) <= (310540)) {
        off = (((n) - (310538)));
        if ((paylen) != (92)) {
            return failf("T10P844Q32 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844Q32 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MQ32 + (off) * 6), 6) == 0))) {
            return failf("T10P844Q32 mtab");
        }
        for (long _i4138 = 0; _i4138 < _T10P844CQ32_N; _i4138++) {
            b = _T10P844CQ32[_i4138][0]; v = _T10P844CQ32[_i4138][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844Q32 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844Q32 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241541: T10P844R: 256x92B sig multi(8) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R11 b0,1,10,11,12,13,14,80,81,82,83 by row */
    if ((310541) <= (n) && (n) <= (310796)) {
        off = (((n) - (310541)));
        if ((paylen) != (92)) {
            return failf("T10P844R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P844R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P844MR + (m) * 8), 8) == 0))) {
            return failf("T10P844R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P844RR + (q) * 11), 11) == 0))) {
            return failf("T10P844R rtab");
        }
        for (long _i4139 = 0; _i4139 < _T10P844CR_N; _i4139++) {
            b = _T10P844CR[_i4139][0]; v = _T10P844CR[_i4139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P844R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P844R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241562: T10P8450 singleton 92B (sig 48010000) */
    if ((n) == (310797)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P845S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8450 const");
        }
        printf("CLOSED T10P8450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241567: T10P8451 singleton 92B (sig 64b40200) */
    if ((n) == (310798)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P845S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8451 const");
        }
        printf("CLOSED T10P8451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241572: T10P845A: 16x92B sig a4462b00 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((310799) <= (n) && (n) <= (310814)) {
        off = (((n) - (310799)));
        if ((paylen) != (92)) {
            return failf("T10P845A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P845A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P845MA + (off) * 8), 8) == 0))) {
            return failf("T10P845A mtab");
        }
        for (long _i4140 = 0; _i4140 < _T10P845CA_N; _i4140++) {
            b = _T10P845CA[_i4140][0]; v = _T10P845CA[_i4140][1];
            if (((pay[b])) != (v)) {
                return failf("T10P845A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P845A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241587: T10P845C: 10x92B sig 64b40200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((310815) <= (n) && (n) <= (310824)) {
        off = (((n) - (310815)));
        if ((paylen) != (92)) {
            return failf("T10P845C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P845C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P845MC + (off) * 4), 4) == 0))) {
            return failf("T10P845C mtab");
        }
        for (long _i4141 = 0; _i4141 < _T10P845CC_N; _i4141++) {
            b = _T10P845CC[_i4141][0]; v = _T10P845CC[_i4141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P845C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P845C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241601: T10P845Q: 64x92B sig a4462b00 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((310825) <= (n) && (n) <= (310888)) {
        off = (((n) - (310825)));
        if ((paylen) != (92)) {
            return failf("T10P845Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P845Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P845MQ + (m) * 7), 7) == 0))) {
            return failf("T10P845Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P845RQ + (q) * 4), 4) == 0))) {
            return failf("T10P845Q rtab");
        }
        for (long _i4142 = 0; _i4142 < _T10P845CQ_N; _i4142++) {
            b = _T10P845CQ[_i4142][0]; v = _T10P845CQ[_i4142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P845Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P845Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241620: T10P845R: 256x92B sig a4b02102 const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R8 b24,25,26,31,80,81,82,83 by row */
    if ((310889) <= (n) && (n) <= (311144)) {
        off = (((n) - (310889)));
        if ((paylen) != (92)) {
            return failf("T10P845R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P845R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P845MR + (m) * 9), 9) == 0))) {
            return failf("T10P845R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P845RR + (q) * 8), 8) == 0))) {
            return failf("T10P845R rtab");
        }
        for (long _i4143 = 0; _i4143 < _T10P845CR_N; _i4143++) {
            b = _T10P845CR[_i4143][0]; v = _T10P845CR[_i4143][1];
            if (((pay[b])) != (v)) {
                return failf("T10P845R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P845R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241641: T10P8460 singleton 92B (sig 64010000) */
    if ((n) == (311145)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P846S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8460 const");
        }
        printf("CLOSED T10P8460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241646: T10P8461 singleton 92B (sig e4520200) */
    if ((n) == (311146)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P846S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8461 const");
        }
        printf("CLOSED T10P8461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241651: T10P846A: 16x92B sig e4522600 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((311147) <= (n) && (n) <= (311162)) {
        off = (((n) - (311147)));
        if ((paylen) != (92)) {
            return failf("T10P846A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P846A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P846MA + (off) * 8), 8) == 0))) {
            return failf("T10P846A mtab");
        }
        for (long _i4144 = 0; _i4144 < _T10P846CA_N; _i4144++) {
            b = _T10P846CA[_i4144][0]; v = _T10P846CA[_i4144][1];
            if (((pay[b])) != (v)) {
                return failf("T10P846A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P846A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241666: T10P846C: 10x92B sig e4520200 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((311163) <= (n) && (n) <= (311172)) {
        off = (((n) - (311163)));
        if ((paylen) != (92)) {
            return failf("T10P846C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P846C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P846MC + (off) * 5), 5) == 0))) {
            return failf("T10P846C mtab");
        }
        for (long _i4145 = 0; _i4145 < _T10P846CC_N; _i4145++) {
            b = _T10P846CC[_i4145][0]; v = _T10P846CC[_i4145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P846C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P846C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241681: T10P846Q: 64x92B sig e4522600 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((311173) <= (n) && (n) <= (311236)) {
        off = (((n) - (311173)));
        if ((paylen) != (92)) {
            return failf("T10P846Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P846Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P846MQ + (m) * 7), 7) == 0))) {
            return failf("T10P846Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P846RQ + (q) * 4), 4) == 0))) {
            return failf("T10P846Q rtab");
        }
        for (long _i4146 = 0; _i4146 < _T10P846CQ_N; _i4146++) {
            b = _T10P846CQ[_i4146][0]; v = _T10P846CQ[_i4146][1];
            if (((pay[b])) != (v)) {
                return failf("T10P846Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P846Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241700: T10P846R: 256x92B sig 4b2e6502 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R7 b52,53,54,80,81,82,83 by row */
    if ((311237) <= (n) && (n) <= (311492)) {
        off = (((n) - (311237)));
        if ((paylen) != (92)) {
            return failf("T10P846R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P846R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P846MR + (m) * 6), 6) == 0))) {
            return failf("T10P846R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P846RR + (q) * 7), 7) == 0))) {
            return failf("T10P846R rtab");
        }
        for (long _i4147 = 0; _i4147 < _T10P846CR_N; _i4147++) {
            b = _T10P846CR[_i4147][0]; v = _T10P846CR[_i4147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P846R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P846R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241720: T10P8470 singleton 92B (sig a4010000) */
    if ((n) == (311493)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P847S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8470 const");
        }
        printf("CLOSED T10P8470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241725: T10P8471 singleton 92B (sig 7e490300) */
    if ((n) == (311494)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P847S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8471 const");
        }
        printf("CLOSED T10P8471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241730: T10P847A: 5x92B sig 1ebc3200 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((311495) <= (n) && (n) <= (311499)) {
        off = (((n) - (311495)));
        if ((paylen) != (92)) {
            return failf("T10P847A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MA + (off) * 6), 6) == 0))) {
            return failf("T10P847A mtab");
        }
        for (long _i4148 = 0; _i4148 < _T10P847CA_N; _i4148++) {
            b = _T10P847CA[_i4148][0]; v = _T10P847CA[_i4148][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241745: T10P847A2: 4x92B sig 3ebc3200 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((311500) <= (n) && (n) <= (311503)) {
        off = (((n) - (311500)));
        if ((paylen) != (92)) {
            return failf("T10P847A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P847A2 mtab");
        }
        for (long _i4149 = 0; _i4149 < _T10P847CA2_N; _i4149++) {
            b = _T10P847CA2[_i4149][0]; v = _T10P847CA2[_i4149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241760: T10P847A3: 5x92B sig 5ebc3200 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((311504) <= (n) && (n) <= (311508)) {
        off = (((n) - (311504)));
        if ((paylen) != (92)) {
            return failf("T10P847A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P847A3 mtab");
        }
        for (long _i4150 = 0; _i4150 < _T10P847CA3_N; _i4150++) {
            b = _T10P847CA3[_i4150][0]; v = _T10P847CA3[_i4150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241775: T10P847A4: 2x92B sig 1ec03200 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((311509) <= (n) && (n) <= (311510)) {
        off = (((n) - (311509)));
        if ((paylen) != (92)) {
            return failf("T10P847A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MA4 + (off) * 5), 5) == 0))) {
            return failf("T10P847A4 mtab");
        }
        for (long _i4151 = 0; _i4151 < _T10P847CA4_N; _i4151++) {
            b = _T10P847CA4[_i4151][0]; v = _T10P847CA4[_i4151][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241790: T10P847C: 10x92B sig b5290300 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((311511) <= (n) && (n) <= (311520)) {
        off = (((n) - (311511)));
        if ((paylen) != (92)) {
            return failf("T10P847C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P847MC + (off) * 4), 4) == 0))) {
            return failf("T10P847C mtab");
        }
        for (long _i4152 = 0; _i4152 < _T10P847CC_N; _i4152++) {
            b = _T10P847CC[_i4152][0]; v = _T10P847CC[_i4152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241804: T10P847Q: 5x92B sig f5dd3200 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((311521) <= (n) && (n) <= (311525)) {
        off = (((n) - (311521)));
        if ((paylen) != (92)) {
            return failf("T10P847Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ + (off) * 8), 8) == 0))) {
            return failf("T10P847Q mtab");
        }
        for (long _i4153 = 0; _i4153 < _T10P847CQ_N; _i4153++) {
            b = _T10P847CQ[_i4153][0]; v = _T10P847CQ[_i4153][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241819: T10P847Q2: 11x92B sig 35de3200 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((311526) <= (n) && (n) <= (311536)) {
        off = (((n) - (311526)));
        if ((paylen) != (92)) {
            return failf("T10P847Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ2 + (off) * 7), 7) == 0))) {
            return failf("T10P847Q2 mtab");
        }
        for (long _i4154 = 0; _i4154 < _T10P847CQ2_N; _i4154++) {
            b = _T10P847CQ2[_i4154][0]; v = _T10P847CQ2[_i4154][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241834: T10P847Q3: 5x92B sig f5dd3200 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((311537) <= (n) && (n) <= (311541)) {
        off = (((n) - (311537)));
        if ((paylen) != (92)) {
            return failf("T10P847Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ3 + (off) * 8), 8) == 0))) {
            return failf("T10P847Q3 mtab");
        }
        for (long _i4155 = 0; _i4155 < _T10P847CQ3_N; _i4155++) {
            b = _T10P847CQ3[_i4155][0]; v = _T10P847CQ3[_i4155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241849: T10P847Q4: 11x92B sig 35de3200 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((311542) <= (n) && (n) <= (311552)) {
        off = (((n) - (311542)));
        if ((paylen) != (92)) {
            return failf("T10P847Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ4 + (off) * 7), 7) == 0))) {
            return failf("T10P847Q4 mtab");
        }
        for (long _i4156 = 0; _i4156 < _T10P847CQ4_N; _i4156++) {
            b = _T10P847CQ4[_i4156][0]; v = _T10P847CQ4[_i4156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241864: T10P847Q5: 5x92B sig f5dd3200 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((311553) <= (n) && (n) <= (311557)) {
        off = (((n) - (311553)));
        if ((paylen) != (92)) {
            return failf("T10P847Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P847Q5 mtab");
        }
        for (long _i4157 = 0; _i4157 < _T10P847CQ5_N; _i4157++) {
            b = _T10P847CQ5[_i4157][0]; v = _T10P847CQ5[_i4157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241879: T10P847Q6: 11x92B sig 35de3200 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((311558) <= (n) && (n) <= (311568)) {
        off = (((n) - (311558)));
        if ((paylen) != (92)) {
            return failf("T10P847Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ6 + (off) * 7), 7) == 0))) {
            return failf("T10P847Q6 mtab");
        }
        for (long _i4158 = 0; _i4158 < _T10P847CQ6_N; _i4158++) {
            b = _T10P847CQ6[_i4158][0]; v = _T10P847CQ6[_i4158][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241894: T10P847Q7: 5x92B sig f5dd3200 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((311569) <= (n) && (n) <= (311573)) {
        off = (((n) - (311569)));
        if ((paylen) != (92)) {
            return failf("T10P847Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P847Q7 mtab");
        }
        for (long _i4159 = 0; _i4159 < _T10P847CQ7_N; _i4159++) {
            b = _T10P847CQ7[_i4159][0]; v = _T10P847CQ7[_i4159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241909: T10P847Q8: 11x92B sig 35de3200 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((311574) <= (n) && (n) <= (311584)) {
        off = (((n) - (311574)));
        if ((paylen) != (92)) {
            return failf("T10P847Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MQ8 + (off) * 7), 7) == 0))) {
            return failf("T10P847Q8 mtab");
        }
        for (long _i4160 = 0; _i4160 < _T10P847CQ8_N; _i4160++) {
            b = _T10P847CQ8[_i4160][0]; v = _T10P847CQ8[_i4160][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241924: T10P847R: 256x92B sig multi(2) const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((311585) <= (n) && (n) <= (311840)) {
        off = (((n) - (311585)));
        if ((paylen) != (92)) {
            return failf("T10P847R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P847R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P847MR + (m) * 7), 7) == 0))) {
            return failf("T10P847R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P847RR + (q) * 10), 10) == 0))) {
            return failf("T10P847R rtab");
        }
        for (long _i4161 = 0; _i4161 < _T10P847CR_N; _i4161++) {
            b = _T10P847CR[_i4161][0]; v = _T10P847CR[_i4161][1];
            if (((pay[b])) != (v)) {
                return failf("T10P847R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P847R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241945: T10P8480 singleton 92B (sig ac010000) */
    if ((n) == (311841)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P848S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8480 const");
        }
        printf("CLOSED T10P8480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T241950: T10P8481 singleton 92B (sig 6c2d0300) */
    if ((n) == (311842)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P848S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8481 const");
        }
        printf("CLOSED T10P8481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T241955: T10P848A: 16x92B sig acd63200 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((311843) <= (n) && (n) <= (311858)) {
        off = (((n) - (311843)));
        if ((paylen) != (92)) {
            return failf("T10P848A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P848A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P848MA + (off) * 7), 7) == 0))) {
            return failf("T10P848A mtab");
        }
        for (long _i4162 = 0; _i4162 < _T10P848CA_N; _i4162++) {
            b = _T10P848CA[_i4162][0]; v = _T10P848CA[_i4162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P848A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P848A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241970: T10P848C: 10x92B sig acce0300 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((311859) <= (n) && (n) <= (311868)) {
        off = (((n) - (311859)));
        if ((paylen) != (92)) {
            return failf("T10P848C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P848C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P848MC + (off) * 4), 4) == 0))) {
            return failf("T10P848C mtab");
        }
        for (long _i4163 = 0; _i4163 < _T10P848CC_N; _i4163++) {
            b = _T10P848CC[_i4163][0]; v = _T10P848CC[_i4163][1];
            if (((pay[b])) != (v)) {
                return failf("T10P848C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P848C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T241984: T10P848Q: 64x92B sig acce2600 const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((311869) <= (n) && (n) <= (311932)) {
        off = (((n) - (311869)));
        if ((paylen) != (92)) {
            return failf("T10P848Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P848Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P848MQ + (m) * 7), 7) == 0))) {
            return failf("T10P848Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P848RQ + (q) * 4), 4) == 0))) {
            return failf("T10P848Q rtab");
        }
        for (long _i4164 = 0; _i4164 < _T10P848CQ_N; _i4164++) {
            b = _T10P848CQ[_i4164][0]; v = _T10P848CQ[_i4164][1];
            if (((pay[b])) != (v)) {
                return failf("T10P848Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P848Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242003: T10P848R: 256x92B sig ac020702 const, raw lencode exact l16, M6 b44,45,84,85,86,87 + R7 b36,37,38,80,81,82,83 by row */
    if ((311933) <= (n) && (n) <= (312188)) {
        off = (((n) - (311933)));
        if ((paylen) != (92)) {
            return failf("T10P848R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P848R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P848MR + (m) * 6), 6) == 0))) {
            return failf("T10P848R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P848RR + (q) * 7), 7) == 0))) {
            return failf("T10P848R rtab");
        }
        for (long _i4165 = 0; _i4165 < _T10P848CR_N; _i4165++) {
            b = _T10P848CR[_i4165][0]; v = _T10P848CR[_i4165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P848R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P848R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242023: T10P8490 singleton 92B (sig ac010000) */
    if ((n) == (312189)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P849S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8490 const");
        }
        printf("CLOSED T10P8490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242028: T10P8491 singleton 92B (sig 2c5d0200) */
    if ((n) == (312190)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P849S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8491 const");
        }
        printf("CLOSED T10P8491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242033: T10P849A: 16x92B sig 2c5d2600 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((312191) <= (n) && (n) <= (312206)) {
        off = (((n) - (312191)));
        if ((paylen) != (92)) {
            return failf("T10P849A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P849A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P849MA + (off) * 7), 7) == 0))) {
            return failf("T10P849A mtab");
        }
        for (long _i4166 = 0; _i4166 < _T10P849CA_N; _i4166++) {
            b = _T10P849CA[_i4166][0]; v = _T10P849CA[_i4166][1];
            if (((pay[b])) != (v)) {
                return failf("T10P849A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P849A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242048: T10P849C: 10x92B sig 2c5d0400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((312207) <= (n) && (n) <= (312216)) {
        off = (((n) - (312207)));
        if ((paylen) != (92)) {
            return failf("T10P849C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P849C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P849MC + (off) * 4), 4) == 0))) {
            return failf("T10P849C mtab");
        }
        for (long _i4167 = 0; _i4167 < _T10P849CC_N; _i4167++) {
            b = _T10P849CC[_i4167][0]; v = _T10P849CC[_i4167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P849C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P849C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242062: T10P849Q: 64x92B sig cdd24500 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((312217) <= (n) && (n) <= (312280)) {
        off = (((n) - (312217)));
        if ((paylen) != (92)) {
            return failf("T10P849Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P849Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P849MQ + (m) * 8), 8) == 0))) {
            return failf("T10P849Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P849RQ + (q) * 4), 4) == 0))) {
            return failf("T10P849Q rtab");
        }
        for (long _i4168 = 0; _i4168 < _T10P849CQ_N; _i4168++) {
            b = _T10P849CQ[_i4168][0]; v = _T10P849CQ[_i4168][1];
            if (((pay[b])) != (v)) {
                return failf("T10P849Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P849Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242081: T10P849R: 256x92B sig multi(144) const, raw lencode exact l16, M11 b0,1,10,11,12,13,14,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((312281) <= (n) && (n) <= (312536)) {
        off = (((n) - (312281)));
        if ((paylen) != (92)) {
            return failf("T10P849R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P849R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P849MR + (m) * 11), 11) == 0))) {
            return failf("T10P849R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P849RR + (q) * 8), 8) == 0))) {
            return failf("T10P849R rtab");
        }
        for (long _i4169 = 0; _i4169 < _T10P849CR_N; _i4169++) {
            b = _T10P849CR[_i4169][0]; v = _T10P849CR[_i4169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P849R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P849R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242102: T10P8500 singleton 92B (sig 6c020000) */
    if ((n) == (312537)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P850S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8500 const");
        }
        printf("CLOSED T10P8500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242107: T10P8501 singleton 92B (sig fca70400) */
    if ((n) == (312538)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P850S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8501 const");
        }
        printf("CLOSED T10P8501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242112: T10P850A: 16x92B sig 3cec4a00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((312539) <= (n) && (n) <= (312554)) {
        off = (((n) - (312539)));
        if ((paylen) != (92)) {
            return failf("T10P850A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P850A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P850MA + (off) * 8), 8) == 0))) {
            return failf("T10P850A mtab");
        }
        for (long _i4170 = 0; _i4170 < _T10P850CA_N; _i4170++) {
            b = _T10P850CA[_i4170][0]; v = _T10P850CA[_i4170][1];
            if (((pay[b])) != (v)) {
                return failf("T10P850A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P850A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242127: T10P850C: 10x92B sig e55d0900 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((312555) <= (n) && (n) <= (312564)) {
        off = (((n) - (312555)));
        if ((paylen) != (92)) {
            return failf("T10P850C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P850C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P850MC + (off) * 4), 4) == 0))) {
            return failf("T10P850C mtab");
        }
        for (long _i4171 = 0; _i4171 < _T10P850CC_N; _i4171++) {
            b = _T10P850CC[_i4171][0]; v = _T10P850CC[_i4171][1];
            if (((pay[b])) != (v)) {
                return failf("T10P850C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P850C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242141: T10P850Q: 64x92B sig 65de9500 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((312565) <= (n) && (n) <= (312628)) {
        off = (((n) - (312565)));
        if ((paylen) != (92)) {
            return failf("T10P850Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P850Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P850MQ + (m) * 8), 8) == 0))) {
            return failf("T10P850Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P850RQ + (q) * 4), 4) == 0))) {
            return failf("T10P850Q rtab");
        }
        for (long _i4172 = 0; _i4172 < _T10P850CQ_N; _i4172++) {
            b = _T10P850CQ[_i4172][0]; v = _T10P850CQ[_i4172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P850Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P850Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242160: T10P850R: 256x92B sig 65e75d09 const, raw lencode exact l16, M8 b32,33,34,35,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((312629) <= (n) && (n) <= (312884)) {
        off = (((n) - (312629)));
        if ((paylen) != (92)) {
            return failf("T10P850R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P850R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P850MR + (m) * 8), 8) == 0))) {
            return failf("T10P850R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P850RR + (q) * 8), 8) == 0))) {
            return failf("T10P850R rtab");
        }
        for (long _i4173 = 0; _i4173 < _T10P850CR_N; _i4173++) {
            b = _T10P850CR[_i4173][0]; v = _T10P850CR[_i4173][1];
            if (((pay[b])) != (v)) {
                return failf("T10P850R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P850R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242180: T10P8510 singleton 92B (sig a5040000) */
    if ((n) == (312885)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P851S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8510 const");
        }
        printf("CLOSED T10P8510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242185: T10P8511 singleton 92B (sig 65cc0900) */
    if ((n) == (312886)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P851S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8511 const");
        }
        printf("CLOSED T10P8511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242190: T10P851A: 16x92B sig 65cc9d00 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((312887) <= (n) && (n) <= (312902)) {
        off = (((n) - (312887)));
        if ((paylen) != (92)) {
            return failf("T10P851A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P851A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P851MA + (off) * 9), 9) == 0))) {
            return failf("T10P851A mtab");
        }
        for (long _i4174 = 0; _i4174 < _T10P851CA_N; _i4174++) {
            b = _T10P851CA[_i4174][0]; v = _T10P851CA[_i4174][1];
            if (((pay[b])) != (v)) {
                return failf("T10P851A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P851A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242206: T10P851C: 10x92B sig 257a0800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((312903) <= (n) && (n) <= (312912)) {
        off = (((n) - (312903)));
        if ((paylen) != (92)) {
            return failf("T10P851C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P851C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P851MC + (off) * 4), 4) == 0))) {
            return failf("T10P851C mtab");
        }
        for (long _i4175 = 0; _i4175 < _T10P851CC_N; _i4175++) {
            b = _T10P851CC[_i4175][0]; v = _T10P851CC[_i4175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P851C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P851C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242220: T10P851Q: 64x92B sig 257a9e00 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((312913) <= (n) && (n) <= (312976)) {
        off = (((n) - (312913)));
        if ((paylen) != (92)) {
            return failf("T10P851Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P851Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P851MQ + (m) * 9), 9) == 0))) {
            return failf("T10P851Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P851RQ + (q) * 4), 4) == 0))) {
            return failf("T10P851Q rtab");
        }
        for (long _i4176 = 0; _i4176 < _T10P851CQ_N; _i4176++) {
            b = _T10P851CQ[_i4176][0]; v = _T10P851CQ[_i4176][1];
            if (((pay[b])) != (v)) {
                return failf("T10P851Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P851Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242240: T10P851R: 256x92B sig e5e54108 const, raw lencode exact l16, M9 b51,52,53,54,55,80,81,82,83 + R9 b44,45,46,47,48,84,85,86,87 by row */
    if ((312977) <= (n) && (n) <= (313232)) {
        off = (((n) - (312977)));
        if ((paylen) != (92)) {
            return failf("T10P851R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P851R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P851MR + (m) * 9), 9) == 0))) {
            return failf("T10P851R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P851RR + (q) * 9), 9) == 0))) {
            return failf("T10P851R rtab");
        }
        for (long _i4177 = 0; _i4177 < _T10P851CR_N; _i4177++) {
            b = _T10P851CR[_i4177][0]; v = _T10P851CR[_i4177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P851R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P851R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242262: T10P8520 singleton 92B (sig 65050000) */
    if ((n) == (313233)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8520 const");
        }
        printf("CLOSED T10P8520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242267: T10P8521 singleton 92B (sig 257a0800) */
    if ((n) == (313234)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8521 const");
        }
        printf("CLOSED T10P8521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242272: T10P852A: 16x92B sig 55a28700 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((313235) <= (n) && (n) <= (313250)) {
        off = (((n) - (313235)));
        if ((paylen) != (92)) {
            return failf("T10P852A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MA + (off) * 9), 9) == 0))) {
            return failf("T10P852A mtab");
        }
        for (long _i4178 = 0; _i4178 < _T10P852CA_N; _i4178++) {
            b = _T10P852CA[_i4178][0]; v = _T10P852CA[_i4178][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242288: T10P852C: 10x92B sig beca0a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((313251) <= (n) && (n) <= (313260)) {
        off = (((n) - (313251)));
        if ((paylen) != (92)) {
            return failf("T10P852C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P852MC + (off) * 4), 4) == 0))) {
            return failf("T10P852C mtab");
        }
        for (long _i4179 = 0; _i4179 < _T10P852CC_N; _i4179++) {
            b = _T10P852CC[_i4179][0]; v = _T10P852CC[_i4179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242302: T10P852Q: 5x92B sig 5e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313261) <= (n) && (n) <= (313265)) {
        off = (((n) - (313261)));
        if ((paylen) != (92)) {
            return failf("T10P852Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ + (off) * 6), 6) == 0))) {
            return failf("T10P852Q mtab");
        }
        for (long _i4180 = 0; _i4180 < _T10P852CQ_N; _i4180++) {
            b = _T10P852CQ[_i4180][0]; v = _T10P852CQ[_i4180][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242317: T10P852Q2: 5x92B sig 7e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313266) <= (n) && (n) <= (313270)) {
        off = (((n) - (313266)));
        if ((paylen) != (92)) {
            return failf("T10P852Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q2 mtab");
        }
        for (long _i4181 = 0; _i4181 < _T10P852CQ2_N; _i4181++) {
            b = _T10P852CQ2[_i4181][0]; v = _T10P852CQ2[_i4181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242332: T10P852Q3: 4x92B sig 9e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313271) <= (n) && (n) <= (313274)) {
        off = (((n) - (313271)));
        if ((paylen) != (92)) {
            return failf("T10P852Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q3 mtab");
        }
        for (long _i4182 = 0; _i4182 < _T10P852CQ3_N; _i4182++) {
            b = _T10P852CQ3[_i4182][0]; v = _T10P852CQ3[_i4182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242347: T10P852Q4: IDENTICAL literal 92B (sig be61a800) */
    if ((313275) <= (n) && (n) <= (313275)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q4 const");
        }
        printf("CLOSED T10P852Q4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313275))));
        return 0;
    }

    /* T242352: T10P852Q5: IDENTICAL literal 92B (sig 1e2ba800) */
    if ((313276) <= (n) && (n) <= (313276)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q5 const");
        }
        printf("CLOSED T10P852Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313276))));
        return 0;
    }

    /* T242357: T10P852Q6: 5x92B sig 5e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313277) <= (n) && (n) <= (313281)) {
        off = (((n) - (313277)));
        if ((paylen) != (92)) {
            return failf("T10P852Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q6 mtab");
        }
        for (long _i4183 = 0; _i4183 < _T10P852CQ6_N; _i4183++) {
            b = _T10P852CQ6[_i4183][0]; v = _T10P852CQ6[_i4183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242372: T10P852Q7: 5x92B sig 7e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313282) <= (n) && (n) <= (313286)) {
        off = (((n) - (313282)));
        if ((paylen) != (92)) {
            return failf("T10P852Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q7 mtab");
        }
        for (long _i4184 = 0; _i4184 < _T10P852CQ7_N; _i4184++) {
            b = _T10P852CQ7[_i4184][0]; v = _T10P852CQ7[_i4184][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242387: T10P852Q8: 4x92B sig 9e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313287) <= (n) && (n) <= (313290)) {
        off = (((n) - (313287)));
        if ((paylen) != (92)) {
            return failf("T10P852Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q8 mtab");
        }
        for (long _i4185 = 0; _i4185 < _T10P852CQ8_N; _i4185++) {
            b = _T10P852CQ8[_i4185][0]; v = _T10P852CQ8[_i4185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242402: T10P852Q9: IDENTICAL literal 92B (sig be61a800) */
    if ((313291) <= (n) && (n) <= (313291)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ9);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q9 const");
        }
        printf("CLOSED T10P852Q9 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313291))));
        return 0;
    }

    /* T242407: T10P852Q10: IDENTICAL literal 92B (sig 1e2ba800) */
    if ((313292) <= (n) && (n) <= (313292)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ10);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q10 const");
        }
        printf("CLOSED T10P852Q10 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313292))));
        return 0;
    }

    /* T242412: T10P852Q11: 5x92B sig 5e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313293) <= (n) && (n) <= (313297)) {
        off = (((n) - (313293)));
        if ((paylen) != (92)) {
            return failf("T10P852Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q11 mtab");
        }
        for (long _i4186 = 0; _i4186 < _T10P852CQ11_N; _i4186++) {
            b = _T10P852CQ11[_i4186][0]; v = _T10P852CQ11[_i4186][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242427: T10P852Q12: 5x92B sig 7e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313298) <= (n) && (n) <= (313302)) {
        off = (((n) - (313298)));
        if ((paylen) != (92)) {
            return failf("T10P852Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q12 mtab");
        }
        for (long _i4187 = 0; _i4187 < _T10P852CQ12_N; _i4187++) {
            b = _T10P852CQ12[_i4187][0]; v = _T10P852CQ12[_i4187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242442: T10P852Q13: 4x92B sig 9e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313303) <= (n) && (n) <= (313306)) {
        off = (((n) - (313303)));
        if ((paylen) != (92)) {
            return failf("T10P852Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q13 mtab");
        }
        for (long _i4188 = 0; _i4188 < _T10P852CQ13_N; _i4188++) {
            b = _T10P852CQ13[_i4188][0]; v = _T10P852CQ13[_i4188][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242457: T10P852Q14: IDENTICAL literal 92B (sig be61a800) */
    if ((313307) <= (n) && (n) <= (313307)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ14);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q14 const");
        }
        printf("CLOSED T10P852Q14 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313307))));
        return 0;
    }

    /* T242462: T10P852Q15: IDENTICAL literal 92B (sig 1e2ba800) */
    if ((313308) <= (n) && (n) <= (313308)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ15);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q15 const");
        }
        printf("CLOSED T10P852Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313308))));
        return 0;
    }

    /* T242467: T10P852Q16: 5x92B sig 5e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313309) <= (n) && (n) <= (313313)) {
        off = (((n) - (313309)));
        if ((paylen) != (92)) {
            return failf("T10P852Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q16 mtab");
        }
        for (long _i4189 = 0; _i4189 < _T10P852CQ16_N; _i4189++) {
            b = _T10P852CQ16[_i4189][0]; v = _T10P852CQ16[_i4189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242482: T10P852Q17: 5x92B sig 7e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313314) <= (n) && (n) <= (313318)) {
        off = (((n) - (313314)));
        if ((paylen) != (92)) {
            return failf("T10P852Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ17 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q17 mtab");
        }
        for (long _i4190 = 0; _i4190 < _T10P852CQ17_N; _i4190++) {
            b = _T10P852CQ17[_i4190][0]; v = _T10P852CQ17[_i4190][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242497: T10P852Q18: 4x92B sig 9e61a800 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((313319) <= (n) && (n) <= (313322)) {
        off = (((n) - (313319)));
        if ((paylen) != (92)) {
            return failf("T10P852Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P852Q18 mtab");
        }
        for (long _i4191 = 0; _i4191 < _T10P852CQ18_N; _i4191++) {
            b = _T10P852CQ18[_i4191][0]; v = _T10P852CQ18[_i4191][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242512: T10P852Q19: IDENTICAL literal 92B (sig be61a800) */
    if ((313323) <= (n) && (n) <= (313323)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ19);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q19 const");
        }
        printf("CLOSED T10P852Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313323))));
        return 0;
    }

    /* T242517: T10P852Q20: IDENTICAL literal 92B (sig 1e2ba800) */
    if ((313324) <= (n) && (n) <= (313324)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P852SQ20);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q20 const");
        }
        printf("CLOSED T10P852Q20 N=%ld off=%ld\n", (long)(n), (long)(((n) - (313324))));
        return 0;
    }

    /* T242522: T10P852R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R9 b0,1,10,11,12,80,81,82,83 by row */
    if ((313325) <= (n) && (n) <= (313580)) {
        off = (((n) - (313325)));
        if ((paylen) != (92)) {
            return failf("T10P852R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P852R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P852MR + (m) * 8), 8) == 0))) {
            return failf("T10P852R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P852RR + (q) * 9), 9) == 0))) {
            return failf("T10P852R rtab");
        }
        for (long _i4192 = 0; _i4192 < _T10P852CR_N; _i4192++) {
            b = _T10P852CR[_i4192][0]; v = _T10P852CR[_i4192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P852R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P852R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242543: T10P8530 singleton 92B (sig 65050000) */
    if ((n) == (313581)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P853S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8530 const");
        }
        printf("CLOSED T10P8530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242548: T10P8531 singleton 92B (sig fa960a00) */
    if ((n) == (313582)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P853S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8531 const");
        }
        printf("CLOSED T10P8531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242553: T10P853A: 16x92B sig fa6ca900 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((313583) <= (n) && (n) <= (313598)) {
        off = (((n) - (313583)));
        if ((paylen) != (92)) {
            return failf("T10P853A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P853A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P853MA + (off) * 9), 9) == 0))) {
            return failf("T10P853A mtab");
        }
        for (long _i4193 = 0; _i4193 < _T10P853CA_N; _i4193++) {
            b = _T10P853CA[_i4193][0]; v = _T10P853CA[_i4193][1];
            if (((pay[b])) != (v)) {
                return failf("T10P853A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P853A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242569: T10P853C: 10x92B sig fa960a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((313599) <= (n) && (n) <= (313608)) {
        off = (((n) - (313599)));
        if ((paylen) != (92)) {
            return failf("T10P853C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P853C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P853MC + (off) * 4), 4) == 0))) {
            return failf("T10P853C mtab");
        }
        for (long _i4194 = 0; _i4194 < _T10P853CC_N; _i4194++) {
            b = _T10P853CC[_i4194][0]; v = _T10P853CC[_i4194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P853C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P853C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242583: T10P853Q: 64x92B sig fa6ca900 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((313609) <= (n) && (n) <= (313672)) {
        off = (((n) - (313609)));
        if ((paylen) != (92)) {
            return failf("T10P853Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P853Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P853MQ + (m) * 7), 7) == 0))) {
            return failf("T10P853Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P853RQ + (q) * 4), 4) == 0))) {
            return failf("T10P853Q rtab");
        }
        for (long _i4195 = 0; _i4195 < _T10P853CQ_N; _i4195++) {
            b = _T10P853CQ[_i4195][0]; v = _T10P853CQ[_i4195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P853Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P853Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242602: T10P853R: 256x92B sig fa8d7308 const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row */
    if ((313673) <= (n) && (n) <= (313928)) {
        off = (((n) - (313673)));
        if ((paylen) != (92)) {
            return failf("T10P853R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P853R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P853MR + (m) * 9), 9) == 0))) {
            return failf("T10P853R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P853RR + (q) * 9), 9) == 0))) {
            return failf("T10P853R rtab");
        }
        for (long _i4196 = 0; _i4196 < _T10P853CR_N; _i4196++) {
            b = _T10P853CR[_i4196][0]; v = _T10P853CR[_i4196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P853R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P853R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
