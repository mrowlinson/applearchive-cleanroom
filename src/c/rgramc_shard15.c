/* rgramc_shard15.c -- generated verify shard 15/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard15(const uint8_t *raw, long rawlen, long n) {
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
    /* T248520: T10P903Q2: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331011) <= (n) && (n) <= (331024)) {
        off = (((n) - (331011)));
        if ((paylen) != (92)) {
            return failf("T10P903Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P903Q2 mtab");
        }
        for (long _i4516 = 0; _i4516 < _T10P903CQ2_N; _i4516++) {
            b = _T10P903CQ2[_i4516][0]; v = _T10P903CQ2[_i4516][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248535: T10P903Q3: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331025) <= (n) && (n) <= (331026)) {
        off = (((n) - (331025)));
        if ((paylen) != (92)) {
            return failf("T10P903Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P903Q3 mtab");
        }
        for (long _i4517 = 0; _i4517 < _T10P903CQ3_N; _i4517++) {
            b = _T10P903CQ3[_i4517][0]; v = _T10P903CQ3[_i4517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248550: T10P903Q4: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331027) <= (n) && (n) <= (331040)) {
        off = (((n) - (331027)));
        if ((paylen) != (92)) {
            return failf("T10P903Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P903Q4 mtab");
        }
        for (long _i4518 = 0; _i4518 < _T10P903CQ4_N; _i4518++) {
            b = _T10P903CQ4[_i4518][0]; v = _T10P903CQ4[_i4518][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248565: T10P903Q5: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331041) <= (n) && (n) <= (331042)) {
        off = (((n) - (331041)));
        if ((paylen) != (92)) {
            return failf("T10P903Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P903Q5 mtab");
        }
        for (long _i4519 = 0; _i4519 < _T10P903CQ5_N; _i4519++) {
            b = _T10P903CQ5[_i4519][0]; v = _T10P903CQ5[_i4519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248580: T10P903Q6: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331043) <= (n) && (n) <= (331056)) {
        off = (((n) - (331043)));
        if ((paylen) != (92)) {
            return failf("T10P903Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P903Q6 mtab");
        }
        for (long _i4520 = 0; _i4520 < _T10P903CQ6_N; _i4520++) {
            b = _T10P903CQ6[_i4520][0]; v = _T10P903CQ6[_i4520][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248595: T10P903Q7: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331057) <= (n) && (n) <= (331058)) {
        off = (((n) - (331057)));
        if ((paylen) != (92)) {
            return failf("T10P903Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P903Q7 mtab");
        }
        for (long _i4521 = 0; _i4521 < _T10P903CQ7_N; _i4521++) {
            b = _T10P903CQ7[_i4521][0]; v = _T10P903CQ7[_i4521][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248610: T10P903Q8: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331059) <= (n) && (n) <= (331072)) {
        off = (((n) - (331059)));
        if ((paylen) != (92)) {
            return failf("T10P903Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P903Q8 mtab");
        }
        for (long _i4522 = 0; _i4522 < _T10P903CQ8_N; _i4522++) {
            b = _T10P903CQ8[_i4522][0]; v = _T10P903CQ8[_i4522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248625: T10P903R: 256x92B sig multi(2) const, raw lencode exact l16, M9 b20,21,22,23,24,84,85,86,87 + R11 b0,1,12,13,14,15,16,80,81,82,83 by row */
    if ((331073) <= (n) && (n) <= (331328)) {
        off = (((n) - (331073)));
        if ((paylen) != (92)) {
            return failf("T10P903R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MR + (m) * 9), 9) == 0))) {
            return failf("T10P903R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P903RR + (q) * 11), 11) == 0))) {
            return failf("T10P903R rtab");
        }
        for (long _i4523 = 0; _i4523 < _T10P903CR_N; _i4523++) {
            b = _T10P903CR[_i4523][0]; v = _T10P903CR[_i4523][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248647: T10P9040 singleton 92B (sig 901d0000) */
    if ((n) == (331329)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P904S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9040 const");
        }
        printf("CLOSED T10P9040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248652: T10P9041 singleton 92B (sig 907e3b00) */
    if ((n) == (331330)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P904S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9041 const");
        }
        printf("CLOSED T10P9041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248657: T10P904A: 16x92B sig 50eab703 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((331331) <= (n) && (n) <= (331346)) {
        off = (((n) - (331331)));
        if ((paylen) != (92)) {
            return failf("T10P904A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P904MA + (off) * 8), 8) == 0))) {
            return failf("T10P904A mtab");
        }
        for (long _i4524 = 0; _i4524 < _T10P904CA_N; _i4524++) {
            b = _T10P904CA[_i4524][0]; v = _T10P904CA[_i4524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248672: T10P904C: 10x92B sig d0ed3800 const, raw lencode exact l16, M5 b31,88,89,90,91 */
    if ((331347) <= (n) && (n) <= (331356)) {
        off = (((n) - (331347)));
        if ((paylen) != (92)) {
            return failf("T10P904C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904C lencode");
        }
        _s0[0] = (uint8_t)((pay[31]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P904MC + (off) * 5), 5) == 0))) {
            return failf("T10P904C mtab");
        }
        for (long _i4525 = 0; _i4525 < _T10P904CC_N; _i4525++) {
            b = _T10P904CC[_i4525][0]; v = _T10P904CC[_i4525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248687: T10P904Q: 64x92B sig d0edb403 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((331357) <= (n) && (n) <= (331420)) {
        off = (((n) - (331357)));
        if ((paylen) != (92)) {
            return failf("T10P904Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P904MQ + (m) * 8), 8) == 0))) {
            return failf("T10P904Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P904RQ + (q) * 4), 4) == 0))) {
            return failf("T10P904Q rtab");
        }
        for (long _i4526 = 0; _i4526 < _T10P904CQ_N; _i4526++) {
            b = _T10P904CQ[_i4526][0]; v = _T10P904CQ[_i4526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248706: T10P904R: 256x92B sig d0088d3b const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R8 b36,37,38,39,80,81,82,83 by row */
    if ((331421) <= (n) && (n) <= (331676)) {
        off = (((n) - (331421)));
        if ((paylen) != (92)) {
            return failf("T10P904R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P904MR + (m) * 9), 9) == 0))) {
            return failf("T10P904R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P904RR + (q) * 8), 8) == 0))) {
            return failf("T10P904R rtab");
        }
        for (long _i4527 = 0; _i4527 < _T10P904CR_N; _i4527++) {
            b = _T10P904CR[_i4527][0]; v = _T10P904CR[_i4527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248727: T10P9050 singleton 92B (sig 901d0000) */
    if ((n) == (331677)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P905S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9050 const");
        }
        printf("CLOSED T10P9050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248732: T10P9051 singleton 92B (sig 906d3a00) */
    if ((n) == (331678)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P905S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9051 const");
        }
        printf("CLOSED T10P9051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248737: T10P905A: 16x92B sig 906db203 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((331679) <= (n) && (n) <= (331694)) {
        off = (((n) - (331679)));
        if ((paylen) != (92)) {
            return failf("T10P905A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P905MA + (off) * 8), 8) == 0))) {
            return failf("T10P905A mtab");
        }
        for (long _i4528 = 0; _i4528 < _T10P905CA_N; _i4528++) {
            b = _T10P905CA[_i4528][0]; v = _T10P905CA[_i4528][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248752: T10P905C: 10x92B sig 906d3a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((331695) <= (n) && (n) <= (331704)) {
        off = (((n) - (331695)));
        if ((paylen) != (92)) {
            return failf("T10P905C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P905MC + (off) * 4), 4) == 0))) {
            return failf("T10P905C mtab");
        }
        for (long _i4529 = 0; _i4529 < _T10P905CC_N; _i4529++) {
            b = _T10P905CC[_i4529][0]; v = _T10P905CC[_i4529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248766: T10P905Q: 64x92B sig 06d9a603 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((331705) <= (n) && (n) <= (331768)) {
        off = (((n) - (331705)));
        if ((paylen) != (92)) {
            return failf("T10P905Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P905MQ + (m) * 8), 8) == 0))) {
            return failf("T10P905Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P905RQ + (q) * 4), 4) == 0))) {
            return failf("T10P905Q rtab");
        }
        for (long _i4530 = 0; _i4530 < _T10P905CQ_N; _i4530++) {
            b = _T10P905CQ[_i4530][0]; v = _T10P905CQ[_i4530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248785: T10P905R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((331769) <= (n) && (n) <= (332024)) {
        off = (((n) - (331769)));
        if ((paylen) != (92)) {
            return failf("T10P905R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P905MR + (m) * 8), 8) == 0))) {
            return failf("T10P905R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P905RR + (q) * 8), 8) == 0))) {
            return failf("T10P905R rtab");
        }
        for (long _i4531 = 0; _i4531 < _T10P905CR_N; _i4531++) {
            b = _T10P905CR[_i4531][0]; v = _T10P905CR[_i4531][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248805: T10P9060 singleton 92B (sig 501e0000) */
    if ((n) == (332025)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P906S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9060 const");
        }
        printf("CLOSED T10P9060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248810: T10P9061 singleton 92B (sig 04af3c00) */
    if ((n) == (332026)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P906S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9061 const");
        }
        printf("CLOSED T10P9061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248815: T10P906A: 5x92B sig c462cb03 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((332027) <= (n) && (n) <= (332031)) {
        off = (((n) - (332027)));
        if ((paylen) != (92)) {
            return failf("T10P906A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P906MA + (off) * 6), 6) == 0))) {
            return failf("T10P906A mtab");
        }
        for (long _i4532 = 0; _i4532 < _T10P906CA_N; _i4532++) {
            b = _T10P906CA[_i4532][0]; v = _T10P906CA[_i4532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248830: T10P906A2: 11x92B sig 0463cb03 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((332032) <= (n) && (n) <= (332042)) {
        off = (((n) - (332032)));
        if ((paylen) != (92)) {
            return failf("T10P906A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P906MA2 + (off) * 8), 8) == 0))) {
            return failf("T10P906A2 mtab");
        }
        for (long _i4533 = 0; _i4533 < _T10P906CA2_N; _i4533++) {
            b = _T10P906CA2[_i4533][0]; v = _T10P906CA2[_i4533][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248845: T10P906C: 10x92B sig a8b63c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332043) <= (n) && (n) <= (332052)) {
        off = (((n) - (332043)));
        if ((paylen) != (92)) {
            return failf("T10P906C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P906MC + (off) * 4), 4) == 0))) {
            return failf("T10P906C mtab");
        }
        for (long _i4534 = 0; _i4534 < _T10P906CC_N; _i4534++) {
            b = _T10P906CC[_i4534][0]; v = _T10P906CC[_i4534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248859: T10P906Q: 64x92B sig 2869cb03 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((332053) <= (n) && (n) <= (332116)) {
        off = (((n) - (332053)));
        if ((paylen) != (92)) {
            return failf("T10P906Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P906MQ + (m) * 9), 9) == 0))) {
            return failf("T10P906Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P906RQ + (q) * 4), 4) == 0))) {
            return failf("T10P906Q rtab");
        }
        for (long _i4535 = 0; _i4535 < _T10P906CQ_N; _i4535++) {
            b = _T10P906CQ[_i4535][0]; v = _T10P906CQ[_i4535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248879: T10P906R: 256x92B sig e892b63c const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R9 b24,25,26,27,28,80,81,82,83 by row */
    if ((332117) <= (n) && (n) <= (332372)) {
        off = (((n) - (332117)));
        if ((paylen) != (92)) {
            return failf("T10P906R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P906MR + (m) * 9), 9) == 0))) {
            return failf("T10P906R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P906RR + (q) * 9), 9) == 0))) {
            return failf("T10P906R rtab");
        }
        for (long _i4536 = 0; _i4536 < _T10P906CR_N; _i4536++) {
            b = _T10P906CR[_i4536][0]; v = _T10P906CR[_i4536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248901: T10P9070 singleton 92B (sig 681e0000) */
    if ((n) == (332373)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P907S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9070 const");
        }
        printf("CLOSED T10P9070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248906: T10P9071 singleton 92B (sig 28653c00) */
    if ((n) == (332374)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P907S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9071 const");
        }
        printf("CLOSED T10P9071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248911: T10P907A: 16x92B sig 2865cc03 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((332375) <= (n) && (n) <= (332390)) {
        off = (((n) - (332375)));
        if ((paylen) != (92)) {
            return failf("T10P907A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P907MA + (off) * 9), 9) == 0))) {
            return failf("T10P907A mtab");
        }
        for (long _i4537 = 0; _i4537 < _T10P907CA_N; _i4537++) {
            b = _T10P907CA[_i4537][0]; v = _T10P907CA[_i4537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248927: T10P907C: 10x92B sig 280d3c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332391) <= (n) && (n) <= (332400)) {
        off = (((n) - (332391)));
        if ((paylen) != (92)) {
            return failf("T10P907C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P907MC + (off) * 4), 4) == 0))) {
            return failf("T10P907C mtab");
        }
        for (long _i4538 = 0; _i4538 < _T10P907CC_N; _i4538++) {
            b = _T10P907CC[_i4538][0]; v = _T10P907CC[_i4538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248941: T10P907Q: 64x92B sig 280dcc03 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((332401) <= (n) && (n) <= (332464)) {
        off = (((n) - (332401)));
        if ((paylen) != (92)) {
            return failf("T10P907Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P907MQ + (m) * 7), 7) == 0))) {
            return failf("T10P907Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P907RQ + (q) * 4), 4) == 0))) {
            return failf("T10P907Q rtab");
        }
        for (long _i4539 = 0; _i4539 < _T10P907CQ_N; _i4539++) {
            b = _T10P907CQ[_i4539][0]; v = _T10P907CQ[_i4539][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248960: T10P907R: 256x92B sig e855223c const, raw lencode exact l16, M8 b52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((332465) <= (n) && (n) <= (332720)) {
        off = (((n) - (332465)));
        if ((paylen) != (92)) {
            return failf("T10P907R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P907MR + (m) * 8), 8) == 0))) {
            return failf("T10P907R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P907RR + (q) * 7), 7) == 0))) {
            return failf("T10P907R rtab");
        }
        for (long _i4540 = 0; _i4540 < _T10P907CR_N; _i4540++) {
            b = _T10P907CR[_i4540][0]; v = _T10P907CR[_i4540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248980: T10P9080 singleton 92B (sig a81f0000) */
    if ((n) == (332721)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9080 const");
        }
        printf("CLOSED T10P9080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248985: T10P9081 singleton 92B (sig 280d3c00) */
    if ((n) == (332722)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9081 const");
        }
        printf("CLOSED T10P9081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248990: T10P908A: 16x92B sig 81d2c003 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((332723) <= (n) && (n) <= (332738)) {
        off = (((n) - (332723)));
        if ((paylen) != (92)) {
            return failf("T10P908A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MA + (off) * 8), 8) == 0))) {
            return failf("T10P908A mtab");
        }
        for (long _i4541 = 0; _i4541 < _T10P908CA_N; _i4541++) {
            b = _T10P908CA[_i4541][0]; v = _T10P908CA[_i4541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249005: T10P908C: 10x92B sig 3e503f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332739) <= (n) && (n) <= (332748)) {
        off = (((n) - (332739)));
        if ((paylen) != (92)) {
            return failf("T10P908C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P908MC + (off) * 4), 4) == 0))) {
            return failf("T10P908C mtab");
        }
        for (long _i4542 = 0; _i4542 < _T10P908CC_N; _i4542++) {
            b = _T10P908CC[_i4542][0]; v = _T10P908CC[_i4542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249019: T10P908Q: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332749) <= (n) && (n) <= (332750)) {
        off = (((n) - (332749)));
        if ((paylen) != (92)) {
            return failf("T10P908Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ + (off) * 6), 6) == 0))) {
            return failf("T10P908Q mtab");
        }
        for (long _i4543 = 0; _i4543 < _T10P908CQ_N; _i4543++) {
            b = _T10P908CQ[_i4543][0]; v = _T10P908CQ[_i4543][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249034: T10P908Q2: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332751) <= (n) && (n) <= (332751)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908SQ2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P908Q2 const");
        }
        printf("CLOSED T10P908Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332751))));
        return 0;
    }

    /* T249039: T10P908Q3: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332752) <= (n) && (n) <= (332760)) {
        off = (((n) - (332752)));
        if ((paylen) != (92)) {
            return failf("T10P908Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q3 mtab");
        }
        for (long _i4544 = 0; _i4544 < _T10P908CQ3_N; _i4544++) {
            b = _T10P908CQ3[_i4544][0]; v = _T10P908CQ3[_i4544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249054: T10P908Q4: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332761) <= (n) && (n) <= (332762)) {
        off = (((n) - (332761)));
        if ((paylen) != (92)) {
            return failf("T10P908Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P908Q4 mtab");
        }
        for (long _i4545 = 0; _i4545 < _T10P908CQ4_N; _i4545++) {
            b = _T10P908CQ4[_i4545][0]; v = _T10P908CQ4[_i4545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249069: T10P908Q5: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332763) <= (n) && (n) <= (332764)) {
        off = (((n) - (332763)));
        if ((paylen) != (92)) {
            return failf("T10P908Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q5 mtab");
        }
        for (long _i4546 = 0; _i4546 < _T10P908CQ5_N; _i4546++) {
            b = _T10P908CQ5[_i4546][0]; v = _T10P908CQ5[_i4546][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249084: T10P908Q6: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332765) <= (n) && (n) <= (332766)) {
        off = (((n) - (332765)));
        if ((paylen) != (92)) {
            return failf("T10P908Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q6 mtab");
        }
        for (long _i4547 = 0; _i4547 < _T10P908CQ6_N; _i4547++) {
            b = _T10P908CQ6[_i4547][0]; v = _T10P908CQ6[_i4547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249099: T10P908Q7: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332767) <= (n) && (n) <= (332767)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P908Q7 const");
        }
        printf("CLOSED T10P908Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332767))));
        return 0;
    }

    /* T249104: T10P908Q8: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332768) <= (n) && (n) <= (332776)) {
        off = (((n) - (332768)));
        if ((paylen) != (92)) {
            return failf("T10P908Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q8 mtab");
        }
        for (long _i4548 = 0; _i4548 < _T10P908CQ8_N; _i4548++) {
            b = _T10P908CQ8[_i4548][0]; v = _T10P908CQ8[_i4548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249119: T10P908Q9: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332777) <= (n) && (n) <= (332778)) {
        off = (((n) - (332777)));
        if ((paylen) != (92)) {
            return failf("T10P908Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P908Q9 mtab");
        }
        for (long _i4549 = 0; _i4549 < _T10P908CQ9_N; _i4549++) {
            b = _T10P908CQ9[_i4549][0]; v = _T10P908CQ9[_i4549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249134: T10P908Q10: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332779) <= (n) && (n) <= (332780)) {
        off = (((n) - (332779)));
        if ((paylen) != (92)) {
            return failf("T10P908Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q10 mtab");
        }
        for (long _i4550 = 0; _i4550 < _T10P908CQ10_N; _i4550++) {
            b = _T10P908CQ10[_i4550][0]; v = _T10P908CQ10[_i4550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249149: T10P908Q11: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332781) <= (n) && (n) <= (332782)) {
        off = (((n) - (332781)));
        if ((paylen) != (92)) {
            return failf("T10P908Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q11 mtab");
        }
        for (long _i4551 = 0; _i4551 < _T10P908CQ11_N; _i4551++) {
            b = _T10P908CQ11[_i4551][0]; v = _T10P908CQ11[_i4551][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249164: T10P908Q12: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332783) <= (n) && (n) <= (332783)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908SQ12);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P908Q12 const");
        }
        printf("CLOSED T10P908Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332783))));
        return 0;
    }

    /* T249169: T10P908Q13: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332784) <= (n) && (n) <= (332792)) {
        off = (((n) - (332784)));
        if ((paylen) != (92)) {
            return failf("T10P908Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q13 mtab");
        }
        for (long _i4552 = 0; _i4552 < _T10P908CQ13_N; _i4552++) {
            b = _T10P908CQ13[_i4552][0]; v = _T10P908CQ13[_i4552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249184: T10P908Q14: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332793) <= (n) && (n) <= (332794)) {
        off = (((n) - (332793)));
        if ((paylen) != (92)) {
            return failf("T10P908Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P908Q14 mtab");
        }
        for (long _i4553 = 0; _i4553 < _T10P908CQ14_N; _i4553++) {
            b = _T10P908CQ14[_i4553][0]; v = _T10P908CQ14[_i4553][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249199: T10P908Q15: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332795) <= (n) && (n) <= (332796)) {
        off = (((n) - (332795)));
        if ((paylen) != (92)) {
            return failf("T10P908Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q15 mtab");
        }
        for (long _i4554 = 0; _i4554 < _T10P908CQ15_N; _i4554++) {
            b = _T10P908CQ15[_i4554][0]; v = _T10P908CQ15[_i4554][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249214: T10P908Q16: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332797) <= (n) && (n) <= (332798)) {
        off = (((n) - (332797)));
        if ((paylen) != (92)) {
            return failf("T10P908Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q16 mtab");
        }
        for (long _i4555 = 0; _i4555 < _T10P908CQ16_N; _i4555++) {
            b = _T10P908CQ16[_i4555][0]; v = _T10P908CQ16[_i4555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249229: T10P908Q17: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332799) <= (n) && (n) <= (332799)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P908SQ17);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P908Q17 const");
        }
        printf("CLOSED T10P908Q17 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332799))));
        return 0;
    }

    /* T249234: T10P908Q18: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332800) <= (n) && (n) <= (332808)) {
        off = (((n) - (332800)));
        if ((paylen) != (92)) {
            return failf("T10P908Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q18 mtab");
        }
        for (long _i4556 = 0; _i4556 < _T10P908CQ18_N; _i4556++) {
            b = _T10P908CQ18[_i4556][0]; v = _T10P908CQ18[_i4556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249249: T10P908Q19: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332809) <= (n) && (n) <= (332810)) {
        off = (((n) - (332809)));
        if ((paylen) != (92)) {
            return failf("T10P908Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ19 + (off) * 5), 5) == 0))) {
            return failf("T10P908Q19 mtab");
        }
        for (long _i4557 = 0; _i4557 < _T10P908CQ19_N; _i4557++) {
            b = _T10P908CQ19[_i4557][0]; v = _T10P908CQ19[_i4557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249264: T10P908Q20: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332811) <= (n) && (n) <= (332812)) {
        off = (((n) - (332811)));
        if ((paylen) != (92)) {
            return failf("T10P908Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908MQ20 + (off) * 6), 6) == 0))) {
            return failf("T10P908Q20 mtab");
        }
        for (long _i4558 = 0; _i4558 < _T10P908CQ20_N; _i4558++) {
            b = _T10P908CQ20[_i4558][0]; v = _T10P908CQ20[_i4558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249279: T10P908R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((332813) <= (n) && (n) <= (333068)) {
        off = (((n) - (332813)));
        if ((paylen) != (92)) {
            return failf("T10P908R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P908MR + (m) * 8), 8) == 0))) {
            return failf("T10P908R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P908RR + (q) * 10), 10) == 0))) {
            return failf("T10P908R rtab");
        }
        for (long _i4559 = 0; _i4559 < _T10P908CR_N; _i4559++) {
            b = _T10P908CR[_i4559][0]; v = _T10P908CR[_i4559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249300: T10P9090 singleton 92B (sig a81f0000) */
    if ((n) == (333069)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P909S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9090 const");
        }
        printf("CLOSED T10P9090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249305: T10P9091 singleton 92B (sig 555d3f00) */
    if ((n) == (333070)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P909S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9091 const");
        }
        printf("CLOSED T10P9091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249310: T10P909A: 16x92B sig d5d4f503 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((333071) <= (n) && (n) <= (333086)) {
        off = (((n) - (333071)));
        if ((paylen) != (92)) {
            return failf("T10P909A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P909MA + (off) * 9), 9) == 0))) {
            return failf("T10P909A mtab");
        }
        for (long _i4560 = 0; _i4560 < _T10P909CA_N; _i4560++) {
            b = _T10P909CA[_i4560][0]; v = _T10P909CA[_i4560][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249326: T10P909C: 10x92B sig 555d3f00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((333087) <= (n) && (n) <= (333096)) {
        off = (((n) - (333087)));
        if ((paylen) != (92)) {
            return failf("T10P909C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P909MC + (off) * 5), 5) == 0))) {
            return failf("T10P909C mtab");
        }
        for (long _i4561 = 0; _i4561 < _T10P909CC_N; _i4561++) {
            b = _T10P909CC[_i4561][0]; v = _T10P909CC[_i4561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249341: T10P909Q: 64x92B sig d5d4f503 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333097) <= (n) && (n) <= (333160)) {
        off = (((n) - (333097)));
        if ((paylen) != (92)) {
            return failf("T10P909Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P909MQ + (m) * 8), 8) == 0))) {
            return failf("T10P909Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P909RQ + (q) * 4), 4) == 0))) {
            return failf("T10P909Q rtab");
        }
        for (long _i4562 = 0; _i4562 < _T10P909CQ_N; _i4562++) {
            b = _T10P909CQ[_i4562][0]; v = _T10P909CQ[_i4562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249360: T10P909R: 256x92B sig d50e9c3c const, raw lencode exact l16, M10 b32,33,34,35,38,39,80,81,82,83 + R9 b24,25,26,27,31,84,85,86,87 by row */
    if ((333161) <= (n) && (n) <= (333416)) {
        off = (((n) - (333161)));
        if ((paylen) != (92)) {
            return failf("T10P909R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P909MR + (m) * 10), 10) == 0))) {
            return failf("T10P909R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P909RR + (q) * 9), 9) == 0))) {
            return failf("T10P909R rtab");
        }
        for (long _i4563 = 0; _i4563 < _T10P909CR_N; _i4563++) {
            b = _T10P909CR[_i4563][0]; v = _T10P909CR[_i4563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249382: T10P9100 singleton 92B (sig 951f0000) */
    if ((n) == (333417)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P910S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9100 const");
        }
        printf("CLOSED T10P9100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249387: T10P9101 singleton 92B (sig 55703d00) */
    if ((n) == (333418)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P910S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9101 const");
        }
        printf("CLOSED T10P9101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249392: T10P910A: 16x92B sig 5570e903 const, raw lencode exact l16, M9 b44,45,46,47,49,84,85,86,87 */
    if ((333419) <= (n) && (n) <= (333434)) {
        off = (((n) - (333419)));
        if ((paylen) != (92)) {
            return failf("T10P910A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P910MA + (off) * 9), 9) == 0))) {
            return failf("T10P910A mtab");
        }
        for (long _i4564 = 0; _i4564 < _T10P910CA_N; _i4564++) {
            b = _T10P910CA[_i4564][0]; v = _T10P910CA[_i4564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249408: T10P910C: 10x92B sig 55703d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((333435) <= (n) && (n) <= (333444)) {
        off = (((n) - (333435)));
        if ((paylen) != (92)) {
            return failf("T10P910C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P910MC + (off) * 4), 4) == 0))) {
            return failf("T10P910C mtab");
        }
        for (long _i4565 = 0; _i4565 < _T10P910CC_N; _i4565++) {
            b = _T10P910CC[_i4565][0]; v = _T10P910CC[_i4565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249422: T10P910Q: 64x92B sig 5570e903 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333445) <= (n) && (n) <= (333508)) {
        off = (((n) - (333445)));
        if ((paylen) != (92)) {
            return failf("T10P910Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P910MQ + (m) * 8), 8) == 0))) {
            return failf("T10P910Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P910RQ + (q) * 4), 4) == 0))) {
            return failf("T10P910Q rtab");
        }
        for (long _i4566 = 0; _i4566 < _T10P910CQ_N; _i4566++) {
            b = _T10P910CQ[_i4566][0]; v = _T10P910CQ[_i4566][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249441: T10P910R: 256x92B sig 5f05973e const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((333509) <= (n) && (n) <= (333764)) {
        off = (((n) - (333509)));
        if ((paylen) != (92)) {
            return failf("T10P910R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P910MR + (m) * 6), 6) == 0))) {
            return failf("T10P910R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P910RR + (q) * 8), 8) == 0))) {
            return failf("T10P910R rtab");
        }
        for (long _i4567 = 0; _i4567 < _T10P910CR_N; _i4567++) {
            b = _T10P910CR[_i4567][0]; v = _T10P910CR[_i4567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249461: T10P9110 singleton 92B (sig 151c0000) */
    if ((n) == (333765)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P911S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9110 const");
        }
        printf("CLOSED T10P9110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249466: T10P9111 singleton 92B (sig fe2b3800) */
    if ((n) == (333766)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P911S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9111 const");
        }
        printf("CLOSED T10P9111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249471: T10P911A: 5x92B sig 5e108703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333767) <= (n) && (n) <= (333771)) {
        off = (((n) - (333767)));
        if ((paylen) != (92)) {
            return failf("T10P911A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MA + (off) * 6), 6) == 0))) {
            return failf("T10P911A mtab");
        }
        for (long _i4568 = 0; _i4568 < _T10P911CA_N; _i4568++) {
            b = _T10P911CA[_i4568][0]; v = _T10P911CA[_i4568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249486: T10P911A2: 2x92B sig de7a8703 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((333772) <= (n) && (n) <= (333773)) {
        off = (((n) - (333772)));
        if ((paylen) != (92)) {
            return failf("T10P911A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P911A2 mtab");
        }
        for (long _i4569 = 0; _i4569 < _T10P911CA2_N; _i4569++) {
            b = _T10P911CA2[_i4569][0]; v = _T10P911CA2[_i4569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249501: T10P911A3: 3x92B sig fe7a8703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333774) <= (n) && (n) <= (333776)) {
        off = (((n) - (333774)));
        if ((paylen) != (92)) {
            return failf("T10P911A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P911A3 mtab");
        }
        for (long _i4570 = 0; _i4570 < _T10P911CA3_N; _i4570++) {
            b = _T10P911CA3[_i4570][0]; v = _T10P911CA3[_i4570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249516: T10P911A4: 5x92B sig fe088703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333777) <= (n) && (n) <= (333781)) {
        off = (((n) - (333777)));
        if ((paylen) != (92)) {
            return failf("T10P911A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P911A4 mtab");
        }
        for (long _i4571 = 0; _i4571 < _T10P911CA4_N; _i4571++) {
            b = _T10P911CA4[_i4571][0]; v = _T10P911CA4[_i4571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249531: T10P911A5: IDENTICAL literal 92B (sig 7e528703) */
    if ((333782) <= (n) && (n) <= (333782)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P911SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P911A5 const");
        }
        printf("CLOSED T10P911A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (333782))));
        return 0;
    }

    /* T249536: T10P911C: 10x92B sig 107a3800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((333783) <= (n) && (n) <= (333792)) {
        off = (((n) - (333783)));
        if ((paylen) != (92)) {
            return failf("T10P911C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P911MC + (off) * 4), 4) == 0))) {
            return failf("T10P911C mtab");
        }
        for (long _i4572 = 0; _i4572 < _T10P911CC_N; _i4572++) {
            b = _T10P911CC[_i4572][0]; v = _T10P911CC[_i4572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249550: T10P911Q: 64x92B sig 103a8703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333793) <= (n) && (n) <= (333856)) {
        off = (((n) - (333793)));
        if ((paylen) != (92)) {
            return failf("T10P911Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MQ + (m) * 8), 8) == 0))) {
            return failf("T10P911Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P911RQ + (q) * 4), 4) == 0))) {
            return failf("T10P911Q rtab");
        }
        for (long _i4573 = 0; _i4573 < _T10P911CQ_N; _i4573++) {
            b = _T10P911CQ[_i4573][0]; v = _T10P911CQ[_i4573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249569: T10P911R: 256x92B sig 10fa7238 const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((333857) <= (n) && (n) <= (334112)) {
        off = (((n) - (333857)));
        if ((paylen) != (92)) {
            return failf("T10P911R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P911MR + (m) * 8), 8) == 0))) {
            return failf("T10P911R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P911RR + (q) * 8), 8) == 0))) {
            return failf("T10P911R rtab");
        }
        for (long _i4574 = 0; _i4574 < _T10P911CR_N; _i4574++) {
            b = _T10P911CR[_i4574][0]; v = _T10P911CR[_i4574][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249589: T10P9120 singleton 92B (sig 1d1c0000) */
    if ((n) == (334113)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P912S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9120 const");
        }
        printf("CLOSED T10P9120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249594: T10P9121 singleton 92B (sig dd723800) */
    if ((n) == (334114)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P912S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9121 const");
        }
        printf("CLOSED T10P9121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249599: T10P912A: 16x92B sig 9d2f8703 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((334115) <= (n) && (n) <= (334130)) {
        off = (((n) - (334115)));
        if ((paylen) != (92)) {
            return failf("T10P912A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P912MA + (off) * 10), 10) == 0))) {
            return failf("T10P912A mtab");
        }
        for (long _i4575 = 0; _i4575 < _T10P912CA_N; _i4575++) {
            b = _T10P912CA[_i4575][0]; v = _T10P912CA[_i4575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249615: T10P912C: 10x92B sig 9de73b00 const, raw lencode exact l16, M5 b31,88,89,90,91 */
    if ((334131) <= (n) && (n) <= (334140)) {
        off = (((n) - (334131)));
        if ((paylen) != (92)) {
            return failf("T10P912C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912C lencode");
        }
        _s0[0] = (uint8_t)((pay[31]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P912MC + (off) * 5), 5) == 0))) {
            return failf("T10P912C mtab");
        }
        for (long _i4576 = 0; _i4576 < _T10P912CC_N; _i4576++) {
            b = _T10P912CC[_i4576][0]; v = _T10P912CC[_i4576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249630: T10P912Q: 64x92B sig 9de7ef03 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334141) <= (n) && (n) <= (334204)) {
        off = (((n) - (334141)));
        if ((paylen) != (92)) {
            return failf("T10P912Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P912MQ + (m) * 6), 6) == 0))) {
            return failf("T10P912Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P912RQ + (q) * 4), 4) == 0))) {
            return failf("T10P912Q rtab");
        }
        for (long _i4577 = 0; _i4577 < _T10P912CQ_N; _i4577++) {
            b = _T10P912CQ[_i4577][0]; v = _T10P912CQ[_i4577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249649: T10P912R: 256x92B sig ddda4f3f const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((334205) <= (n) && (n) <= (334460)) {
        off = (((n) - (334205)));
        if ((paylen) != (92)) {
            return failf("T10P912R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P912MR + (m) * 9), 9) == 0))) {
            return failf("T10P912R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P912RR + (q) * 6), 6) == 0))) {
            return failf("T10P912R rtab");
        }
        for (long _i4578 = 0; _i4578 < _T10P912CR_N; _i4578++) {
            b = _T10P912CR[_i4578][0]; v = _T10P912CR[_i4578][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249670: T10P9130 singleton 92B (sig 1d1c0000) */
    if ((n) == (334461)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P913S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9130 const");
        }
        printf("CLOSED T10P9130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249675: T10P9131 singleton 92B (sig ddee3d00) */
    if ((n) == (334462)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P913S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9131 const");
        }
        printf("CLOSED T10P9131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249680: T10P913A: 16x92B sig ddeeed03 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((334463) <= (n) && (n) <= (334478)) {
        off = (((n) - (334463)));
        if ((paylen) != (92)) {
            return failf("T10P913A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P913MA + (off) * 8), 8) == 0))) {
            return failf("T10P913A mtab");
        }
        for (long _i4579 = 0; _i4579 < _T10P913CA_N; _i4579++) {
            b = _T10P913CA[_i4579][0]; v = _T10P913CA[_i4579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249695: T10P913C: 10x92B sig ddee3d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((334479) <= (n) && (n) <= (334488)) {
        off = (((n) - (334479)));
        if ((paylen) != (92)) {
            return failf("T10P913C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P913MC + (off) * 4), 4) == 0))) {
            return failf("T10P913C mtab");
        }
        for (long _i4580 = 0; _i4580 < _T10P913CC_N; _i4580++) {
            b = _T10P913CC[_i4580][0]; v = _T10P913CC[_i4580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249709: T10P913Q: 64x92B sig daedde03 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334489) <= (n) && (n) <= (334552)) {
        off = (((n) - (334489)));
        if ((paylen) != (92)) {
            return failf("T10P913Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P913MQ + (m) * 9), 9) == 0))) {
            return failf("T10P913Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P913RQ + (q) * 4), 4) == 0))) {
            return failf("T10P913Q rtab");
        }
        for (long _i4581 = 0; _i4581 < _T10P913CQ_N; _i4581++) {
            b = _T10P913CQ[_i4581][0]; v = _T10P913CQ[_i4581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249729: T10P913R: 256x92B sig multi(96) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R9 b6,56,57,58,59,80,81,82,83 by row */
    if ((334553) <= (n) && (n) <= (334808)) {
        off = (((n) - (334553)));
        if ((paylen) != (92)) {
            return failf("T10P913R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P913MR + (m) * 10), 10) == 0))) {
            return failf("T10P913R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P913RR + (q) * 9), 9) == 0))) {
            return failf("T10P913R rtab");
        }
        for (long _i4582 = 0; _i4582 < _T10P913CR_N; _i4582++) {
            b = _T10P913CR[_i4582][0]; v = _T10P913CR[_i4582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249751: T10P9140 singleton 92B (sig 5d210000) */
    if ((n) == (334809)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P914S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9140 const");
        }
        printf("CLOSED T10P9140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249756: T10P9141 singleton 92B (sig dca24200) */
    if ((n) == (334810)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P914S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9141 const");
        }
        printf("CLOSED T10P9141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249761: T10P914A: 2x92B sig 9c8b2b04 const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((334811) <= (n) && (n) <= (334812)) {
        off = (((n) - (334811)));
        if ((paylen) != (92)) {
            return failf("T10P914A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P914MA + (off) * 5), 5) == 0))) {
            return failf("T10P914A mtab");
        }
        for (long _i4583 = 0; _i4583 < _T10P914CA_N; _i4583++) {
            b = _T10P914CA[_i4583][0]; v = _T10P914CA[_i4583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249776: T10P914A2: 2x92B sig 1c8c2b04 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((334813) <= (n) && (n) <= (334814)) {
        off = (((n) - (334813)));
        if ((paylen) != (92)) {
            return failf("T10P914A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P914MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P914A2 mtab");
        }
        for (long _i4584 = 0; _i4584 < _T10P914CA2_N; _i4584++) {
            b = _T10P914CA2[_i4584][0]; v = _T10P914CA2[_i4584][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249791: T10P914A3: 12x92B sig 5c8c2b04 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((334815) <= (n) && (n) <= (334826)) {
        off = (((n) - (334815)));
        if ((paylen) != (92)) {
            return failf("T10P914A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P914MA3 + (off) * 8), 8) == 0))) {
            return failf("T10P914A3 mtab");
        }
        for (long _i4585 = 0; _i4585 < _T10P914CA3_N; _i4585++) {
            b = _T10P914CA3[_i4585][0]; v = _T10P914CA3[_i4585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249806: T10P914C: 10x92B sig adb84200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((334827) <= (n) && (n) <= (334836)) {
        off = (((n) - (334827)));
        if ((paylen) != (92)) {
            return failf("T10P914C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P914MC + (off) * 4), 4) == 0))) {
            return failf("T10P914C mtab");
        }
        for (long _i4586 = 0; _i4586 < _T10P914CC_N; _i4586++) {
            b = _T10P914CC[_i4586][0]; v = _T10P914CC[_i4586][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249820: T10P914Q: 64x92B sig 6d882b04 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334837) <= (n) && (n) <= (334900)) {
        off = (((n) - (334837)));
        if ((paylen) != (92)) {
            return failf("T10P914Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P914MQ + (m) * 8), 8) == 0))) {
            return failf("T10P914Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P914RQ + (q) * 4), 4) == 0))) {
            return failf("T10P914Q rtab");
        }
        for (long _i4587 = 0; _i4587 < _T10P914CQ_N; _i4587++) {
            b = _T10P914CQ[_i4587][0]; v = _T10P914CQ[_i4587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249839: T10P914R: 256x92B sig ed86b842 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((334901) <= (n) && (n) <= (335156)) {
        off = (((n) - (334901)));
        if ((paylen) != (92)) {
            return failf("T10P914R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P914MR + (m) * 9), 9) == 0))) {
            return failf("T10P914R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P914RR + (q) * 8), 8) == 0))) {
            return failf("T10P914R rtab");
        }
        for (long _i4588 = 0; _i4588 < _T10P914CR_N; _i4588++) {
            b = _T10P914CR[_i4588][0]; v = _T10P914CR[_i4588][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249860: T10P9150 singleton 92B (sig 6d210000) */
    if ((n) == (335157)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P915S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9150 const");
        }
        printf("CLOSED T10P9150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249865: T10P9151 singleton 92B (sig edf34100) */
    if ((n) == (335158)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P915S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9151 const");
        }
        printf("CLOSED T10P9151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249870: T10P915A: 16x92B sig ed064e04 const, raw lencode exact l16, M6 b36,37,84,85,86,87 */
    if ((335159) <= (n) && (n) <= (335174)) {
        off = (((n) - (335159)));
        if ((paylen) != (92)) {
            return failf("T10P915A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P915MA + (off) * 6), 6) == 0))) {
            return failf("T10P915A mtab");
        }
        for (long _i4589 = 0; _i4589 < _T10P915CA_N; _i4589++) {
            b = _T10P915CA[_i4589][0]; v = _T10P915CA[_i4589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249885: T10P915C: 10x92B sig 2dda4200 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((335175) <= (n) && (n) <= (335184)) {
        off = (((n) - (335175)));
        if ((paylen) != (92)) {
            return failf("T10P915C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P915MC + (off) * 5), 5) == 0))) {
            return failf("T10P915C mtab");
        }
        for (long _i4590 = 0; _i4590 < _T10P915CC_N; _i4590++) {
            b = _T10P915CC[_i4590][0]; v = _T10P915CC[_i4590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249900: T10P915Q: 64x92B sig ed064e04 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((335185) <= (n) && (n) <= (335248)) {
        off = (((n) - (335185)));
        if ((paylen) != (92)) {
            return failf("T10P915Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P915MQ + (m) * 9), 9) == 0))) {
            return failf("T10P915Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P915RQ + (q) * 4), 4) == 0))) {
            return failf("T10P915Q rtab");
        }
        for (long _i4591 = 0; _i4591 < _T10P915CQ_N; _i4591++) {
            b = _T10P915CQ[_i4591][0]; v = _T10P915CQ[_i4591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249920: T10P915R: 256x92B sig ed064e40 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((335249) <= (n) && (n) <= (335504)) {
        off = (((n) - (335249)));
        if ((paylen) != (92)) {
            return failf("T10P915R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P915MR + (m) * 9), 9) == 0))) {
            return failf("T10P915R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P915RR + (q) * 9), 9) == 0))) {
            return failf("T10P915R rtab");
        }
        for (long _i4592 = 0; _i4592 < _T10P915CR_N; _i4592++) {
            b = _T10P915CR[_i4592][0]; v = _T10P915CR[_i4592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249942: T10P9160 singleton 92B (sig ad200000) */
    if ((n) == (335505)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P916S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9160 const");
        }
        printf("CLOSED T10P9160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249947: T10P9161 singleton 92B (sig 2dda4200) */
    if ((n) == (335506)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P916S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9161 const");
        }
        printf("CLOSED T10P9161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249952: T10P916A: 16x92B sig dfa22d04 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((335507) <= (n) && (n) <= (335522)) {
        off = (((n) - (335507)));
        if ((paylen) != (92)) {
            return failf("T10P916A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MA + (off) * 8), 8) == 0))) {
            return failf("T10P916A mtab");
        }
        for (long _i4593 = 0; _i4593 < _T10P916CA_N; _i4593++) {
            b = _T10P916CA[_i4593][0]; v = _T10P916CA[_i4593][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249967: T10P916C: 10x92B sig fe5b4100 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((335523) <= (n) && (n) <= (335532)) {
        off = (((n) - (335523)));
        if ((paylen) != (92)) {
            return failf("T10P916C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P916MC + (off) * 5), 5) == 0))) {
            return failf("T10P916C mtab");
        }
        for (long _i4594 = 0; _i4594 < _T10P916CC_N; _i4594++) {
            b = _T10P916CC[_i4594][0]; v = _T10P916CC[_i4594][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249982: T10P916Q: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335533) <= (n) && (n) <= (335534)) {
        off = (((n) - (335533)));
        if ((paylen) != (92)) {
            return failf("T10P916Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ + (off) * 6), 6) == 0))) {
            return failf("T10P916Q mtab");
        }
        for (long _i4595 = 0; _i4595 < _T10P916CQ_N; _i4595++) {
            b = _T10P916CQ[_i4595][0]; v = _T10P916CQ[_i4595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249997: T10P916Q2: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335535) <= (n) && (n) <= (335540)) {
        off = (((n) - (335535)));
        if ((paylen) != (92)) {
            return failf("T10P916Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q2 mtab");
        }
        for (long _i4596 = 0; _i4596 < _T10P916CQ2_N; _i4596++) {
            b = _T10P916CQ2[_i4596][0]; v = _T10P916CQ2[_i4596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250012: T10P916Q3: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335541) <= (n) && (n) <= (335548)) {
        off = (((n) - (335541)));
        if ((paylen) != (92)) {
            return failf("T10P916Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q3 mtab");
        }
        for (long _i4597 = 0; _i4597 < _T10P916CQ3_N; _i4597++) {
            b = _T10P916CQ3[_i4597][0]; v = _T10P916CQ3[_i4597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250027: T10P916Q4: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335549) <= (n) && (n) <= (335550)) {
        off = (((n) - (335549)));
        if ((paylen) != (92)) {
            return failf("T10P916Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q4 mtab");
        }
        for (long _i4598 = 0; _i4598 < _T10P916CQ4_N; _i4598++) {
            b = _T10P916CQ4[_i4598][0]; v = _T10P916CQ4[_i4598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250042: T10P916Q5: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335551) <= (n) && (n) <= (335556)) {
        off = (((n) - (335551)));
        if ((paylen) != (92)) {
            return failf("T10P916Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q5 mtab");
        }
        for (long _i4599 = 0; _i4599 < _T10P916CQ5_N; _i4599++) {
            b = _T10P916CQ5[_i4599][0]; v = _T10P916CQ5[_i4599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250057: T10P916Q6: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335557) <= (n) && (n) <= (335564)) {
        off = (((n) - (335557)));
        if ((paylen) != (92)) {
            return failf("T10P916Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q6 mtab");
        }
        for (long _i4600 = 0; _i4600 < _T10P916CQ6_N; _i4600++) {
            b = _T10P916CQ6[_i4600][0]; v = _T10P916CQ6[_i4600][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250072: T10P916Q7: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335565) <= (n) && (n) <= (335566)) {
        off = (((n) - (335565)));
        if ((paylen) != (92)) {
            return failf("T10P916Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q7 mtab");
        }
        for (long _i4601 = 0; _i4601 < _T10P916CQ7_N; _i4601++) {
            b = _T10P916CQ7[_i4601][0]; v = _T10P916CQ7[_i4601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250087: T10P916Q8: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335567) <= (n) && (n) <= (335572)) {
        off = (((n) - (335567)));
        if ((paylen) != (92)) {
            return failf("T10P916Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q8 mtab");
        }
        for (long _i4602 = 0; _i4602 < _T10P916CQ8_N; _i4602++) {
            b = _T10P916CQ8[_i4602][0]; v = _T10P916CQ8[_i4602][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250102: T10P916Q9: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335573) <= (n) && (n) <= (335580)) {
        off = (((n) - (335573)));
        if ((paylen) != (92)) {
            return failf("T10P916Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q9 mtab");
        }
        for (long _i4603 = 0; _i4603 < _T10P916CQ9_N; _i4603++) {
            b = _T10P916CQ9[_i4603][0]; v = _T10P916CQ9[_i4603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250117: T10P916Q10: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335581) <= (n) && (n) <= (335582)) {
        off = (((n) - (335581)));
        if ((paylen) != (92)) {
            return failf("T10P916Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q10 mtab");
        }
        for (long _i4604 = 0; _i4604 < _T10P916CQ10_N; _i4604++) {
            b = _T10P916CQ10[_i4604][0]; v = _T10P916CQ10[_i4604][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250132: T10P916Q11: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335583) <= (n) && (n) <= (335588)) {
        off = (((n) - (335583)));
        if ((paylen) != (92)) {
            return failf("T10P916Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q11 mtab");
        }
        for (long _i4605 = 0; _i4605 < _T10P916CQ11_N; _i4605++) {
            b = _T10P916CQ11[_i4605][0]; v = _T10P916CQ11[_i4605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250147: T10P916Q12: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335589) <= (n) && (n) <= (335596)) {
        off = (((n) - (335589)));
        if ((paylen) != (92)) {
            return failf("T10P916Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P916Q12 mtab");
        }
        for (long _i4606 = 0; _i4606 < _T10P916CQ12_N; _i4606++) {
            b = _T10P916CQ12[_i4606][0]; v = _T10P916CQ12[_i4606][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250162: T10P916R: 256x92B sig multi(3) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((335597) <= (n) && (n) <= (335852)) {
        off = (((n) - (335597)));
        if ((paylen) != (92)) {
            return failf("T10P916R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P916MR + (m) * 8), 8) == 0))) {
            return failf("T10P916R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P916RR + (q) * 10), 10) == 0))) {
            return failf("T10P916R rtab");
        }
        for (long _i4607 = 0; _i4607 < _T10P916CR_N; _i4607++) {
            b = _T10P916CR[_i4607][0]; v = _T10P916CR[_i4607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250183: T10P9170 singleton 92B (sig 5b410000) */
    if ((n) == (335853)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P917S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9170 const");
        }
        printf("CLOSED T10P9170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250188: T10P9171 singleton 92B (sig 81378200) */
    if ((n) == (335854)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P917S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9171 const");
        }
        printf("CLOSED T10P9171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250193: T10P917A: 16x92B sig 81792308 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((335855) <= (n) && (n) <= (335870)) {
        off = (((n) - (335855)));
        if ((paylen) != (92)) {
            return failf("T10P917A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P917MA + (off) * 9), 9) == 0))) {
            return failf("T10P917A mtab");
        }
        for (long _i4608 = 0; _i4608 < _T10P917CA_N; _i4608++) {
            b = _T10P917CA[_i4608][0]; v = _T10P917CA[_i4608][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250209: T10P917C: 10x92B sig 81378200 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((335871) <= (n) && (n) <= (335880)) {
        off = (((n) - (335871)));
        if ((paylen) != (92)) {
            return failf("T10P917C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P917MC + (off) * 5), 5) == 0))) {
            return failf("T10P917C mtab");
        }
        for (long _i4609 = 0; _i4609 < _T10P917CC_N; _i4609++) {
            b = _T10P917CC[_i4609][0]; v = _T10P917CC[_i4609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250224: T10P917Q: 64x92B sig 8183cb09 const, raw lencode exact l16, M6 b32,33,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((335881) <= (n) && (n) <= (335944)) {
        off = (((n) - (335881)));
        if ((paylen) != (92)) {
            return failf("T10P917Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P917MQ + (m) * 6), 6) == 0))) {
            return failf("T10P917Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P917RQ + (q) * 4), 4) == 0))) {
            return failf("T10P917Q rtab");
        }
        for (long _i4610 = 0; _i4610 < _T10P917CQ_N; _i4610++) {
            b = _T10P917CQ[_i4610][0]; v = _T10P917CQ[_i4610][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250243: T10P917R: 256x92B sig 8183cb89 const, raw lencode exact l16, M7 b32,38,39,80,81,82,83 + R7 b24,25,31,84,85,86,87 by row */
    if ((335945) <= (n) && (n) <= (336200)) {
        off = (((n) - (335945)));
        if ((paylen) != (92)) {
            return failf("T10P917R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P917MR + (m) * 7), 7) == 0))) {
            return failf("T10P917R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P917RR + (q) * 7), 7) == 0))) {
            return failf("T10P917R rtab");
        }
        for (long _i4611 = 0; _i4611 < _T10P917CR_N; _i4611++) {
            b = _T10P917CR[_i4611][0]; v = _T10P917CR[_i4611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250263: T10P9180 singleton 92B (sig 01410000) */
    if ((n) == (336201)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P918S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9180 const");
        }
        printf("CLOSED T10P9180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250268: T10P9181 singleton 92B (sig 012f8400) */
    if ((n) == (336202)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P918S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9181 const");
        }
        printf("CLOSED T10P9181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250273: T10P918A: 16x92B sig 81414c0a const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((336203) <= (n) && (n) <= (336218)) {
        off = (((n) - (336203)));
        if ((paylen) != (92)) {
            return failf("T10P918A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P918MA + (off) * 7), 7) == 0))) {
            return failf("T10P918A mtab");
        }
        for (long _i4612 = 0; _i4612 < _T10P918CA_N; _i4612++) {
            b = _T10P918CA[_i4612][0]; v = _T10P918CA[_i4612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250288: T10P918C: 10x92B sig 012f8400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((336219) <= (n) && (n) <= (336228)) {
        off = (((n) - (336219)));
        if ((paylen) != (92)) {
            return failf("T10P918C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P918MC + (off) * 4), 4) == 0))) {
            return failf("T10P918C mtab");
        }
        for (long _i4613 = 0; _i4613 < _T10P918CC_N; _i4613++) {
            b = _T10P918CC[_i4613][0]; v = _T10P918CC[_i4613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250302: T10P918Q: 64x92B sig 81414c0a const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336229) <= (n) && (n) <= (336292)) {
        off = (((n) - (336229)));
        if ((paylen) != (92)) {
            return failf("T10P918Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P918MQ + (m) * 10), 10) == 0))) {
            return failf("T10P918Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P918RQ + (q) * 4), 4) == 0))) {
            return failf("T10P918Q rtab");
        }
        for (long _i4614 = 0; _i4614 < _T10P918CQ_N; _i4614++) {
            b = _T10P918CQ[_i4614][0]; v = _T10P918CQ[_i4614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250322: T10P918R: 256x92B sig 1d18c4a4 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((336293) <= (n) && (n) <= (336548)) {
        off = (((n) - (336293)));
        if ((paylen) != (92)) {
            return failf("T10P918R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P918MR + (m) * 6), 6) == 0))) {
            return failf("T10P918R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P918RR + (q) * 10), 10) == 0))) {
            return failf("T10P918R rtab");
        }
        for (long _i4615 = 0; _i4615 < _T10P918CR_N; _i4615++) {
            b = _T10P918CR[_i4615][0]; v = _T10P918CR[_i4615][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250343: T10P9190 singleton 92B (sig 01440000) */
    if ((n) == (336549)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P919S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9190 const");
        }
        printf("CLOSED T10P9190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250348: T10P9191 singleton 92B (sig bc038800) */
    if ((n) == (336550)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P919S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9191 const");
        }
        printf("CLOSED T10P9191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250353: T10P919A: 6x92B sig 3c078608 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((336551) <= (n) && (n) <= (336556)) {
        off = (((n) - (336551)));
        if ((paylen) != (92)) {
            return failf("T10P919A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P919MA + (off) * 5), 5) == 0))) {
            return failf("T10P919A mtab");
        }
        for (long _i4616 = 0; _i4616 < _T10P919CA_N; _i4616++) {
            b = _T10P919CA[_i4616][0]; v = _T10P919CA[_i4616][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250368: T10P919A2: IDENTICAL literal 92B (sig 3cf68608) */
    if ((336557) <= (n) && (n) <= (336557)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P919SA2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P919A2 const");
        }
        printf("CLOSED T10P919A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336557))));
        return 0;
    }

    /* T250373: T10P919A3: 7x92B sig 7cf68608 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((336558) <= (n) && (n) <= (336564)) {
        off = (((n) - (336558)));
        if ((paylen) != (92)) {
            return failf("T10P919A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P919MA3 + (off) * 5), 5) == 0))) {
            return failf("T10P919A3 mtab");
        }
        for (long _i4617 = 0; _i4617 < _T10P919CA3_N; _i4617++) {
            b = _T10P919CA3[_i4617][0]; v = _T10P919CA3[_i4617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250388: T10P919A4: IDENTICAL literal 92B (sig 3cc38608) */
    if ((336565) <= (n) && (n) <= (336565)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P919SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P919A4 const");
        }
        printf("CLOSED T10P919A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336565))));
        return 0;
    }

    /* T250393: T10P919A5: IDENTICAL literal 92B (sig 7cc38608) */
    if ((336566) <= (n) && (n) <= (336566)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P919SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P919A5 const");
        }
        printf("CLOSED T10P919A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336566))));
        return 0;
    }

    /* T250398: T10P919C: 10x92B sig d46d8800 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((336567) <= (n) && (n) <= (336576)) {
        off = (((n) - (336567)));
        if ((paylen) != (92)) {
            return failf("T10P919C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P919MC + (off) * 5), 5) == 0))) {
            return failf("T10P919C mtab");
        }
        for (long _i4618 = 0; _i4618 < _T10P919CC_N; _i4618++) {
            b = _T10P919CC[_i4618][0]; v = _T10P919CC[_i4618][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250413: T10P919Q: 64x92B sig d4028608 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336577) <= (n) && (n) <= (336640)) {
        off = (((n) - (336577)));
        if ((paylen) != (92)) {
            return failf("T10P919Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P919MQ + (m) * 8), 8) == 0))) {
            return failf("T10P919Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P919RQ + (q) * 4), 4) == 0))) {
            return failf("T10P919Q rtab");
        }
        for (long _i4619 = 0; _i4619 < _T10P919CQ_N; _i4619++) {
            b = _T10P919CQ[_i4619][0]; v = _T10P919CQ[_i4619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250432: T10P919R: 256x92B sig d4c26388 const, raw lencode exact l16, M9 b20,21,22,23,25,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((336641) <= (n) && (n) <= (336896)) {
        off = (((n) - (336641)));
        if ((paylen) != (92)) {
            return failf("T10P919R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[25]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P919MR + (m) * 9), 9) == 0))) {
            return failf("T10P919R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P919RR + (q) * 8), 8) == 0))) {
            return failf("T10P919R rtab");
        }
        for (long _i4620 = 0; _i4620 < _T10P919CR_N; _i4620++) {
            b = _T10P919CR[_i4620][0]; v = _T10P919CR[_i4620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250453: T10P9200 singleton 92B (sig 13440000) */
    if ((n) == (336897)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P920S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9200 const");
        }
        printf("CLOSED T10P9200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250458: T10P9201 singleton 92B (sig 93638800) */
    if ((n) == (336898)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P920S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9201 const");
        }
        printf("CLOSED T10P9201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250463: T10P920A: 16x92B sig 930fdb08 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((336899) <= (n) && (n) <= (336914)) {
        off = (((n) - (336899)));
        if ((paylen) != (92)) {
            return failf("T10P920A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P920MA + (off) * 8), 8) == 0))) {
            return failf("T10P920A mtab");
        }
        for (long _i4621 = 0; _i4621 < _T10P920CA_N; _i4621++) {
            b = _T10P920CA[_i4621][0]; v = _T10P920CA[_i4621][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250478: T10P920C: 10x92B sig 133a8a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((336915) <= (n) && (n) <= (336924)) {
        off = (((n) - (336915)));
        if ((paylen) != (92)) {
            return failf("T10P920C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P920MC + (off) * 4), 4) == 0))) {
            return failf("T10P920C mtab");
        }
        for (long _i4622 = 0; _i4622 < _T10P920CC_N; _i4622++) {
            b = _T10P920CC[_i4622][0]; v = _T10P920CC[_i4622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250492: T10P920Q: 64x92B sig 9335f20d const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336925) <= (n) && (n) <= (336988)) {
        off = (((n) - (336925)));
        if ((paylen) != (92)) {
            return failf("T10P920Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P920MQ + (m) * 6), 6) == 0))) {
            return failf("T10P920Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P920RQ + (q) * 4), 4) == 0))) {
            return failf("T10P920Q rtab");
        }
        for (long _i4623 = 0; _i4623 < _T10P920CQ_N; _i4623++) {
            b = _T10P920CQ[_i4623][0]; v = _T10P920CQ[_i4623][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250511: T10P920R: 256x92B sig 9335f285 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((336989) <= (n) && (n) <= (337244)) {
        off = (((n) - (336989)));
        if ((paylen) != (92)) {
            return failf("T10P920R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P920MR + (m) * 8), 8) == 0))) {
            return failf("T10P920R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P920RR + (q) * 6), 6) == 0))) {
            return failf("T10P920R rtab");
        }
        for (long _i4624 = 0; _i4624 < _T10P920CR_N; _i4624++) {
            b = _T10P920CR[_i4624][0]; v = _T10P920CR[_i4624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250531: T10P9210 singleton 92B (sig 13440000) */
    if ((n) == (337245)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P921S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9210 const");
        }
        printf("CLOSED T10P9210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250536: T10P9211 singleton 92B (sig 936d8400) */
    if ((n) == (337246)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P921S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9211 const");
        }
        printf("CLOSED T10P9211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250541: T10P921A: 16x92B sig 9335f20d const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((337247) <= (n) && (n) <= (337262)) {
        off = (((n) - (337247)));
        if ((paylen) != (92)) {
            return failf("T10P921A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P921MA + (off) * 8), 8) == 0))) {
            return failf("T10P921A mtab");
        }
        for (long _i4625 = 0; _i4625 < _T10P921CA_N; _i4625++) {
            b = _T10P921CA[_i4625][0]; v = _T10P921CA[_i4625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250556: T10P921C: 10x92B sig 936d8400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337263) <= (n) && (n) <= (337272)) {
        off = (((n) - (337263)));
        if ((paylen) != (92)) {
            return failf("T10P921C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P921MC + (off) * 4), 4) == 0))) {
            return failf("T10P921C mtab");
        }
        for (long _i4626 = 0; _i4626 < _T10P921CC_N; _i4626++) {
            b = _T10P921CC[_i4626][0]; v = _T10P921CC[_i4626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250570: T10P921Q: 64x92B sig 37d94608 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337273) <= (n) && (n) <= (337336)) {
        off = (((n) - (337273)));
        if ((paylen) != (92)) {
            return failf("T10P921Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P921MQ + (m) * 7), 7) == 0))) {
            return failf("T10P921Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P921RQ + (q) * 4), 4) == 0))) {
            return failf("T10P921Q rtab");
        }
        for (long _i4627 = 0; _i4627 < _T10P921CQ_N; _i4627++) {
            b = _T10P921CQ[_i4627][0]; v = _T10P921CQ[_i4627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250589: T10P921R: 256x92B sig multi(48) const, raw lencode exact l16, M7 b0,10,11,84,85,86,87 + R7 b56,57,58,80,81,82,83 by row */
    if ((337337) <= (n) && (n) <= (337592)) {
        off = (((n) - (337337)));
        if ((paylen) != (92)) {
            return failf("T10P921R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P921MR + (m) * 7), 7) == 0))) {
            return failf("T10P921R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P921RR + (q) * 7), 7) == 0))) {
            return failf("T10P921R rtab");
        }
        for (long _i4628 = 0; _i4628 < _T10P921CR_N; _i4628++) {
            b = _T10P921CR[_i4628][0]; v = _T10P921CR[_i4628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250609: T10P9220 singleton 92B (sig 13460000) */
    if ((n) == (337593)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P922S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9220 const");
        }
        printf("CLOSED T10P9220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250614: T10P9221 singleton 92B (sig 6e338c00) */
    if ((n) == (337594)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P922S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9221 const");
        }
        printf("CLOSED T10P9221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250619: T10P922A: 7x92B sig ee81c308 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((337595) <= (n) && (n) <= (337601)) {
        off = (((n) - (337595)));
        if ((paylen) != (92)) {
            return failf("T10P922A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P922MA + (off) * 7), 7) == 0))) {
            return failf("T10P922A mtab");
        }
        for (long _i4629 = 0; _i4629 < _T10P922CA_N; _i4629++) {
            b = _T10P922CA[_i4629][0]; v = _T10P922CA[_i4629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250634: T10P922A2: 6x92B sig 6e96c308 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((337602) <= (n) && (n) <= (337607)) {
        off = (((n) - (337602)));
        if ((paylen) != (92)) {
            return failf("T10P922A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P922MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P922A2 mtab");
        }
        for (long _i4630 = 0; _i4630 < _T10P922CA2_N; _i4630++) {
            b = _T10P922CA2[_i4630][0]; v = _T10P922CA2[_i4630][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250649: T10P922A3: 3x92B sig ee96c308 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((337608) <= (n) && (n) <= (337610)) {
        off = (((n) - (337608)));
        if ((paylen) != (92)) {
            return failf("T10P922A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P922MA3 + (off) * 7), 7) == 0))) {
            return failf("T10P922A3 mtab");
        }
        for (long _i4631 = 0; _i4631 < _T10P922CA3_N; _i4631++) {
            b = _T10P922CA3[_i4631][0]; v = _T10P922CA3[_i4631][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250664: T10P922C: 10x92B sig 9b398c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337611) <= (n) && (n) <= (337620)) {
        off = (((n) - (337611)));
        if ((paylen) != (92)) {
            return failf("T10P922C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P922MC + (off) * 4), 4) == 0))) {
            return failf("T10P922C mtab");
        }
        for (long _i4632 = 0; _i4632 < _T10P922CC_N; _i4632++) {
            b = _T10P922CC[_i4632][0]; v = _T10P922CC[_i4632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250678: T10P922Q: 64x92B sig 9b9fc308 const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337621) <= (n) && (n) <= (337684)) {
        off = (((n) - (337621)));
        if ((paylen) != (92)) {
            return failf("T10P922Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P922MQ + (m) * 6), 6) == 0))) {
            return failf("T10P922Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P922RQ + (q) * 4), 4) == 0))) {
            return failf("T10P922Q rtab");
        }
        for (long _i4633 = 0; _i4633 < _T10P922CQ_N; _i4633++) {
            b = _T10P922CQ[_i4633][0]; v = _T10P922CQ[_i4633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250697: T10P922R: 256x92B sig 9bfd398c const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R6 b24,25,80,81,82,83 by row */
    if ((337685) <= (n) && (n) <= (337940)) {
        off = (((n) - (337685)));
        if ((paylen) != (92)) {
            return failf("T10P922R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P922MR + (m) * 7), 7) == 0))) {
            return failf("T10P922R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P922RR + (q) * 6), 6) == 0))) {
            return failf("T10P922R rtab");
        }
        for (long _i4634 = 0; _i4634 < _T10P922CR_N; _i4634++) {
            b = _T10P922CR[_i4634][0]; v = _T10P922CR[_i4634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250717: T10P9230 singleton 92B (sig 1b460000) */
    if ((n) == (337941)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P923S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9230 const");
        }
        printf("CLOSED T10P9230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250722: T10P9231 singleton 92B (sig 1b728d00) */
    if ((n) == (337942)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P923S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9231 const");
        }
        printf("CLOSED T10P9231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250727: T10P923A: 16x92B sig 9bad410d const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((337943) <= (n) && (n) <= (337958)) {
        off = (((n) - (337943)));
        if ((paylen) != (92)) {
            return failf("T10P923A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P923MA + (off) * 9), 9) == 0))) {
            return failf("T10P923A mtab");
        }
        for (long _i4635 = 0; _i4635 < _T10P923CA_N; _i4635++) {
            b = _T10P923CA[_i4635][0]; v = _T10P923CA[_i4635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250743: T10P923C: 10x92B sig 9bc38d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337959) <= (n) && (n) <= (337968)) {
        off = (((n) - (337959)));
        if ((paylen) != (92)) {
            return failf("T10P923C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P923MC + (off) * 4), 4) == 0))) {
            return failf("T10P923C mtab");
        }
        for (long _i4636 = 0; _i4636 < _T10P923CC_N; _i4636++) {
            b = _T10P923CC[_i4636][0]; v = _T10P923CC[_i4636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250757: T10P923Q: 64x92B sig 9bad410d const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337969) <= (n) && (n) <= (338032)) {
        off = (((n) - (337969)));
        if ((paylen) != (92)) {
            return failf("T10P923Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P923MQ + (m) * 7), 7) == 0))) {
            return failf("T10P923Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P923RQ + (q) * 4), 4) == 0))) {
            return failf("T10P923Q rtab");
        }
        for (long _i4637 = 0; _i4637 < _T10P923CQ_N; _i4637++) {
            b = _T10P923CQ[_i4637][0]; v = _T10P923CQ[_i4637][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250776: T10P923R: 256x92B sig 9bad418d const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R7 b44,45,46,80,81,82,83 by row */
    if ((338033) <= (n) && (n) <= (338288)) {
        off = (((n) - (338033)));
        if ((paylen) != (92)) {
            return failf("T10P923R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P923MR + (m) * 8), 8) == 0))) {
            return failf("T10P923R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P923RR + (q) * 7), 7) == 0))) {
            return failf("T10P923R rtab");
        }
        for (long _i4638 = 0; _i4638 < _T10P923CR_N; _i4638++) {
            b = _T10P923CR[_i4638][0]; v = _T10P923CR[_i4638][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250796: T10P9240 singleton 92B (sig 1b420000) */
    if ((n) == (338289)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9240 const");
        }
        printf("CLOSED T10P9240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250801: T10P9241 singleton 92B (sig 9bc38d00) */
    if ((n) == (338290)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9241 const");
        }
        printf("CLOSED T10P9241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250806: T10P924A: 16x92B sig b939dc08 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 */
    if ((338291) <= (n) && (n) <= (338306)) {
        off = (((n) - (338291)));
        if ((paylen) != (92)) {
            return failf("T10P924A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MA + (off) * 7), 7) == 0))) {
            return failf("T10P924A mtab");
        }
        for (long _i4639 = 0; _i4639 < _T10P924CA_N; _i4639++) {
            b = _T10P924CA[_i4639][0]; v = _T10P924CA[_i4639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250821: T10P924C: 10x92B sig 3c378400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((338307) <= (n) && (n) <= (338316)) {
        off = (((n) - (338307)));
        if ((paylen) != (92)) {
            return failf("T10P924C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P924MC + (off) * 4), 4) == 0))) {
            return failf("T10P924C mtab");
        }
        for (long _i4640 = 0; _i4640 < _T10P924CC_N; _i4640++) {
            b = _T10P924CC[_i4640][0]; v = _T10P924CC[_i4640][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250835: T10P924Q: 2x92B sig 3c524308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338317) <= (n) && (n) <= (338318)) {
        off = (((n) - (338317)));
        if ((paylen) != (92)) {
            return failf("T10P924Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ + (off) * 5), 5) == 0))) {
            return failf("T10P924Q mtab");
        }
        for (long _i4641 = 0; _i4641 < _T10P924CQ_N; _i4641++) {
            b = _T10P924CQ[_i4641][0]; v = _T10P924CQ[_i4641][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250850: T10P924Q2: 2x92B sig 3c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338319) <= (n) && (n) <= (338320)) {
        off = (((n) - (338319)));
        if ((paylen) != (92)) {
            return failf("T10P924Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ2 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q2 mtab");
        }
        for (long _i4642 = 0; _i4642 < _T10P924CQ2_N; _i4642++) {
            b = _T10P924CQ2[_i4642][0]; v = _T10P924CQ2[_i4642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250865: T10P924Q3: 4x92B sig 7c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338321) <= (n) && (n) <= (338324)) {
        off = (((n) - (338321)));
        if ((paylen) != (92)) {
            return failf("T10P924Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ3 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q3 mtab");
        }
        for (long _i4643 = 0; _i4643 < _T10P924CQ3_N; _i4643++) {
            b = _T10P924CQ3[_i4643][0]; v = _T10P924CQ3[_i4643][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250880: T10P924Q4: 2x92B sig 7c434308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338325) <= (n) && (n) <= (338326)) {
        off = (((n) - (338325)));
        if ((paylen) != (92)) {
            return failf("T10P924Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q4 mtab");
        }
        for (long _i4644 = 0; _i4644 < _T10P924CQ4_N; _i4644++) {
            b = _T10P924CQ4[_i4644][0]; v = _T10P924CQ4[_i4644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250895: T10P924Q5: 5x92B sig 7cd64308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338327) <= (n) && (n) <= (338331)) {
        off = (((n) - (338327)));
        if ((paylen) != (92)) {
            return failf("T10P924Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q5 mtab");
        }
        for (long _i4645 = 0; _i4645 < _T10P924CQ5_N; _i4645++) {
            b = _T10P924CQ5[_i4645][0]; v = _T10P924CQ5[_i4645][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250910: T10P924Q6: IDENTICAL literal 92B (sig bcd64308) */
    if ((338332) <= (n) && (n) <= (338332)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924SQ6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P924Q6 const");
        }
        printf("CLOSED T10P924Q6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (338332))));
        return 0;
    }

    /* T250915: T10P924Q7: 2x92B sig 3c524308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338333) <= (n) && (n) <= (338334)) {
        off = (((n) - (338333)));
        if ((paylen) != (92)) {
            return failf("T10P924Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q7 mtab");
        }
        for (long _i4646 = 0; _i4646 < _T10P924CQ7_N; _i4646++) {
            b = _T10P924CQ7[_i4646][0]; v = _T10P924CQ7[_i4646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250930: T10P924Q8: 2x92B sig 3c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338335) <= (n) && (n) <= (338336)) {
        off = (((n) - (338335)));
        if ((paylen) != (92)) {
            return failf("T10P924Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ8 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q8 mtab");
        }
        for (long _i4647 = 0; _i4647 < _T10P924CQ8_N; _i4647++) {
            b = _T10P924CQ8[_i4647][0]; v = _T10P924CQ8[_i4647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250945: T10P924Q9: 4x92B sig 7c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338337) <= (n) && (n) <= (338340)) {
        off = (((n) - (338337)));
        if ((paylen) != (92)) {
            return failf("T10P924Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q9 mtab");
        }
        for (long _i4648 = 0; _i4648 < _T10P924CQ9_N; _i4648++) {
            b = _T10P924CQ9[_i4648][0]; v = _T10P924CQ9[_i4648][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250960: T10P924Q10: 2x92B sig 7c434308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338341) <= (n) && (n) <= (338342)) {
        off = (((n) - (338341)));
        if ((paylen) != (92)) {
            return failf("T10P924Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q10 mtab");
        }
        for (long _i4649 = 0; _i4649 < _T10P924CQ10_N; _i4649++) {
            b = _T10P924CQ10[_i4649][0]; v = _T10P924CQ10[_i4649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250975: T10P924Q11: 5x92B sig 7cd64308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338343) <= (n) && (n) <= (338347)) {
        off = (((n) - (338343)));
        if ((paylen) != (92)) {
            return failf("T10P924Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ11 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q11 mtab");
        }
        for (long _i4650 = 0; _i4650 < _T10P924CQ11_N; _i4650++) {
            b = _T10P924CQ11[_i4650][0]; v = _T10P924CQ11[_i4650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250990: T10P924Q12: IDENTICAL literal 92B (sig bcd64308) */
    if ((338348) <= (n) && (n) <= (338348)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924SQ12);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P924Q12 const");
        }
        printf("CLOSED T10P924Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (338348))));
        return 0;
    }

    /* T250995: T10P924Q13: 2x92B sig 3c524308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338349) <= (n) && (n) <= (338350)) {
        off = (((n) - (338349)));
        if ((paylen) != (92)) {
            return failf("T10P924Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q13 mtab");
        }
        for (long _i4651 = 0; _i4651 < _T10P924CQ13_N; _i4651++) {
            b = _T10P924CQ13[_i4651][0]; v = _T10P924CQ13[_i4651][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251010: T10P924Q14: 2x92B sig 3c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338351) <= (n) && (n) <= (338352)) {
        off = (((n) - (338351)));
        if ((paylen) != (92)) {
            return failf("T10P924Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q14 mtab");
        }
        for (long _i4652 = 0; _i4652 < _T10P924CQ14_N; _i4652++) {
            b = _T10P924CQ14[_i4652][0]; v = _T10P924CQ14[_i4652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251025: T10P924Q15: 4x92B sig 7c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338353) <= (n) && (n) <= (338356)) {
        off = (((n) - (338353)));
        if ((paylen) != (92)) {
            return failf("T10P924Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ15 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q15 mtab");
        }
        for (long _i4653 = 0; _i4653 < _T10P924CQ15_N; _i4653++) {
            b = _T10P924CQ15[_i4653][0]; v = _T10P924CQ15[_i4653][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251040: T10P924Q16: 2x92B sig 7c434308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338357) <= (n) && (n) <= (338358)) {
        off = (((n) - (338357)));
        if ((paylen) != (92)) {
            return failf("T10P924Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ16 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q16 mtab");
        }
        for (long _i4654 = 0; _i4654 < _T10P924CQ16_N; _i4654++) {
            b = _T10P924CQ16[_i4654][0]; v = _T10P924CQ16[_i4654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251055: T10P924Q17: 5x92B sig 7cd64308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338359) <= (n) && (n) <= (338363)) {
        off = (((n) - (338359)));
        if ((paylen) != (92)) {
            return failf("T10P924Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ17 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q17 mtab");
        }
        for (long _i4655 = 0; _i4655 < _T10P924CQ17_N; _i4655++) {
            b = _T10P924CQ17[_i4655][0]; v = _T10P924CQ17[_i4655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251070: T10P924Q18: IDENTICAL literal 92B (sig bcd64308) */
    if ((338364) <= (n) && (n) <= (338364)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924SQ18);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P924Q18 const");
        }
        printf("CLOSED T10P924Q18 N=%ld off=%ld\n", (long)(n), (long)(((n) - (338364))));
        return 0;
    }

    /* T251075: T10P924Q19: 2x92B sig 3c524308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338365) <= (n) && (n) <= (338366)) {
        off = (((n) - (338365)));
        if ((paylen) != (92)) {
            return failf("T10P924Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ19 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q19 mtab");
        }
        for (long _i4656 = 0; _i4656 < _T10P924CQ19_N; _i4656++) {
            b = _T10P924CQ19[_i4656][0]; v = _T10P924CQ19[_i4656][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251090: T10P924Q20: 2x92B sig 3c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338367) <= (n) && (n) <= (338368)) {
        off = (((n) - (338367)));
        if ((paylen) != (92)) {
            return failf("T10P924Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ20 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q20 mtab");
        }
        for (long _i4657 = 0; _i4657 < _T10P924CQ20_N; _i4657++) {
            b = _T10P924CQ20[_i4657][0]; v = _T10P924CQ20[_i4657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251105: T10P924Q21: 4x92B sig 7c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338369) <= (n) && (n) <= (338372)) {
        off = (((n) - (338369)));
        if ((paylen) != (92)) {
            return failf("T10P924Q21 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q21 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ21 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q21 mtab");
        }
        for (long _i4658 = 0; _i4658 < _T10P924CQ21_N; _i4658++) {
            b = _T10P924CQ21[_i4658][0]; v = _T10P924CQ21[_i4658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251120: T10P924Q22: 2x92B sig 7c434308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338373) <= (n) && (n) <= (338374)) {
        off = (((n) - (338373)));
        if ((paylen) != (92)) {
            return failf("T10P924Q22 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q22 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ22 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q22 mtab");
        }
        for (long _i4659 = 0; _i4659 < _T10P924CQ22_N; _i4659++) {
            b = _T10P924CQ22[_i4659][0]; v = _T10P924CQ22[_i4659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251135: T10P924Q23: 5x92B sig 7cd64308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338375) <= (n) && (n) <= (338379)) {
        off = (((n) - (338375)));
        if ((paylen) != (92)) {
            return failf("T10P924Q23 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q23 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924MQ23 + (off) * 5), 5) == 0))) {
            return failf("T10P924Q23 mtab");
        }
        for (long _i4660 = 0; _i4660 < _T10P924CQ23_N; _i4660++) {
            b = _T10P924CQ23[_i4660][0]; v = _T10P924CQ23[_i4660][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251150: T10P924Q24: IDENTICAL literal 92B (sig bcd64308) */
    if ((338380) <= (n) && (n) <= (338380)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P924SQ24);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P924Q24 const");
        }
        printf("CLOSED T10P924Q24 N=%ld off=%ld\n", (long)(n), (long)(((n) - (338380))));
        return 0;
    }

    /* T251155: T10P924R: 256x92B sig multi(6) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R9 b0,1,11,12,13,84,85,86,87 by row */
    if ((338381) <= (n) && (n) <= (338636)) {
        off = (((n) - (338381)));
        if ((paylen) != (92)) {
            return failf("T10P924R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P924MR + (m) * 8), 8) == 0))) {
            return failf("T10P924R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P924RR + (q) * 9), 9) == 0))) {
            return failf("T10P924R rtab");
        }
        for (long _i4661 = 0; _i4661 < _T10P924CR_N; _i4661++) {
            b = _T10P924CR[_i4661][0]; v = _T10P924CR[_i4661][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251176: T10P9250 singleton 92B (sig 1b420000) */
    if ((n) == (338637)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P925S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9250 const");
        }
        printf("CLOSED T10P9250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251181: T10P9251 singleton 92B (sig a41c8400) */
    if ((n) == (338638)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P925S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9251 const");
        }
        printf("CLOSED T10P9251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251186: T10P925A: 16x92B sig a4ca4108 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((338639) <= (n) && (n) <= (338654)) {
        off = (((n) - (338639)));
        if ((paylen) != (92)) {
            return failf("T10P925A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P925A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P925MA + (off) * 7), 7) == 0))) {
            return failf("T10P925A mtab");
        }
        for (long _i4662 = 0; _i4662 < _T10P925CA_N; _i4662++) {
            b = _T10P925CA[_i4662][0]; v = _T10P925CA[_i4662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P925A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P925A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251201: T10P925C: 10x92B sig a41c8400 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((338655) <= (n) && (n) <= (338664)) {
        off = (((n) - (338655)));
        if ((paylen) != (92)) {
            return failf("T10P925C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P925C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P925MC + (off) * 5), 5) == 0))) {
            return failf("T10P925C mtab");
        }
        for (long _i4663 = 0; _i4663 < _T10P925CC_N; _i4663++) {
            b = _T10P925CC[_i4663][0]; v = _T10P925CC[_i4663][1];
            if (((pay[b])) != (v)) {
                return failf("T10P925C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P925C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251216: T10P925Q: 64x92B sig a4c1bd0b const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((338665) <= (n) && (n) <= (338728)) {
        off = (((n) - (338665)));
        if ((paylen) != (92)) {
            return failf("T10P925Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P925Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P925MQ + (m) * 9), 9) == 0))) {
            return failf("T10P925Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P925RQ + (q) * 4), 4) == 0))) {
            return failf("T10P925Q rtab");
        }
        for (long _i4664 = 0; _i4664 < _T10P925CQ_N; _i4664++) {
            b = _T10P925CQ[_i4664][0]; v = _T10P925CQ[_i4664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P925Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P925Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251236: T10P925R: 256x92B sig multi(3) const, raw lencode exact l16, M10 b32,33,34,35,38,39,80,81,82,83 + R11 b3,24,25,26,27,31,36,84,85,86,87 by row */
    if ((338729) <= (n) && (n) <= (338984)) {
        off = (((n) - (338729)));
        if ((paylen) != (92)) {
            return failf("T10P925R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P925R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P925MR + (m) * 10), 10) == 0))) {
            return failf("T10P925R mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P925RR + (q) * 11), 11) == 0))) {
            return failf("T10P925R rtab");
        }
        for (long _i4665 = 0; _i4665 < _T10P925CR_N; _i4665++) {
            b = _T10P925CR[_i4665][0]; v = _T10P925CR[_i4665][1];
            if (((pay[b])) != (v)) {
                return failf("T10P925R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P925R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251258: T10P9260 singleton 92B (sig 24420000) */
    if ((n) == (338985)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P926S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9260 const");
        }
        printf("CLOSED T10P9260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251263: T10P9261 singleton 92B (sig 242d8f00) */
    if ((n) == (338986)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P926S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9261 const");
        }
        printf("CLOSED T10P9261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251268: T10P926A: 16x92B sig a441ad09 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((338987) <= (n) && (n) <= (339002)) {
        off = (((n) - (338987)));
        if ((paylen) != (92)) {
            return failf("T10P926A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P926A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P926MA + (off) * 8), 8) == 0))) {
            return failf("T10P926A mtab");
        }
        for (long _i4666 = 0; _i4666 < _T10P926CA_N; _i4666++) {
            b = _T10P926CA[_i4666][0]; v = _T10P926CA[_i4666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P926A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P926A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251283: T10P926C: 10x92B sig 242d8f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((339003) <= (n) && (n) <= (339012)) {
        off = (((n) - (339003)));
        if ((paylen) != (92)) {
            return failf("T10P926C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P926C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P926MC + (off) * 4), 4) == 0))) {
            return failf("T10P926C mtab");
        }
        for (long _i4667 = 0; _i4667 < _T10P926CC_N; _i4667++) {
            b = _T10P926CC[_i4667][0]; v = _T10P926CC[_i4667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P926C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P926C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251297: T10P926Q: 64x92B sig a441ad09 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((339013) <= (n) && (n) <= (339076)) {
        off = (((n) - (339013)));
        if ((paylen) != (92)) {
            return failf("T10P926Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P926Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P926MQ + (m) * 10), 10) == 0))) {
            return failf("T10P926Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P926RQ + (q) * 4), 4) == 0))) {
            return failf("T10P926Q rtab");
        }
        for (long _i4668 = 0; _i4668 < _T10P926CQ_N; _i4668++) {
            b = _T10P926CQ[_i4668][0]; v = _T10P926CQ[_i4668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P926Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P926Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251317: T10P926R: 256x92B sig 411ad49a const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((339077) <= (n) && (n) <= (339332)) {
        off = (((n) - (339077)));
        if ((paylen) != (92)) {
            return failf("T10P926R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P926R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P926MR + (m) * 8), 8) == 0))) {
            return failf("T10P926R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P926RR + (q) * 10), 10) == 0))) {
            return failf("T10P926R rtab");
        }
        for (long _i4669 = 0; _i4669 < _T10P926CR_N; _i4669++) {
            b = _T10P926CR[_i4669][0]; v = _T10P926CR[_i4669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P926R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P926R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251338: T10P9270 singleton 92B (sig 24440000) */
    if ((n) == (339333)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P927S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9270 const");
        }
        printf("CLOSED T10P9270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251343: T10P9271 singleton 92B (sig 3c488800) */
    if ((n) == (339334)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P927S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9271 const");
        }
        printf("CLOSED T10P9271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251348: T10P927A: IDENTICAL literal 92B (sig 7c758708) */
    if ((339335) <= (n) && (n) <= (339335)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P927SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P927A const");
        }
        printf("CLOSED T10P927A N=%ld off=%ld\n", (long)(n), (long)(((n) - (339335))));
        return 0;
    }

    /* T251353: T10P927A2: 5x92B sig bc758708 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((339336) <= (n) && (n) <= (339340)) {
        off = (((n) - (339336)));
        if ((paylen) != (92)) {
            return failf("T10P927A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P927A2 mtab");
        }
        for (long _i4670 = 0; _i4670 < _T10P927CA2_N; _i4670++) {
            b = _T10P927CA2[_i4670][0]; v = _T10P927CA2[_i4670][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251368: T10P927A3: 8x92B sig fc758708 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((339341) <= (n) && (n) <= (339348)) {
        off = (((n) - (339341)));
        if ((paylen) != (92)) {
            return failf("T10P927A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MA3 + (off) * 5), 5) == 0))) {
            return failf("T10P927A3 mtab");
        }
        for (long _i4671 = 0; _i4671 < _T10P927CA3_N; _i4671++) {
            b = _T10P927CA3[_i4671][0]; v = _T10P927CA3[_i4671][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251383: T10P927A4: 2x92B sig 3c768708 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((339349) <= (n) && (n) <= (339350)) {
        off = (((n) - (339349)));
        if ((paylen) != (92)) {
            return failf("T10P927A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MA4 + (off) * 5), 5) == 0))) {
            return failf("T10P927A4 mtab");
        }
        for (long _i4672 = 0; _i4672 < _T10P927CA4_N; _i4672++) {
            b = _T10P927CA4[_i4672][0]; v = _T10P927CA4[_i4672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251398: T10P927C: 10x92B sig 8a788800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((339351) <= (n) && (n) <= (339360)) {
        off = (((n) - (339351)));
        if ((paylen) != (92)) {
            return failf("T10P927C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P927MC + (off) * 4), 4) == 0))) {
            return failf("T10P927C mtab");
        }
        for (long _i4673 = 0; _i4673 < _T10P927CC_N; _i4673++) {
            b = _T10P927CC[_i4673][0]; v = _T10P927CC[_i4673][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251412: T10P927Q: 2x92B sig 0a5e8708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339361) <= (n) && (n) <= (339362)) {
        off = (((n) - (339361)));
        if ((paylen) != (92)) {
            return failf("T10P927Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ + (off) * 6), 6) == 0))) {
            return failf("T10P927Q mtab");
        }
        for (long _i4674 = 0; _i4674 < _T10P927CQ_N; _i4674++) {
            b = _T10P927CQ[_i4674][0]; v = _T10P927CQ[_i4674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251427: T10P927Q2: 7x92B sig 8a5e8708 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((339363) <= (n) && (n) <= (339369)) {
        off = (((n) - (339363)));
        if ((paylen) != (92)) {
            return failf("T10P927Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P927Q2 mtab");
        }
        for (long _i4675 = 0; _i4675 < _T10P927CQ2_N; _i4675++) {
            b = _T10P927CQ2[_i4675][0]; v = _T10P927CQ2[_i4675][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251442: T10P927Q3: 7x92B sig 8a638708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339370) <= (n) && (n) <= (339376)) {
        off = (((n) - (339370)));
        if ((paylen) != (92)) {
            return failf("T10P927Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q3 mtab");
        }
        for (long _i4676 = 0; _i4676 < _T10P927CQ3_N; _i4676++) {
            b = _T10P927CQ3[_i4676][0]; v = _T10P927CQ3[_i4676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251457: T10P927Q4: 2x92B sig 0a5e8708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339377) <= (n) && (n) <= (339378)) {
        off = (((n) - (339377)));
        if ((paylen) != (92)) {
            return failf("T10P927Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q4 mtab");
        }
        for (long _i4677 = 0; _i4677 < _T10P927CQ4_N; _i4677++) {
            b = _T10P927CQ4[_i4677][0]; v = _T10P927CQ4[_i4677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251472: T10P927Q5: 7x92B sig 8a5e8708 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((339379) <= (n) && (n) <= (339385)) {
        off = (((n) - (339379)));
        if ((paylen) != (92)) {
            return failf("T10P927Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P927Q5 mtab");
        }
        for (long _i4678 = 0; _i4678 < _T10P927CQ5_N; _i4678++) {
            b = _T10P927CQ5[_i4678][0]; v = _T10P927CQ5[_i4678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251487: T10P927Q6: 7x92B sig 8a638708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339386) <= (n) && (n) <= (339392)) {
        off = (((n) - (339386)));
        if ((paylen) != (92)) {
            return failf("T10P927Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q6 mtab");
        }
        for (long _i4679 = 0; _i4679 < _T10P927CQ6_N; _i4679++) {
            b = _T10P927CQ6[_i4679][0]; v = _T10P927CQ6[_i4679][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251502: T10P927Q7: 2x92B sig 0a5e8708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339393) <= (n) && (n) <= (339394)) {
        off = (((n) - (339393)));
        if ((paylen) != (92)) {
            return failf("T10P927Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q7 mtab");
        }
        for (long _i4680 = 0; _i4680 < _T10P927CQ7_N; _i4680++) {
            b = _T10P927CQ7[_i4680][0]; v = _T10P927CQ7[_i4680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251517: T10P927Q8: 7x92B sig 8a5e8708 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((339395) <= (n) && (n) <= (339401)) {
        off = (((n) - (339395)));
        if ((paylen) != (92)) {
            return failf("T10P927Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P927Q8 mtab");
        }
        for (long _i4681 = 0; _i4681 < _T10P927CQ8_N; _i4681++) {
            b = _T10P927CQ8[_i4681][0]; v = _T10P927CQ8[_i4681][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251532: T10P927Q9: 7x92B sig 8a638708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339402) <= (n) && (n) <= (339408)) {
        off = (((n) - (339402)));
        if ((paylen) != (92)) {
            return failf("T10P927Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q9 mtab");
        }
        for (long _i4682 = 0; _i4682 < _T10P927CQ9_N; _i4682++) {
            b = _T10P927CQ9[_i4682][0]; v = _T10P927CQ9[_i4682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251547: T10P927Q10: 2x92B sig 0a5e8708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339409) <= (n) && (n) <= (339410)) {
        off = (((n) - (339409)));
        if ((paylen) != (92)) {
            return failf("T10P927Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q10 mtab");
        }
        for (long _i4683 = 0; _i4683 < _T10P927CQ10_N; _i4683++) {
            b = _T10P927CQ10[_i4683][0]; v = _T10P927CQ10[_i4683][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251562: T10P927Q11: 7x92B sig 8a5e8708 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((339411) <= (n) && (n) <= (339417)) {
        off = (((n) - (339411)));
        if ((paylen) != (92)) {
            return failf("T10P927Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ11 + (off) * 8), 8) == 0))) {
            return failf("T10P927Q11 mtab");
        }
        for (long _i4684 = 0; _i4684 < _T10P927CQ11_N; _i4684++) {
            b = _T10P927CQ11[_i4684][0]; v = _T10P927CQ11[_i4684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251577: T10P927Q12: 7x92B sig 8a638708 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((339418) <= (n) && (n) <= (339424)) {
        off = (((n) - (339418)));
        if ((paylen) != (92)) {
            return failf("T10P927Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P927MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P927Q12 mtab");
        }
        for (long _i4685 = 0; _i4685 < _T10P927CQ12_N; _i4685++) {
            b = _T10P927CQ12[_i4685][0]; v = _T10P927CQ12[_i4685][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251592: T10P927R: 256x92B sig multi(3) const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((339425) <= (n) && (n) <= (339680)) {
        off = (((n) - (339425)));
        if ((paylen) != (92)) {
            return failf("T10P927R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P927R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P927MR + (m) * 7), 7) == 0))) {
            return failf("T10P927R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P927RR + (q) * 10), 10) == 0))) {
            return failf("T10P927R rtab");
        }
        for (long _i4686 = 0; _i4686 < _T10P927CR_N; _i4686++) {
            b = _T10P927CR[_i4686][0]; v = _T10P927CR[_i4686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P927R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P927R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251613: T10P9280 singleton 92B (sig 68440000) */
    if ((n) == (339681)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P928S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9280 const");
        }
        printf("CLOSED T10P9280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251618: T10P9281 singleton 92B (sig 68768800) */
    if ((n) == (339682)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P928S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9281 const");
        }
        printf("CLOSED T10P9281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251623: T10P928A: 16x92B sig e82d320a const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((339683) <= (n) && (n) <= (339698)) {
        off = (((n) - (339683)));
        if ((paylen) != (92)) {
            return failf("T10P928A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P928A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P928MA + (off) * 7), 7) == 0))) {
            return failf("T10P928A mtab");
        }
        for (long _i4687 = 0; _i4687 < _T10P928CA_N; _i4687++) {
            b = _T10P928CA[_i4687][0]; v = _T10P928CA[_i4687][1];
            if (((pay[b])) != (v)) {
                return failf("T10P928A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P928A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251638: T10P928C: 10x92B sig 68978f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((339699) <= (n) && (n) <= (339708)) {
        off = (((n) - (339699)));
        if ((paylen) != (92)) {
            return failf("T10P928C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P928C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P928MC + (off) * 4), 4) == 0))) {
            return failf("T10P928C mtab");
        }
        for (long _i4688 = 0; _i4688 < _T10P928CC_N; _i4688++) {
            b = _T10P928CC[_i4688][0]; v = _T10P928CC[_i4688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P928C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P928C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251652: T10P928Q: 64x92B sig e8410f08 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((339709) <= (n) && (n) <= (339772)) {
        off = (((n) - (339709)));
        if ((paylen) != (92)) {
            return failf("T10P928Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P928Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P928MQ + (m) * 9), 9) == 0))) {
            return failf("T10P928Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P928RQ + (q) * 4), 4) == 0))) {
            return failf("T10P928Q rtab");
        }
        for (long _i4689 = 0; _i4689 < _T10P928CQ_N; _i4689++) {
            b = _T10P928CQ[_i4689][0]; v = _T10P928CQ[_i4689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P928Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P928Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251672: T10P928R: 256x92B sig e8410f88 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 + R9 b36,37,38,39,40,80,81,82,83 by row */
    if ((339773) <= (n) && (n) <= (340028)) {
        off = (((n) - (339773)));
        if ((paylen) != (92)) {
            return failf("T10P928R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P928R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P928MR + (m) * 10), 10) == 0))) {
            return failf("T10P928R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P928RR + (q) * 9), 9) == 0))) {
            return failf("T10P928R rtab");
        }
        for (long _i4690 = 0; _i4690 < _T10P928CR_N; _i4690++) {
            b = _T10P928CR[_i4690][0]; v = _T10P928CR[_i4690][1];
            if (((pay[b])) != (v)) {
                return failf("T10P928R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P928R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251694: T10P9290 singleton 92B (sig 68440000) */
    if ((n) == (340029)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P929S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9290 const");
        }
        printf("CLOSED T10P9290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251699: T10P9291 singleton 92B (sig e88f8a00) */
    if ((n) == (340030)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P929S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9291 const");
        }
        printf("CLOSED T10P9291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251704: T10P929A: 16x92B sig e8410f08 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((340031) <= (n) && (n) <= (340046)) {
        off = (((n) - (340031)));
        if ((paylen) != (92)) {
            return failf("T10P929A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P929A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P929MA + (off) * 10), 10) == 0))) {
            return failf("T10P929A mtab");
        }
        for (long _i4691 = 0; _i4691 < _T10P929CA_N; _i4691++) {
            b = _T10P929CA[_i4691][0]; v = _T10P929CA[_i4691][1];
            if (((pay[b])) != (v)) {
                return failf("T10P929A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P929A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251720: T10P929C: 10x92B sig e88f8a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((340047) <= (n) && (n) <= (340056)) {
        off = (((n) - (340047)));
        if ((paylen) != (92)) {
            return failf("T10P929C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P929C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P929MC + (off) * 4), 4) == 0))) {
            return failf("T10P929C mtab");
        }
        for (long _i4692 = 0; _i4692 < _T10P929CC_N; _i4692++) {
            b = _T10P929CC[_i4692][0]; v = _T10P929CC[_i4692][1];
            if (((pay[b])) != (v)) {
                return failf("T10P929C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P929C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251734: T10P929Q: 64x92B sig 83fea808 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((340057) <= (n) && (n) <= (340120)) {
        off = (((n) - (340057)));
        if ((paylen) != (92)) {
            return failf("T10P929Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P929Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P929MQ + (m) * 6), 6) == 0))) {
            return failf("T10P929Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P929RQ + (q) * 4), 4) == 0))) {
            return failf("T10P929Q rtab");
        }
        for (long _i4693 = 0; _i4693 < _T10P929CQ_N; _i4693++) {
            b = _T10P929CQ[_i4693][0]; v = _T10P929CQ[_i4693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P929Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P929Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251753: T10P929R: 256x92B sig multi(96) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R6 b56,57,80,81,82,83 by row */
    if ((340121) <= (n) && (n) <= (340376)) {
        off = (((n) - (340121)));
        if ((paylen) != (92)) {
            return failf("T10P929R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P929R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P929MR + (m) * 10), 10) == 0))) {
            return failf("T10P929R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P929RR + (q) * 6), 6) == 0))) {
            return failf("T10P929R rtab");
        }
        for (long _i4694 = 0; _i4694 < _T10P929CR_N; _i4694++) {
            b = _T10P929CR[_i4694][0]; v = _T10P929CR[_i4694][1];
            if (((pay[b])) != (v)) {
                return failf("T10P929R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P929R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251774: T10P9300 singleton 92B (sig e84f0000) */
    if ((n) == (340377)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P930S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9300 const");
        }
        printf("CLOSED T10P9300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251779: T10P9301 singleton 92B (sig a5799f00) */
    if ((n) == (340378)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P930S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9301 const");
        }
        printf("CLOSED T10P9301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251784: T10P930A: 15x92B sig a513f609 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((340379) <= (n) && (n) <= (340393)) {
        off = (((n) - (340379)));
        if ((paylen) != (92)) {
            return failf("T10P930A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P930A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P930MA + (off) * 7), 7) == 0))) {
            return failf("T10P930A mtab");
        }
        for (long _i4695 = 0; _i4695 < _T10P930CA_N; _i4695++) {
            b = _T10P930CA[_i4695][0]; v = _T10P930CA[_i4695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P930A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P930A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251799: T10P930A2: IDENTICAL literal 92B (sig a522f609) */
    if ((340394) <= (n) && (n) <= (340394)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P930SA2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P930A2 const");
        }
        printf("CLOSED T10P930A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (340394))));
        return 0;
    }

    /* T251804: T10P930C: 10x92B sig dc619f00 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((340395) <= (n) && (n) <= (340404)) {
        off = (((n) - (340395)));
        if ((paylen) != (92)) {
            return failf("T10P930C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P930C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P930MC + (off) * 5), 5) == 0))) {
            return failf("T10P930C mtab");
        }
        for (long _i4696 = 0; _i4696 < _T10P930CC_N; _i4696++) {
            b = _T10P930CC[_i4696][0]; v = _T10P930CC[_i4696][1];
            if (((pay[b])) != (v)) {
                return failf("T10P930C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P930C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251819: T10P930Q: 64x92B sig 5c1cf609 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((340405) <= (n) && (n) <= (340468)) {
        off = (((n) - (340405)));
        if ((paylen) != (92)) {
            return failf("T10P930Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P930Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P930MQ + (m) * 8), 8) == 0))) {
            return failf("T10P930Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P930RQ + (q) * 4), 4) == 0))) {
            return failf("T10P930Q rtab");
        }
        for (long _i4697 = 0; _i4697 < _T10P930CQ_N; _i4697++) {
            b = _T10P930CQ[_i4697][0]; v = _T10P930CQ[_i4697][1];
            if (((pay[b])) != (v)) {
                return failf("T10P930Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P930Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251838: T10P930R: 256x92B sig dcc5619f const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((340469) <= (n) && (n) <= (340724)) {
        off = (((n) - (340469)));
        if ((paylen) != (92)) {
            return failf("T10P930R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P930R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P930MR + (m) * 10), 10) == 0))) {
            return failf("T10P930R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P930RR + (q) * 8), 8) == 0))) {
            return failf("T10P930R rtab");
        }
        for (long _i4698 = 0; _i4698 < _T10P930CR_N; _i4698++) {
            b = _T10P930CR[_i4698][0]; v = _T10P930CR[_i4698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P930R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P930R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251859: T10P9310 singleton 92B (sig dc4f0000) */
    if ((n) == (340725)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P931S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9310 const");
        }
        printf("CLOSED T10P9310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251864: T10P9311 singleton 92B (sig dcee9800) */
    if ((n) == (340726)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P931S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9311 const");
        }
        printf("CLOSED T10P9311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251869: T10P931A: 16x92B sig dc157708 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((340727) <= (n) && (n) <= (340742)) {
        off = (((n) - (340727)));
        if ((paylen) != (92)) {
            return failf("T10P931A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P931A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P931MA + (off) * 9), 9) == 0))) {
            return failf("T10P931A mtab");
        }
        for (long _i4699 = 0; _i4699 < _T10P931CA_N; _i4699++) {
            b = _T10P931CA[_i4699][0]; v = _T10P931CA[_i4699][1];
            if (((pay[b])) != (v)) {
                return failf("T10P931A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P931A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251885: T10P931C: 10x92B sig 5cdf9400 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((340743) <= (n) && (n) <= (340752)) {
        off = (((n) - (340743)));
        if ((paylen) != (92)) {
            return failf("T10P931C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P931C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P931MC + (off) * 5), 5) == 0))) {
            return failf("T10P931C mtab");
        }
        for (long _i4700 = 0; _i4700 < _T10P931CC_N; _i4700++) {
            b = _T10P931CC[_i4700][0]; v = _T10P931CC[_i4700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P931C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P931C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251900: T10P931Q: 64x92B sig dc157708 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((340753) <= (n) && (n) <= (340816)) {
        off = (((n) - (340753)));
        if ((paylen) != (92)) {
            return failf("T10P931Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P931Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P931MQ + (m) * 10), 10) == 0))) {
            return failf("T10P931Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P931RQ + (q) * 4), 4) == 0))) {
            return failf("T10P931Q rtab");
        }
        for (long _i4701 = 0; _i4701 < _T10P931CQ_N; _i4701++) {
            b = _T10P931CQ[_i4701][0]; v = _T10P931CQ[_i4701][1];
            if (((pay[b])) != (v)) {
                return failf("T10P931Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P931Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251920: T10P931R: 256x92B sig dc157790 const, raw lencode exact l16, M10 b43,51,52,53,54,55,84,85,86,87 + R10 b44,45,46,47,48,49,80,81,82,83 by row */
    if ((340817) <= (n) && (n) <= (341072)) {
        off = (((n) - (340817)));
        if ((paylen) != (92)) {
            return failf("T10P931R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P931R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[43]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P931MR + (m) * 10), 10) == 0))) {
            return failf("T10P931R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P931RR + (q) * 10), 10) == 0))) {
            return failf("T10P931R rtab");
        }
        for (long _i4702 = 0; _i4702 < _T10P931CR_N; _i4702++) {
            b = _T10P931CR[_i4702][0]; v = _T10P931CR[_i4702][1];
            if (((pay[b])) != (v)) {
                return failf("T10P931R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P931R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251942: T10P9320 singleton 92B (sig dc4f0000) */
    if ((n) == (341073)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P932S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9320 const");
        }
        printf("CLOSED T10P9320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T251947: T10P9321 singleton 92B (sig 5cdf9400) */
    if ((n) == (341074)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P932S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9321 const");
        }
        printf("CLOSED T10P9321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T251952: T10P932A: 16x92B sig c5f54d09 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((341075) <= (n) && (n) <= (341090)) {
        off = (((n) - (341075)));
        if ((paylen) != (92)) {
            return failf("T10P932A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MA + (off) * 8), 8) == 0))) {
            return failf("T10P932A mtab");
        }
        for (long _i4703 = 0; _i4703 < _T10P932CA_N; _i4703++) {
            b = _T10P932CA[_i4703][0]; v = _T10P932CA[_i4703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251967: T10P932C: 10x92B sig bcb89f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((341091) <= (n) && (n) <= (341100)) {
        off = (((n) - (341091)));
        if ((paylen) != (92)) {
            return failf("T10P932C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P932MC + (off) * 4), 4) == 0))) {
            return failf("T10P932C mtab");
        }
        for (long _i4704 = 0; _i4704 < _T10P932CC_N; _i4704++) {
            b = _T10P932CC[_i4704][0]; v = _T10P932CC[_i4704][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251981: T10P932Q: 4x92B sig 3c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341101) <= (n) && (n) <= (341104)) {
        off = (((n) - (341101)));
        if ((paylen) != (92)) {
            return failf("T10P932Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ + (off) * 5), 5) == 0))) {
            return failf("T10P932Q mtab");
        }
        for (long _i4705 = 0; _i4705 < _T10P932CQ_N; _i4705++) {
            b = _T10P932CQ[_i4705][0]; v = _T10P932CQ[_i4705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T251996: T10P932Q2: 2x92B sig 7c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341105) <= (n) && (n) <= (341106)) {
        off = (((n) - (341105)));
        if ((paylen) != (92)) {
            return failf("T10P932Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ2 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q2 mtab");
        }
        for (long _i4706 = 0; _i4706 < _T10P932CQ2_N; _i4706++) {
            b = _T10P932CQ2[_i4706][0]; v = _T10P932CQ2[_i4706][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252011: T10P932Q3: 2x92B sig 7c22ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341107) <= (n) && (n) <= (341108)) {
        off = (((n) - (341107)));
        if ((paylen) != (92)) {
            return failf("T10P932Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ3 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q3 mtab");
        }
        for (long _i4707 = 0; _i4707 < _T10P932CQ3_N; _i4707++) {
            b = _T10P932CQ3[_i4707][0]; v = _T10P932CQ3[_i4707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252026: T10P932Q4: 2x92B sig 3c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341109) <= (n) && (n) <= (341110)) {
        off = (((n) - (341109)));
        if ((paylen) != (92)) {
            return failf("T10P932Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q4 mtab");
        }
        for (long _i4708 = 0; _i4708 < _T10P932CQ4_N; _i4708++) {
            b = _T10P932CQ4[_i4708][0]; v = _T10P932CQ4[_i4708][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252041: T10P932Q5: 6x92B sig 7c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341111) <= (n) && (n) <= (341116)) {
        off = (((n) - (341111)));
        if ((paylen) != (92)) {
            return failf("T10P932Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q5 mtab");
        }
        for (long _i4709 = 0; _i4709 < _T10P932CQ5_N; _i4709++) {
            b = _T10P932CQ5[_i4709][0]; v = _T10P932CQ5[_i4709][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252056: T10P932Q6: 4x92B sig 3c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341117) <= (n) && (n) <= (341120)) {
        off = (((n) - (341117)));
        if ((paylen) != (92)) {
            return failf("T10P932Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ6 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q6 mtab");
        }
        for (long _i4710 = 0; _i4710 < _T10P932CQ6_N; _i4710++) {
            b = _T10P932CQ6[_i4710][0]; v = _T10P932CQ6[_i4710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252071: T10P932Q7: 2x92B sig 7c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341121) <= (n) && (n) <= (341122)) {
        off = (((n) - (341121)));
        if ((paylen) != (92)) {
            return failf("T10P932Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q7 mtab");
        }
        for (long _i4711 = 0; _i4711 < _T10P932CQ7_N; _i4711++) {
            b = _T10P932CQ7[_i4711][0]; v = _T10P932CQ7[_i4711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252086: T10P932Q8: 2x92B sig 7c22ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341123) <= (n) && (n) <= (341124)) {
        off = (((n) - (341123)));
        if ((paylen) != (92)) {
            return failf("T10P932Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ8 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q8 mtab");
        }
        for (long _i4712 = 0; _i4712 < _T10P932CQ8_N; _i4712++) {
            b = _T10P932CQ8[_i4712][0]; v = _T10P932CQ8[_i4712][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252101: T10P932Q9: 2x92B sig 3c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341125) <= (n) && (n) <= (341126)) {
        off = (((n) - (341125)));
        if ((paylen) != (92)) {
            return failf("T10P932Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q9 mtab");
        }
        for (long _i4713 = 0; _i4713 < _T10P932CQ9_N; _i4713++) {
            b = _T10P932CQ9[_i4713][0]; v = _T10P932CQ9[_i4713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252116: T10P932Q10: 6x92B sig 7c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341127) <= (n) && (n) <= (341132)) {
        off = (((n) - (341127)));
        if ((paylen) != (92)) {
            return failf("T10P932Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q10 mtab");
        }
        for (long _i4714 = 0; _i4714 < _T10P932CQ10_N; _i4714++) {
            b = _T10P932CQ10[_i4714][0]; v = _T10P932CQ10[_i4714][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252131: T10P932Q11: 4x92B sig 3c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341133) <= (n) && (n) <= (341136)) {
        off = (((n) - (341133)));
        if ((paylen) != (92)) {
            return failf("T10P932Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ11 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q11 mtab");
        }
        for (long _i4715 = 0; _i4715 < _T10P932CQ11_N; _i4715++) {
            b = _T10P932CQ11[_i4715][0]; v = _T10P932CQ11[_i4715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252146: T10P932Q12: 2x92B sig 7c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341137) <= (n) && (n) <= (341138)) {
        off = (((n) - (341137)));
        if ((paylen) != (92)) {
            return failf("T10P932Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ12 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q12 mtab");
        }
        for (long _i4716 = 0; _i4716 < _T10P932CQ12_N; _i4716++) {
            b = _T10P932CQ12[_i4716][0]; v = _T10P932CQ12[_i4716][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252161: T10P932Q13: 2x92B sig 7c22ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341139) <= (n) && (n) <= (341140)) {
        off = (((n) - (341139)));
        if ((paylen) != (92)) {
            return failf("T10P932Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q13 mtab");
        }
        for (long _i4717 = 0; _i4717 < _T10P932CQ13_N; _i4717++) {
            b = _T10P932CQ13[_i4717][0]; v = _T10P932CQ13[_i4717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252176: T10P932Q14: 2x92B sig 3c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341141) <= (n) && (n) <= (341142)) {
        off = (((n) - (341141)));
        if ((paylen) != (92)) {
            return failf("T10P932Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q14 mtab");
        }
        for (long _i4718 = 0; _i4718 < _T10P932CQ14_N; _i4718++) {
            b = _T10P932CQ14[_i4718][0]; v = _T10P932CQ14[_i4718][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252191: T10P932Q15: 6x92B sig 7c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341143) <= (n) && (n) <= (341148)) {
        off = (((n) - (341143)));
        if ((paylen) != (92)) {
            return failf("T10P932Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ15 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q15 mtab");
        }
        for (long _i4719 = 0; _i4719 < _T10P932CQ15_N; _i4719++) {
            b = _T10P932CQ15[_i4719][0]; v = _T10P932CQ15[_i4719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252206: T10P932Q16: 4x92B sig 3c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341149) <= (n) && (n) <= (341152)) {
        off = (((n) - (341149)));
        if ((paylen) != (92)) {
            return failf("T10P932Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ16 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q16 mtab");
        }
        for (long _i4720 = 0; _i4720 < _T10P932CQ16_N; _i4720++) {
            b = _T10P932CQ16[_i4720][0]; v = _T10P932CQ16[_i4720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252221: T10P932Q17: 2x92B sig 7c88ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341153) <= (n) && (n) <= (341154)) {
        off = (((n) - (341153)));
        if ((paylen) != (92)) {
            return failf("T10P932Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ17 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q17 mtab");
        }
        for (long _i4721 = 0; _i4721 < _T10P932CQ17_N; _i4721++) {
            b = _T10P932CQ17[_i4721][0]; v = _T10P932CQ17[_i4721][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252236: T10P932Q18: 2x92B sig 7c22ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341155) <= (n) && (n) <= (341156)) {
        off = (((n) - (341155)));
        if ((paylen) != (92)) {
            return failf("T10P932Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ18 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q18 mtab");
        }
        for (long _i4722 = 0; _i4722 < _T10P932CQ18_N; _i4722++) {
            b = _T10P932CQ18[_i4722][0]; v = _T10P932CQ18[_i4722][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252251: T10P932Q19: 2x92B sig 3c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341157) <= (n) && (n) <= (341158)) {
        off = (((n) - (341157)));
        if ((paylen) != (92)) {
            return failf("T10P932Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ19 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q19 mtab");
        }
        for (long _i4723 = 0; _i4723 < _T10P932CQ19_N; _i4723++) {
            b = _T10P932CQ19[_i4723][0]; v = _T10P932CQ19[_i4723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252266: T10P932Q20: 6x92B sig 7c11ff09 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((341159) <= (n) && (n) <= (341164)) {
        off = (((n) - (341159)));
        if ((paylen) != (92)) {
            return failf("T10P932Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932MQ20 + (off) * 5), 5) == 0))) {
            return failf("T10P932Q20 mtab");
        }
        for (long _i4724 = 0; _i4724 < _T10P932CQ20_N; _i4724++) {
            b = _T10P932CQ20[_i4724][0]; v = _T10P932CQ20[_i4724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252281: T10P932R: 256x92B sig multi(5) const, raw lencode exact l16, M7 b16,17,18,80,81,82,83 + R9 b0,1,11,12,13,84,85,86,87 by row */
    if ((341165) <= (n) && (n) <= (341420)) {
        off = (((n) - (341165)));
        if ((paylen) != (92)) {
            return failf("T10P932R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P932R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P932MR + (m) * 7), 7) == 0))) {
            return failf("T10P932R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P932RR + (q) * 9), 9) == 0))) {
            return failf("T10P932R rtab");
        }
        for (long _i4725 = 0; _i4725 < _T10P932CR_N; _i4725++) {
            b = _T10P932CR[_i4725][0]; v = _T10P932CR[_i4725][1];
            if (((pay[b])) != (v)) {
                return failf("T10P932R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P932R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252302: T10P9330 singleton 92B (sig dc4f0000) */
    if ((n) == (341421)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P933S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9330 const");
        }
        printf("CLOSED T10P9330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252307: T10P9331 singleton 92B (sig b2cd9f00) */
    if ((n) == (341422)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P933S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9331 const");
        }
        printf("CLOSED T10P9331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252312: T10P933A: 16x92B sig b2dbfc09 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((341423) <= (n) && (n) <= (341438)) {
        off = (((n) - (341423)));
        if ((paylen) != (92)) {
            return failf("T10P933A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P933A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P933MA + (off) * 8), 8) == 0))) {
            return failf("T10P933A mtab");
        }
        for (long _i4726 = 0; _i4726 < _T10P933CA_N; _i4726++) {
            b = _T10P933CA[_i4726][0]; v = _T10P933CA[_i4726][1];
            if (((pay[b])) != (v)) {
                return failf("T10P933A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P933A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252327: T10P933C: 10x92B sig b2cd9f00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((341439) <= (n) && (n) <= (341448)) {
        off = (((n) - (341439)));
        if ((paylen) != (92)) {
            return failf("T10P933C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P933C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P933MC + (off) * 5), 5) == 0))) {
            return failf("T10P933C mtab");
        }
        for (long _i4727 = 0; _i4727 < _T10P933CC_N; _i4727++) {
            b = _T10P933CC[_i4727][0]; v = _T10P933CC[_i4727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P933C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P933C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252342: T10P933Q: 64x92B sig b231f30c const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((341449) <= (n) && (n) <= (341512)) {
        off = (((n) - (341449)));
        if ((paylen) != (92)) {
            return failf("T10P933Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P933Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P933MQ + (m) * 7), 7) == 0))) {
            return failf("T10P933Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P933RQ + (q) * 4), 4) == 0))) {
            return failf("T10P933Q rtab");
        }
        for (long _i4728 = 0; _i4728 < _T10P933CQ_N; _i4728++) {
            b = _T10P933CQ[_i4728][0]; v = _T10P933CQ[_i4728][1];
            if (((pay[b])) != (v)) {
                return failf("T10P933Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P933Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252361: T10P933R: 256x92B sig b231f39c const, raw lencode exact l16, M9 b32,33,34,38,39,80,81,82,83 + R8 b24,25,26,31,84,85,86,87 by row */
    if ((341513) <= (n) && (n) <= (341768)) {
        off = (((n) - (341513)));
        if ((paylen) != (92)) {
            return failf("T10P933R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P933R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P933MR + (m) * 9), 9) == 0))) {
            return failf("T10P933R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P933RR + (q) * 8), 8) == 0))) {
            return failf("T10P933R rtab");
        }
        for (long _i4729 = 0; _i4729 < _T10P933CR_N; _i4729++) {
            b = _T10P933CR[_i4729][0]; v = _T10P933CR[_i4729][1];
            if (((pay[b])) != (v)) {
                return failf("T10P933R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P933R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252382: T10P9340 singleton 92B (sig b29f0000) */
    if ((n) == (341769)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P934S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9340 const");
        }
        printf("CLOSED T10P9340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252387: T10P9341 singleton 92B (sig b2d42001) */
    if ((n) == (341770)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P934S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9341 const");
        }
        printf("CLOSED T10P9341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252392: T10P934A: 16x92B sig b233d113 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 */
    if ((341771) <= (n) && (n) <= (341786)) {
        off = (((n) - (341771)));
        if ((paylen) != (92)) {
            return failf("T10P934A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P934A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P934MA + (off) * 10), 10) == 0))) {
            return failf("T10P934A mtab");
        }
        for (long _i4730 = 0; _i4730 < _T10P934CA_N; _i4730++) {
            b = _T10P934CA[_i4730][0]; v = _T10P934CA[_i4730][1];
            if (((pay[b])) != (v)) {
                return failf("T10P934A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P934A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252408: T10P934C: 10x92B sig b2d42001 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((341787) <= (n) && (n) <= (341796)) {
        off = (((n) - (341787)));
        if ((paylen) != (92)) {
            return failf("T10P934C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P934C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P934MC + (off) * 4), 4) == 0))) {
            return failf("T10P934C mtab");
        }
        for (long _i4731 = 0; _i4731 < _T10P934CC_N; _i4731++) {
            b = _T10P934CC[_i4731][0]; v = _T10P934CC[_i4731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P934C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P934C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252422: T10P934Q: 64x92B sig b233d113 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((341797) <= (n) && (n) <= (341860)) {
        off = (((n) - (341797)));
        if ((paylen) != (92)) {
            return failf("T10P934Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P934Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P934MQ + (m) * 9), 9) == 0))) {
            return failf("T10P934Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P934RQ + (q) * 4), 4) == 0))) {
            return failf("T10P934Q rtab");
        }
        for (long _i4732 = 0; _i4732 < _T10P934CQ_N; _i4732++) {
            b = _T10P934CQ[_i4732][0]; v = _T10P934CQ[_i4732][1];
            if (((pay[b])) != (v)) {
                return failf("T10P934Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P934Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252442: T10P934R: 256x92B sig 01000000 const, raw lencode exact l16, M8 b60,61,62,63,88,89,90,91 + R9 b46,56,57,58,59,84,85,86,87 by row */
    if ((341861) <= (n) && (n) <= (342116)) {
        off = (((n) - (341861)));
        if ((paylen) != (96)) {
            return failf("T10P934R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P934R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P934MR + (m) * 8), 8) == 0))) {
            return failf("T10P934R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P934RR + (q) * 9), 9) == 0))) {
            return failf("T10P934R rtab");
        }
        for (long _i4733 = 0; _i4733 < _T10P934CR_N; _i4733++) {
            b = _T10P934CR[_i4733][0]; v = _T10P934CR[_i4733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P934R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P934R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252463: T10P9350 singleton 92B (sig 32970000) */
    if ((n) == (342117)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P935S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9350 const");
        }
        printf("CLOSED T10P9350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252468: T10P9351 singleton 92B (sig 3c652e01) */
    if ((n) == (342118)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P935S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9351 const");
        }
        printf("CLOSED T10P9351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252473: T10P935A: 2x92B sig 3c88ef12 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((342119) <= (n) && (n) <= (342120)) {
        off = (((n) - (342119)));
        if ((paylen) != (92)) {
            return failf("T10P935A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MA + (off) * 5), 5) == 0))) {
            return failf("T10P935A mtab");
        }
        for (long _i4734 = 0; _i4734 < _T10P935CA_N; _i4734++) {
            b = _T10P935CA[_i4734][0]; v = _T10P935CA[_i4734][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252488: T10P935A2: 3x92B sig 7c88ef12 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((342121) <= (n) && (n) <= (342123)) {
        off = (((n) - (342121)));
        if ((paylen) != (92)) {
            return failf("T10P935A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P935A2 mtab");
        }
        for (long _i4735 = 0; _i4735 < _T10P935CA2_N; _i4735++) {
            b = _T10P935CA2[_i4735][0]; v = _T10P935CA2[_i4735][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252503: T10P935A3: IDENTICAL literal 92B (sig 3c14ef12) */
    if ((342124) <= (n) && (n) <= (342124)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P935SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P935A3 const");
        }
        printf("CLOSED T10P935A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (342124))));
        return 0;
    }

    /* T252508: T10P935A4: 8x92B sig 7c14ef12 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((342125) <= (n) && (n) <= (342132)) {
        off = (((n) - (342125)));
        if ((paylen) != (92)) {
            return failf("T10P935A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MA4 + (off) * 5), 5) == 0))) {
            return failf("T10P935A4 mtab");
        }
        for (long _i4736 = 0; _i4736 < _T10P935CA4_N; _i4736++) {
            b = _T10P935CA4[_i4736][0]; v = _T10P935CA4[_i4736][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252523: T10P935A5: 2x92B sig bc14ef12 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((342133) <= (n) && (n) <= (342134)) {
        off = (((n) - (342133)));
        if ((paylen) != (92)) {
            return failf("T10P935A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MA5 + (off) * 5), 5) == 0))) {
            return failf("T10P935A5 mtab");
        }
        for (long _i4737 = 0; _i4737 < _T10P935CA5_N; _i4737++) {
            b = _T10P935CA5[_i4737][0]; v = _T10P935CA5[_i4737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252538: T10P935C: 10x92B sig c3cf2e01 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((342135) <= (n) && (n) <= (342144)) {
        off = (((n) - (342135)));
        if ((paylen) != (92)) {
            return failf("T10P935C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P935MC + (off) * 4), 4) == 0))) {
            return failf("T10P935C mtab");
        }
        for (long _i4738 = 0; _i4738 < _T10P935CC_N; _i4738++) {
            b = _T10P935CC[_i4738][0]; v = _T10P935CC[_i4738][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252552: T10P935Q: 4x92B sig c396ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342145) <= (n) && (n) <= (342148)) {
        off = (((n) - (342145)));
        if ((paylen) != (92)) {
            return failf("T10P935Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ + (off) * 8), 8) == 0))) {
            return failf("T10P935Q mtab");
        }
        for (long _i4739 = 0; _i4739 < _T10P935CQ_N; _i4739++) {
            b = _T10P935CQ[_i4739][0]; v = _T10P935CQ[_i4739][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252567: T10P935Q2: 4x92B sig 43a2ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342149) <= (n) && (n) <= (342152)) {
        off = (((n) - (342149)));
        if ((paylen) != (92)) {
            return failf("T10P935Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q2 mtab");
        }
        for (long _i4740 = 0; _i4740 < _T10P935CQ2_N; _i4740++) {
            b = _T10P935CQ2[_i4740][0]; v = _T10P935CQ2[_i4740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252582: T10P935Q3: 8x92B sig 43b1ef12 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((342153) <= (n) && (n) <= (342160)) {
        off = (((n) - (342153)));
        if ((paylen) != (92)) {
            return failf("T10P935Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ3 + (off) * 7), 7) == 0))) {
            return failf("T10P935Q3 mtab");
        }
        for (long _i4741 = 0; _i4741 < _T10P935CQ3_N; _i4741++) {
            b = _T10P935CQ3[_i4741][0]; v = _T10P935CQ3[_i4741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252597: T10P935Q4: 4x92B sig c396ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342161) <= (n) && (n) <= (342164)) {
        off = (((n) - (342161)));
        if ((paylen) != (92)) {
            return failf("T10P935Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q4 mtab");
        }
        for (long _i4742 = 0; _i4742 < _T10P935CQ4_N; _i4742++) {
            b = _T10P935CQ4[_i4742][0]; v = _T10P935CQ4[_i4742][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252612: T10P935Q5: 4x92B sig 43a2ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342165) <= (n) && (n) <= (342168)) {
        off = (((n) - (342165)));
        if ((paylen) != (92)) {
            return failf("T10P935Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q5 mtab");
        }
        for (long _i4743 = 0; _i4743 < _T10P935CQ5_N; _i4743++) {
            b = _T10P935CQ5[_i4743][0]; v = _T10P935CQ5[_i4743][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252627: T10P935Q6: 8x92B sig 43b1ef12 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((342169) <= (n) && (n) <= (342176)) {
        off = (((n) - (342169)));
        if ((paylen) != (92)) {
            return failf("T10P935Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ6 + (off) * 7), 7) == 0))) {
            return failf("T10P935Q6 mtab");
        }
        for (long _i4744 = 0; _i4744 < _T10P935CQ6_N; _i4744++) {
            b = _T10P935CQ6[_i4744][0]; v = _T10P935CQ6[_i4744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252642: T10P935Q7: 4x92B sig c396ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342177) <= (n) && (n) <= (342180)) {
        off = (((n) - (342177)));
        if ((paylen) != (92)) {
            return failf("T10P935Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q7 mtab");
        }
        for (long _i4745 = 0; _i4745 < _T10P935CQ7_N; _i4745++) {
            b = _T10P935CQ7[_i4745][0]; v = _T10P935CQ7[_i4745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252657: T10P935Q8: 4x92B sig 43a2ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342181) <= (n) && (n) <= (342184)) {
        off = (((n) - (342181)));
        if ((paylen) != (92)) {
            return failf("T10P935Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q8 mtab");
        }
        for (long _i4746 = 0; _i4746 < _T10P935CQ8_N; _i4746++) {
            b = _T10P935CQ8[_i4746][0]; v = _T10P935CQ8[_i4746][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252672: T10P935Q9: 8x92B sig 43b1ef12 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((342185) <= (n) && (n) <= (342192)) {
        off = (((n) - (342185)));
        if ((paylen) != (92)) {
            return failf("T10P935Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ9 + (off) * 7), 7) == 0))) {
            return failf("T10P935Q9 mtab");
        }
        for (long _i4747 = 0; _i4747 < _T10P935CQ9_N; _i4747++) {
            b = _T10P935CQ9[_i4747][0]; v = _T10P935CQ9[_i4747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252687: T10P935Q10: 4x92B sig c396ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342193) <= (n) && (n) <= (342196)) {
        off = (((n) - (342193)));
        if ((paylen) != (92)) {
            return failf("T10P935Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ10 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q10 mtab");
        }
        for (long _i4748 = 0; _i4748 < _T10P935CQ10_N; _i4748++) {
            b = _T10P935CQ10[_i4748][0]; v = _T10P935CQ10[_i4748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252702: T10P935Q11: 4x92B sig 43a2ef12 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((342197) <= (n) && (n) <= (342200)) {
        off = (((n) - (342197)));
        if ((paylen) != (92)) {
            return failf("T10P935Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ11 + (off) * 8), 8) == 0))) {
            return failf("T10P935Q11 mtab");
        }
        for (long _i4749 = 0; _i4749 < _T10P935CQ11_N; _i4749++) {
            b = _T10P935CQ11[_i4749][0]; v = _T10P935CQ11[_i4749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252717: T10P935Q12: 8x92B sig 43b1ef12 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((342201) <= (n) && (n) <= (342208)) {
        off = (((n) - (342201)));
        if ((paylen) != (92)) {
            return failf("T10P935Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935MQ12 + (off) * 7), 7) == 0))) {
            return failf("T10P935Q12 mtab");
        }
        for (long _i4750 = 0; _i4750 < _T10P935CQ12_N; _i4750++) {
            b = _T10P935CQ12[_i4750][0]; v = _T10P935CQ12[_i4750][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252732: T10P935R: 256x92B sig 01000000 const, raw lencode exact l16, M8 b24,25,26,27,88,89,90,91 + R12 b8,9,16,17,18,19,20,21,84,85,86,87 by row */
    if ((342209) <= (n) && (n) <= (342464)) {
        off = (((n) - (342209)));
        if ((paylen) != (96)) {
            return failf("T10P935R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P935R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P935MR + (m) * 8), 8) == 0))) {
            return failf("T10P935R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P935RR + (q) * 12), 12) == 0))) {
            return failf("T10P935R rtab");
        }
        for (long _i4751 = 0; _i4751 < _T10P935CR_N; _i4751++) {
            b = _T10P935CR[_i4751][0]; v = _T10P935CR[_i4751][1];
            if (((pay[b])) != (v)) {
                return failf("T10P935R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P935R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252753: T10P9360 singleton 92B (sig 6a970000) */
    if ((n) == (342465)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P936S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9360 const");
        }
        printf("CLOSED T10P9360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252758: T10P9361 singleton 92B (sig eaf82e01) */
    if ((n) == (342466)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P936S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9361 const");
        }
        printf("CLOSED T10P9361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252763: T10P936A: 16x92B sig ea273513 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((342467) <= (n) && (n) <= (342482)) {
        off = (((n) - (342467)));
        if ((paylen) != (92)) {
            return failf("T10P936A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P936A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P936MA + (off) * 7), 7) == 0))) {
            return failf("T10P936A mtab");
        }
        for (long _i4752 = 0; _i4752 < _T10P936CA_N; _i4752++) {
            b = _T10P936CA[_i4752][0]; v = _T10P936CA[_i4752][1];
            if (((pay[b])) != (v)) {
                return failf("T10P936A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P936A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252778: T10P936C: 10x92B sig 6abe2001 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((342483) <= (n) && (n) <= (342492)) {
        off = (((n) - (342483)));
        if ((paylen) != (92)) {
            return failf("T10P936C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P936C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P936MC + (off) * 4), 4) == 0))) {
            return failf("T10P936C mtab");
        }
        for (long _i4753 = 0; _i4753 < _T10P936CC_N; _i4753++) {
            b = _T10P936CC[_i4753][0]; v = _T10P936CC[_i4753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P936C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P936C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252792: T10P936Q: 64x92B sig ea297317 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((342493) <= (n) && (n) <= (342556)) {
        off = (((n) - (342493)));
        if ((paylen) != (92)) {
            return failf("T10P936Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P936Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P936MQ + (m) * 6), 6) == 0))) {
            return failf("T10P936Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P936RQ + (q) * 4), 4) == 0))) {
            return failf("T10P936Q rtab");
        }
        for (long _i4754 = 0; _i4754 < _T10P936CQ_N; _i4754++) {
            b = _T10P936CQ[_i4754][0]; v = _T10P936CQ[_i4754][1];
            if (((pay[b])) != (v)) {
                return failf("T10P936Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P936Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252811: T10P936R: 256x92B sig 01000000 const, raw lencode exact l16, M7 b48,49,50,88,89,90,91 + R6 b40,41,84,85,86,87 by row */
    if ((342557) <= (n) && (n) <= (342812)) {
        off = (((n) - (342557)));
        if ((paylen) != (96)) {
            return failf("T10P936R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P936R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P936MR + (m) * 7), 7) == 0))) {
            return failf("T10P936R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P936RR + (q) * 6), 6) == 0))) {
            return failf("T10P936R rtab");
        }
        for (long _i4755 = 0; _i4755 < _T10P936CR_N; _i4755++) {
            b = _T10P936CR[_i4755][0]; v = _T10P936CR[_i4755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P936R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P936R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252831: T10P9370 singleton 92B (sig ea2e0100) */
    if ((n) == (342813)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P937S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9370 const");
        }
        printf("CLOSED T10P9370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252836: T10P9371 singleton 92B (sig 6a3b5c02) */
    if ((n) == (342814)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P937S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9371 const");
        }
        printf("CLOSED T10P9371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252841: T10P937A: 16x92B sig ea297327 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((342815) <= (n) && (n) <= (342830)) {
        off = (((n) - (342815)));
        if ((paylen) != (92)) {
            return failf("T10P937A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P937A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P937MA + (off) * 10), 10) == 0))) {
            return failf("T10P937A mtab");
        }
        for (long _i4756 = 0; _i4756 < _T10P937CA_N; _i4756++) {
            b = _T10P937CA[_i4756][0]; v = _T10P937CA[_i4756][1];
            if (((pay[b])) != (v)) {
                return failf("T10P937A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P937A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252857: T10P937C: 10x92B sig 6a3bbc04 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((342831) <= (n) && (n) <= (342840)) {
        off = (((n) - (342831)));
        if ((paylen) != (92)) {
            return failf("T10P937C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P937C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P937MC + (off) * 4), 4) == 0))) {
            return failf("T10P937C mtab");
        }
        for (long _i4757 = 0; _i4757 < _T10P937CC_N; _i4757++) {
            b = _T10P937CC[_i4757][0]; v = _T10P937CC[_i4757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P937C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P937C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252871: T10P937Q: 64x92B sig a1b6c34b const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((342841) <= (n) && (n) <= (342904)) {
        off = (((n) - (342841)));
        if ((paylen) != (92)) {
            return failf("T10P937Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P937Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P937MQ + (m) * 7), 7) == 0))) {
            return failf("T10P937Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P937RQ + (q) * 4), 4) == 0))) {
            return failf("T10P937Q rtab");
        }
        for (long _i4758 = 0; _i4758 < _T10P937CQ_N; _i4758++) {
            b = _T10P937CQ[_i4758][0]; v = _T10P937CQ[_i4758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P937Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P937Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252890: T10P937R: 256x92B sig 04000000 const, raw lencode exact l16, M11 b8,9,13,14,15,16,17,88,89,90,91 + R7 b60,61,62,84,85,86,87 by row */
    if ((342905) <= (n) && (n) <= (343160)) {
        off = (((n) - (342905)));
        if ((paylen) != (96)) {
            return failf("T10P937R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P937R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P937MR + (m) * 11), 11) == 0))) {
            return failf("T10P937R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P937RR + (q) * 7), 7) == 0))) {
            return failf("T10P937R rtab");
        }
        for (long _i4759 = 0; _i4759 < _T10P937CR_N; _i4759++) {
            b = _T10P937CR[_i4759][0]; v = _T10P937CR[_i4759][1];
            if (((pay[b])) != (v)) {
                return failf("T10P937R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P937R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252911: T10P9380 singleton 92B (sig 6a780200) */
    if ((n) == (343161)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P938S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9380 const");
        }
        printf("CLOSED T10P9380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252916: T10P9381 singleton 92B (sig e0a2f004) */
    if ((n) == (343162)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P938S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9381 const");
        }
        printf("CLOSED T10P9381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T252921: T10P938A: 16x92B sig e0010b4f const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((343163) <= (n) && (n) <= (343178)) {
        off = (((n) - (343163)));
        if ((paylen) != (92)) {
            return failf("T10P938A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P938A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P938MA + (off) * 8), 8) == 0))) {
            return failf("T10P938A mtab");
        }
        for (long _i4760 = 0; _i4760 < _T10P938CA_N; _i4760++) {
            b = _T10P938CA[_i4760][0]; v = _T10P938CA[_i4760][1];
            if (((pay[b])) != (v)) {
                return failf("T10P938A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P938A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252936: T10P938C: 10x92B sig 0ab3f004 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((343179) <= (n) && (n) <= (343188)) {
        off = (((n) - (343179)));
        if ((paylen) != (92)) {
            return failf("T10P938C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P938C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P938MC + (off) * 4), 4) == 0))) {
            return failf("T10P938C mtab");
        }
        for (long _i4761 = 0; _i4761 < _T10P938CC_N; _i4761++) {
            b = _T10P938CC[_i4761][0]; v = _T10P938CC[_i4761][1];
            if (((pay[b])) != (v)) {
                return failf("T10P938C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P938C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252950: T10P938Q: 64x92B sig 0a350b4f const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((343189) <= (n) && (n) <= (343252)) {
        off = (((n) - (343189)));
        if ((paylen) != (92)) {
            return failf("T10P938Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P938Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P938MQ + (m) * 6), 6) == 0))) {
            return failf("T10P938Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P938RQ + (q) * 4), 4) == 0))) {
            return failf("T10P938Q rtab");
        }
        for (long _i4762 = 0; _i4762 < _T10P938CQ_N; _i4762++) {
            b = _T10P938CQ[_i4762][0]; v = _T10P938CQ[_i4762][1];
            if (((pay[b])) != (v)) {
                return failf("T10P938Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P938Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252969: T10P938R: 256x92B sig 04000000 const, raw lencode exact l16, M11 b8,9,10,11,19,27,35,88,89,90,91 + R6 b28,29,84,85,86,87 by row */
    if ((343253) <= (n) && (n) <= (343508)) {
        off = (((n) - (343253)));
        if ((paylen) != (96)) {
            return failf("T10P938R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P938R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P938MR + (m) * 11), 11) == 0))) {
            return failf("T10P938R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P938RR + (q) * 6), 6) == 0))) {
            return failf("T10P938R rtab");
        }
        for (long _i4763 = 0; _i4763 < _T10P938CR_N; _i4763++) {
            b = _T10P938CR[_i4763][0]; v = _T10P938CR[_i4763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P938R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P938R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T252990: T10P9390 singleton 92B (sig 0a780200) */
    if ((n) == (343509)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P939S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9390 const");
        }
        printf("CLOSED T10P9390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T252995: T10P9391 singleton 92B (sig 0ab1ce04) */
    if ((n) == (343510)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P939S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9391 const");
        }
        printf("CLOSED T10P9391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253000: T10P939A: 16x92B sig 8a97294f const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 */
    if ((343511) <= (n) && (n) <= (343526)) {
        off = (((n) - (343511)));
        if ((paylen) != (92)) {
            return failf("T10P939A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P939A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P939MA + (off) * 7), 7) == 0))) {
            return failf("T10P939A mtab");
        }
        for (long _i4764 = 0; _i4764 < _T10P939CA_N; _i4764++) {
            b = _T10P939CA[_i4764][0]; v = _T10P939CA[_i4764][1];
            if (((pay[b])) != (v)) {
                return failf("T10P939A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P939A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253015: T10P939C: 10x92B sig 0a6bd004 const, raw lencode exact l16, M5 b36,88,89,90,91 */
    if ((343527) <= (n) && (n) <= (343536)) {
        off = (((n) - (343527)));
        if ((paylen) != (92)) {
            return failf("T10P939C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P939C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P939MC + (off) * 5), 5) == 0))) {
            return failf("T10P939C mtab");
        }
        for (long _i4765 = 0; _i4765 < _T10P939CC_N; _i4765++) {
            b = _T10P939CC[_i4765][0]; v = _T10P939CC[_i4765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P939C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P939C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253030: T10P939Q: 64x92B sig 8a97294f const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((343537) <= (n) && (n) <= (343600)) {
        off = (((n) - (343537)));
        if ((paylen) != (92)) {
            return failf("T10P939Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P939Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P939MQ + (m) * 9), 9) == 0))) {
            return failf("T10P939Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P939RQ + (q) * 4), 4) == 0))) {
            return failf("T10P939Q rtab");
        }
        for (long _i4766 = 0; _i4766 < _T10P939CQ_N; _i4766++) {
            b = _T10P939CQ[_i4766][0]; v = _T10P939CQ[_i4766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P939Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P939Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253050: T10P939R: 256x92B sig 04000000 const, raw lencode exact l16, M8 b56,57,58,59,88,89,90,91 + R9 b48,49,50,51,52,84,85,86,87 by row */
    if ((343601) <= (n) && (n) <= (343856)) {
        off = (((n) - (343601)));
        if ((paylen) != (96)) {
            return failf("T10P939R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P939R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P939MR + (m) * 8), 8) == 0))) {
            return failf("T10P939R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P939RR + (q) * 9), 9) == 0))) {
            return failf("T10P939R rtab");
        }
        for (long _i4767 = 0; _i4767 < _T10P939CR_N; _i4767++) {
            b = _T10P939CR[_i4767][0]; v = _T10P939CR[_i4767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P939R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P939R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253071: T10P9400 singleton 92B (sig 0a770200) */
    if ((n) == (343857)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9400 const");
        }
        printf("CLOSED T10P9400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253076: T10P9401 singleton 92B (sig 0a6bd004) */
    if ((n) == (343858)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9401 const");
        }
        printf("CLOSED T10P9401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253081: T10P940A: 16x92B sig adb0064d const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((343859) <= (n) && (n) <= (343874)) {
        off = (((n) - (343859)));
        if ((paylen) != (92)) {
            return failf("T10P940A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MA + (off) * 6), 6) == 0))) {
            return failf("T10P940A mtab");
        }
        for (long _i4768 = 0; _i4768 < _T10P940CA_N; _i4768++) {
            b = _T10P940CA[_i4768][0]; v = _T10P940CA[_i4768][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253096: T10P940C: 10x92B sig bc152e05 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((343875) <= (n) && (n) <= (343884)) {
        off = (((n) - (343875)));
        if ((paylen) != (92)) {
            return failf("T10P940C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P940MC + (off) * 4), 4) == 0))) {
            return failf("T10P940C mtab");
        }
        for (long _i4769 = 0; _i4769 < _T10P940CC_N; _i4769++) {
            b = _T10P940CC[_i4769][0]; v = _T10P940CC[_i4769][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253110: T10P940Q: 6x92B sig bcf8ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343885) <= (n) && (n) <= (343890)) {
        off = (((n) - (343885)));
        if ((paylen) != (92)) {
            return failf("T10P940Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ + (off) * 5), 5) == 0))) {
            return failf("T10P940Q mtab");
        }
        for (long _i4770 = 0; _i4770 < _T10P940CQ_N; _i4770++) {
            b = _T10P940CQ[_i4770][0]; v = _T10P940CQ[_i4770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253125: T10P940Q2: 6x92B sig 3c00ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343891) <= (n) && (n) <= (343896)) {
        off = (((n) - (343891)));
        if ((paylen) != (92)) {
            return failf("T10P940Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ2 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q2 mtab");
        }
        for (long _i4771 = 0; _i4771 < _T10P940CQ2_N; _i4771++) {
            b = _T10P940CQ2[_i4771][0]; v = _T10P940CQ2[_i4771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253140: T10P940Q3: 3x92B sig 3c15ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343897) <= (n) && (n) <= (343899)) {
        off = (((n) - (343897)));
        if ((paylen) != (92)) {
            return failf("T10P940Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ3 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q3 mtab");
        }
        for (long _i4772 = 0; _i4772 < _T10P940CQ3_N; _i4772++) {
            b = _T10P940CQ3[_i4772][0]; v = _T10P940CQ3[_i4772][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253155: T10P940Q4: IDENTICAL literal 92B (sig fcc5ef52) */
    if ((343900) <= (n) && (n) <= (343900)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940SQ4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P940Q4 const");
        }
        printf("CLOSED T10P940Q4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (343900))));
        return 0;
    }

    /* T253160: T10P940Q5: 6x92B sig bcf8ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343901) <= (n) && (n) <= (343906)) {
        off = (((n) - (343901)));
        if ((paylen) != (92)) {
            return failf("T10P940Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q5 mtab");
        }
        for (long _i4773 = 0; _i4773 < _T10P940CQ5_N; _i4773++) {
            b = _T10P940CQ5[_i4773][0]; v = _T10P940CQ5[_i4773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253175: T10P940Q6: 6x92B sig 3c00ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343907) <= (n) && (n) <= (343912)) {
        off = (((n) - (343907)));
        if ((paylen) != (92)) {
            return failf("T10P940Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ6 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q6 mtab");
        }
        for (long _i4774 = 0; _i4774 < _T10P940CQ6_N; _i4774++) {
            b = _T10P940CQ6[_i4774][0]; v = _T10P940CQ6[_i4774][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253190: T10P940Q7: 3x92B sig 3c15ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343913) <= (n) && (n) <= (343915)) {
        off = (((n) - (343913)));
        if ((paylen) != (92)) {
            return failf("T10P940Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q7 mtab");
        }
        for (long _i4775 = 0; _i4775 < _T10P940CQ7_N; _i4775++) {
            b = _T10P940CQ7[_i4775][0]; v = _T10P940CQ7[_i4775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253205: T10P940Q8: IDENTICAL literal 92B (sig fcc5ef52) */
    if ((343916) <= (n) && (n) <= (343916)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940SQ8);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P940Q8 const");
        }
        printf("CLOSED T10P940Q8 N=%ld off=%ld\n", (long)(n), (long)(((n) - (343916))));
        return 0;
    }

    /* T253210: T10P940Q9: 6x92B sig bcf8ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343917) <= (n) && (n) <= (343922)) {
        off = (((n) - (343917)));
        if ((paylen) != (92)) {
            return failf("T10P940Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q9 mtab");
        }
        for (long _i4776 = 0; _i4776 < _T10P940CQ9_N; _i4776++) {
            b = _T10P940CQ9[_i4776][0]; v = _T10P940CQ9[_i4776][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253225: T10P940Q10: 6x92B sig 3c00ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343923) <= (n) && (n) <= (343928)) {
        off = (((n) - (343923)));
        if ((paylen) != (92)) {
            return failf("T10P940Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q10 mtab");
        }
        for (long _i4777 = 0; _i4777 < _T10P940CQ10_N; _i4777++) {
            b = _T10P940CQ10[_i4777][0]; v = _T10P940CQ10[_i4777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253240: T10P940Q11: 3x92B sig 3c15ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343929) <= (n) && (n) <= (343931)) {
        off = (((n) - (343929)));
        if ((paylen) != (92)) {
            return failf("T10P940Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ11 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q11 mtab");
        }
        for (long _i4778 = 0; _i4778 < _T10P940CQ11_N; _i4778++) {
            b = _T10P940CQ11[_i4778][0]; v = _T10P940CQ11[_i4778][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253255: T10P940Q12: IDENTICAL literal 92B (sig fcc5ef52) */
    if ((343932) <= (n) && (n) <= (343932)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940SQ12);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P940Q12 const");
        }
        printf("CLOSED T10P940Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (343932))));
        return 0;
    }

    /* T253260: T10P940Q13: 6x92B sig bcf8ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343933) <= (n) && (n) <= (343938)) {
        off = (((n) - (343933)));
        if ((paylen) != (92)) {
            return failf("T10P940Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q13 mtab");
        }
        for (long _i4779 = 0; _i4779 < _T10P940CQ13_N; _i4779++) {
            b = _T10P940CQ13[_i4779][0]; v = _T10P940CQ13[_i4779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253275: T10P940Q14: 6x92B sig 3c00ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343939) <= (n) && (n) <= (343944)) {
        off = (((n) - (343939)));
        if ((paylen) != (92)) {
            return failf("T10P940Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q14 mtab");
        }
        for (long _i4780 = 0; _i4780 < _T10P940CQ14_N; _i4780++) {
            b = _T10P940CQ14[_i4780][0]; v = _T10P940CQ14[_i4780][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253290: T10P940Q15: 3x92B sig 3c15ef52 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((343945) <= (n) && (n) <= (343947)) {
        off = (((n) - (343945)));
        if ((paylen) != (92)) {
            return failf("T10P940Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P940MQ15 + (off) * 5), 5) == 0))) {
            return failf("T10P940Q15 mtab");
        }
        for (long _i4781 = 0; _i4781 < _T10P940CQ15_N; _i4781++) {
            b = _T10P940CQ15[_i4781][0]; v = _T10P940CQ15[_i4781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253305: T10P940Q16: IDENTICAL literal 92B (sig fcc5ef52) */
    if ((343948) <= (n) && (n) <= (343948)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P940SQ16);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P940Q16 const");
        }
        printf("CLOSED T10P940Q16 N=%ld off=%ld\n", (long)(n), (long)(((n) - (343948))));
        return 0;
    }

    /* T253310: T10P940R: 256x92B sig 05000000 const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R10 b8,9,14,15,16,17,88,89,90,91 by row */
    if ((343949) <= (n) && (n) <= (344204)) {
        off = (((n) - (343949)));
        if ((paylen) != (96)) {
            return failf("T10P940R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P940R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P940MR + (m) * 7), 7) == 0))) {
            return failf("T10P940R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P940RR + (q) * 10), 10) == 0))) {
            return failf("T10P940R rtab");
        }
        for (long _i4782 = 0; _i4782 < _T10P940CR_N; _i4782++) {
            b = _T10P940CR[_i4782][0]; v = _T10P940CR[_i4782][1];
            if (((pay[b])) != (v)) {
                return failf("T10P940R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P940R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253331: T10P9410 singleton 92B (sig 0a970200) */
    if ((n) == (344205)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P941S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9410 const");
        }
        printf("CLOSED T10P9410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253336: T10P9411 singleton 92B (sig 4af15d0a) */
    if ((n) == (344206)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P941S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9411 const");
        }
        printf("CLOSED T10P9411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253341: T10P941A: 16x92B sig ca16dfa5 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((344207) <= (n) && (n) <= (344222)) {
        off = (((n) - (344207)));
        if ((paylen) != (92)) {
            return failf("T10P941A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MA + (off) * 8), 8) == 0))) {
            return failf("T10P941A mtab");
        }
        for (long _i4783 = 0; _i4783 < _T10P941CA_N; _i4783++) {
            b = _T10P941CA[_i4783][0]; v = _T10P941CA[_i4783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253356: T10P941C: 10x92B sig 4af15d0a const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((344223) <= (n) && (n) <= (344232)) {
        off = (((n) - (344223)));
        if ((paylen) != (92)) {
            return failf("T10P941C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P941MC + (off) * 5), 5) == 0))) {
            return failf("T10P941C mtab");
        }
        for (long _i4784 = 0; _i4784 < _T10P941CC_N; _i4784++) {
            b = _T10P941CC[_i4784][0]; v = _T10P941CC[_i4784][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253371: T10P941Q: 14x92B sig ca638580 const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((344233) <= (n) && (n) <= (344246)) {
        off = (((n) - (344233)));
        if ((paylen) != (92)) {
            return failf("T10P941Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ + (off) * 8), 8) == 0))) {
            return failf("T10P941Q mtab");
        }
        for (long _i4785 = 0; _i4785 < _T10P941CQ_N; _i4785++) {
            b = _T10P941CQ[_i4785][0]; v = _T10P941CQ[_i4785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253386: T10P941Q2: 2x92B sig ca6385b0 const, raw lencode exact l16, M6 b24,31,84,85,86,87 */
    if ((344247) <= (n) && (n) <= (344248)) {
        off = (((n) - (344247)));
        if ((paylen) != (92)) {
            return failf("T10P941Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P941Q2 mtab");
        }
        for (long _i4786 = 0; _i4786 < _T10P941CQ2_N; _i4786++) {
            b = _T10P941CQ2[_i4786][0]; v = _T10P941CQ2[_i4786][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253401: T10P941Q3: 14x92B sig ca638580 const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((344249) <= (n) && (n) <= (344262)) {
        off = (((n) - (344249)));
        if ((paylen) != (92)) {
            return failf("T10P941Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ3 + (off) * 8), 8) == 0))) {
            return failf("T10P941Q3 mtab");
        }
        for (long _i4787 = 0; _i4787 < _T10P941CQ3_N; _i4787++) {
            b = _T10P941CQ3[_i4787][0]; v = _T10P941CQ3[_i4787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253416: T10P941Q4: 2x92B sig ca6385b0 const, raw lencode exact l16, M6 b24,31,84,85,86,87 */
    if ((344263) <= (n) && (n) <= (344264)) {
        off = (((n) - (344263)));
        if ((paylen) != (92)) {
            return failf("T10P941Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P941Q4 mtab");
        }
        for (long _i4788 = 0; _i4788 < _T10P941CQ4_N; _i4788++) {
            b = _T10P941CQ4[_i4788][0]; v = _T10P941CQ4[_i4788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253431: T10P941Q5: 14x92B sig ca638580 const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((344265) <= (n) && (n) <= (344278)) {
        off = (((n) - (344265)));
        if ((paylen) != (92)) {
            return failf("T10P941Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P941Q5 mtab");
        }
        for (long _i4789 = 0; _i4789 < _T10P941CQ5_N; _i4789++) {
            b = _T10P941CQ5[_i4789][0]; v = _T10P941CQ5[_i4789][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253446: T10P941Q6: 2x92B sig ca6385b0 const, raw lencode exact l16, M6 b24,31,84,85,86,87 */
    if ((344279) <= (n) && (n) <= (344280)) {
        off = (((n) - (344279)));
        if ((paylen) != (92)) {
            return failf("T10P941Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P941Q6 mtab");
        }
        for (long _i4790 = 0; _i4790 < _T10P941CQ6_N; _i4790++) {
            b = _T10P941CQ6[_i4790][0]; v = _T10P941CQ6[_i4790][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253461: T10P941Q7: 14x92B sig ca638580 const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((344281) <= (n) && (n) <= (344294)) {
        off = (((n) - (344281)));
        if ((paylen) != (92)) {
            return failf("T10P941Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P941Q7 mtab");
        }
        for (long _i4791 = 0; _i4791 < _T10P941CQ7_N; _i4791++) {
            b = _T10P941CQ7[_i4791][0]; v = _T10P941CQ7[_i4791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253476: T10P941Q8: 2x92B sig ca6385b0 const, raw lencode exact l16, M6 b24,31,84,85,86,87 */
    if ((344295) <= (n) && (n) <= (344296)) {
        off = (((n) - (344295)));
        if ((paylen) != (92)) {
            return failf("T10P941Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P941Q8 mtab");
        }
        for (long _i4792 = 0; _i4792 < _T10P941CQ8_N; _i4792++) {
            b = _T10P941CQ8[_i4792][0]; v = _T10P941CQ8[_i4792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253491: T10P941R: 256x92B sig 0a000000 const, raw lencode exact l16, M6 b40,41,84,85,86,87 + R8 b32,33,34,35,88,89,90,91 by row */
    if ((344297) <= (n) && (n) <= (344552)) {
        off = (((n) - (344297)));
        if ((paylen) != (96)) {
            return failf("T10P941R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P941R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P941MR + (m) * 6), 6) == 0))) {
            return failf("T10P941R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P941RR + (q) * 8), 8) == 0))) {
            return failf("T10P941R rtab");
        }
        for (long _i4793 = 0; _i4793 < _T10P941CR_N; _i4793++) {
            b = _T10P941CR[_i4793][0]; v = _T10P941CR[_i4793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P941R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P941R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253511: T10P9420 singleton 92B (sig ca2e0500) */
    if ((n) == (344553)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P942S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9420 const");
        }
        printf("CLOSED T10P9420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253516: T10P9421 singleton 92B (sig 4a190a0a) */
    if ((n) == (344554)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P942S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9421 const");
        }
        printf("CLOSED T10P9421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253521: T10P942A: 16x92B sig ca3393a0 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((344555) <= (n) && (n) <= (344570)) {
        off = (((n) - (344555)));
        if ((paylen) != (92)) {
            return failf("T10P942A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P942A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P942MA + (off) * 8), 8) == 0))) {
            return failf("T10P942A mtab");
        }
        for (long _i4794 = 0; _i4794 < _T10P942CA_N; _i4794++) {
            b = _T10P942CA[_i4794][0]; v = _T10P942CA[_i4794][1];
            if (((pay[b])) != (v)) {
                return failf("T10P942A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P942A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253536: T10P942C: 10x92B sig 4a190a0a const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((344571) <= (n) && (n) <= (344580)) {
        off = (((n) - (344571)));
        if ((paylen) != (92)) {
            return failf("T10P942C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P942C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P942MC + (off) * 5), 5) == 0))) {
            return failf("T10P942C mtab");
        }
        for (long _i4795 = 0; _i4795 < _T10P942CC_N; _i4795++) {
            b = _T10P942CC[_i4795][0]; v = _T10P942CC[_i4795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P942C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P942C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253551: T10P942Q: 64x92B sig ca3393a0 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((344581) <= (n) && (n) <= (344644)) {
        off = (((n) - (344581)));
        if ((paylen) != (92)) {
            return failf("T10P942Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P942Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P942MQ + (m) * 10), 10) == 0))) {
            return failf("T10P942Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P942RQ + (q) * 4), 4) == 0))) {
            return failf("T10P942Q rtab");
        }
        for (long _i4796 = 0; _i4796 < _T10P942CQ_N; _i4796++) {
            b = _T10P942CQ[_i4796][0]; v = _T10P942CQ[_i4796][1];
            if (((pay[b])) != (v)) {
                return failf("T10P942Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P942Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253571: T10P942R: 256x92B sig 0a000000 const, raw lencode exact l16, M8 b60,61,62,63,88,89,90,91 + R10 b46,47,56,57,58,59,84,85,86,87 by row */
    if ((344645) <= (n) && (n) <= (344900)) {
        off = (((n) - (344645)));
        if ((paylen) != (96)) {
            return failf("T10P942R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P942R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P942MR + (m) * 8), 8) == 0))) {
            return failf("T10P942R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P942RR + (q) * 10), 10) == 0))) {
            return failf("T10P942R rtab");
        }
        for (long _i4797 = 0; _i4797 < _T10P942CR_N; _i4797++) {
            b = _T10P942CR[_i4797][0]; v = _T10P942CR[_i4797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P942R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P942R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253592: T10P9430 singleton 92B (sig ca340500) */
    if ((n) == (344901)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P943S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9430 const");
        }
        printf("CLOSED T10P9430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253597: T10P9431 singleton 92B (sig 3c94690a) */
    if ((n) == (344902)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P943S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9431 const");
        }
        printf("CLOSED T10P9431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253602: T10P943A: 5x92B sig 3c6090a6 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((344903) <= (n) && (n) <= (344907)) {
        off = (((n) - (344903)));
        if ((paylen) != (92)) {
            return failf("T10P943A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P943MA + (off) * 5), 5) == 0))) {
            return failf("T10P943A mtab");
        }
        for (long _i4798 = 0; _i4798 < _T10P943CA_N; _i4798++) {
            b = _T10P943CA[_i4798][0]; v = _T10P943CA[_i4798][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253617: T10P943A2: 6x92B sig 7c6090a6 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((344908) <= (n) && (n) <= (344913)) {
        off = (((n) - (344908)));
        if ((paylen) != (92)) {
            return failf("T10P943A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P943MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P943A2 mtab");
        }
        for (long _i4799 = 0; _i4799 < _T10P943CA2_N; _i4799++) {
            b = _T10P943CA2[_i4799][0]; v = _T10P943CA2[_i4799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253632: T10P943A3: 4x92B sig bc6090a6 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((344914) <= (n) && (n) <= (344917)) {
        off = (((n) - (344914)));
        if ((paylen) != (92)) {
            return failf("T10P943A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P943MA3 + (off) * 5), 5) == 0))) {
            return failf("T10P943A3 mtab");
        }
        for (long _i4800 = 0; _i4800 < _T10P943CA3_N; _i4800++) {
            b = _T10P943CA3[_i4800][0]; v = _T10P943CA3[_i4800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253647: T10P943A4: IDENTICAL literal 92B (sig 7c4890a6) */
    if ((344918) <= (n) && (n) <= (344918)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P943SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P943A4 const");
        }
        printf("CLOSED T10P943A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (344918))));
        return 0;
    }

    /* T253652: T10P943C: 10x92B sig 004c690a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((344919) <= (n) && (n) <= (344928)) {
        off = (((n) - (344919)));
        if ((paylen) != (92)) {
            return failf("T10P943C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P943MC + (off) * 4), 4) == 0))) {
            return failf("T10P943C mtab");
        }
        for (long _i4801 = 0; _i4801 < _T10P943CC_N; _i4801++) {
            b = _T10P943CC[_i4801][0]; v = _T10P943CC[_i4801][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253666: T10P943Q: 64x92B sig 00f895a6 const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((344929) <= (n) && (n) <= (344992)) {
        off = (((n) - (344929)));
        if ((paylen) != (92)) {
            return failf("T10P943Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P943MQ + (m) * 7), 7) == 0))) {
            return failf("T10P943Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P943RQ + (q) * 4), 4) == 0))) {
            return failf("T10P943Q rtab");
        }
        for (long _i4802 = 0; _i4802 < _T10P943CQ_N; _i4802++) {
            b = _T10P943CQ[_i4802][0]; v = _T10P943CQ[_i4802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253685: T10P943R: 256x92B sig 0a000000 const, raw lencode exact l16, M6 b24,25,88,89,90,91 + R7 b17,18,19,84,85,86,87 by row */
    if ((344993) <= (n) && (n) <= (345248)) {
        off = (((n) - (344993)));
        if ((paylen) != (96)) {
            return failf("T10P943R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P943R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P943MR + (m) * 6), 6) == 0))) {
            return failf("T10P943R mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P943RR + (q) * 7), 7) == 0))) {
            return failf("T10P943R rtab");
        }
        for (long _i4803 = 0; _i4803 < _T10P943CR_N; _i4803++) {
            b = _T10P943CR[_i4803][0]; v = _T10P943CR[_i4803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P943R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P943R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253705: T10P9440 singleton 92B (sig 93340500) */
    if ((n) == (345249)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P944S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9440 const");
        }
        printf("CLOSED T10P9440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253710: T10P9441 singleton 92B (sig 935a690a) */
    if ((n) == (345250)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P944S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9441 const");
        }
        printf("CLOSED T10P9441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253715: T10P944A: 16x92B sig 9347a8b0 const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((345251) <= (n) && (n) <= (345266)) {
        off = (((n) - (345251)));
        if ((paylen) != (92)) {
            return failf("T10P944A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P944A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P944MA + (off) * 8), 8) == 0))) {
            return failf("T10P944A mtab");
        }
        for (long _i4804 = 0; _i4804 < _T10P944CA_N; _i4804++) {
            b = _T10P944CA[_i4804][0]; v = _T10P944CA[_i4804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P944A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P944A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253730: T10P944C: 10x92B sig 9366120a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((345267) <= (n) && (n) <= (345276)) {
        off = (((n) - (345267)));
        if ((paylen) != (92)) {
            return failf("T10P944C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P944C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P944MC + (off) * 4), 4) == 0))) {
            return failf("T10P944C mtab");
        }
        for (long _i4805 = 0; _i4805 < _T10P944CC_N; _i4805++) {
            b = _T10P944CC[_i4805][0]; v = _T10P944CC[_i4805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P944C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P944C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253744: T10P944Q: 64x92B sig 9353a6aa const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((345277) <= (n) && (n) <= (345340)) {
        off = (((n) - (345277)));
        if ((paylen) != (92)) {
            return failf("T10P944Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P944Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P944MQ + (m) * 8), 8) == 0))) {
            return failf("T10P944Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P944RQ + (q) * 4), 4) == 0))) {
            return failf("T10P944Q rtab");
        }
        for (long _i4806 = 0; _i4806 < _T10P944CQ_N; _i4806++) {
            b = _T10P944CQ[_i4806][0]; v = _T10P944CQ[_i4806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P944Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P944Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253763: T10P944R: 256x92B sig 0a000000 const, raw lencode exact l16, M9 b48,49,50,51,53,88,89,90,91 + R8 b40,41,42,43,84,85,86,87 by row */
    if ((345341) <= (n) && (n) <= (345596)) {
        off = (((n) - (345341)));
        if ((paylen) != (96)) {
            return failf("T10P944R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P944R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P944MR + (m) * 9), 9) == 0))) {
            return failf("T10P944R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P944RR + (q) * 8), 8) == 0))) {
            return failf("T10P944R rtab");
        }
        for (long _i4807 = 0; _i4807 < _T10P944CR_N; _i4807++) {
            b = _T10P944CR[_i4807][0]; v = _T10P944CR[_i4807][1];
            if (((pay[b])) != (v)) {
                return failf("T10P944R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P944R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253784: T10P9450 singleton 92B (sig 93340500) */
    if ((n) == (345597)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P945S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9450 const");
        }
        printf("CLOSED T10P9450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253789: T10P9451 singleton 92B (sig 13ce1b0a) */
    if ((n) == (345598)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P945S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9451 const");
        }
        printf("CLOSED T10P9451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253794: T10P945A: 16x92B sig 9353a6aa const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((345599) <= (n) && (n) <= (345614)) {
        off = (((n) - (345599)));
        if ((paylen) != (92)) {
            return failf("T10P945A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P945A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P945MA + (off) * 10), 10) == 0))) {
            return failf("T10P945A mtab");
        }
        for (long _i4808 = 0; _i4808 < _T10P945CA_N; _i4808++) {
            b = _T10P945CA[_i4808][0]; v = _T10P945CA[_i4808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P945A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P945A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253810: T10P945C: 10x92B sig 13ce1b0a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((345615) <= (n) && (n) <= (345624)) {
        off = (((n) - (345615)));
        if ((paylen) != (92)) {
            return failf("T10P945C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P945C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P945MC + (off) * 4), 4) == 0))) {
            return failf("T10P945C mtab");
        }
        for (long _i4809 = 0; _i4809 < _T10P945CC_N; _i4809++) {
            b = _T10P945CC[_i4809][0]; v = _T10P945CC[_i4809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P945C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P945C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253824: T10P945Q: 64x92B sig 33e1bca1 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((345625) <= (n) && (n) <= (345688)) {
        off = (((n) - (345625)));
        if ((paylen) != (92)) {
            return failf("T10P945Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P945Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P945MQ + (m) * 7), 7) == 0))) {
            return failf("T10P945Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P945RQ + (q) * 4), 4) == 0))) {
            return failf("T10P945Q rtab");
        }
        for (long _i4810 = 0; _i4810 < _T10P945CQ_N; _i4810++) {
            b = _T10P945CQ[_i4810][0]; v = _T10P945CQ[_i4810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P945Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P945Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253843: T10P945R: 256x92B sig 0a000000 const, raw lencode exact l16, M11 b8,9,13,14,15,16,17,88,89,90,91 + R7 b60,61,62,84,85,86,87 by row */
    if ((345689) <= (n) && (n) <= (345944)) {
        off = (((n) - (345689)));
        if ((paylen) != (96)) {
            return failf("T10P945R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P945R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P945MR + (m) * 11), 11) == 0))) {
            return failf("T10P945R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P945RR + (q) * 7), 7) == 0))) {
            return failf("T10P945R rtab");
        }
        for (long _i4811 = 0; _i4811 < _T10P945CR_N; _i4811++) {
            b = _T10P945CR[_i4811][0]; v = _T10P945CR[_i4811][1];
            if (((pay[b])) != (v)) {
                return failf("T10P945R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P945R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253864: T10P9460 singleton 92B (sig 932f0500) */
    if ((n) == (345945)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P946S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9460 const");
        }
        printf("CLOSED T10P9460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253869: T10P9461 singleton 92B (sig 9f0f5f0a) */
    if ((n) == (345946)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P946S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9461 const");
        }
        printf("CLOSED T10P9461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253874: T10P946A: 4x92B sig 9f8bf5a5 const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((345947) <= (n) && (n) <= (345950)) {
        off = (((n) - (345947)));
        if ((paylen) != (92)) {
            return failf("T10P946A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P946A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P946MA + (off) * 6), 6) == 0))) {
            return failf("T10P946A mtab");
        }
        for (long _i4812 = 0; _i4812 < _T10P946CA_N; _i4812++) {
            b = _T10P946CA[_i4812][0]; v = _T10P946CA[_i4812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P946A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P946A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253889: T10P946A2: 12x92B sig 9f8cf5a5 const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 */
    if ((345951) <= (n) && (n) <= (345962)) {
        off = (((n) - (345951)));
        if ((paylen) != (92)) {
            return failf("T10P946A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P946A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P946MA2 + (off) * 7), 7) == 0))) {
            return failf("T10P946A2 mtab");
        }
        for (long _i4813 = 0; _i4813 < _T10P946CA2_N; _i4813++) {
            b = _T10P946CA2[_i4813][0]; v = _T10P946CA2[_i4813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P946A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P946A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253904: T10P946C: 10x92B sig 695d5f0a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((345963) <= (n) && (n) <= (345972)) {
        off = (((n) - (345963)));
        if ((paylen) != (92)) {
            return failf("T10P946C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P946C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P946MC + (off) * 4), 4) == 0))) {
            return failf("T10P946C mtab");
        }
        for (long _i4814 = 0; _i4814 < _T10P946CC_N; _i4814++) {
            b = _T10P946CC[_i4814][0]; v = _T10P946CC[_i4814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P946C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P946C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253918: T10P946Q: 64x92B sig e9d2f5a5 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((345973) <= (n) && (n) <= (346036)) {
        off = (((n) - (345973)));
        if ((paylen) != (92)) {
            return failf("T10P946Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P946Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P946MQ + (m) * 8), 8) == 0))) {
            return failf("T10P946Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P946RQ + (q) * 4), 4) == 0))) {
            return failf("T10P946Q rtab");
        }
        for (long _i4815 = 0; _i4815 < _T10P946CQ_N; _i4815++) {
            b = _T10P946CQ[_i4815][0]; v = _T10P946CQ[_i4815][1];
            if (((pay[b])) != (v)) {
                return failf("T10P946Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P946Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253937: T10P946R: 256x92B sig 09000000 const, raw lencode exact l16, M10 b8,9,10,19,27,35,88,89,90,91 + R8 b28,29,30,31,84,85,86,87 by row */
    if ((346037) <= (n) && (n) <= (346292)) {
        off = (((n) - (346037)));
        if ((paylen) != (96)) {
            return failf("T10P946R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P946R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P946MR + (m) * 10), 10) == 0))) {
            return failf("T10P946R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P946RR + (q) * 8), 8) == 0))) {
            return failf("T10P946R rtab");
        }
        for (long _i4816 = 0; _i4816 < _T10P946CR_N; _i4816++) {
            b = _T10P946CR[_i4816][0]; v = _T10P946CR[_i4816][1];
            if (((pay[b])) != (v)) {
                return failf("T10P946R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P946R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253958: T10P9470 singleton 92B (sig e92f0500) */
    if ((n) == (346293)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P947S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9470 const");
        }
        printf("CLOSED T10P9470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T253963: T10P9471 singleton 92B (sig e9311a0a) */
    if ((n) == (346294)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P947S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9471 const");
        }
        printf("CLOSED T10P9471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T253968: T10P947A: 16x92B sig e95f60a6 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 */
    if ((346295) <= (n) && (n) <= (346310)) {
        off = (((n) - (346295)));
        if ((paylen) != (92)) {
            return failf("T10P947A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P947A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P947MA + (off) * 8), 8) == 0))) {
            return failf("T10P947A mtab");
        }
        for (long _i4817 = 0; _i4817 < _T10P947CA_N; _i4817++) {
            b = _T10P947CA[_i4817][0]; v = _T10P947CA[_i4817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P947A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P947A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253983: T10P947C: 10x92B sig e9164c0a const, raw lencode exact l16, M5 b36,88,89,90,91 */
    if ((346311) <= (n) && (n) <= (346320)) {
        off = (((n) - (346311)));
        if ((paylen) != (92)) {
            return failf("T10P947C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P947C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P947MC + (off) * 5), 5) == 0))) {
            return failf("T10P947C mtab");
        }
        for (long _i4818 = 0; _i4818 < _T10P947CC_N; _i4818++) {
            b = _T10P947CC[_i4818][0]; v = _T10P947CC[_i4818][1];
            if (((pay[b])) != (v)) {
                return failf("T10P947C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P947C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T253998: T10P947Q: 64x92B sig e95f60a6 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((346321) <= (n) && (n) <= (346384)) {
        off = (((n) - (346321)));
        if ((paylen) != (92)) {
            return failf("T10P947Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P947Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P947MQ + (m) * 9), 9) == 0))) {
            return failf("T10P947Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P947RQ + (q) * 4), 4) == 0))) {
            return failf("T10P947Q rtab");
        }
        for (long _i4819 = 0; _i4819 < _T10P947CQ_N; _i4819++) {
            b = _T10P947CQ[_i4819][0]; v = _T10P947CQ[_i4819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P947Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P947Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254018: T10P947R: 256x92B sig 0a000000 const, raw lencode exact l16, M9 b55,56,57,58,59,88,89,90,91 + R9 b48,49,50,51,52,84,85,86,87 by row */
    if ((346385) <= (n) && (n) <= (346640)) {
        off = (((n) - (346385)));
        if ((paylen) != (96)) {
            return failf("T10P947R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P947R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P947MR + (m) * 9), 9) == 0))) {
            return failf("T10P947R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P947RR + (q) * 9), 9) == 0))) {
            return failf("T10P947R rtab");
        }
        for (long _i4820 = 0; _i4820 < _T10P947CR_N; _i4820++) {
            b = _T10P947CR[_i4820][0]; v = _T10P947CR[_i4820][1];
            if (((pay[b])) != (v)) {
                return failf("T10P947R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P947R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254040: T10P9480 singleton 92B (sig e92a0500) */
    if ((n) == (346641)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P948S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9480 const");
        }
        printf("CLOSED T10P9480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254045: T10P9481 singleton 92B (sig e9164c0a) */
    if ((n) == (346642)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P948S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9481 const");
        }
        printf("CLOSED T10P9481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254050: T10P948A: 16x92B sig 976ec1a4 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((346643) <= (n) && (n) <= (346658)) {
        off = (((n) - (346643)));
        if ((paylen) != (92)) {
            return failf("T10P948A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MA + (off) * 8), 8) == 0))) {
            return failf("T10P948A mtab");
        }
        for (long _i4821 = 0; _i4821 < _T10P948CA_N; _i4821++) {
            b = _T10P948CA[_i4821][0]; v = _T10P948CA[_i4821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254065: T10P948C: 10x92B sig fcd2d50a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((346659) <= (n) && (n) <= (346668)) {
        off = (((n) - (346659)));
        if ((paylen) != (92)) {
            return failf("T10P948C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P948MC + (off) * 4), 4) == 0))) {
            return failf("T10P948C mtab");
        }
        for (long _i4822 = 0; _i4822 < _T10P948CC_N; _i4822++) {
            b = _T10P948CC[_i4822][0]; v = _T10P948CC[_i4822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254079: T10P948Q: 2x92B sig bc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346669) <= (n) && (n) <= (346670)) {
        off = (((n) - (346669)));
        if ((paylen) != (92)) {
            return failf("T10P948Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ + (off) * 5), 5) == 0))) {
            return failf("T10P948Q mtab");
        }
        for (long _i4823 = 0; _i4823 < _T10P948CQ_N; _i4823++) {
            b = _T10P948CQ[_i4823][0]; v = _T10P948CQ[_i4823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254094: T10P948Q2: 6x92B sig fc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346671) <= (n) && (n) <= (346676)) {
        off = (((n) - (346671)));
        if ((paylen) != (92)) {
            return failf("T10P948Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ2 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q2 mtab");
        }
        for (long _i4824 = 0; _i4824 < _T10P948CQ2_N; _i4824++) {
            b = _T10P948CQ2[_i4824][0]; v = _T10P948CQ2[_i4824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254109: T10P948Q3: 5x92B sig 3c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346677) <= (n) && (n) <= (346681)) {
        off = (((n) - (346677)));
        if ((paylen) != (92)) {
            return failf("T10P948Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ3 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q3 mtab");
        }
        for (long _i4825 = 0; _i4825 < _T10P948CQ3_N; _i4825++) {
            b = _T10P948CQ3[_i4825][0]; v = _T10P948CQ3[_i4825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254124: T10P948Q4: 3x92B sig 7c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346682) <= (n) && (n) <= (346684)) {
        off = (((n) - (346682)));
        if ((paylen) != (92)) {
            return failf("T10P948Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q4 mtab");
        }
        for (long _i4826 = 0; _i4826 < _T10P948CQ4_N; _i4826++) {
            b = _T10P948CQ4[_i4826][0]; v = _T10P948CQ4[_i4826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254139: T10P948Q5: 2x92B sig bc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346685) <= (n) && (n) <= (346686)) {
        off = (((n) - (346685)));
        if ((paylen) != (92)) {
            return failf("T10P948Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q5 mtab");
        }
        for (long _i4827 = 0; _i4827 < _T10P948CQ5_N; _i4827++) {
            b = _T10P948CQ5[_i4827][0]; v = _T10P948CQ5[_i4827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254154: T10P948Q6: 6x92B sig fc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346687) <= (n) && (n) <= (346692)) {
        off = (((n) - (346687)));
        if ((paylen) != (92)) {
            return failf("T10P948Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ6 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q6 mtab");
        }
        for (long _i4828 = 0; _i4828 < _T10P948CQ6_N; _i4828++) {
            b = _T10P948CQ6[_i4828][0]; v = _T10P948CQ6[_i4828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254169: T10P948Q7: 5x92B sig 3c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346693) <= (n) && (n) <= (346697)) {
        off = (((n) - (346693)));
        if ((paylen) != (92)) {
            return failf("T10P948Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q7 mtab");
        }
        for (long _i4829 = 0; _i4829 < _T10P948CQ7_N; _i4829++) {
            b = _T10P948CQ7[_i4829][0]; v = _T10P948CQ7[_i4829][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254184: T10P948Q8: 3x92B sig 7c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346698) <= (n) && (n) <= (346700)) {
        off = (((n) - (346698)));
        if ((paylen) != (92)) {
            return failf("T10P948Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ8 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q8 mtab");
        }
        for (long _i4830 = 0; _i4830 < _T10P948CQ8_N; _i4830++) {
            b = _T10P948CQ8[_i4830][0]; v = _T10P948CQ8[_i4830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254199: T10P948Q9: 2x92B sig bc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346701) <= (n) && (n) <= (346702)) {
        off = (((n) - (346701)));
        if ((paylen) != (92)) {
            return failf("T10P948Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q9 mtab");
        }
        for (long _i4831 = 0; _i4831 < _T10P948CQ9_N; _i4831++) {
            b = _T10P948CQ9[_i4831][0]; v = _T10P948CQ9[_i4831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254214: T10P948Q10: 6x92B sig fc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346703) <= (n) && (n) <= (346708)) {
        off = (((n) - (346703)));
        if ((paylen) != (92)) {
            return failf("T10P948Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q10 mtab");
        }
        for (long _i4832 = 0; _i4832 < _T10P948CQ10_N; _i4832++) {
            b = _T10P948CQ10[_i4832][0]; v = _T10P948CQ10[_i4832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254229: T10P948Q11: 5x92B sig 3c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346709) <= (n) && (n) <= (346713)) {
        off = (((n) - (346709)));
        if ((paylen) != (92)) {
            return failf("T10P948Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ11 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q11 mtab");
        }
        for (long _i4833 = 0; _i4833 < _T10P948CQ11_N; _i4833++) {
            b = _T10P948CQ11[_i4833][0]; v = _T10P948CQ11[_i4833][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254244: T10P948Q12: 3x92B sig 7c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346714) <= (n) && (n) <= (346716)) {
        off = (((n) - (346714)));
        if ((paylen) != (92)) {
            return failf("T10P948Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ12 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q12 mtab");
        }
        for (long _i4834 = 0; _i4834 < _T10P948CQ12_N; _i4834++) {
            b = _T10P948CQ12[_i4834][0]; v = _T10P948CQ12[_i4834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254259: T10P948Q13: 2x92B sig bc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346717) <= (n) && (n) <= (346718)) {
        off = (((n) - (346717)));
        if ((paylen) != (92)) {
            return failf("T10P948Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q13 mtab");
        }
        for (long _i4835 = 0; _i4835 < _T10P948CQ13_N; _i4835++) {
            b = _T10P948CQ13[_i4835][0]; v = _T10P948CQ13[_i4835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254274: T10P948Q14: 6x92B sig fc7258ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346719) <= (n) && (n) <= (346724)) {
        off = (((n) - (346719)));
        if ((paylen) != (92)) {
            return failf("T10P948Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q14 mtab");
        }
        for (long _i4836 = 0; _i4836 < _T10P948CQ14_N; _i4836++) {
            b = _T10P948CQ14[_i4836][0]; v = _T10P948CQ14[_i4836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254289: T10P948Q15: 5x92B sig 3c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346725) <= (n) && (n) <= (346729)) {
        off = (((n) - (346725)));
        if ((paylen) != (92)) {
            return failf("T10P948Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ15 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q15 mtab");
        }
        for (long _i4837 = 0; _i4837 < _T10P948CQ15_N; _i4837++) {
            b = _T10P948CQ15[_i4837][0]; v = _T10P948CQ15[_i4837][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254304: T10P948Q16: 3x92B sig 7c7358ad const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((346730) <= (n) && (n) <= (346732)) {
        off = (((n) - (346730)));
        if ((paylen) != (92)) {
            return failf("T10P948Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P948MQ16 + (off) * 5), 5) == 0))) {
            return failf("T10P948Q16 mtab");
        }
        for (long _i4838 = 0; _i4838 < _T10P948CQ16_N; _i4838++) {
            b = _T10P948CQ16[_i4838][0]; v = _T10P948CQ16[_i4838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254319: T10P948R: 256x92B sig 0a000000 const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R8 b8,9,14,15,88,89,90,91 by row */
    if ((346733) <= (n) && (n) <= (346988)) {
        off = (((n) - (346733)));
        if ((paylen) != (96)) {
            return failf("T10P948R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P948R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P948MR + (m) * 7), 7) == 0))) {
            return failf("T10P948R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P948RR + (q) * 8), 8) == 0))) {
            return failf("T10P948R rtab");
        }
        for (long _i4839 = 0; _i4839 < _T10P948CR_N; _i4839++) {
            b = _T10P948CR[_i4839][0]; v = _T10P948CR[_i4839][1];
            if (((pay[b])) != (v)) {
                return failf("T10P948R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P948R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254339: T10P9490 singleton 92B (sig e96a0500) */
    if ((n) == (346989)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P949S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9490 const");
        }
        printf("CLOSED T10P9490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254344: T10P9491 singleton 92B (sig 4488d50a) */
    if ((n) == (346990)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P949S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9491 const");
        }
        printf("CLOSED T10P9491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254349: T10P949A: 16x92B sig c48258ad const, raw lencode exact l16, M6 b24,25,84,85,86,87 */
    if ((346991) <= (n) && (n) <= (347006)) {
        off = (((n) - (346991)));
        if ((paylen) != (92)) {
            return failf("T10P949A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P949A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P949MA + (off) * 6), 6) == 0))) {
            return failf("T10P949A mtab");
        }
        for (long _i4840 = 0; _i4840 < _T10P949CA_N; _i4840++) {
            b = _T10P949CA[_i4840][0]; v = _T10P949CA[_i4840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P949A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P949A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254364: T10P949C: 10x92B sig 4488d50a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((347007) <= (n) && (n) <= (347016)) {
        off = (((n) - (347007)));
        if ((paylen) != (92)) {
            return failf("T10P949C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P949C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P949MC + (off) * 4), 4) == 0))) {
            return failf("T10P949C mtab");
        }
        for (long _i4841 = 0; _i4841 < _T10P949CC_N; _i4841++) {
            b = _T10P949CC[_i4841][0]; v = _T10P949CC[_i4841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P949C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P949C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254378: T10P949Q: 64x92B sig c473629c const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((347017) <= (n) && (n) <= (347080)) {
        off = (((n) - (347017)));
        if ((paylen) != (92)) {
            return failf("T10P949Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P949Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P949MQ + (m) * 8), 8) == 0))) {
            return failf("T10P949Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P949RQ + (q) * 4), 4) == 0))) {
            return failf("T10P949Q rtab");
        }
        for (long _i4842 = 0; _i4842 < _T10P949CQ_N; _i4842++) {
            b = _T10P949CQ[_i4842][0]; v = _T10P949CQ[_i4842][1];
            if (((pay[b])) != (v)) {
                return failf("T10P949Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P949Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254397: T10P949R: 256x92B sig 0a000000 const, raw lencode exact l16, M8 b40,41,42,43,84,85,86,87 + R7 b32,33,34,88,89,90,91 by row */
    if ((347081) <= (n) && (n) <= (347336)) {
        off = (((n) - (347081)));
        if ((paylen) != (96)) {
            return failf("T10P949R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P949R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P949MR + (m) * 8), 8) == 0))) {
            return failf("T10P949R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P949RR + (q) * 7), 7) == 0))) {
            return failf("T10P949R rtab");
        }
        for (long _i4843 = 0; _i4843 < _T10P949CR_N; _i4843++) {
            b = _T10P949CR[_i4843][0]; v = _T10P949CR[_i4843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P949R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P949R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254417: T10P9500 singleton 92B (sig c46a0500) */
    if ((n) == (347337)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P950S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9500 const");
        }
        printf("CLOSED T10P9500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254422: T10P9501 singleton 92B (sig 4454a30a) */
    if ((n) == (347338)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P950S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9501 const");
        }
        printf("CLOSED T10P9501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254427: T10P950A: 16x92B sig c42774a9 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((347339) <= (n) && (n) <= (347354)) {
        off = (((n) - (347339)));
        if ((paylen) != (92)) {
            return failf("T10P950A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P950A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P950MA + (off) * 8), 8) == 0))) {
            return failf("T10P950A mtab");
        }
        for (long _i4844 = 0; _i4844 < _T10P950CA_N; _i4844++) {
            b = _T10P950CA[_i4844][0]; v = _T10P950CA[_i4844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P950A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P950A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254442: T10P950C: 10x92B sig 4454a30a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((347355) <= (n) && (n) <= (347364)) {
        off = (((n) - (347355)));
        if ((paylen) != (92)) {
            return failf("T10P950C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P950C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P950MC + (off) * 4), 4) == 0))) {
            return failf("T10P950C mtab");
        }
        for (long _i4845 = 0; _i4845 < _T10P950CC_N; _i4845++) {
            b = _T10P950CC[_i4845][0]; v = _T10P950CC[_i4845][1];
            if (((pay[b])) != (v)) {
                return failf("T10P950C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P950C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254456: T10P950Q: 64x92B sig c42774a9 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((347365) <= (n) && (n) <= (347428)) {
        off = (((n) - (347365)));
        if ((paylen) != (92)) {
            return failf("T10P950Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P950Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P950MQ + (m) * 10), 10) == 0))) {
            return failf("T10P950Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P950RQ + (q) * 4), 4) == 0))) {
            return failf("T10P950Q rtab");
        }
        for (long _i4846 = 0; _i4846 < _T10P950CQ_N; _i4846++) {
            b = _T10P950CQ[_i4846][0]; v = _T10P950CQ[_i4846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P950Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P950Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254476: T10P950R: 256x92B sig 0a000000 const, raw lencode exact l16, M8 b60,61,62,63,84,85,86,87 + R10 b46,47,56,57,58,59,88,89,90,91 by row */
    if ((347429) <= (n) && (n) <= (347684)) {
        off = (((n) - (347429)));
        if ((paylen) != (96)) {
            return failf("T10P950R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P950R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P950MR + (m) * 8), 8) == 0))) {
            return failf("T10P950R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P950RR + (q) * 10), 10) == 0))) {
            return failf("T10P950R rtab");
        }
        for (long _i4847 = 0; _i4847 < _T10P950CR_N; _i4847++) {
            b = _T10P950CR[_i4847][0]; v = _T10P950CR[_i4847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P950R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P950R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
