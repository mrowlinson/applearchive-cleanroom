/* rgramc_shard16.c -- generated verify shard 16/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard16(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long c = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    long r = 0;
    char _s0[512];
    char _s1[185];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T254497: T10P9510 singleton 92B (sig 44770500) */
    if ((n) == (347685)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P951S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9510 const");
        }
        printf("CLOSED T10P9510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254502: T10P9511 singleton 92B (sig 7c88ee0a) */
    if ((n) == (347686)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P951S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9511 const");
        }
        printf("CLOSED T10P9511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254507: T10P951A: 5x92B sig 3cd0e0ae const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((347687) <= (n) && (n) <= (347691)) {
        off = (((n) - (347687)));
        if ((paylen) != (92)) {
            return failf("T10P951A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MA + (off) * 5), 5) == 0))) {
            return failf("T10P951A mtab");
        }
        for (long _i4848 = 0; _i4848 < _T10P951CA_N; _i4848++) {
            b = _T10P951CA[_i4848][0]; v = _T10P951CA[_i4848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254522: T10P951A2: 5x92B sig 7cd0e0ae const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((347692) <= (n) && (n) <= (347696)) {
        off = (((n) - (347692)));
        if ((paylen) != (92)) {
            return failf("T10P951A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P951A2 mtab");
        }
        for (long _i4849 = 0; _i4849 < _T10P951CA2_N; _i4849++) {
            b = _T10P951CA2[_i4849][0]; v = _T10P951CA2[_i4849][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254537: T10P951A3: 5x92B sig bcd0e0ae const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((347697) <= (n) && (n) <= (347701)) {
        off = (((n) - (347697)));
        if ((paylen) != (92)) {
            return failf("T10P951A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MA3 + (off) * 5), 5) == 0))) {
            return failf("T10P951A3 mtab");
        }
        for (long _i4850 = 0; _i4850 < _T10P951CA3_N; _i4850++) {
            b = _T10P951CA3[_i4850][0]; v = _T10P951CA3[_i4850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254552: T10P951A4: IDENTICAL literal 92B (sig fcd3e0ae) */
    if ((347702) <= (n) && (n) <= (347702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P951SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P951A4 const");
        }
        printf("CLOSED T10P951A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (347702))));
        return 0;
    }

    /* T254557: T10P951C: 10x92B sig 416bee0a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((347703) <= (n) && (n) <= (347712)) {
        off = (((n) - (347703)));
        if ((paylen) != (92)) {
            return failf("T10P951C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P951MC + (off) * 4), 4) == 0))) {
            return failf("T10P951C mtab");
        }
        for (long _i4851 = 0; _i4851 < _T10P951CC_N; _i4851++) {
            b = _T10P951CC[_i4851][0]; v = _T10P951CC[_i4851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254571: T10P951Q: 2x92B sig 4166e0ae const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((347713) <= (n) && (n) <= (347714)) {
        off = (((n) - (347713)));
        if ((paylen) != (92)) {
            return failf("T10P951Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ + (off) * 5), 5) == 0))) {
            return failf("T10P951Q mtab");
        }
        for (long _i4852 = 0; _i4852 < _T10P951CQ_N; _i4852++) {
            b = _T10P951CQ[_i4852][0]; v = _T10P951CQ[_i4852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254586: T10P951Q2: 4x92B sig c169e0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347715) <= (n) && (n) <= (347718)) {
        off = (((n) - (347715)));
        if ((paylen) != (92)) {
            return failf("T10P951Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q2 mtab");
        }
        for (long _i4853 = 0; _i4853 < _T10P951CQ2_N; _i4853++) {
            b = _T10P951CQ2[_i4853][0]; v = _T10P951CQ2[_i4853][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254601: T10P951Q3: 6x92B sig c16ae0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347719) <= (n) && (n) <= (347724)) {
        off = (((n) - (347719)));
        if ((paylen) != (92)) {
            return failf("T10P951Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q3 mtab");
        }
        for (long _i4854 = 0; _i4854 < _T10P951CQ3_N; _i4854++) {
            b = _T10P951CQ3[_i4854][0]; v = _T10P951CQ3[_i4854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254616: T10P951Q4: 4x92B sig c110e0ae const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 */
    if ((347725) <= (n) && (n) <= (347728)) {
        off = (((n) - (347725)));
        if ((paylen) != (92)) {
            return failf("T10P951Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ4 + (off) * 7), 7) == 0))) {
            return failf("T10P951Q4 mtab");
        }
        for (long _i4855 = 0; _i4855 < _T10P951CQ4_N; _i4855++) {
            b = _T10P951CQ4[_i4855][0]; v = _T10P951CQ4[_i4855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254631: T10P951Q5: 2x92B sig 4166e0ae const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((347729) <= (n) && (n) <= (347730)) {
        off = (((n) - (347729)));
        if ((paylen) != (92)) {
            return failf("T10P951Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P951Q5 mtab");
        }
        for (long _i4856 = 0; _i4856 < _T10P951CQ5_N; _i4856++) {
            b = _T10P951CQ5[_i4856][0]; v = _T10P951CQ5[_i4856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254646: T10P951Q6: 4x92B sig c169e0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347731) <= (n) && (n) <= (347734)) {
        off = (((n) - (347731)));
        if ((paylen) != (92)) {
            return failf("T10P951Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q6 mtab");
        }
        for (long _i4857 = 0; _i4857 < _T10P951CQ6_N; _i4857++) {
            b = _T10P951CQ6[_i4857][0]; v = _T10P951CQ6[_i4857][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254661: T10P951Q7: 6x92B sig c16ae0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347735) <= (n) && (n) <= (347740)) {
        off = (((n) - (347735)));
        if ((paylen) != (92)) {
            return failf("T10P951Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q7 mtab");
        }
        for (long _i4858 = 0; _i4858 < _T10P951CQ7_N; _i4858++) {
            b = _T10P951CQ7[_i4858][0]; v = _T10P951CQ7[_i4858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254676: T10P951Q8: 4x92B sig c110e0ae const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 */
    if ((347741) <= (n) && (n) <= (347744)) {
        off = (((n) - (347741)));
        if ((paylen) != (92)) {
            return failf("T10P951Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ8 + (off) * 7), 7) == 0))) {
            return failf("T10P951Q8 mtab");
        }
        for (long _i4859 = 0; _i4859 < _T10P951CQ8_N; _i4859++) {
            b = _T10P951CQ8[_i4859][0]; v = _T10P951CQ8[_i4859][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254691: T10P951Q9: 2x92B sig 4166e0ae const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((347745) <= (n) && (n) <= (347746)) {
        off = (((n) - (347745)));
        if ((paylen) != (92)) {
            return failf("T10P951Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P951Q9 mtab");
        }
        for (long _i4860 = 0; _i4860 < _T10P951CQ9_N; _i4860++) {
            b = _T10P951CQ9[_i4860][0]; v = _T10P951CQ9[_i4860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254706: T10P951Q10: 4x92B sig c169e0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347747) <= (n) && (n) <= (347750)) {
        off = (((n) - (347747)));
        if ((paylen) != (92)) {
            return failf("T10P951Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q10 mtab");
        }
        for (long _i4861 = 0; _i4861 < _T10P951CQ10_N; _i4861++) {
            b = _T10P951CQ10[_i4861][0]; v = _T10P951CQ10[_i4861][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254721: T10P951Q11: 6x92B sig c16ae0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347751) <= (n) && (n) <= (347756)) {
        off = (((n) - (347751)));
        if ((paylen) != (92)) {
            return failf("T10P951Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q11 mtab");
        }
        for (long _i4862 = 0; _i4862 < _T10P951CQ11_N; _i4862++) {
            b = _T10P951CQ11[_i4862][0]; v = _T10P951CQ11[_i4862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254736: T10P951Q12: 4x92B sig c110e0ae const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 */
    if ((347757) <= (n) && (n) <= (347760)) {
        off = (((n) - (347757)));
        if ((paylen) != (92)) {
            return failf("T10P951Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ12 + (off) * 7), 7) == 0))) {
            return failf("T10P951Q12 mtab");
        }
        for (long _i4863 = 0; _i4863 < _T10P951CQ12_N; _i4863++) {
            b = _T10P951CQ12[_i4863][0]; v = _T10P951CQ12[_i4863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254751: T10P951Q13: 2x92B sig 4166e0ae const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((347761) <= (n) && (n) <= (347762)) {
        off = (((n) - (347761)));
        if ((paylen) != (92)) {
            return failf("T10P951Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P951Q13 mtab");
        }
        for (long _i4864 = 0; _i4864 < _T10P951CQ13_N; _i4864++) {
            b = _T10P951CQ13[_i4864][0]; v = _T10P951CQ13[_i4864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254766: T10P951Q14: 4x92B sig c169e0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347763) <= (n) && (n) <= (347766)) {
        off = (((n) - (347763)));
        if ((paylen) != (92)) {
            return failf("T10P951Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q14 mtab");
        }
        for (long _i4865 = 0; _i4865 < _T10P951CQ14_N; _i4865++) {
            b = _T10P951CQ14[_i4865][0]; v = _T10P951CQ14[_i4865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254781: T10P951Q15: 6x92B sig c16ae0ae const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((347767) <= (n) && (n) <= (347772)) {
        off = (((n) - (347767)));
        if ((paylen) != (92)) {
            return failf("T10P951Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P951Q15 mtab");
        }
        for (long _i4866 = 0; _i4866 < _T10P951CQ15_N; _i4866++) {
            b = _T10P951CQ15[_i4866][0]; v = _T10P951CQ15[_i4866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254796: T10P951Q16: 4x92B sig c110e0ae const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 */
    if ((347773) <= (n) && (n) <= (347776)) {
        off = (((n) - (347773)));
        if ((paylen) != (92)) {
            return failf("T10P951Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951MQ16 + (off) * 7), 7) == 0))) {
            return failf("T10P951Q16 mtab");
        }
        for (long _i4867 = 0; _i4867 < _T10P951CQ16_N; _i4867++) {
            b = _T10P951CQ16[_i4867][0]; v = _T10P951CQ16[_i4867][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254811: T10P951R: 256x92B sig 0a000000 const, raw lencode exact l16, M8 b24,25,26,27,88,89,90,91 + R10 b8,9,17,18,19,20,84,85,86,87 by row */
    if ((347777) <= (n) && (n) <= (348032)) {
        off = (((n) - (347777)));
        if ((paylen) != (96)) {
            return failf("T10P951R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P951R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P951MR + (m) * 8), 8) == 0))) {
            return failf("T10P951R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P951RR + (q) * 10), 10) == 0))) {
            return failf("T10P951R rtab");
        }
        for (long _i4868 = 0; _i4868 < _T10P951CR_N; _i4868++) {
            b = _T10P951CR[_i4868][0]; v = _T10P951CR[_i4868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P951R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P951R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254832: T10P9520 singleton 92B (sig 13770500) */
    if ((n) == (348033)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P952S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9520 const");
        }
        printf("CLOSED T10P9520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254837: T10P9521 singleton 92B (sig 9304ee0a) */
    if ((n) == (348034)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P952S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9521 const");
        }
        printf("CLOSED T10P9521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254842: T10P952A: 16x92B sig 93075d9b const, raw lencode exact l16, M8 b24,25,26,31,84,85,86,87 */
    if ((348035) <= (n) && (n) <= (348050)) {
        off = (((n) - (348035)));
        if ((paylen) != (92)) {
            return failf("T10P952A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P952A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P952MA + (off) * 8), 8) == 0))) {
            return failf("T10P952A mtab");
        }
        for (long _i4869 = 0; _i4869 < _T10P952CA_N; _i4869++) {
            b = _T10P952CA[_i4869][0]; v = _T10P952CA[_i4869][1];
            if (((pay[b])) != (v)) {
                return failf("T10P952A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P952A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254857: T10P952C: 10x92B sig 1315970a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((348051) <= (n) && (n) <= (348060)) {
        off = (((n) - (348051)));
        if ((paylen) != (92)) {
            return failf("T10P952C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P952C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P952MC + (off) * 4), 4) == 0))) {
            return failf("T10P952C mtab");
        }
        for (long _i4870 = 0; _i4870 < _T10P952CC_N; _i4870++) {
            b = _T10P952CC[_i4870][0]; v = _T10P952CC[_i4870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P952C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P952C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254871: T10P952Q: 64x92B sig 932f0dad const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((348061) <= (n) && (n) <= (348124)) {
        off = (((n) - (348061)));
        if ((paylen) != (92)) {
            return failf("T10P952Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P952Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P952MQ + (m) * 8), 8) == 0))) {
            return failf("T10P952Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P952RQ + (q) * 4), 4) == 0))) {
            return failf("T10P952Q rtab");
        }
        for (long _i4871 = 0; _i4871 < _T10P952CQ_N; _i4871++) {
            b = _T10P952CQ[_i4871][0]; v = _T10P952CQ[_i4871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P952Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P952Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254890: T10P952R: 256x92B sig 0a000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 + R8 b40,41,42,43,84,85,86,87 by row */
    if ((348125) <= (n) && (n) <= (348380)) {
        off = (((n) - (348125)));
        if ((paylen) != (96)) {
            return failf("T10P952R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P952R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P952MR + (m) * 8), 8) == 0))) {
            return failf("T10P952R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P952RR + (q) * 8), 8) == 0))) {
            return failf("T10P952R rtab");
        }
        for (long _i4872 = 0; _i4872 < _T10P952CR_N; _i4872++) {
            b = _T10P952CR[_i4872][0]; v = _T10P952CR[_i4872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P952R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P952R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254910: T10P9530 singleton 92B (sig 13770500) */
    if ((n) == (348381)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P953S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9530 const");
        }
        printf("CLOSED T10P9530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254915: T10P9531 singleton 92B (sig 93d0a80a) */
    if ((n) == (348382)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P953S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9531 const");
        }
        printf("CLOSED T10P9531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T254920: T10P953A: 16x92B sig 932f0dad const, raw lencode exact l16, M6 b52,53,84,85,86,87 */
    if ((348383) <= (n) && (n) <= (348398)) {
        off = (((n) - (348383)));
        if ((paylen) != (92)) {
            return failf("T10P953A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P953A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P953MA + (off) * 6), 6) == 0))) {
            return failf("T10P953A mtab");
        }
        for (long _i4873 = 0; _i4873 < _T10P953CA_N; _i4873++) {
            b = _T10P953CA[_i4873][0]; v = _T10P953CA[_i4873][1];
            if (((pay[b])) != (v)) {
                return failf("T10P953A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P953A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254935: T10P953C: 10x92B sig 93d0a80a const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((348399) <= (n) && (n) <= (348408)) {
        off = (((n) - (348399)));
        if ((paylen) != (92)) {
            return failf("T10P953C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P953C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P953MC + (off) * 5), 5) == 0))) {
            return failf("T10P953C mtab");
        }
        for (long _i4874 = 0; _i4874 < _T10P953CC_N; _i4874++) {
            b = _T10P953CC[_i4874][0]; v = _T10P953CC[_i4874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P953C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P953C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254950: T10P953Q: 64x92B sig 37098daa const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((348409) <= (n) && (n) <= (348472)) {
        off = (((n) - (348409)));
        if ((paylen) != (92)) {
            return failf("T10P953Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P953Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P953MQ + (m) * 8), 8) == 0))) {
            return failf("T10P953Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P953RQ + (q) * 4), 4) == 0))) {
            return failf("T10P953Q rtab");
        }
        for (long _i4875 = 0; _i4875 < _T10P953CQ_N; _i4875++) {
            b = _T10P953CQ[_i4875][0]; v = _T10P953CQ[_i4875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P953Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P953Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254969: T10P953R: 256x92B sig 0a000000 const, raw lencode exact l16, M11 b8,9,13,14,15,16,17,88,89,90,91 + R8 b60,61,62,63,84,85,86,87 by row */
    if ((348473) <= (n) && (n) <= (348728)) {
        off = (((n) - (348473)));
        if ((paylen) != (96)) {
            return failf("T10P953R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P953R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P953MR + (m) * 11), 11) == 0))) {
            return failf("T10P953R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P953RR + (q) * 8), 8) == 0))) {
            return failf("T10P953R rtab");
        }
        for (long _i4876 = 0; _i4876 < _T10P953CR_N; _i4876++) {
            b = _T10P953CR[_i4876][0]; v = _T10P953CR[_i4876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P953R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P953R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T254990: T10P9540 singleton 92B (sig 937a0500) */
    if ((n) == (348729)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P954S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9540 const");
        }
        printf("CLOSED T10P9540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T254995: T10P9541 singleton 92B (sig 623ff50a) */
    if ((n) == (348730)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P954S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9541 const");
        }
        printf("CLOSED T10P9541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255000: T10P954A: 6x92B sig 628b55af const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((348731) <= (n) && (n) <= (348736)) {
        off = (((n) - (348731)));
        if ((paylen) != (92)) {
            return failf("T10P954A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P954A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P954MA + (off) * 6), 6) == 0))) {
            return failf("T10P954A mtab");
        }
        for (long _i4877 = 0; _i4877 < _T10P954CA_N; _i4877++) {
            b = _T10P954CA[_i4877][0]; v = _T10P954CA[_i4877][1];
            if (((pay[b])) != (v)) {
                return failf("T10P954A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P954A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255015: T10P954A2: 10x92B sig e2b555af const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((348737) <= (n) && (n) <= (348746)) {
        off = (((n) - (348737)));
        if ((paylen) != (92)) {
            return failf("T10P954A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P954A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P954MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P954A2 mtab");
        }
        for (long _i4878 = 0; _i4878 < _T10P954CA2_N; _i4878++) {
            b = _T10P954CA2[_i4878][0]; v = _T10P954CA2[_i4878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P954A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P954A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255030: T10P954C: 10x92B sig 9c5ff50a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((348747) <= (n) && (n) <= (348756)) {
        off = (((n) - (348747)));
        if ((paylen) != (92)) {
            return failf("T10P954C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P954C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P954MC + (off) * 4), 4) == 0))) {
            return failf("T10P954C mtab");
        }
        for (long _i4879 = 0; _i4879 < _T10P954CC_N; _i4879++) {
            b = _T10P954CC[_i4879][0]; v = _T10P954CC[_i4879][1];
            if (((pay[b])) != (v)) {
                return failf("T10P954C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P954C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255044: T10P954Q: 64x92B sig 9cfa55af const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((348757) <= (n) && (n) <= (348820)) {
        off = (((n) - (348757)));
        if ((paylen) != (92)) {
            return failf("T10P954Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P954Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P954MQ + (m) * 7), 7) == 0))) {
            return failf("T10P954Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P954RQ + (q) * 4), 4) == 0))) {
            return failf("T10P954Q rtab");
        }
        for (long _i4880 = 0; _i4880 < _T10P954CQ_N; _i4880++) {
            b = _T10P954CQ[_i4880][0]; v = _T10P954CQ[_i4880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P954Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P954Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255063: T10P954R: 256x92B sig 0b000000 const, raw lencode exact l16, M12 b8,9,10,11,19,27,35,40,88,89,90,91 + R7 b28,29,30,84,85,86,87 by row */
    if ((348821) <= (n) && (n) <= (349076)) {
        off = (((n) - (348821)));
        if ((paylen) != (96)) {
            return failf("T10P954R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P954R lencode");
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
        _s0[7] = (uint8_t)((pay[40]));
        _s0[8] = (uint8_t)((pay[88]));
        _s0[9] = (uint8_t)((pay[89]));
        _s0[10] = (uint8_t)((pay[90]));
        _s0[11] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P954MR + (m) * 12), 12) == 0))) {
            return failf("T10P954R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P954RR + (q) * 7), 7) == 0))) {
            return failf("T10P954R rtab");
        }
        for (long _i4881 = 0; _i4881 < _T10P954CR_N; _i4881++) {
            b = _T10P954CR[_i4881][0]; v = _T10P954CR[_i4881][1];
            if (((pay[b])) != (v)) {
                return failf("T10P954R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P954R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255084: T10P9550 singleton 92B (sig 9c7a0500) */
    if ((n) == (349077)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P955S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9550 const");
        }
        printf("CLOSED T10P9550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255089: T10P9551 singleton 92B (sig 9cd48e0a) */
    if ((n) == (349078)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P955S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9551 const");
        }
        printf("CLOSED T10P9551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255094: T10P955A: 16x92B sig 9c6f24ab const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((349079) <= (n) && (n) <= (349094)) {
        off = (((n) - (349079)));
        if ((paylen) != (92)) {
            return failf("T10P955A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P955A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P955MA + (off) * 9), 9) == 0))) {
            return failf("T10P955A mtab");
        }
        for (long _i4882 = 0; _i4882 < _T10P955CA_N; _i4882++) {
            b = _T10P955CA[_i4882][0]; v = _T10P955CA[_i4882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P955A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P955A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255110: T10P955C: 10x92B sig 9c18f50a const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((349095) <= (n) && (n) <= (349104)) {
        off = (((n) - (349095)));
        if ((paylen) != (92)) {
            return failf("T10P955C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P955C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P955MC + (off) * 4), 4) == 0))) {
            return failf("T10P955C mtab");
        }
        for (long _i4883 = 0; _i4883 < _T10P955CC_N; _i4883++) {
            b = _T10P955CC[_i4883][0]; v = _T10P955CC[_i4883][1];
            if (((pay[b])) != (v)) {
                return failf("T10P955C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P955C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255124: T10P955Q: 64x92B sig 9c6f24ab const, raw lencode exact l16, M9 b44,45,46,47,49,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((349105) <= (n) && (n) <= (349168)) {
        off = (((n) - (349105)));
        if ((paylen) != (92)) {
            return failf("T10P955Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P955Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P955MQ + (m) * 9), 9) == 0))) {
            return failf("T10P955Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P955RQ + (q) * 4), 4) == 0))) {
            return failf("T10P955Q rtab");
        }
        for (long _i4884 = 0; _i4884 < _T10P955CQ_N; _i4884++) {
            b = _T10P955CQ[_i4884][0]; v = _T10P955CQ[_i4884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P955Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P955Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255144: T10P955R: 256x92B sig 0a000000 const, raw lencode exact l16, M7 b56,57,58,88,89,90,91 + R9 b48,49,50,51,53,84,85,86,87 by row */
    if ((349169) <= (n) && (n) <= (349424)) {
        off = (((n) - (349169)));
        if ((paylen) != (96)) {
            return failf("T10P955R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P955R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P955MR + (m) * 7), 7) == 0))) {
            return failf("T10P955R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P955RR + (q) * 9), 9) == 0))) {
            return failf("T10P955R rtab");
        }
        for (long _i4885 = 0; _i4885 < _T10P955CR_N; _i4885++) {
            b = _T10P955CR[_i4885][0]; v = _T10P955CR[_i4885][1];
            if (((pay[b])) != (v)) {
                return failf("T10P955R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P955R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255165: T10P9560 singleton 92B (sig 9c600500) */
    if ((n) == (349425)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9560 const");
        }
        printf("CLOSED T10P9560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255170: T10P9561 singleton 92B (sig 9c18f50a) */
    if ((n) == (349426)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9561 const");
        }
        printf("CLOSED T10P9561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255175: T10P956A: 16x92B sig c18951af const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((349427) <= (n) && (n) <= (349442)) {
        off = (((n) - (349427)));
        if ((paylen) != (92)) {
            return failf("T10P956A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P956MA + (off) * 9), 9) == 0))) {
            return failf("T10P956A mtab");
        }
        for (long _i4886 = 0; _i4886 < _T10P956CA_N; _i4886++) {
            b = _T10P956CA[_i4886][0]; v = _T10P956CA[_i4886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255191: T10P956C: 10x92B sig 3c38410b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((349443) <= (n) && (n) <= (349452)) {
        off = (((n) - (349443)));
        if ((paylen) != (92)) {
            return failf("T10P956C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P956MC + (off) * 4), 4) == 0))) {
            return failf("T10P956C mtab");
        }
        for (long _i4887 = 0; _i4887 < _T10P956CC_N; _i4887++) {
            b = _T10P956CC[_i4887][0]; v = _T10P956CC[_i4887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255205: T10P956Q: 2x92B sig bc7519b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349453) <= (n) && (n) <= (349454)) {
        off = (((n) - (349453)));
        if ((paylen) != (92)) {
            return failf("T10P956Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ + (off) * 5), 5) == 0))) {
            return failf("T10P956Q mtab");
        }
        for (long _i4888 = 0; _i4888 < _T10P956CQ_N; _i4888++) {
            b = _T10P956CQ[_i4888][0]; v = _T10P956CQ[_i4888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255220: T10P956Q2: 4x92B sig 3c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349455) <= (n) && (n) <= (349458)) {
        off = (((n) - (349455)));
        if ((paylen) != (92)) {
            return failf("T10P956Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ2 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q2 mtab");
        }
        for (long _i4889 = 0; _i4889 < _T10P956CQ2_N; _i4889++) {
            b = _T10P956CQ2[_i4889][0]; v = _T10P956CQ2[_i4889][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255235: T10P956Q3: 5x92B sig 7c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349459) <= (n) && (n) <= (349463)) {
        off = (((n) - (349459)));
        if ((paylen) != (92)) {
            return failf("T10P956Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ3 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q3 mtab");
        }
        for (long _i4890 = 0; _i4890 < _T10P956CQ3_N; _i4890++) {
            b = _T10P956CQ3[_i4890][0]; v = _T10P956CQ3[_i4890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255250: T10P956Q4: 2x92B sig bc5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349464) <= (n) && (n) <= (349465)) {
        off = (((n) - (349464)));
        if ((paylen) != (92)) {
            return failf("T10P956Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q4 mtab");
        }
        for (long _i4891 = 0; _i4891 < _T10P956CQ4_N; _i4891++) {
            b = _T10P956CQ4[_i4891][0]; v = _T10P956CQ4[_i4891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255265: T10P956Q5: IDENTICAL literal 92B (sig 7c0119b4) */
    if ((349466) <= (n) && (n) <= (349466)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P956Q5 const");
        }
        printf("CLOSED T10P956Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (349466))));
        return 0;
    }

    /* T255270: T10P956Q6: 2x92B sig bc0119b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349467) <= (n) && (n) <= (349468)) {
        off = (((n) - (349467)));
        if ((paylen) != (92)) {
            return failf("T10P956Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ6 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q6 mtab");
        }
        for (long _i4892 = 0; _i4892 < _T10P956CQ6_N; _i4892++) {
            b = _T10P956CQ6[_i4892][0]; v = _T10P956CQ6[_i4892][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255285: T10P956Q7: 2x92B sig bc7519b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349469) <= (n) && (n) <= (349470)) {
        off = (((n) - (349469)));
        if ((paylen) != (92)) {
            return failf("T10P956Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q7 mtab");
        }
        for (long _i4893 = 0; _i4893 < _T10P956CQ7_N; _i4893++) {
            b = _T10P956CQ7[_i4893][0]; v = _T10P956CQ7[_i4893][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255300: T10P956Q8: 4x92B sig 3c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349471) <= (n) && (n) <= (349474)) {
        off = (((n) - (349471)));
        if ((paylen) != (92)) {
            return failf("T10P956Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ8 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q8 mtab");
        }
        for (long _i4894 = 0; _i4894 < _T10P956CQ8_N; _i4894++) {
            b = _T10P956CQ8[_i4894][0]; v = _T10P956CQ8[_i4894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255315: T10P956Q9: 5x92B sig 7c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349475) <= (n) && (n) <= (349479)) {
        off = (((n) - (349475)));
        if ((paylen) != (92)) {
            return failf("T10P956Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q9 mtab");
        }
        for (long _i4895 = 0; _i4895 < _T10P956CQ9_N; _i4895++) {
            b = _T10P956CQ9[_i4895][0]; v = _T10P956CQ9[_i4895][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255330: T10P956Q10: 2x92B sig bc5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349480) <= (n) && (n) <= (349481)) {
        off = (((n) - (349480)));
        if ((paylen) != (92)) {
            return failf("T10P956Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q10 mtab");
        }
        for (long _i4896 = 0; _i4896 < _T10P956CQ10_N; _i4896++) {
            b = _T10P956CQ10[_i4896][0]; v = _T10P956CQ10[_i4896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255345: T10P956Q11: IDENTICAL literal 92B (sig 7c0119b4) */
    if ((349482) <= (n) && (n) <= (349482)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956SQ11);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P956Q11 const");
        }
        printf("CLOSED T10P956Q11 N=%ld off=%ld\n", (long)(n), (long)(((n) - (349482))));
        return 0;
    }

    /* T255350: T10P956Q12: 2x92B sig bc0119b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349483) <= (n) && (n) <= (349484)) {
        off = (((n) - (349483)));
        if ((paylen) != (92)) {
            return failf("T10P956Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ12 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q12 mtab");
        }
        for (long _i4897 = 0; _i4897 < _T10P956CQ12_N; _i4897++) {
            b = _T10P956CQ12[_i4897][0]; v = _T10P956CQ12[_i4897][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255365: T10P956Q13: 2x92B sig bc7519b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349485) <= (n) && (n) <= (349486)) {
        off = (((n) - (349485)));
        if ((paylen) != (92)) {
            return failf("T10P956Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q13 mtab");
        }
        for (long _i4898 = 0; _i4898 < _T10P956CQ13_N; _i4898++) {
            b = _T10P956CQ13[_i4898][0]; v = _T10P956CQ13[_i4898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255380: T10P956Q14: 4x92B sig 3c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349487) <= (n) && (n) <= (349490)) {
        off = (((n) - (349487)));
        if ((paylen) != (92)) {
            return failf("T10P956Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ14 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q14 mtab");
        }
        for (long _i4899 = 0; _i4899 < _T10P956CQ14_N; _i4899++) {
            b = _T10P956CQ14[_i4899][0]; v = _T10P956CQ14[_i4899][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255395: T10P956Q15: 5x92B sig 7c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349491) <= (n) && (n) <= (349495)) {
        off = (((n) - (349491)));
        if ((paylen) != (92)) {
            return failf("T10P956Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ15 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q15 mtab");
        }
        for (long _i4900 = 0; _i4900 < _T10P956CQ15_N; _i4900++) {
            b = _T10P956CQ15[_i4900][0]; v = _T10P956CQ15[_i4900][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255410: T10P956Q16: 2x92B sig bc5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349496) <= (n) && (n) <= (349497)) {
        off = (((n) - (349496)));
        if ((paylen) != (92)) {
            return failf("T10P956Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ16 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q16 mtab");
        }
        for (long _i4901 = 0; _i4901 < _T10P956CQ16_N; _i4901++) {
            b = _T10P956CQ16[_i4901][0]; v = _T10P956CQ16[_i4901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255425: T10P956Q17: IDENTICAL literal 92B (sig 7c0119b4) */
    if ((349498) <= (n) && (n) <= (349498)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956SQ17);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P956Q17 const");
        }
        printf("CLOSED T10P956Q17 N=%ld off=%ld\n", (long)(n), (long)(((n) - (349498))));
        return 0;
    }

    /* T255430: T10P956Q18: 2x92B sig bc0119b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349499) <= (n) && (n) <= (349500)) {
        off = (((n) - (349499)));
        if ((paylen) != (92)) {
            return failf("T10P956Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ18 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q18 mtab");
        }
        for (long _i4902 = 0; _i4902 < _T10P956CQ18_N; _i4902++) {
            b = _T10P956CQ18[_i4902][0]; v = _T10P956CQ18[_i4902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255445: T10P956Q19: 2x92B sig bc7519b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349501) <= (n) && (n) <= (349502)) {
        off = (((n) - (349501)));
        if ((paylen) != (92)) {
            return failf("T10P956Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q19 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ19 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q19 mtab");
        }
        for (long _i4903 = 0; _i4903 < _T10P956CQ19_N; _i4903++) {
            b = _T10P956CQ19[_i4903][0]; v = _T10P956CQ19[_i4903][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255460: T10P956Q20: 4x92B sig 3c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349503) <= (n) && (n) <= (349506)) {
        off = (((n) - (349503)));
        if ((paylen) != (92)) {
            return failf("T10P956Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ20 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q20 mtab");
        }
        for (long _i4904 = 0; _i4904 < _T10P956CQ20_N; _i4904++) {
            b = _T10P956CQ20[_i4904][0]; v = _T10P956CQ20[_i4904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255475: T10P956Q21: 5x92B sig 7c5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349507) <= (n) && (n) <= (349511)) {
        off = (((n) - (349507)));
        if ((paylen) != (92)) {
            return failf("T10P956Q21 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q21 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ21 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q21 mtab");
        }
        for (long _i4905 = 0; _i4905 < _T10P956CQ21_N; _i4905++) {
            b = _T10P956CQ21[_i4905][0]; v = _T10P956CQ21[_i4905][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255490: T10P956Q22: 2x92B sig bc5219b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349512) <= (n) && (n) <= (349513)) {
        off = (((n) - (349512)));
        if ((paylen) != (92)) {
            return failf("T10P956Q22 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q22 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ22 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q22 mtab");
        }
        for (long _i4906 = 0; _i4906 < _T10P956CQ22_N; _i4906++) {
            b = _T10P956CQ22[_i4906][0]; v = _T10P956CQ22[_i4906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255505: T10P956Q23: IDENTICAL literal 92B (sig 7c0119b4) */
    if ((349514) <= (n) && (n) <= (349514)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P956SQ23);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P956Q23 const");
        }
        printf("CLOSED T10P956Q23 N=%ld off=%ld\n", (long)(n), (long)(((n) - (349514))));
        return 0;
    }

    /* T255510: T10P956Q24: 2x92B sig bc0119b4 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((349515) <= (n) && (n) <= (349516)) {
        off = (((n) - (349515)));
        if ((paylen) != (92)) {
            return failf("T10P956Q24 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956Q24 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956MQ24 + (off) * 5), 5) == 0))) {
            return failf("T10P956Q24 mtab");
        }
        for (long _i4907 = 0; _i4907 < _T10P956CQ24_N; _i4907++) {
            b = _T10P956CQ24[_i4907][0]; v = _T10P956CQ24[_i4907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956Q24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956Q24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255525: T10P956R: 256x92B sig 0b000000 const, raw lencode exact l16, M8 b20,21,22,23,88,89,90,91 + R10 b8,9,14,15,16,17,84,85,86,87 by row */
    if ((349517) <= (n) && (n) <= (349772)) {
        off = (((n) - (349517)));
        if ((paylen) != (96)) {
            return failf("T10P956R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P956R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P956MR + (m) * 8), 8) == 0))) {
            return failf("T10P956R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P956RR + (q) * 10), 10) == 0))) {
            return failf("T10P956R rtab");
        }
        for (long _i4908 = 0; _i4908 < _T10P956CR_N; _i4908++) {
            b = _T10P956CR[_i4908][0]; v = _T10P956CR[_i4908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P956R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P956R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255546: T10P9570 singleton 92B (sig 9ca00500) */
    if ((n) == (349773)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P957S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9570 const");
        }
        printf("CLOSED T10P9570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255551: T10P9571 singleton 92B (sig 21de410b) */
    if ((n) == (349774)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P957S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9571 const");
        }
        printf("CLOSED T10P9571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255556: T10P957A: 16x92B sig a1e61db4 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((349775) <= (n) && (n) <= (349790)) {
        off = (((n) - (349775)));
        if ((paylen) != (92)) {
            return failf("T10P957A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P957A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P957MA + (off) * 10), 10) == 0))) {
            return failf("T10P957A mtab");
        }
        for (long _i4909 = 0; _i4909 < _T10P957CA_N; _i4909++) {
            b = _T10P957CA[_i4909][0]; v = _T10P957CA[_i4909][1];
            if (((pay[b])) != (v)) {
                return failf("T10P957A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P957A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255572: T10P957C: 10x92B sig a1bc8316 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((349791) <= (n) && (n) <= (349800)) {
        off = (((n) - (349791)));
        if ((paylen) != (92)) {
            return failf("T10P957C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P957C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P957MC + (off) * 4), 4) == 0))) {
            return failf("T10P957C mtab");
        }
        for (long _i4910 = 0; _i4910 < _T10P957CC_N; _i4910++) {
            b = _T10P957CC[_i4910][0]; v = _T10P957CC[_i4910][1];
            if (((pay[b])) != (v)) {
                return failf("T10P957C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P957C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255586: T10P957Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b28,29,30,35,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((349801) <= (n) && (n) <= (349864)) {
        off = (((n) - (349801)));
        if ((paylen) != (96)) {
            return failf("T10P957Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P957Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P957MQ + (m) * 8), 8) == 0))) {
            return failf("T10P957Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P957RQ + (q) * 4), 4) == 0))) {
            return failf("T10P957Q rtab");
        }
        for (long _i4911 = 0; _i4911 < _T10P957CQ_N; _i4911++) {
            b = _T10P957CQ[_i4911][0]; v = _T10P957CQ[_i4911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P957Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P957Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255605: T10P957R: 256x92B sig 16000000 const, raw lencode exact l16, M8 b40,41,42,43,84,85,86,87 + R7 b32,33,34,88,89,90,91 by row */
    if ((349865) <= (n) && (n) <= (350120)) {
        off = (((n) - (349865)));
        if ((paylen) != (96)) {
            return failf("T10P957R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P957R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P957MR + (m) * 8), 8) == 0))) {
            return failf("T10P957R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P957RR + (q) * 7), 7) == 0))) {
            return failf("T10P957R rtab");
        }
        for (long _i4912 = 0; _i4912 < _T10P957CR_N; _i4912++) {
            b = _T10P957CR[_i4912][0]; v = _T10P957CR[_i4912][1];
            if (((pay[b])) != (v)) {
                return failf("T10P957R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P957R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255625: T10P9580 singleton 92B (sig a1410b00) */
    if ((n) == (350121)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P958S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9580 const");
        }
        printf("CLOSED T10P9580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255630: T10P9581 singleton 92B (sig a1a38416) */
    if ((n) == (350122)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P958S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9581 const");
        }
        printf("CLOSED T10P9581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255635: T10P958A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b48,49,50,88,89,90,91 */
    if ((350123) <= (n) && (n) <= (350138)) {
        off = (((n) - (350123)));
        if ((paylen) != (96)) {
            return failf("T10P958A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P958A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P958MA + (off) * 7), 7) == 0))) {
            return failf("T10P958A mtab");
        }
        for (long _i4913 = 0; _i4913 < _T10P958CA_N; _i4913++) {
            b = _T10P958CA[_i4913][0]; v = _T10P958CA[_i4913][1];
            if (((pay[b])) != (v)) {
                return failf("T10P958A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P958A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255650: T10P958C: 10x92B sig a1a38416 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((350139) <= (n) && (n) <= (350148)) {
        off = (((n) - (350139)));
        if ((paylen) != (92)) {
            return failf("T10P958C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P958C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P958MC + (off) * 4), 4) == 0))) {
            return failf("T10P958C mtab");
        }
        for (long _i4914 = 0; _i4914 < _T10P958CC_N; _i4914++) {
            b = _T10P958CC[_i4914][0]; v = _T10P958CC[_i4914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P958C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P958C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255664: T10P958Q: 64x92B sig 01000000 const, raw lencode exact l16, M6 b56,57,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((350149) <= (n) && (n) <= (350212)) {
        off = (((n) - (350149)));
        if ((paylen) != (96)) {
            return failf("T10P958Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P958Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P958MQ + (m) * 6), 6) == 0))) {
            return failf("T10P958Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P958RQ + (q) * 4), 4) == 0))) {
            return failf("T10P958Q rtab");
        }
        for (long _i4915 = 0; _i4915 < _T10P958CQ_N; _i4915++) {
            b = _T10P958CQ[_i4915][0]; v = _T10P958CQ[_i4915][1];
            if (((pay[b])) != (v)) {
                return failf("T10P958Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P958Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255683: T10P958R: 256x92B sig 17000000 const, raw lencode exact l16, M8 b60,61,62,63,84,85,86,87 + R6 b56,57,88,89,90,91 by row */
    if ((350213) <= (n) && (n) <= (350468)) {
        off = (((n) - (350213)));
        if ((paylen) != (96)) {
            return failf("T10P958R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P958R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P958MR + (m) * 8), 8) == 0))) {
            return failf("T10P958R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P958RR + (q) * 6), 6) == 0))) {
            return failf("T10P958R rtab");
        }
        for (long _i4916 = 0; _i4916 < _T10P958CR_N; _i4916++) {
            b = _T10P958CR[_i4916][0]; v = _T10P958CR[_i4916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P958R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P958R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255703: T10P9590 singleton 92B (sig 21580b00) */
    if ((n) == (350469)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P959S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9590 const");
        }
        printf("CLOSED T10P9590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255708: T10P9591 singleton 92B (sig bc42b016) */
    if ((n) == (350470)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P959S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9591 const");
        }
        printf("CLOSED T10P9591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255713: T10P959A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,14,15,16,17,88,89,90,91 */
    if ((350471) <= (n) && (n) <= (350486)) {
        off = (((n) - (350471)));
        if ((paylen) != (96)) {
            return failf("T10P959A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P959A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P959MA + (off) * 10), 10) == 0))) {
            return failf("T10P959A mtab");
        }
        for (long _i4917 = 0; _i4917 < _T10P959CA_N; _i4917++) {
            b = _T10P959CA[_i4917][0]; v = _T10P959CA[_i4917][1];
            if (((pay[b])) != (v)) {
                return failf("T10P959A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P959A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255729: T10P959C: 10x92B sig 8608b016 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((350487) <= (n) && (n) <= (350496)) {
        off = (((n) - (350487)));
        if ((paylen) != (92)) {
            return failf("T10P959C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P959C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P959MC + (off) * 4), 4) == 0))) {
            return failf("T10P959C mtab");
        }
        for (long _i4918 = 0; _i4918 < _T10P959CC_N; _i4918++) {
            b = _T10P959CC[_i4918][0]; v = _T10P959CC[_i4918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P959C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P959C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255743: T10P959Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b9,17,18,19,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((350497) <= (n) && (n) <= (350560)) {
        off = (((n) - (350497)));
        if ((paylen) != (96)) {
            return failf("T10P959Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P959Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P959MQ + (m) * 8), 8) == 0))) {
            return failf("T10P959Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P959RQ + (q) * 4), 4) == 0))) {
            return failf("T10P959Q rtab");
        }
        for (long _i4919 = 0; _i4919 < _T10P959CQ_N; _i4919++) {
            b = _T10P959CQ[_i4919][0]; v = _T10P959CQ[_i4919][1];
            if (((pay[b])) != (v)) {
                return failf("T10P959Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P959Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255762: T10P959R: 256x92B sig 16000000 const, raw lencode exact l16, M8 b24,25,26,27,88,89,90,91 + R8 b9,17,18,19,84,85,86,87 by row */
    if ((350561) <= (n) && (n) <= (350816)) {
        off = (((n) - (350561)));
        if ((paylen) != (96)) {
            return failf("T10P959R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P959R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P959MR + (m) * 8), 8) == 0))) {
            return failf("T10P959R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P959RR + (q) * 8), 8) == 0))) {
            return failf("T10P959R rtab");
        }
        for (long _i4920 = 0; _i4920 < _T10P959CR_N; _i4920++) {
            b = _T10P959CR[_i4920][0]; v = _T10P959CR[_i4920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P959R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P959R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255782: T10P9600 singleton 92B (sig 19580b00) */
    if ((n) == (350817)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P960S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9600 const");
        }
        printf("CLOSED T10P9600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255787: T10P9601 singleton 92B (sig 995ab016) */
    if ((n) == (350818)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P960S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9601 const");
        }
        printf("CLOSED T10P9601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255792: T10P960A: 16x92B sig 01000000 const, raw lencode exact l16, M11 b11,28,29,30,31,35,40,88,89,90,91 */
    if ((350819) <= (n) && (n) <= (350834)) {
        off = (((n) - (350819)));
        if ((paylen) != (96)) {
            return failf("T10P960A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P960A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P960MA + (off) * 11), 11) == 0))) {
            return failf("T10P960A mtab");
        }
        for (long _i4921 = 0; _i4921 < _T10P960CA_N; _i4921++) {
            b = _T10P960CA[_i4921][0]; v = _T10P960CA[_i4921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P960A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P960A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255808: T10P960C: 10x92B sig 991c0f16 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((350835) <= (n) && (n) <= (350844)) {
        off = (((n) - (350835)));
        if ((paylen) != (92)) {
            return failf("T10P960C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P960C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P960MC + (off) * 4), 4) == 0))) {
            return failf("T10P960C mtab");
        }
        for (long _i4922 = 0; _i4922 < _T10P960CC_N; _i4922++) {
            b = _T10P960CC[_i4922][0]; v = _T10P960CC[_i4922][1];
            if (((pay[b])) != (v)) {
                return failf("T10P960C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P960C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255822: T10P960Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b40,41,42,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((350845) <= (n) && (n) <= (350908)) {
        off = (((n) - (350845)));
        if ((paylen) != (96)) {
            return failf("T10P960Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P960Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P960MQ + (m) * 7), 7) == 0))) {
            return failf("T10P960Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P960RQ + (q) * 4), 4) == 0))) {
            return failf("T10P960Q rtab");
        }
        for (long _i4923 = 0; _i4923 < _T10P960CQ_N; _i4923++) {
            b = _T10P960CQ[_i4923][0]; v = _T10P960CQ[_i4923][1];
            if (((pay[b])) != (v)) {
                return failf("T10P960Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P960Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255841: T10P960R: 256x92B sig 16000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 + R7 b40,41,42,84,85,86,87 by row */
    if ((350909) <= (n) && (n) <= (351164)) {
        off = (((n) - (350909)));
        if ((paylen) != (96)) {
            return failf("T10P960R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P960R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P960MR + (m) * 8), 8) == 0))) {
            return failf("T10P960R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P960RR + (q) * 7), 7) == 0))) {
            return failf("T10P960R rtab");
        }
        for (long _i4924 = 0; _i4924 < _T10P960CR_N; _i4924++) {
            b = _T10P960CR[_i4924][0]; v = _T10P960CR[_i4924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P960R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P960R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255861: T10P9610 singleton 92B (sig 19580b00) */
    if ((n) == (351165)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P961S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9610 const");
        }
        printf("CLOSED T10P9610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255866: T10P9611 singleton 92B (sig 997fa216) */
    if ((n) == (351166)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P961S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9611 const");
        }
        printf("CLOSED T10P9611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255871: T10P961A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b56,57,58,88,89,90,91 */
    if ((351167) <= (n) && (n) <= (351182)) {
        off = (((n) - (351167)));
        if ((paylen) != (96)) {
            return failf("T10P961A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P961A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P961MA + (off) * 7), 7) == 0))) {
            return failf("T10P961A mtab");
        }
        for (long _i4925 = 0; _i4925 < _T10P961CA_N; _i4925++) {
            b = _T10P961CA[_i4925][0]; v = _T10P961CA[_i4925][1];
            if (((pay[b])) != (v)) {
                return failf("T10P961A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P961A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255886: T10P961C: 10x92B sig 997fa216 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((351183) <= (n) && (n) <= (351192)) {
        off = (((n) - (351183)));
        if ((paylen) != (92)) {
            return failf("T10P961C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P961C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P961MC + (off) * 4), 4) == 0))) {
            return failf("T10P961C mtab");
        }
        for (long _i4926 = 0; _i4926 < _T10P961CC_N; _i4926++) {
            b = _T10P961CC[_i4926][0]; v = _T10P961CC[_i4926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P961C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P961C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255900: T10P961Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b60,61,62,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((351193) <= (n) && (n) <= (351256)) {
        off = (((n) - (351193)));
        if ((paylen) != (96)) {
            return failf("T10P961Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P961Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P961MQ + (m) * 7), 7) == 0))) {
            return failf("T10P961Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P961RQ + (q) * 4), 4) == 0))) {
            return failf("T10P961Q rtab");
        }
        for (long _i4927 = 0; _i4927 < _T10P961CQ_N; _i4927++) {
            b = _T10P961CQ[_i4927][0]; v = _T10P961CQ[_i4927][1];
            if (((pay[b])) != (v)) {
                return failf("T10P961Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P961Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255919: T10P961R: 256x92B sig 16000000 const, raw lencode exact l16, M10 b8,9,13,14,15,16,88,89,90,91 + R7 b60,61,62,84,85,86,87 by row */
    if ((351257) <= (n) && (n) <= (351512)) {
        off = (((n) - (351257)));
        if ((paylen) != (96)) {
            return failf("T10P961R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P961R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P961MR + (m) * 10), 10) == 0))) {
            return failf("T10P961R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P961RR + (q) * 7), 7) == 0))) {
            return failf("T10P961R rtab");
        }
        for (long _i4928 = 0; _i4928 < _T10P961CR_N; _i4928++) {
            b = _T10P961CR[_i4928][0]; v = _T10P961CR[_i4928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P961R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P961R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255940: T10P9620 singleton 92B (sig 19c90b00) */
    if ((n) == (351513)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P962S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9620 const");
        }
        printf("CLOSED T10P9620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T255945: T10P9621 singleton 92B (sig a9899217) */
    if ((n) == (351514)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P962S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9621 const");
        }
        printf("CLOSED T10P9621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T255950: T10P962A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b9,17,18,19,88,89,90,91 */
    if ((351515) <= (n) && (n) <= (351530)) {
        off = (((n) - (351515)));
        if ((paylen) != (96)) {
            return failf("T10P962A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P962A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P962MA + (off) * 8), 8) == 0))) {
            return failf("T10P962A mtab");
        }
        for (long _i4929 = 0; _i4929 < _T10P962CA_N; _i4929++) {
            b = _T10P962CA[_i4929][0]; v = _T10P962CA[_i4929][1];
            if (((pay[b])) != (v)) {
                return failf("T10P962A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P962A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255965: T10P962C: 10x92B sig 9ab09217 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((351531) <= (n) && (n) <= (351540)) {
        off = (((n) - (351531)));
        if ((paylen) != (92)) {
            return failf("T10P962C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P962C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P962MC + (off) * 5), 5) == 0))) {
            return failf("T10P962C mtab");
        }
        for (long _i4930 = 0; _i4930 < _T10P962CC_N; _i4930++) {
            b = _T10P962CC[_i4930][0]; v = _T10P962CC[_i4930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P962C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P962C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255980: T10P962Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b28,29,30,31,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((351541) <= (n) && (n) <= (351604)) {
        off = (((n) - (351541)));
        if ((paylen) != (96)) {
            return failf("T10P962Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P962Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P962MQ + (m) * 8), 8) == 0))) {
            return failf("T10P962Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P962RQ + (q) * 4), 4) == 0))) {
            return failf("T10P962Q rtab");
        }
        for (long _i4931 = 0; _i4931 < _T10P962CQ_N; _i4931++) {
            b = _T10P962CQ[_i4931][0]; v = _T10P962CQ[_i4931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P962Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P962Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T255999: T10P962R: 256x92B sig 13000000 const, raw lencode exact l16, M9 b8,9,10,19,35,88,89,90,91 + R8 b28,29,30,31,84,85,86,87 by row */
    if ((351605) <= (n) && (n) <= (351860)) {
        off = (((n) - (351605)));
        if ((paylen) != (96)) {
            return failf("T10P962R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P962R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P962MR + (m) * 9), 9) == 0))) {
            return failf("T10P962R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P962RR + (q) * 8), 8) == 0))) {
            return failf("T10P962R rtab");
        }
        for (long _i4932 = 0; _i4932 < _T10P962CR_N; _i4932++) {
            b = _T10P962CR[_i4932][0]; v = _T10P962CR[_i4932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P962R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P962R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256020: T10P9630 singleton 92B (sig 1ac90b00) */
    if ((n) == (351861)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P963S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9630 const");
        }
        printf("CLOSED T10P9630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256025: T10P9631 singleton 92B (sig 9ae20e17) */
    if ((n) == (351862)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P963S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9631 const");
        }
        printf("CLOSED T10P9631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256030: T10P963A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b40,41,42,43,44,45,88,89,90,91 */
    if ((351863) <= (n) && (n) <= (351878)) {
        off = (((n) - (351863)));
        if ((paylen) != (96)) {
            return failf("T10P963A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P963A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P963MA + (off) * 10), 10) == 0))) {
            return failf("T10P963A mtab");
        }
        for (long _i4933 = 0; _i4933 < _T10P963CA_N; _i4933++) {
            b = _T10P963CA[_i4933][0]; v = _T10P963CA[_i4933][1];
            if (((pay[b])) != (v)) {
                return failf("T10P963A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P963A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256046: T10P963C: 10x92B sig 9a486317 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((351879) <= (n) && (n) <= (351888)) {
        off = (((n) - (351879)));
        if ((paylen) != (92)) {
            return failf("T10P963C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P963C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P963MC + (off) * 4), 4) == 0))) {
            return failf("T10P963C mtab");
        }
        for (long _i4934 = 0; _i4934 < _T10P963CC_N; _i4934++) {
            b = _T10P963CC[_i4934][0]; v = _T10P963CC[_i4934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P963C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P963C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256060: T10P963Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((351889) <= (n) && (n) <= (351952)) {
        off = (((n) - (351889)));
        if ((paylen) != (96)) {
            return failf("T10P963Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P963Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P963MQ + (m) * 8), 8) == 0))) {
            return failf("T10P963Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P963RQ + (q) * 4), 4) == 0))) {
            return failf("T10P963Q rtab");
        }
        for (long _i4935 = 0; _i4935 < _T10P963CQ_N; _i4935++) {
            b = _T10P963CQ[_i4935][0]; v = _T10P963CQ[_i4935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P963Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P963Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256079: T10P963R: 256x92B sig 17000000 const, raw lencode exact l16, M7 b56,57,58,88,89,90,91 + R8 b48,49,50,51,84,85,86,87 by row */
    if ((351953) <= (n) && (n) <= (352208)) {
        off = (((n) - (351953)));
        if ((paylen) != (96)) {
            return failf("T10P963R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P963R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P963MR + (m) * 7), 7) == 0))) {
            return failf("T10P963R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P963RR + (q) * 8), 8) == 0))) {
            return failf("T10P963R rtab");
        }
        for (long _i4936 = 0; _i4936 < _T10P963CR_N; _i4936++) {
            b = _T10P963CR[_i4936][0]; v = _T10P963CR[_i4936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P963R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P963R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256099: T10P9640 singleton 92B (sig 9a8a0b00) */
    if ((n) == (352209)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P964S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9640 const");
        }
        printf("CLOSED T10P9640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256104: T10P9641 singleton 92B (sig 9a486317) */
    if ((n) == (352210)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P964S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9641 const");
        }
        printf("CLOSED T10P9641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256109: T10P964A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b60,61,62,63,88,89,90,91 */
    if ((352211) <= (n) && (n) <= (352226)) {
        off = (((n) - (352211)));
        if ((paylen) != (96)) {
            return failf("T10P964A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P964A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P964MA + (off) * 8), 8) == 0))) {
            return failf("T10P964A mtab");
        }
        for (long _i4937 = 0; _i4937 < _T10P964CA_N; _i4937++) {
            b = _T10P964CA[_i4937][0]; v = _T10P964CA[_i4937][1];
            if (((pay[b])) != (v)) {
                return failf("T10P964A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P964A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256124: T10P964C: 10x92B sig fc341518 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((352227) <= (n) && (n) <= (352236)) {
        off = (((n) - (352227)));
        if ((paylen) != (92)) {
            return failf("T10P964C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P964C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P964MC + (off) * 5), 5) == 0))) {
            return failf("T10P964C mtab");
        }
        for (long _i4938 = 0; _i4938 < _T10P964CC_N; _i4938++) {
            b = _T10P964CC[_i4938][0]; v = _T10P964CC[_i4938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P964C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P964C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256139: T10P964Q: 64x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,14,15,16,17,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((352237) <= (n) && (n) <= (352300)) {
        off = (((n) - (352237)));
        if ((paylen) != (96)) {
            return failf("T10P964Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P964Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P964MQ + (m) * 10), 10) == 0))) {
            return failf("T10P964Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P964RQ + (q) * 4), 4) == 0))) {
            return failf("T10P964Q rtab");
        }
        for (long _i4939 = 0; _i4939 < _T10P964CQ_N; _i4939++) {
            b = _T10P964CQ[_i4939][0]; v = _T10P964CQ[_i4939][1];
            if (((pay[b])) != (v)) {
                return failf("T10P964Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P964Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256159: T10P964R: 256x92B sig 18000000 const, raw lencode exact l16, M10 b20,21,22,23,24,25,88,89,90,91 + R10 b8,9,14,15,16,17,84,85,86,87 by row */
    if ((352301) <= (n) && (n) <= (352556)) {
        off = (((n) - (352301)));
        if ((paylen) != (96)) {
            return failf("T10P964R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P964R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P964MR + (m) * 10), 10) == 0))) {
            return failf("T10P964R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P964RR + (q) * 10), 10) == 0))) {
            return failf("T10P964R rtab");
        }
        for (long _i4940 = 0; _i4940 < _T10P964CR_N; _i4940++) {
            b = _T10P964CR[_i4940][0]; v = _T10P964CR[_i4940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P964R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P964R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256181: T10P9650 singleton 92B (sig 9a0a0c00) */
    if ((n) == (352557)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P965S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9650 const");
        }
        printf("CLOSED T10P9650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256186: T10P9651 singleton 92B (sig ea741518) */
    if ((n) == (352558)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P965S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9651 const");
        }
        printf("CLOSED T10P9651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256191: T10P965A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b28,29,30,31,32,33,88,89,90,91 */
    if ((352559) <= (n) && (n) <= (352574)) {
        off = (((n) - (352559)));
        if ((paylen) != (96)) {
            return failf("T10P965A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P965A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P965MA + (off) * 10), 10) == 0))) {
            return failf("T10P965A mtab");
        }
        for (long _i4941 = 0; _i4941 < _T10P965CA_N; _i4941++) {
            b = _T10P965CA[_i4941][0]; v = _T10P965CA[_i4941][1];
            if (((pay[b])) != (v)) {
                return failf("T10P965A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P965A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256207: T10P965C: 10x92B sig ea741518 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((352575) <= (n) && (n) <= (352584)) {
        off = (((n) - (352575)));
        if ((paylen) != (92)) {
            return failf("T10P965C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P965C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P965MC + (off) * 4), 4) == 0))) {
            return failf("T10P965C mtab");
        }
        for (long _i4942 = 0; _i4942 < _T10P965CC_N; _i4942++) {
            b = _T10P965CC[_i4942][0]; v = _T10P965CC[_i4942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P965C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P965C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256221: T10P965Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b28,29,30,31,35,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((352585) <= (n) && (n) <= (352648)) {
        off = (((n) - (352585)));
        if ((paylen) != (96)) {
            return failf("T10P965Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P965Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P965MQ + (m) * 9), 9) == 0))) {
            return failf("T10P965Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P965RQ + (q) * 4), 4) == 0))) {
            return failf("T10P965Q rtab");
        }
        for (long _i4943 = 0; _i4943 < _T10P965CQ_N; _i4943++) {
            b = _T10P965CQ[_i4943][0]; v = _T10P965CQ[_i4943][1];
            if (((pay[b])) != (v)) {
                return failf("T10P965Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P965Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256241: T10P965R: 256x92B sig 18000000 const, raw lencode exact l16, M9 b40,41,42,43,44,84,85,86,87 + R8 b32,33,34,35,88,89,90,91 by row */
    if ((352649) <= (n) && (n) <= (352904)) {
        off = (((n) - (352649)));
        if ((paylen) != (96)) {
            return failf("T10P965R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P965R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P965MR + (m) * 9), 9) == 0))) {
            return failf("T10P965R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P965RR + (q) * 8), 8) == 0))) {
            return failf("T10P965R rtab");
        }
        for (long _i4944 = 0; _i4944 < _T10P965CR_N; _i4944++) {
            b = _T10P965CR[_i4944][0]; v = _T10P965CR[_i4944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P965R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P965R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256262: T10P9660 singleton 92B (sig ea0a0c00) */
    if ((n) == (352905)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P966S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9660 const");
        }
        printf("CLOSED T10P9660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256267: T10P9661 singleton 92B (sig ea5a2b18) */
    if ((n) == (352906)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P966S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9661 const");
        }
        printf("CLOSED T10P9661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256272: T10P966A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 */
    if ((352907) <= (n) && (n) <= (352922)) {
        off = (((n) - (352907)));
        if ((paylen) != (96)) {
            return failf("T10P966A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P966A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P966MA + (off) * 8), 8) == 0))) {
            return failf("T10P966A mtab");
        }
        for (long _i4945 = 0; _i4945 < _T10P966CA_N; _i4945++) {
            b = _T10P966CA[_i4945][0]; v = _T10P966CA[_i4945][1];
            if (((pay[b])) != (v)) {
                return failf("T10P966A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P966A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256287: T10P966C: 10x92B sig ea5a2b18 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((352923) <= (n) && (n) <= (352932)) {
        off = (((n) - (352923)));
        if ((paylen) != (92)) {
            return failf("T10P966C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P966C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P966MC + (off) * 4), 4) == 0))) {
            return failf("T10P966C mtab");
        }
        for (long _i4946 = 0; _i4946 < _T10P966CC_N; _i4946++) {
            b = _T10P966CC[_i4946][0]; v = _T10P966CC[_i4946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P966C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P966C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256301: T10P966Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b46,56,57,58,59,88,89,90,91 + R3 b92,94,95 by row */
    if ((352933) <= (n) && (n) <= (352996)) {
        off = (((n) - (352933)));
        if ((paylen) != (96)) {
            return failf("T10P966Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P966Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P966MQ + (m) * 9), 9) == 0))) {
            return failf("T10P966Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[94]));
        _s0[2] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P966RQ + (q) * 3), 3) == 0))) {
            return failf("T10P966Q rtab");
        }
        for (long _i4947 = 0; _i4947 < _T10P966CQ_N; _i4947++) {
            b = _T10P966CQ[_i4947][0]; v = _T10P966CQ[_i4947][1];
            if (((pay[b])) != (v)) {
                return failf("T10P966Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P966Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256321: T10P966R: 256x92B sig 18000000 const, raw lencode exact l16, M9 b6,60,61,62,63,84,85,86,87 + R9 b46,56,57,58,59,88,89,90,91 by row */
    if ((352997) <= (n) && (n) <= (353252)) {
        off = (((n) - (352997)));
        if ((paylen) != (96)) {
            return failf("T10P966R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P966R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P966MR + (m) * 9), 9) == 0))) {
            return failf("T10P966R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P966RR + (q) * 9), 9) == 0))) {
            return failf("T10P966R rtab");
        }
        for (long _i4948 = 0; _i4948 < _T10P966CR_N; _i4948++) {
            b = _T10P966CR[_i4948][0]; v = _T10P966CR[_i4948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P966R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P966R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256343: T10P9670 singleton 92B (sig 6a690c00) */
    if ((n) == (353253)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P967S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9670 const");
        }
        printf("CLOSED T10P9670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256348: T10P9671 singleton 92B (sig 7cd5d218) */
    if ((n) == (353254)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P967S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9671 const");
        }
        printf("CLOSED T10P9671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256353: T10P967A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,14,15,16,17,88,89,90,91 */
    if ((353255) <= (n) && (n) <= (353270)) {
        off = (((n) - (353255)));
        if ((paylen) != (96)) {
            return failf("T10P967A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P967A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P967MA + (off) * 10), 10) == 0))) {
            return failf("T10P967A mtab");
        }
        for (long _i4949 = 0; _i4949 < _T10P967CA_N; _i4949++) {
            b = _T10P967CA[_i4949][0]; v = _T10P967CA[_i4949][1];
            if (((pay[b])) != (v)) {
                return failf("T10P967A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P967A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256369: T10P967C: 10x92B sig cfe5d218 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((353271) <= (n) && (n) <= (353280)) {
        off = (((n) - (353271)));
        if ((paylen) != (92)) {
            return failf("T10P967C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P967C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P967MC + (off) * 4), 4) == 0))) {
            return failf("T10P967C mtab");
        }
        for (long _i4950 = 0; _i4950 < _T10P967CC_N; _i4950++) {
            b = _T10P967CC[_i4950][0]; v = _T10P967CC[_i4950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P967C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P967C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256383: T10P967Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b17,18,19,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((353281) <= (n) && (n) <= (353344)) {
        off = (((n) - (353281)));
        if ((paylen) != (96)) {
            return failf("T10P967Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P967Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P967MQ + (m) * 7), 7) == 0))) {
            return failf("T10P967Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P967RQ + (q) * 4), 4) == 0))) {
            return failf("T10P967Q rtab");
        }
        for (long _i4951 = 0; _i4951 < _T10P967CQ_N; _i4951++) {
            b = _T10P967CQ[_i4951][0]; v = _T10P967CQ[_i4951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P967Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P967Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256402: T10P967R: 256x92B sig 18000000 const, raw lencode exact l16, M7 b24,25,26,88,89,90,91 + R7 b17,18,19,84,85,86,87 by row */
    if ((353345) <= (n) && (n) <= (353600)) {
        off = (((n) - (353345)));
        if ((paylen) != (96)) {
            return failf("T10P967R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P967R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P967MR + (m) * 7), 7) == 0))) {
            return failf("T10P967R mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P967RR + (q) * 7), 7) == 0))) {
            return failf("T10P967R rtab");
        }
        for (long _i4952 = 0; _i4952 < _T10P967CR_N; _i4952++) {
            b = _T10P967CR[_i4952][0]; v = _T10P967CR[_i4952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P967R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P967R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256422: T10P9680 singleton 92B (sig 28690c00) */
    if ((n) == (353601)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P968S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9680 const");
        }
        printf("CLOSED T10P9680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256427: T10P9681 singleton 92B (sig a8f8d218) */
    if ((n) == (353602)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P968S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9681 const");
        }
        printf("CLOSED T10P9681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256432: T10P968A: 16x92B sig 01000000 const, raw lencode exact l16, M11 b11,28,29,30,31,35,40,88,89,90,91 */
    if ((353603) <= (n) && (n) <= (353618)) {
        off = (((n) - (353603)));
        if ((paylen) != (96)) {
            return failf("T10P968A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P968A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P968MA + (off) * 11), 11) == 0))) {
            return failf("T10P968A mtab");
        }
        for (long _i4953 = 0; _i4953 < _T10P968CA_N; _i4953++) {
            b = _T10P968CA[_i4953][0]; v = _T10P968CA[_i4953][1];
            if (((pay[b])) != (v)) {
                return failf("T10P968A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P968A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256448: T10P968C: 10x92B sig a8316318 const, raw lencode exact l16, M5 b31,88,89,90,91 */
    if ((353619) <= (n) && (n) <= (353628)) {
        off = (((n) - (353619)));
        if ((paylen) != (92)) {
            return failf("T10P968C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P968C lencode");
        }
        _s0[0] = (uint8_t)((pay[31]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P968MC + (off) * 5), 5) == 0))) {
            return failf("T10P968C mtab");
        }
        for (long _i4954 = 0; _i4954 < _T10P968CC_N; _i4954++) {
            b = _T10P968CC[_i4954][0]; v = _T10P968CC[_i4954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P968C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P968C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256463: T10P968Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b40,41,42,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((353629) <= (n) && (n) <= (353692)) {
        off = (((n) - (353629)));
        if ((paylen) != (96)) {
            return failf("T10P968Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P968Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P968MQ + (m) * 7), 7) == 0))) {
            return failf("T10P968Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P968RQ + (q) * 4), 4) == 0))) {
            return failf("T10P968Q rtab");
        }
        for (long _i4955 = 0; _i4955 < _T10P968CQ_N; _i4955++) {
            b = _T10P968CQ[_i4955][0]; v = _T10P968CQ[_i4955][1];
            if (((pay[b])) != (v)) {
                return failf("T10P968Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P968Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256482: T10P968R: 256x92B sig 18000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 + R7 b40,41,42,84,85,86,87 by row */
    if ((353693) <= (n) && (n) <= (353948)) {
        off = (((n) - (353693)));
        if ((paylen) != (96)) {
            return failf("T10P968R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P968R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P968MR + (m) * 8), 8) == 0))) {
            return failf("T10P968R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P968RR + (q) * 7), 7) == 0))) {
            return failf("T10P968R rtab");
        }
        for (long _i4956 = 0; _i4956 < _T10P968CR_N; _i4956++) {
            b = _T10P968CR[_i4956][0]; v = _T10P968CR[_i4956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P968R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P968R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256502: T10P9690 singleton 92B (sig 28690c00) */
    if ((n) == (353949)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P969S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9690 const");
        }
        printf("CLOSED T10P9690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256507: T10P9691 singleton 92B (sig a8d73018) */
    if ((n) == (353950)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P969S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9691 const");
        }
        printf("CLOSED T10P9691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256512: T10P969A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b46,47,56,57,58,59,88,89,90,91 */
    if ((353951) <= (n) && (n) <= (353966)) {
        off = (((n) - (353951)));
        if ((paylen) != (96)) {
            return failf("T10P969A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P969A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P969MA + (off) * 10), 10) == 0))) {
            return failf("T10P969A mtab");
        }
        for (long _i4957 = 0; _i4957 < _T10P969CA_N; _i4957++) {
            b = _T10P969CA[_i4957][0]; v = _T10P969CA[_i4957][1];
            if (((pay[b])) != (v)) {
                return failf("T10P969A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P969A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256528: T10P969C: 10x92B sig a8d73018 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((353967) <= (n) && (n) <= (353976)) {
        off = (((n) - (353967)));
        if ((paylen) != (92)) {
            return failf("T10P969C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P969C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P969MC + (off) * 4), 4) == 0))) {
            return failf("T10P969C mtab");
        }
        for (long _i4958 = 0; _i4958 < _T10P969CC_N; _i4958++) {
            b = _T10P969CC[_i4958][0]; v = _T10P969CC[_i4958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P969C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P969C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256542: T10P969Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b60,61,62,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((353977) <= (n) && (n) <= (354040)) {
        off = (((n) - (353977)));
        if ((paylen) != (96)) {
            return failf("T10P969Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P969Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P969MQ + (m) * 7), 7) == 0))) {
            return failf("T10P969Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P969RQ + (q) * 4), 4) == 0))) {
            return failf("T10P969Q rtab");
        }
        for (long _i4959 = 0; _i4959 < _T10P969CQ_N; _i4959++) {
            b = _T10P969CQ[_i4959][0]; v = _T10P969CQ[_i4959][1];
            if (((pay[b])) != (v)) {
                return failf("T10P969Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P969Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256561: T10P969R: 256x92B sig 18000000 const, raw lencode exact l16, M10 b8,9,13,14,15,16,88,89,90,91 + R7 b60,61,62,84,85,86,87 by row */
    if ((354041) <= (n) && (n) <= (354296)) {
        off = (((n) - (354041)));
        if ((paylen) != (96)) {
            return failf("T10P969R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P969R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P969MR + (m) * 10), 10) == 0))) {
            return failf("T10P969R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P969RR + (q) * 7), 7) == 0))) {
            return failf("T10P969R rtab");
        }
        for (long _i4960 = 0; _i4960 < _T10P969CR_N; _i4960++) {
            b = _T10P969CR[_i4960][0]; v = _T10P969CR[_i4960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P969R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P969R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256582: T10P9700 singleton 92B (sig a8380c00) */
    if ((n) == (354297)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P970S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9700 const");
        }
        printf("CLOSED T10P9700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256587: T10P9701 singleton 92B (sig f5c37118) */
    if ((n) == (354298)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P970S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9701 const");
        }
        printf("CLOSED T10P9701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256592: T10P970A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,17,18,19,20,88,89,90,91 */
    if ((354299) <= (n) && (n) <= (354314)) {
        off = (((n) - (354299)));
        if ((paylen) != (96)) {
            return failf("T10P970A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P970A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P970MA + (off) * 10), 10) == 0))) {
            return failf("T10P970A mtab");
        }
        for (long _i4961 = 0; _i4961 < _T10P970CA_N; _i4961++) {
            b = _T10P970CA[_i4961][0]; v = _T10P970CA[_i4961][1];
            if (((pay[b])) != (v)) {
                return failf("T10P970A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P970A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256608: T10P970C: 10x92B sig 49f67118 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((354315) <= (n) && (n) <= (354324)) {
        off = (((n) - (354315)));
        if ((paylen) != (92)) {
            return failf("T10P970C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P970C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P970MC + (off) * 4), 4) == 0))) {
            return failf("T10P970C mtab");
        }
        for (long _i4962 = 0; _i4962 < _T10P970CC_N; _i4962++) {
            b = _T10P970CC[_i4962][0]; v = _T10P970CC[_i4962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P970C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P970C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256622: T10P970Q: 64x92B sig 01000000 const, raw lencode exact l16, M10 b28,29,30,31,32,33,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((354325) <= (n) && (n) <= (354388)) {
        off = (((n) - (354325)));
        if ((paylen) != (96)) {
            return failf("T10P970Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P970Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P970MQ + (m) * 10), 10) == 0))) {
            return failf("T10P970Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P970RQ + (q) * 4), 4) == 0))) {
            return failf("T10P970Q rtab");
        }
        for (long _i4963 = 0; _i4963 < _T10P970CQ_N; _i4963++) {
            b = _T10P970CQ[_i4963][0]; v = _T10P970CQ[_i4963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P970Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P970Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256642: T10P970R: 256x92B sig multi(48) const, raw lencode exact l16, M12 b0,8,9,10,11,19,35,40,88,89,90,91 + R10 b28,29,30,31,32,33,84,85,86,87 by row */
    if ((354389) <= (n) && (n) <= (354644)) {
        off = (((n) - (354389)));
        if ((paylen) != (96)) {
            return failf("T10P970R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P970R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[40]));
        _s0[8] = (uint8_t)((pay[88]));
        _s0[9] = (uint8_t)((pay[89]));
        _s0[10] = (uint8_t)((pay[90]));
        _s0[11] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P970MR + (m) * 12), 12) == 0))) {
            return failf("T10P970R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P970RR + (q) * 10), 10) == 0))) {
            return failf("T10P970R rtab");
        }
        for (long _i4964 = 0; _i4964 < _T10P970CR_N; _i4964++) {
            b = _T10P970CR[_i4964][0]; v = _T10P970CR[_i4964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P970R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P970R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256664: T10P9710 singleton 92B (sig c9380c00) */
    if ((n) == (354645)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P971S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9710 const");
        }
        printf("CLOSED T10P9710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256669: T10P9711 singleton 92B (sig c93e7918) */
    if ((n) == (354646)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P971S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9711 const");
        }
        printf("CLOSED T10P9711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256674: T10P971A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b40,41,42,88,89,90,91 */
    if ((354647) <= (n) && (n) <= (354662)) {
        off = (((n) - (354647)));
        if ((paylen) != (96)) {
            return failf("T10P971A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P971A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P971MA + (off) * 7), 7) == 0))) {
            return failf("T10P971A mtab");
        }
        for (long _i4965 = 0; _i4965 < _T10P971CA_N; _i4965++) {
            b = _T10P971CA[_i4965][0]; v = _T10P971CA[_i4965][1];
            if (((pay[b])) != (v)) {
                return failf("T10P971A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P971A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256689: T10P971C: 10x92B sig c979c818 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((354663) <= (n) && (n) <= (354672)) {
        off = (((n) - (354663)));
        if ((paylen) != (92)) {
            return failf("T10P971C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P971C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P971MC + (off) * 4), 4) == 0))) {
            return failf("T10P971C mtab");
        }
        for (long _i4966 = 0; _i4966 < _T10P971CC_N; _i4966++) {
            b = _T10P971CC[_i4966][0]; v = _T10P971CC[_i4966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P971C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P971C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256703: T10P971Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b48,49,50,51,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((354673) <= (n) && (n) <= (354736)) {
        off = (((n) - (354673)));
        if ((paylen) != (96)) {
            return failf("T10P971Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P971Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P971MQ + (m) * 8), 8) == 0))) {
            return failf("T10P971Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P971RQ + (q) * 4), 4) == 0))) {
            return failf("T10P971Q rtab");
        }
        for (long _i4967 = 0; _i4967 < _T10P971CQ_N; _i4967++) {
            b = _T10P971CQ[_i4967][0]; v = _T10P971CQ[_i4967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P971Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P971Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256722: T10P971R: 256x92B sig 18000000 const, raw lencode exact l16, M8 b56,57,58,59,88,89,90,91 + R8 b48,49,50,51,84,85,86,87 by row */
    if ((354737) <= (n) && (n) <= (354992)) {
        off = (((n) - (354737)));
        if ((paylen) != (96)) {
            return failf("T10P971R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P971R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P971MR + (m) * 8), 8) == 0))) {
            return failf("T10P971R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P971RR + (q) * 8), 8) == 0))) {
            return failf("T10P971R rtab");
        }
        for (long _i4968 = 0; _i4968 < _T10P971CR_N; _i4968++) {
            b = _T10P971CR[_i4968][0]; v = _T10P971CR[_i4968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P971R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P971R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256742: T10P9720 singleton 92B (sig c95f0c00) */
    if ((n) == (354993)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P972S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9720 const");
        }
        printf("CLOSED T10P9720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256747: T10P9721 singleton 92B (sig c979c818) */
    if ((n) == (354994)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P972S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9721 const");
        }
        printf("CLOSED T10P9721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256752: T10P972A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b60,61,62,88,89,90,91 */
    if ((354995) <= (n) && (n) <= (355010)) {
        off = (((n) - (354995)));
        if ((paylen) != (96)) {
            return failf("T10P972A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P972A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P972MA + (off) * 7), 7) == 0))) {
            return failf("T10P972A mtab");
        }
        for (long _i4969 = 0; _i4969 < _T10P972CA_N; _i4969++) {
            b = _T10P972CA[_i4969][0]; v = _T10P972CA[_i4969][1];
            if (((pay[b])) != (v)) {
                return failf("T10P972A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P972A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256767: T10P972C: 10x92B sig bc93bf19 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((355011) <= (n) && (n) <= (355020)) {
        off = (((n) - (355011)));
        if ((paylen) != (92)) {
            return failf("T10P972C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P972C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P972MC + (off) * 5), 5) == 0))) {
            return failf("T10P972C mtab");
        }
        for (long _i4970 = 0; _i4970 < _T10P972CC_N; _i4970++) {
            b = _T10P972CC[_i4970][0]; v = _T10P972CC[_i4970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P972C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P972C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256782: T10P972Q: 64x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,14,15,16,17,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((355021) <= (n) && (n) <= (355084)) {
        off = (((n) - (355021)));
        if ((paylen) != (96)) {
            return failf("T10P972Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P972Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P972MQ + (m) * 10), 10) == 0))) {
            return failf("T10P972Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P972RQ + (q) * 4), 4) == 0))) {
            return failf("T10P972Q rtab");
        }
        for (long _i4971 = 0; _i4971 < _T10P972CQ_N; _i4971++) {
            b = _T10P972CQ[_i4971][0]; v = _T10P972CQ[_i4971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P972Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P972Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256802: T10P972R: 256x92B sig 19000000 const, raw lencode exact l16, M10 b20,21,22,23,24,25,88,89,90,91 + R10 b8,9,14,15,16,17,84,85,86,87 by row */
    if ((355085) <= (n) && (n) <= (355340)) {
        off = (((n) - (355085)));
        if ((paylen) != (96)) {
            return failf("T10P972R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P972R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P972MR + (m) * 10), 10) == 0))) {
            return failf("T10P972R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P972RR + (q) * 10), 10) == 0))) {
            return failf("T10P972R rtab");
        }
        for (long _i4972 = 0; _i4972 < _T10P972CR_N; _i4972++) {
            b = _T10P972CR[_i4972][0]; v = _T10P972CR[_i4972][1];
            if (((pay[b])) != (v)) {
                return failf("T10P972R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P972R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256824: T10P9730 singleton 92B (sig c9df0c00) */
    if ((n) == (355341)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P973S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9730 const");
        }
        printf("CLOSED T10P9730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256829: T10P9731 singleton 92B (sig c19abf19) */
    if ((n) == (355342)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P973S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9731 const");
        }
        printf("CLOSED T10P9731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256834: T10P973A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b28,29,30,88,89,90,91 */
    if ((355343) <= (n) && (n) <= (355358)) {
        off = (((n) - (355343)));
        if ((paylen) != (96)) {
            return failf("T10P973A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P973A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P973MA + (off) * 7), 7) == 0))) {
            return failf("T10P973A mtab");
        }
        for (long _i4973 = 0; _i4973 < _T10P973CA_N; _i4973++) {
            b = _T10P973CA[_i4973][0]; v = _T10P973CA[_i4973][1];
            if (((pay[b])) != (v)) {
                return failf("T10P973A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P973A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256849: T10P973C: 10x92B sig c19abf19 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((355359) <= (n) && (n) <= (355368)) {
        off = (((n) - (355359)));
        if ((paylen) != (92)) {
            return failf("T10P973C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P973C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P973MC + (off) * 5), 5) == 0))) {
            return failf("T10P973C mtab");
        }
        for (long _i4974 = 0; _i4974 < _T10P973CC_N; _i4974++) {
            b = _T10P973CC[_i4974][0]; v = _T10P973CC[_i4974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P973C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P973C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256864: T10P973Q: 64x92B sig 01000000 const, raw lencode exact l16, M11 b11,28,29,30,31,35,40,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((355369) <= (n) && (n) <= (355432)) {
        off = (((n) - (355369)));
        if ((paylen) != (96)) {
            return failf("T10P973Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P973Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P973MQ + (m) * 11), 11) == 0))) {
            return failf("T10P973Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P973RQ + (q) * 4), 4) == 0))) {
            return failf("T10P973Q rtab");
        }
        for (long _i4975 = 0; _i4975 < _T10P973CQ_N; _i4975++) {
            b = _T10P973CQ[_i4975][0]; v = _T10P973CQ[_i4975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P973Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P973Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256884: T10P973R: 256x92B sig 19000000 const, raw lencode exact l16, M8 b40,41,42,43,84,85,86,87 + R10 b32,33,34,35,36,37,88,89,90,91 by row */
    if ((355433) <= (n) && (n) <= (355688)) {
        off = (((n) - (355433)));
        if ((paylen) != (96)) {
            return failf("T10P973R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P973R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P973MR + (m) * 8), 8) == 0))) {
            return failf("T10P973R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P973RR + (q) * 10), 10) == 0))) {
            return failf("T10P973R rtab");
        }
        for (long _i4976 = 0; _i4976 < _T10P973CR_N; _i4976++) {
            b = _T10P973CR[_i4976][0]; v = _T10P973CR[_i4976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P973R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P973R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256905: T10P9740 singleton 92B (sig c1df0c00) */
    if ((n) == (355689)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P974S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9740 const");
        }
        printf("CLOSED T10P9740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256910: T10P9741 singleton 92B (sig c1b18d19) */
    if ((n) == (355690)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P974S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9741 const");
        }
        printf("CLOSED T10P9741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256915: T10P974A: 16x92B sig 01000000 const, raw lencode exact l16, M6 b48,49,88,89,90,91 */
    if ((355691) <= (n) && (n) <= (355706)) {
        off = (((n) - (355691)));
        if ((paylen) != (96)) {
            return failf("T10P974A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P974A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P974MA + (off) * 6), 6) == 0))) {
            return failf("T10P974A mtab");
        }
        for (long _i4977 = 0; _i4977 < _T10P974CA_N; _i4977++) {
            b = _T10P974CA[_i4977][0]; v = _T10P974CA[_i4977][1];
            if (((pay[b])) != (v)) {
                return failf("T10P974A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P974A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256930: T10P974C: 10x92B sig c1b18d19 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((355707) <= (n) && (n) <= (355716)) {
        off = (((n) - (355707)));
        if ((paylen) != (92)) {
            return failf("T10P974C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P974C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P974MC + (off) * 4), 4) == 0))) {
            return failf("T10P974C mtab");
        }
        for (long _i4978 = 0; _i4978 < _T10P974CC_N; _i4978++) {
            b = _T10P974CC[_i4978][0]; v = _T10P974CC[_i4978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P974C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P974C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256944: T10P974Q: 64x92B sig 01000000 const, raw lencode exact l16, M10 b46,47,56,57,58,59,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((355717) <= (n) && (n) <= (355780)) {
        off = (((n) - (355717)));
        if ((paylen) != (96)) {
            return failf("T10P974Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P974Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P974MQ + (m) * 10), 10) == 0))) {
            return failf("T10P974Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P974RQ + (q) * 4), 4) == 0))) {
            return failf("T10P974Q rtab");
        }
        for (long _i4979 = 0; _i4979 < _T10P974CQ_N; _i4979++) {
            b = _T10P974CQ[_i4979][0]; v = _T10P974CQ[_i4979][1];
            if (((pay[b])) != (v)) {
                return failf("T10P974Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P974Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256964: T10P974R: 256x92B sig 18000000 const, raw lencode exact l16, M7 b60,61,62,84,85,86,87 + R10 b46,47,56,57,58,59,88,89,90,91 by row */
    if ((355781) <= (n) && (n) <= (356036)) {
        off = (((n) - (355781)));
        if ((paylen) != (96)) {
            return failf("T10P974R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P974R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P974MR + (m) * 7), 7) == 0))) {
            return failf("T10P974R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P974RR + (q) * 10), 10) == 0))) {
            return failf("T10P974R rtab");
        }
        for (long _i4980 = 0; _i4980 < _T10P974CR_N; _i4980++) {
            b = _T10P974CR[_i4980][0]; v = _T10P974CR[_i4980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P974R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P974R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T256985: T10P9750 singleton 92B (sig c1b90c00) */
    if ((n) == (356037)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P975S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9750 const");
        }
        printf("CLOSED T10P9750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T256990: T10P9751 singleton 92B (sig fc827319) */
    if ((n) == (356038)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P975S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9751 const");
        }
        printf("CLOSED T10P9751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T256995: T10P975A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b8,9,14,15,16,17,88,89,90,91 */
    if ((356039) <= (n) && (n) <= (356054)) {
        off = (((n) - (356039)));
        if ((paylen) != (96)) {
            return failf("T10P975A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P975A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P975MA + (off) * 10), 10) == 0))) {
            return failf("T10P975A mtab");
        }
        for (long _i4981 = 0; _i4981 < _T10P975CA_N; _i4981++) {
            b = _T10P975CA[_i4981][0]; v = _T10P975CA[_i4981][1];
            if (((pay[b])) != (v)) {
                return failf("T10P975A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P975A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257011: T10P975C: 10x92B sig 1d1d7319 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((356055) <= (n) && (n) <= (356064)) {
        off = (((n) - (356055)));
        if ((paylen) != (92)) {
            return failf("T10P975C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P975C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P975MC + (off) * 5), 5) == 0))) {
            return failf("T10P975C mtab");
        }
        for (long _i4982 = 0; _i4982 < _T10P975CC_N; _i4982++) {
            b = _T10P975CC[_i4982][0]; v = _T10P975CC[_i4982][1];
            if (((pay[b])) != (v)) {
                return failf("T10P975C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P975C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257026: T10P975Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b8,9,17,18,19,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((356065) <= (n) && (n) <= (356128)) {
        off = (((n) - (356065)));
        if ((paylen) != (96)) {
            return failf("T10P975Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P975Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P975MQ + (m) * 9), 9) == 0))) {
            return failf("T10P975Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P975RQ + (q) * 4), 4) == 0))) {
            return failf("T10P975Q rtab");
        }
        for (long _i4983 = 0; _i4983 < _T10P975CQ_N; _i4983++) {
            b = _T10P975CQ[_i4983][0]; v = _T10P975CQ[_i4983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P975Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P975Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257046: T10P975R: 256x92B sig 19000000 const, raw lencode exact l16, M10 b24,25,26,27,28,29,88,89,90,91 + R9 b8,9,17,18,19,84,85,86,87 by row */
    if ((356129) <= (n) && (n) <= (356384)) {
        off = (((n) - (356129)));
        if ((paylen) != (96)) {
            return failf("T10P975R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P975R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P975MR + (m) * 10), 10) == 0))) {
            return failf("T10P975R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P975RR + (q) * 9), 9) == 0))) {
            return failf("T10P975R rtab");
        }
        for (long _i4984 = 0; _i4984 < _T10P975CR_N; _i4984++) {
            b = _T10P975CR[_i4984][0]; v = _T10P975CR[_i4984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P975R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P975R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257068: T10P9760 singleton 92B (sig b2b90c00) */
    if ((n) == (356385)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P976S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9760 const");
        }
        printf("CLOSED T10P9760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257073: T10P9761 singleton 92B (sig 323b7319) */
    if ((n) == (356386)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P976S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9761 const");
        }
        printf("CLOSED T10P9761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257078: T10P976A: 16x92B sig 01000000 const, raw lencode exact l16, M11 b11,28,29,30,31,35,40,88,89,90,91 */
    if ((356387) <= (n) && (n) <= (356402)) {
        off = (((n) - (356387)));
        if ((paylen) != (96)) {
            return failf("T10P976A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P976A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P976MA + (off) * 11), 11) == 0))) {
            return failf("T10P976A mtab");
        }
        for (long _i4985 = 0; _i4985 < _T10P976CA_N; _i4985++) {
            b = _T10P976CA[_i4985][0]; v = _T10P976CA[_i4985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P976A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P976A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257094: T10P976C: 10x92B sig b2564f19 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((356403) <= (n) && (n) <= (356412)) {
        off = (((n) - (356403)));
        if ((paylen) != (92)) {
            return failf("T10P976C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P976C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P976MC + (off) * 4), 4) == 0))) {
            return failf("T10P976C mtab");
        }
        for (long _i4986 = 0; _i4986 < _T10P976CC_N; _i4986++) {
            b = _T10P976CC[_i4986][0]; v = _T10P976CC[_i4986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P976C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P976C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257108: T10P976Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b40,41,42,43,44,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((356413) <= (n) && (n) <= (356476)) {
        off = (((n) - (356413)));
        if ((paylen) != (96)) {
            return failf("T10P976Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P976Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P976MQ + (m) * 9), 9) == 0))) {
            return failf("T10P976Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P976RQ + (q) * 4), 4) == 0))) {
            return failf("T10P976Q rtab");
        }
        for (long _i4987 = 0; _i4987 < _T10P976CQ_N; _i4987++) {
            b = _T10P976CQ[_i4987][0]; v = _T10P976CQ[_i4987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P976Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P976Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257128: T10P976R: 256x92B sig 19000000 const, raw lencode exact l16, M7 b48,49,50,88,89,90,91 + R9 b40,41,42,43,44,84,85,86,87 by row */
    if ((356477) <= (n) && (n) <= (356732)) {
        off = (((n) - (356477)));
        if ((paylen) != (96)) {
            return failf("T10P976R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P976R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P976MR + (m) * 7), 7) == 0))) {
            return failf("T10P976R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P976RR + (q) * 9), 9) == 0))) {
            return failf("T10P976R rtab");
        }
        for (long _i4988 = 0; _i4988 < _T10P976CR_N; _i4988++) {
            b = _T10P976CR[_i4988][0]; v = _T10P976CR[_i4988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P976R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P976R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257149: T10P9770 singleton 92B (sig b2b90c00) */
    if ((n) == (356733)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P977S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9770 const");
        }
        printf("CLOSED T10P9770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257154: T10P9771 singleton 92B (sig b26e9e19) */
    if ((n) == (356734)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P977S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9771 const");
        }
        printf("CLOSED T10P9771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257159: T10P977A: 16x92B sig 01000000 const, raw lencode exact l16, M11 b39,46,47,56,57,58,59,88,89,90,91 */
    if ((356735) <= (n) && (n) <= (356750)) {
        off = (((n) - (356735)));
        if ((paylen) != (96)) {
            return failf("T10P977A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P977A lencode");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P977MA + (off) * 11), 11) == 0))) {
            return failf("T10P977A mtab");
        }
        for (long _i4989 = 0; _i4989 < _T10P977CA_N; _i4989++) {
            b = _T10P977CA[_i4989][0]; v = _T10P977CA[_i4989][1];
            if (((pay[b])) != (v)) {
                return failf("T10P977A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P977A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257175: T10P977C: 10x92B sig b26e9e19 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((356751) <= (n) && (n) <= (356760)) {
        off = (((n) - (356751)));
        if ((paylen) != (92)) {
            return failf("T10P977C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P977C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P977MC + (off) * 5), 5) == 0))) {
            return failf("T10P977C mtab");
        }
        for (long _i4990 = 0; _i4990 < _T10P977CC_N; _i4990++) {
            b = _T10P977CC[_i4990][0]; v = _T10P977CC[_i4990][1];
            if (((pay[b])) != (v)) {
                return failf("T10P977C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P977C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257190: T10P977Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b60,61,62,63,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((356761) <= (n) && (n) <= (356824)) {
        off = (((n) - (356761)));
        if ((paylen) != (96)) {
            return failf("T10P977Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P977Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P977MQ + (m) * 8), 8) == 0))) {
            return failf("T10P977Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P977RQ + (q) * 4), 4) == 0))) {
            return failf("T10P977Q rtab");
        }
        for (long _i4991 = 0; _i4991 < _T10P977CQ_N; _i4991++) {
            b = _T10P977CQ[_i4991][0]; v = _T10P977CQ[_i4991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P977Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P977Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257209: T10P977R: 256x92B sig 19000000 const, raw lencode exact l16, M11 b8,9,13,14,15,16,17,88,89,90,91 + R8 b60,61,62,63,84,85,86,87 by row */
    if ((356825) <= (n) && (n) <= (357080)) {
        off = (((n) - (356825)));
        if ((paylen) != (96)) {
            return failf("T10P977R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P977R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P977MR + (m) * 11), 11) == 0))) {
            return failf("T10P977R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P977RR + (q) * 8), 8) == 0))) {
            return failf("T10P977R rtab");
        }
        for (long _i4992 = 0; _i4992 < _T10P977CR_N; _i4992++) {
            b = _T10P977CR[_i4992][0]; v = _T10P977CR[_i4992][1];
            if (((pay[b])) != (v)) {
                return failf("T10P977R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P977R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257230: T10P9780 singleton 92B (sig b2460d00) */
    if ((n) == (357081)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P978S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9780 const");
        }
        printf("CLOSED T10P9780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257235: T10P9781 singleton 92B (sig c5f88d1a) */
    if ((n) == (357082)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P978S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9781 const");
        }
        printf("CLOSED T10P9781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257240: T10P978A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b17,18,19,88,89,90,91 */
    if ((357083) <= (n) && (n) <= (357098)) {
        off = (((n) - (357083)));
        if ((paylen) != (96)) {
            return failf("T10P978A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P978A lencode");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P978MA + (off) * 7), 7) == 0))) {
            return failf("T10P978A mtab");
        }
        for (long _i4993 = 0; _i4993 < _T10P978CA_N; _i4993++) {
            b = _T10P978CA[_i4993][0]; v = _T10P978CA[_i4993][1];
            if (((pay[b])) != (v)) {
                return failf("T10P978A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P978A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257255: T10P978C: 10x92B sig 03968d1a const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((357099) <= (n) && (n) <= (357108)) {
        off = (((n) - (357099)));
        if ((paylen) != (92)) {
            return failf("T10P978C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P978C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P978MC + (off) * 5), 5) == 0))) {
            return failf("T10P978C mtab");
        }
        for (long _i4994 = 0; _i4994 < _T10P978CC_N; _i4994++) {
            b = _T10P978CC[_i4994][0]; v = _T10P978CC[_i4994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P978C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P978C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257270: T10P978Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b28,29,30,31,32,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((357109) <= (n) && (n) <= (357172)) {
        off = (((n) - (357109)));
        if ((paylen) != (96)) {
            return failf("T10P978Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P978Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P978MQ + (m) * 9), 9) == 0))) {
            return failf("T10P978Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P978RQ + (q) * 4), 4) == 0))) {
            return failf("T10P978Q rtab");
        }
        for (long _i4995 = 0; _i4995 < _T10P978CQ_N; _i4995++) {
            b = _T10P978CQ[_i4995][0]; v = _T10P978CQ[_i4995][1];
            if (((pay[b])) != (v)) {
                return failf("T10P978Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P978Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257290: T10P978R: 256x92B sig 1b000000 const, raw lencode exact l16, M10 b8,9,10,11,19,35,88,89,90,91 + R9 b28,29,30,31,32,84,85,86,87 by row */
    if ((357173) <= (n) && (n) <= (357428)) {
        off = (((n) - (357173)));
        if ((paylen) != (96)) {
            return failf("T10P978R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P978R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P978MR + (m) * 10), 10) == 0))) {
            return failf("T10P978R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P978RR + (q) * 9), 9) == 0))) {
            return failf("T10P978R rtab");
        }
        for (long _i4996 = 0; _i4996 < _T10P978CR_N; _i4996++) {
            b = _T10P978CR[_i4996][0]; v = _T10P978CR[_i4996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P978R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P978R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257312: T10P9790 singleton 92B (sig 83460d00) */
    if ((n) == (357429)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P979S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9790 const");
        }
        printf("CLOSED T10P9790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257317: T10P9791 singleton 92B (sig 830b7c1a) */
    if ((n) == (357430)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P979S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9791 const");
        }
        printf("CLOSED T10P9791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257322: T10P979A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b40,41,42,43,88,89,90,91 */
    if ((357431) <= (n) && (n) <= (357446)) {
        off = (((n) - (357431)));
        if ((paylen) != (96)) {
            return failf("T10P979A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P979A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P979MA + (off) * 8), 8) == 0))) {
            return failf("T10P979A mtab");
        }
        for (long _i4997 = 0; _i4997 < _T10P979CA_N; _i4997++) {
            b = _T10P979CA[_i4997][0]; v = _T10P979CA[_i4997][1];
            if (((pay[b])) != (v)) {
                return failf("T10P979A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P979A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257337: T10P979C: 10x92B sig 83394e1a const, raw lencode exact l16, M5 b36,88,89,90,91 */
    if ((357447) <= (n) && (n) <= (357456)) {
        off = (((n) - (357447)));
        if ((paylen) != (92)) {
            return failf("T10P979C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P979C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P979MC + (off) * 5), 5) == 0))) {
            return failf("T10P979C mtab");
        }
        for (long _i4998 = 0; _i4998 < _T10P979CC_N; _i4998++) {
            b = _T10P979CC[_i4998][0]; v = _T10P979CC[_i4998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P979C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P979C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257352: T10P979Q: 64x92B sig 01000000 const, raw lencode exact l16, M10 b48,49,50,51,52,53,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((357457) <= (n) && (n) <= (357520)) {
        off = (((n) - (357457)));
        if ((paylen) != (96)) {
            return failf("T10P979Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P979Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P979MQ + (m) * 10), 10) == 0))) {
            return failf("T10P979Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P979RQ + (q) * 4), 4) == 0))) {
            return failf("T10P979Q rtab");
        }
        for (long _i4999 = 0; _i4999 < _T10P979CQ_N; _i4999++) {
            b = _T10P979CQ[_i4999][0]; v = _T10P979CQ[_i4999][1];
            if (((pay[b])) != (v)) {
                return failf("T10P979Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P979Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257372: T10P979R: 256x92B sig 1a000000 const, raw lencode exact l16, M7 b56,57,58,88,89,90,91 + R10 b48,49,50,51,52,53,84,85,86,87 by row */
    if ((357521) <= (n) && (n) <= (357776)) {
        off = (((n) - (357521)));
        if ((paylen) != (96)) {
            return failf("T10P979R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P979R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P979MR + (m) * 7), 7) == 0))) {
            return failf("T10P979R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P979RR + (q) * 10), 10) == 0))) {
            return failf("T10P979R rtab");
        }
        for (long _i5000 = 0; _i5000 < _T10P979CR_N; _i5000++) {
            b = _T10P979CR[_i5000][0]; v = _T10P979CR[_i5000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P979R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P979R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257393: T10P9800 singleton 92B (sig 034b0d00) */
    if ((n) == (357777)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P980S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9800 const");
        }
        printf("CLOSED T10P9800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257398: T10P9801 singleton 92B (sig 83394e1a) */
    if ((n) == (357778)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P980S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9801 const");
        }
        printf("CLOSED T10P9801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257403: T10P980A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b60,61,62,63,88,89,90,91 */
    if ((357779) <= (n) && (n) <= (357794)) {
        off = (((n) - (357779)));
        if ((paylen) != (96)) {
            return failf("T10P980A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P980A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P980MA + (off) * 8), 8) == 0))) {
            return failf("T10P980A mtab");
        }
        for (long _i5001 = 0; _i5001 < _T10P980CA_N; _i5001++) {
            b = _T10P980CA[_i5001][0]; v = _T10P980CA[_i5001][1];
            if (((pay[b])) != (v)) {
                return failf("T10P980A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P980A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257418: T10P980C: 10x92B sig 3c06961b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((357795) <= (n) && (n) <= (357804)) {
        off = (((n) - (357795)));
        if ((paylen) != (92)) {
            return failf("T10P980C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P980C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P980MC + (off) * 4), 4) == 0))) {
            return failf("T10P980C mtab");
        }
        for (long _i5002 = 0; _i5002 < _T10P980CC_N; _i5002++) {
            b = _T10P980CC[_i5002][0]; v = _T10P980CC[_i5002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P980C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P980C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257432: T10P980Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b8,9,14,15,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((357805) <= (n) && (n) <= (357868)) {
        off = (((n) - (357805)));
        if ((paylen) != (96)) {
            return failf("T10P980Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P980Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P980MQ + (m) * 8), 8) == 0))) {
            return failf("T10P980Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P980RQ + (q) * 4), 4) == 0))) {
            return failf("T10P980Q rtab");
        }
        for (long _i5003 = 0; _i5003 < _T10P980CQ_N; _i5003++) {
            b = _T10P980CQ[_i5003][0]; v = _T10P980CQ[_i5003][1];
            if (((pay[b])) != (v)) {
                return failf("T10P980Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P980Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257451: T10P980R: 256x92B sig 1b000000 const, raw lencode exact l16, M9 b20,21,22,23,24,88,89,90,91 + R8 b8,9,14,15,84,85,86,87 by row */
    if ((357869) <= (n) && (n) <= (358124)) {
        off = (((n) - (357869)));
        if ((paylen) != (96)) {
            return failf("T10P980R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P980R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P980MR + (m) * 9), 9) == 0))) {
            return failf("T10P980R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P980RR + (q) * 8), 8) == 0))) {
            return failf("T10P980R rtab");
        }
        for (long _i5004 = 0; _i5004 < _T10P980CR_N; _i5004++) {
            b = _T10P980CR[_i5004][0]; v = _T10P980CR[_i5004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P980R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P980R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257472: T10P9810 singleton 92B (sig 03cb0d00) */
    if ((n) == (358125)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P981S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9810 const");
        }
        printf("CLOSED T10P9810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257477: T10P9811 singleton 92B (sig 9b68961b) */
    if ((n) == (358126)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P981S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9811 const");
        }
        printf("CLOSED T10P9811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257482: T10P981A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b28,29,30,88,89,90,91 */
    if ((358127) <= (n) && (n) <= (358142)) {
        off = (((n) - (358127)));
        if ((paylen) != (96)) {
            return failf("T10P981A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P981A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P981MA + (off) * 7), 7) == 0))) {
            return failf("T10P981A mtab");
        }
        for (long _i5005 = 0; _i5005 < _T10P981CA_N; _i5005++) {
            b = _T10P981CA[_i5005][0]; v = _T10P981CA[_i5005][1];
            if (((pay[b])) != (v)) {
                return failf("T10P981A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P981A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257497: T10P981C: 10x92B sig 9b68961b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((358143) <= (n) && (n) <= (358152)) {
        off = (((n) - (358143)));
        if ((paylen) != (92)) {
            return failf("T10P981C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P981C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P981MC + (off) * 4), 4) == 0))) {
            return failf("T10P981C mtab");
        }
        for (long _i5006 = 0; _i5006 < _T10P981CC_N; _i5006++) {
            b = _T10P981CC[_i5006][0]; v = _T10P981CC[_i5006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P981C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P981C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257511: T10P981Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b28,29,30,31,35,88,89,90,91 + R5 b26,92,93,94,95 by row */
    if ((358153) <= (n) && (n) <= (358216)) {
        off = (((n) - (358153)));
        if ((paylen) != (96)) {
            return failf("T10P981Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P981Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P981MQ + (m) * 9), 9) == 0))) {
            return failf("T10P981Q mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P981RQ + (q) * 5), 5) == 0))) {
            return failf("T10P981Q rtab");
        }
        for (long _i5007 = 0; _i5007 < _T10P981CQ_N; _i5007++) {
            b = _T10P981CQ[_i5007][0]; v = _T10P981CQ[_i5007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P981Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P981Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257532: T10P981R: 256x92B sig 1b000000 const, raw lencode exact l16, M8 b40,41,42,43,84,85,86,87 + R8 b32,33,34,35,88,89,90,91 by row */
    if ((358217) <= (n) && (n) <= (358472)) {
        off = (((n) - (358217)));
        if ((paylen) != (96)) {
            return failf("T10P981R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P981R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P981MR + (m) * 8), 8) == 0))) {
            return failf("T10P981R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P981RR + (q) * 8), 8) == 0))) {
            return failf("T10P981R rtab");
        }
        for (long _i5008 = 0; _i5008 < _T10P981CR_N; _i5008++) {
            b = _T10P981CR[_i5008][0]; v = _T10P981CR[_i5008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P981R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P981R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257552: T10P9820 singleton 92B (sig 1bcb0d00) */
    if ((n) == (358473)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P982S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9820 const");
        }
        printf("CLOSED T10P9820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257557: T10P9821 singleton 92B (sig 9b7a3d1b) */
    if ((n) == (358474)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P982S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9821 const");
        }
        printf("CLOSED T10P9821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257562: T10P982A: 16x92B sig 01000000 const, raw lencode exact l16, M10 b48,49,50,51,52,53,88,89,90,91 */
    if ((358475) <= (n) && (n) <= (358490)) {
        off = (((n) - (358475)));
        if ((paylen) != (96)) {
            return failf("T10P982A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P982A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P982MA + (off) * 10), 10) == 0))) {
            return failf("T10P982A mtab");
        }
        for (long _i5009 = 0; _i5009 < _T10P982CA_N; _i5009++) {
            b = _T10P982CA[_i5009][0]; v = _T10P982CA[_i5009][1];
            if (((pay[b])) != (v)) {
                return failf("T10P982A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P982A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257578: T10P982C: 10x92B sig 9b7a3d1b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((358491) <= (n) && (n) <= (358500)) {
        off = (((n) - (358491)));
        if ((paylen) != (92)) {
            return failf("T10P982C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P982C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P982MC + (off) * 4), 4) == 0))) {
            return failf("T10P982C mtab");
        }
        for (long _i5010 = 0; _i5010 < _T10P982CC_N; _i5010++) {
            b = _T10P982CC[_i5010][0]; v = _T10P982CC[_i5010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P982C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P982C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257592: T10P982Q: 64x92B sig 01000000 const, raw lencode exact l16, M8 b56,57,58,59,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((358501) <= (n) && (n) <= (358564)) {
        off = (((n) - (358501)));
        if ((paylen) != (96)) {
            return failf("T10P982Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P982Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P982MQ + (m) * 8), 8) == 0))) {
            return failf("T10P982Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P982RQ + (q) * 4), 4) == 0))) {
            return failf("T10P982Q rtab");
        }
        for (long _i5011 = 0; _i5011 < _T10P982CQ_N; _i5011++) {
            b = _T10P982CQ[_i5011][0]; v = _T10P982CQ[_i5011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P982Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P982Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257611: T10P982R: 256x92B sig 1a000000 const, raw lencode exact l16, M8 b60,61,62,63,84,85,86,87 + R8 b56,57,58,59,88,89,90,91 by row */
    if ((358565) <= (n) && (n) <= (358820)) {
        off = (((n) - (358565)));
        if ((paylen) != (96)) {
            return failf("T10P982R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P982R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P982MR + (m) * 8), 8) == 0))) {
            return failf("T10P982R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P982RR + (q) * 8), 8) == 0))) {
            return failf("T10P982R rtab");
        }
        for (long _i5012 = 0; _i5012 < _T10P982CR_N; _i5012++) {
            b = _T10P982CR[_i5012][0]; v = _T10P982CR[_i5012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P982R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P982R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257631: T10P9830 singleton 92B (sig 9bbd0d00) */
    if ((n) == (358821)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P983S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9830 const");
        }
        printf("CLOSED T10P9830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257636: T10P9831 singleton 92B (sig 7c367b1b) */
    if ((n) == (358822)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P983S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9831 const");
        }
        printf("CLOSED T10P9831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257641: T10P983A: 16x92B sig 01000000 const, raw lencode exact l16, M9 b8,9,14,15,16,88,89,90,91 */
    if ((358823) <= (n) && (n) <= (358838)) {
        off = (((n) - (358823)));
        if ((paylen) != (96)) {
            return failf("T10P983A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P983A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P983MA + (off) * 9), 9) == 0))) {
            return failf("T10P983A mtab");
        }
        for (long _i5013 = 0; _i5013 < _T10P983CA_N; _i5013++) {
            b = _T10P983CA[_i5013][0]; v = _T10P983CA[_i5013][1];
            if (((pay[b])) != (v)) {
                return failf("T10P983A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P983A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257657: T10P983C: 10x92B sig f0af7b1b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((358839) <= (n) && (n) <= (358848)) {
        off = (((n) - (358839)));
        if ((paylen) != (92)) {
            return failf("T10P983C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P983C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P983MC + (off) * 4), 4) == 0))) {
            return failf("T10P983C mtab");
        }
        for (long _i5014 = 0; _i5014 < _T10P983CC_N; _i5014++) {
            b = _T10P983CC[_i5014][0]; v = _T10P983CC[_i5014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P983C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P983C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257671: T10P983Q: 64x92B sig 01000000 const, raw lencode exact l16, M7 b17,18,19,88,89,90,91 + R5 b60,92,93,94,95 by row */
    if ((358849) <= (n) && (n) <= (358912)) {
        off = (((n) - (358849)));
        if ((paylen) != (96)) {
            return failf("T10P983Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P983Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P983MQ + (m) * 7), 7) == 0))) {
            return failf("T10P983Q mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P983RQ + (q) * 5), 5) == 0))) {
            return failf("T10P983Q rtab");
        }
        for (long _i5015 = 0; _i5015 < _T10P983CQ_N; _i5015++) {
            b = _T10P983CQ[_i5015][0]; v = _T10P983CQ[_i5015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P983Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P983Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257691: T10P983R: 256x92B sig 1b000000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R7 b17,18,19,88,89,90,91 by row */
    if ((358913) <= (n) && (n) <= (359168)) {
        off = (((n) - (358913)));
        if ((paylen) != (96)) {
            return failf("T10P983R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P983R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P983MR + (m) * 8), 8) == 0))) {
            return failf("T10P983R mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P983RR + (q) * 7), 7) == 0))) {
            return failf("T10P983R rtab");
        }
        for (long _i5016 = 0; _i5016 < _T10P983CR_N; _i5016++) {
            b = _T10P983CR[_i5016][0]; v = _T10P983CR[_i5016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P983R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P983R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257711: T10P9840 singleton 92B (sig eabd0d00) */
    if ((n) == (359169)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P984S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9840 const");
        }
        printf("CLOSED T10P9840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257716: T10P9841 singleton 92B (sig eabc7b1b) */
    if ((n) == (359170)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P984S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9841 const");
        }
        printf("CLOSED T10P9841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257721: T10P984A: 16x92B sig 01000000 const, raw lencode exact l16, M8 b28,29,30,35,88,89,90,91 */
    if ((359171) <= (n) && (n) <= (359186)) {
        off = (((n) - (359171)));
        if ((paylen) != (96)) {
            return failf("T10P984A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P984A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P984MA + (off) * 8), 8) == 0))) {
            return failf("T10P984A mtab");
        }
        for (long _i5017 = 0; _i5017 < _T10P984CA_N; _i5017++) {
            b = _T10P984CA[_i5017][0]; v = _T10P984CA[_i5017][1];
            if (((pay[b])) != (v)) {
                return failf("T10P984A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P984A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257736: T10P984C: 10x92B sig ea44401b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((359187) <= (n) && (n) <= (359196)) {
        off = (((n) - (359187)));
        if ((paylen) != (92)) {
            return failf("T10P984C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P984C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P984MC + (off) * 4), 4) == 0))) {
            return failf("T10P984C mtab");
        }
        for (long _i5018 = 0; _i5018 < _T10P984CC_N; _i5018++) {
            b = _T10P984CC[_i5018][0]; v = _T10P984CC[_i5018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P984C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P984C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257750: T10P984Q: 64x92B sig 01000000 const, raw lencode exact l16, M9 b40,41,42,43,44,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((359197) <= (n) && (n) <= (359260)) {
        off = (((n) - (359197)));
        if ((paylen) != (96)) {
            return failf("T10P984Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P984Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P984MQ + (m) * 9), 9) == 0))) {
            return failf("T10P984Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P984RQ + (q) * 4), 4) == 0))) {
            return failf("T10P984Q rtab");
        }
        for (long _i5019 = 0; _i5019 < _T10P984CQ_N; _i5019++) {
            b = _T10P984CQ[_i5019][0]; v = _T10P984CQ[_i5019][1];
            if (((pay[b])) != (v)) {
                return failf("T10P984Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P984Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257770: T10P984R: 256x92B sig 1b000000 const, raw lencode exact l16, M9 b48,49,50,51,52,88,89,90,91 + R9 b40,41,42,43,44,84,85,86,87 by row */
    if ((359261) <= (n) && (n) <= (359516)) {
        off = (((n) - (359261)));
        if ((paylen) != (96)) {
            return failf("T10P984R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P984R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P984MR + (m) * 9), 9) == 0))) {
            return failf("T10P984R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P984RR + (q) * 9), 9) == 0))) {
            return failf("T10P984R rtab");
        }
        for (long _i5020 = 0; _i5020 < _T10P984CR_N; _i5020++) {
            b = _T10P984CR[_i5020][0]; v = _T10P984CR[_i5020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P984R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P984R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257792: T10P9850 singleton 92B (sig eabd0d00) */
    if ((n) == (359517)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P985S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9850 const");
        }
        printf("CLOSED T10P9850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257797: T10P9851 singleton 92B (sig ea81781b) */
    if ((n) == (359518)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P985S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9851 const");
        }
        printf("CLOSED T10P9851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257802: T10P985A: 16x92B sig 01000000 const, raw lencode exact l16, M7 b56,57,58,88,89,90,91 */
    if ((359519) <= (n) && (n) <= (359534)) {
        off = (((n) - (359519)));
        if ((paylen) != (96)) {
            return failf("T10P985A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P985A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P985MA + (off) * 7), 7) == 0))) {
            return failf("T10P985A mtab");
        }
        for (long _i5021 = 0; _i5021 < _T10P985CA_N; _i5021++) {
            b = _T10P985CA[_i5021][0]; v = _T10P985CA[_i5021][1];
            if (((pay[b])) != (v)) {
                return failf("T10P985A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P985A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257817: T10P985C: 10x92B sig ea81781b const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((359535) <= (n) && (n) <= (359544)) {
        off = (((n) - (359535)));
        if ((paylen) != (92)) {
            return failf("T10P985C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P985C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P985MC + (off) * 4), 4) == 0))) {
            return failf("T10P985C mtab");
        }
        for (long _i5022 = 0; _i5022 < _T10P985CC_N; _i5022++) {
            b = _T10P985CC[_i5022][0]; v = _T10P985CC[_i5022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P985C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P985C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257831: T10P985Q: 64x92B sig 01000000 const, raw lencode exact l16, M6 b60,61,88,89,90,91 + R4 b92,93,94,95 by row */
    if ((359545) <= (n) && (n) <= (359608)) {
        off = (((n) - (359545)));
        if ((paylen) != (96)) {
            return failf("T10P985Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P985Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P985MQ + (m) * 6), 6) == 0))) {
            return failf("T10P985Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P985RQ + (q) * 4), 4) == 0))) {
            return failf("T10P985Q rtab");
        }
        for (long _i5023 = 0; _i5023 < _T10P985CQ_N; _i5023++) {
            b = _T10P985CQ[_i5023][0]; v = _T10P985CQ[_i5023][1];
            if (((pay[b])) != (v)) {
                return failf("T10P985Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P985Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257850: T10P985R: 256x92B sig 1b000000 const, raw lencode exact l16, M11 b8,9,13,14,15,16,17,88,89,90,91 + R6 b60,61,84,85,86,87 by row */
    if ((359609) <= (n) && (n) <= (359864)) {
        off = (((n) - (359609)));
        if ((paylen) != (96)) {
            return failf("T10P985R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P985R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P985MR + (m) * 11), 11) == 0))) {
            return failf("T10P985R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P985RR + (q) * 6), 6) == 0))) {
            return failf("T10P985R rtab");
        }
        for (long _i5024 = 0; _i5024 < _T10P985CR_N; _i5024++) {
            b = _T10P985CR[_i5024][0]; v = _T10P985CR[_i5024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P985R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P985R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257871: T10P9860 singleton 92B (sig 6a740e00) */
    if ((n) == (359865)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P986S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9860 const");
        }
        printf("CLOSED T10P9860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257876: T10P9861 singleton 92B (sig 9a5fe81c) */
    if ((n) == (359866)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P986S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9861 const");
        }
        printf("CLOSED T10P9861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257881: T10P986A: 16x96B linear (sig 01000000; mtab 9B b8,9,17-19,88-91; b5 const fb NO edge) */
    if ((359867) <= (n) && (n) <= (359882)) {
        off = (((n) - (359867)));
        if ((paylen) != (96)) {
            return failf("T10P986A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P986A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P986AM + (off) * 9), 9) == 0))) {
            return failf("T10P986A mtab");
        }
        for (long _i5025 = 0; _i5025 < _T10P986AC_N; _i5025++) {
            b = _T10P986AC[_i5025][0]; v = _T10P986AC[_i5025][1];
            if (((pay[b])) != (v)) {
                return failf("T10P986A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P986A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257896: T10P986C: 10x92B linear (sig a855e81c; mtab 5B b16,88-91; b5 const fb NO edge; C0 74/92 vs S1 NOT byte-equal) */
    if ((359883) <= (n) && (n) <= (359892)) {
        off = (((n) - (359883)));
        if ((paylen) != (92)) {
            return failf("T10P986C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P986C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P986CM + (off) * 5), 5) == 0))) {
            return failf("T10P986C mtab");
        }
        for (long _i5026 = 0; _i5026 < _T10P986CC_N; _i5026++) {
            b = _T10P986CC[_i5026][0]; v = _T10P986CC[_i5026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P986C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P986C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257911: T10P986Q: 4x16 96B grid (sig 01000000; mtab 10B b28-33,88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge fb->fc off 42->43 N 359935->359936 fffb->01fc) */
    if ((359893) <= (n) && (n) <= (359956)) {
        off = (((n) - (359893)));
        if ((paylen) != (96)) {
            return failf("T10P986Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P986Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P986M + (m) * 10), 10) == 0))) {
            return failf("T10P986Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P986QR + (q) * 4), 4) == 0))) {
            return failf("T10P986Q rtab");
        }
        for (long _i5027 = 0; _i5027 < _T10P986QC_N; _i5027++) {
            b = _T10P986QC[_i5027][0]; v = _T10P986QC[_i5027][1];
            if (((pay[b])) != (v)) {
                return failf("T10P986Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P986Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257930: T10P986R: 16x16 96B STRIPED ring (sig 1e000000; mtab 10B b8-11,b19,b35,b88-91 by COL off&15 + rtab 10B b28-33,b84-87 by ROW off>>4; b5 double-edge fc->fd off 106->107 N 360063->360064 fffc->01fd + fd->fe off 234->235 N 360191->360192 fffd->01fe) */
    if ((359957) <= (n) && (n) <= (360212)) {
        off = (((n) - (359957)));
        if ((paylen) != (96)) {
            return failf("T10P986R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P986R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P986RM + (c) * 10), 10) == 0))) {
            return failf("T10P986R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P986RQ + (r) * 10), 10) == 0))) {
            return failf("T10P986R rtab");
        }
        for (long _i5028 = 0; _i5028 < _T10P986RC_N; _i5028++) {
            b = _T10P986RC[_i5028][0]; v = _T10P986RC[_i5028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P986R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P986R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257950: T10P9870 singleton 92B (sig 28740e00) */
    if ((n) == (360213)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P987S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9870 const");
        }
        printf("CLOSED T10P9870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T257955: T10P9871 singleton 92B (sig a8ce581c) */
    if ((n) == (360214)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P987S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9871 const");
        }
        printf("CLOSED T10P9871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T257960: T10P987A: 16x96B linear (sig 01000000; mtab 7B b40-42,b88-91; b5 const fe NO edge) */
    if ((360215) <= (n) && (n) <= (360230)) {
        off = (((n) - (360215)));
        if ((paylen) != (96)) {
            return failf("T10P987A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P987A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P987AM + (off) * 7), 7) == 0))) {
            return failf("T10P987A mtab");
        }
        for (long _i5029 = 0; _i5029 < _T10P987AC_N; _i5029++) {
            b = _T10P987AC[_i5029][0]; v = _T10P987AC[_i5029][1];
            if (((pay[b])) != (v)) {
                return failf("T10P987A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P987A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257975: T10P987C: 10x92B linear (sig a84a1c1c; mtab 4B b88-91; b5 const fe NO edge; C0 85/92 vs S1 NOT byte-equal) */
    if ((360231) <= (n) && (n) <= (360240)) {
        off = (((n) - (360231)));
        if ((paylen) != (92)) {
            return failf("T10P987C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P987C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P987CM + (off) * 4), 4) == 0))) {
            return failf("T10P987C mtab");
        }
        for (long _i5030 = 0; _i5030 < _T10P987CC_N; _i5030++) {
            b = _T10P987CC[_i5030][0]; v = _T10P987CC[_i5030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P987C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P987C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T257989: T10P987Q: 4x16 96B grid (sig 01000000; mtab 7B b48-50,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const fe NO edge) */
    if ((360241) <= (n) && (n) <= (360304)) {
        off = (((n) - (360241)));
        if ((paylen) != (96)) {
            return failf("T10P987Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P987Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P987M + (m) * 7), 7) == 0))) {
            return failf("T10P987Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P987QR + (q) * 4), 4) == 0))) {
            return failf("T10P987Q rtab");
        }
        for (long _i5031 = 0; _i5031 < _T10P987QC_N; _i5031++) {
            b = _T10P987QC[_i5031][0]; v = _T10P987QC[_i5031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P987Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P987Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258008: T10P987R: 16x16 96B STRIPED ring (sig 1c000000; mtab 7B b56-58,b88-91 by COL off&15 + rtab 7B b48-50,b84-87 by ROW off>>4; b5 double-edge fe->ff off 14->15 N 360319->360320 fffe->01ff + ff->00 off 142->143 N 360447->360448 ffff->0100; split-if b6 3a (off 0-142) / 3b (off 143+)) */
    if ((360305) <= (n) && (n) <= (360560)) {
        off = (((n) - (360305)));
        if ((paylen) != (96)) {
            return failf("T10P987R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P987R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P987RM + (c) * 7), 7) == 0))) {
            return failf("T10P987R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P987RQ + (r) * 7), 7) == 0))) {
            return failf("T10P987R rtab");
        }
        if (((pay[6])) != ((((off) >= (143)) ? (59) : (58)))) {
            return failf("T10P987R split6");
        }
        for (long _i5032 = 0; _i5032 < _T10P987RC_N; _i5032++) {
            b = _T10P987RC[_i5032][0]; v = _T10P987RC[_i5032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P987R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P987R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258030: T10P9880 singleton 92B (sig a81a0e00) */
    if ((n) == (360561)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P988S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9880 const");
        }
        printf("CLOSED T10P9880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258035: T10P9881 singleton 92B (sig a84a1c1c) */
    if ((n) == (360562)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P988S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9881 const");
        }
        printf("CLOSED T10P9881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258040: T10P988A: 16x96B linear (sig 01000000; mtab 8B b60-63,b88-91; b5 single-edge 00->01 off 12->13 N 360575->360576 ff00->0101) */
    if ((360563) <= (n) && (n) <= (360578)) {
        off = (((n) - (360563)));
        if ((paylen) != (96)) {
            return failf("T10P988A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P988A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P988AM + (off) * 8), 8) == 0))) {
            return failf("T10P988A mtab");
        }
        for (long _i5033 = 0; _i5033 < _T10P988AC_N; _i5033++) {
            b = _T10P988AC[_i5033][0]; v = _T10P988AC[_i5033][1];
            if (((pay[b])) != (v)) {
                return failf("T10P988A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P988A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258055: T10P988C: 10x92B linear (sig 3c51351c; mtab 5B b56,b88-91; b5 const 01 NO edge; C0 83/92 vs S1 NOT byte-equal) */
    if ((360579) <= (n) && (n) <= (360588)) {
        off = (((n) - (360579)));
        if ((paylen) != (92)) {
            return failf("T10P988C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P988C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P988CM + (off) * 5), 5) == 0))) {
            return failf("T10P988C mtab");
        }
        for (long _i5034 = 0; _i5034 < _T10P988CC_N; _i5034++) {
            b = _T10P988CC[_i5034][0]; v = _T10P988CC[_i5034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P988C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P988C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258069: T10P988Q: 4x16 96B grid (sig 01000000; mtab 9B b8-9,b14-16,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 01 NO edge) */
    if ((360589) <= (n) && (n) <= (360652)) {
        off = (((n) - (360589)));
        if ((paylen) != (96)) {
            return failf("T10P988Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P988Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P988M + (m) * 9), 9) == 0))) {
            return failf("T10P988Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P988QR + (q) * 4), 4) == 0))) {
            return failf("T10P988Q rtab");
        }
        for (long _i5035 = 0; _i5035 < _T10P988QC_N; _i5035++) {
            b = _T10P988QC[_i5035][0]; v = _T10P988QC[_i5035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P988Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P988Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258088: T10P988R: 16x16 96B STRIPED ring (sig 1c000000; mtab 9B b20-24,b88-91 by COL off&15 + rtab 9B b8-9,b14-16,b84-87 by ROW off>>4; b5 double-edge 01->02 off 50->51 N 360703->360704 ff01->0102 + 02->03 off 178->179 N 360831->360832 ff02->0103) */
    if ((360653) <= (n) && (n) <= (360908)) {
        off = (((n) - (360653)));
        if ((paylen) != (96)) {
            return failf("T10P988R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P988R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P988RM + (c) * 9), 9) == 0))) {
            return failf("T10P988R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P988RQ + (r) * 9), 9) == 0))) {
            return failf("T10P988R rtab");
        }
        for (long _i5036 = 0; _i5036 < _T10P988RC_N; _i5036++) {
            b = _T10P988RC[_i5036][0]; v = _T10P988RC[_i5036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P988R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P988R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258108: T10P9890 singleton 92B (sig a81a0e00) */
    if ((n) == (360909)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P989S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9890 const");
        }
        printf("CLOSED T10P9890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258113: T10P9891 singleton 92B (sig 00b3351c) */
    if ((n) == (360910)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P989S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9891 const");
        }
        printf("CLOSED T10P9891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258118: T10P989A: 16x96B linear (sig 01000000; mtab 10B b28-33,b88-91; b5 const 03 NO edge) */
    if ((360911) <= (n) && (n) <= (360926)) {
        off = (((n) - (360911)));
        if ((paylen) != (96)) {
            return failf("T10P989A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P989A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P989AM + (off) * 10), 10) == 0))) {
            return failf("T10P989A mtab");
        }
        for (long _i5037 = 0; _i5037 < _T10P989AC_N; _i5037++) {
            b = _T10P989AC[_i5037][0]; v = _T10P989AC[_i5037][1];
            if (((pay[b])) != (v)) {
                return failf("T10P989A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P989A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258133: T10P989C: 10x92B linear (sig 00b3351c; mtab 4B b88-91; b5 const 03 NO edge; C0 89/92 vs S1 NOT byte-equal) */
    if ((360927) <= (n) && (n) <= (360936)) {
        off = (((n) - (360927)));
        if ((paylen) != (92)) {
            return failf("T10P989C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P989C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P989CM + (off) * 4), 4) == 0))) {
            return failf("T10P989C mtab");
        }
        for (long _i5038 = 0; _i5038 < _T10P989CC_N; _i5038++) {
            b = _T10P989CC[_i5038][0]; v = _T10P989CC[_i5038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P989C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P989C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258147: T10P989Q: 4x16 96B grid (sig 01000000; mtab 9B b28-31,b35,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 03->04 off 22->23 N 360959->360960 ff03->0104) */
    if ((360937) <= (n) && (n) <= (361000)) {
        off = (((n) - (360937)));
        if ((paylen) != (96)) {
            return failf("T10P989Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P989Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P989M + (m) * 9), 9) == 0))) {
            return failf("T10P989Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P989QR + (q) * 4), 4) == 0))) {
            return failf("T10P989Q rtab");
        }
        for (long _i5039 = 0; _i5039 < _T10P989QC_N; _i5039++) {
            b = _T10P989QC[_i5039][0]; v = _T10P989QC[_i5039][1];
            if (((pay[b])) != (v)) {
                return failf("T10P989Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P989Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258166: T10P989R: 16x16 96B STRIPED ring (sig 1c000000; mtab 7B b40-42,b88-91 by COL off&15 + rtab 7B b32-34,b84-87 by ROW off>>4; b5 double-edge 04->05 off 86->87 N 361087->361088 ff04->0105 + 05->06 off 214->215 N 361215->361216 ff05->0106) */
    if ((361001) <= (n) && (n) <= (361256)) {
        off = (((n) - (361001)));
        if ((paylen) != (96)) {
            return failf("T10P989R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P989R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P989RM + (c) * 7), 7) == 0))) {
            return failf("T10P989R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P989RQ + (r) * 7), 7) == 0))) {
            return failf("T10P989R rtab");
        }
        for (long _i5040 = 0; _i5040 < _T10P989RC_N; _i5040++) {
            b = _T10P989RC[_i5040][0]; v = _T10P989RC[_i5040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P989R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P989R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258186: T10P9900 singleton 92B (sig 801a0e00) */
    if ((n) == (361257)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P990S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9900 const");
        }
        printf("CLOSED T10P9900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258191: T10P9901 singleton 92B (sig 807bf81c) */
    if ((n) == (361258)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P990S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9901 const");
        }
        printf("CLOSED T10P9901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258196: T10P990A: 16x96B linear (sig 01000000; mtab 10B b48-53,b88-91; b5 const 06 NO edge) */
    if ((361259) <= (n) && (n) <= (361274)) {
        off = (((n) - (361259)));
        if ((paylen) != (96)) {
            return failf("T10P990A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P990A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P990AM + (off) * 10), 10) == 0))) {
            return failf("T10P990A mtab");
        }
        for (long _i5041 = 0; _i5041 < _T10P990AC_N; _i5041++) {
            b = _T10P990AC[_i5041][0]; v = _T10P990AC[_i5041][1];
            if (((pay[b])) != (v)) {
                return failf("T10P990A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P990A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258211: T10P990C: 10x92B linear (sig 80d7483e; mtab 4B b88-91; b5 const 06 NO edge; C0 92/92 vs S1 NOT byte-equal) */
    if ((361275) <= (n) && (n) <= (361284)) {
        off = (((n) - (361275)));
        if ((paylen) != (92)) {
            return failf("T10P990C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P990C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P990CM + (off) * 4), 4) == 0))) {
            return failf("T10P990C mtab");
        }
        for (long _i5042 = 0; _i5042 < _T10P990CC_N; _i5042++) {
            b = _T10P990CC[_i5042][0]; v = _T10P990CC[_i5042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P990C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P990C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258225: T10P990Q: 4x16 96B grid (sig 03000000; mtab 8B b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 06->07 off 58->59 N 361343->361344 ff06->0107) */
    if ((361285) <= (n) && (n) <= (361348)) {
        off = (((n) - (361285)));
        if ((paylen) != (96)) {
            return failf("T10P990Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P990Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P990M + (m) * 8), 8) == 0))) {
            return failf("T10P990Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P990QR + (q) * 4), 4) == 0))) {
            return failf("T10P990Q rtab");
        }
        for (long _i5043 = 0; _i5043 < _T10P990QC_N; _i5043++) {
            b = _T10P990QC[_i5043][0]; v = _T10P990QC[_i5043][1];
            if (((pay[b])) != (v)) {
                return failf("T10P990Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P990Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258244: T10P990R: 16x16 96B STRIPED ring (sig 39000000; mtab 7B b60-62,b84-87 by COL off&15 + rtab 8B b56-59,b88-91 by ROW off>>4; b5 double-edge 07->08 off 122->123 N 361471->361472 ff07->0108 + 08->09 off 250->251 N 361599->361600 ff08->0109) */
    if ((361349) <= (n) && (n) <= (361604)) {
        off = (((n) - (361349)));
        if ((paylen) != (96)) {
            return failf("T10P990R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P990R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P990RM + (c) * 7), 7) == 0))) {
            return failf("T10P990R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P990RQ + (r) * 8), 8) == 0))) {
            return failf("T10P990R rtab");
        }
        for (long _i5044 = 0; _i5044 < _T10P990RC_N; _i5044++) {
            b = _T10P990RC[_i5044][0]; v = _T10P990RC[_i5044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P990R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P990R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258264: T10P9910 singleton 92B (sig 80a81c00) */
    if ((n) == (361605)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P991S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9910 const");
        }
        printf("CLOSED T10P9910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258269: T10P9911 singleton 92B (sig 3c00513a) */
    if ((n) == (361606)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P991S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9911 const");
        }
        printf("CLOSED T10P9911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258274: T10P991A: 16x96B linear (sig 03000000; mtab 10B b8-9,b14-17,b88-91; b5 const 09 NO edge) */
    if ((361607) <= (n) && (n) <= (361622)) {
        off = (((n) - (361607)));
        if ((paylen) != (96)) {
            return failf("T10P991A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P991A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P991AM + (off) * 10), 10) == 0))) {
            return failf("T10P991A mtab");
        }
        for (long _i5045 = 0; _i5045 < _T10P991AC_N; _i5045++) {
            b = _T10P991AC[_i5045][0]; v = _T10P991AC[_i5045][1];
            if (((pay[b])) != (v)) {
                return failf("T10P991A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P991A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258289: T10P991C: 10x92B linear (sig 482c513a; mtab 4B b88-91; b5 const 09 NO edge; C0 53/92 vs S1 NOT byte-equal) */
    if ((361623) <= (n) && (n) <= (361632)) {
        off = (((n) - (361623)));
        if ((paylen) != (92)) {
            return failf("T10P991C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P991C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P991CM + (off) * 4), 4) == 0))) {
            return failf("T10P991C mtab");
        }
        for (long _i5046 = 0; _i5046 < _T10P991CC_N; _i5046++) {
            b = _T10P991CC[_i5046][0]; v = _T10P991CC[_i5046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P991C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P991C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258303: T10P991Q: 4x16 96B grid (sig 03000000; mtab 6B b17-18,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 09 NO edge) */
    if ((361633) <= (n) && (n) <= (361696)) {
        off = (((n) - (361633)));
        if ((paylen) != (96)) {
            return failf("T10P991Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P991Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P991M + (m) * 6), 6) == 0))) {
            return failf("T10P991Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P991QR + (q) * 4), 4) == 0))) {
            return failf("T10P991Q rtab");
        }
        for (long _i5047 = 0; _i5047 < _T10P991QC_N; _i5047++) {
            b = _T10P991QC[_i5047][0]; v = _T10P991QC[_i5047][1];
            if (((pay[b])) != (v)) {
                return failf("T10P991Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P991Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258321: T10P991R: 16x16 96B STRIPED ring (sig 3a000000; mtab 10B b24-29,b84-87 by COL off&15 + rtab 6B b17-18,b88-91 by ROW off>>4; b5 double-edge 09->0a off 30->31 N 361727->361728 ff09->010a + 0a->0b off 158->159 N 361855->361856 ff0a->010b) */
    if ((361697) <= (n) && (n) <= (361952)) {
        off = (((n) - (361697)));
        if ((paylen) != (96)) {
            return failf("T10P991R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P991R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P991RM + (c) * 10), 10) == 0))) {
            return failf("T10P991R mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P991RQ + (r) * 6), 6) == 0))) {
            return failf("T10P991R rtab");
        }
        for (long _i5048 = 0; _i5048 < _T10P991RC_N; _i5048++) {
            b = _T10P991RC[_i5048][0]; v = _T10P991RC[_i5048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P991R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P991R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258340: T10P9920 singleton 92B (sig 82281d00) */
    if ((n) == (361953)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P992S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9920 const");
        }
        printf("CLOSED T10P9920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258345: T10P9921 singleton 92B (sig 8247aa2b) */
    if ((n) == (361954)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P992S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9921 const");
        }
        printf("CLOSED T10P9921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258350: T10P992A: 16x96B linear (sig 03000000; mtab 11B b11,b28-31,b35,b40,b88-91; b5 const 0b NO edge) */
    if ((361955) <= (n) && (n) <= (361970)) {
        off = (((n) - (361955)));
        if ((paylen) != (96)) {
            return failf("T10P992A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P992A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P992AM + (off) * 11), 11) == 0))) {
            return failf("T10P992A mtab");
        }
        for (long _i5049 = 0; _i5049 < _T10P992AC_N; _i5049++) {
            b = _T10P992AC[_i5049][0]; v = _T10P992AC[_i5049][1];
            if (((pay[b])) != (v)) {
                return failf("T10P992A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P992A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258365: T10P992C: 10x92B linear (sig 82979629; mtab 5B b30,b88-91; b5 const 0b NO edge; C0 90/92 vs S1 NOT byte-equal) */
    if ((361971) <= (n) && (n) <= (361980)) {
        off = (((n) - (361971)));
        if ((paylen) != (92)) {
            return failf("T10P992C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P992C lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P992CM + (off) * 5), 5) == 0))) {
            return failf("T10P992C mtab");
        }
        for (long _i5050 = 0; _i5050 < _T10P992CC_N; _i5050++) {
            b = _T10P992CC[_i5050][0]; v = _T10P992CC[_i5050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P992C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P992C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258379: T10P992Q: 4x16 96B grid (sig 03000000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 0b->0c off 2->3 N 361983->361984 ff0b->010c) */
    if ((361981) <= (n) && (n) <= (362044)) {
        off = (((n) - (361981)));
        if ((paylen) != (96)) {
            return failf("T10P992Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P992Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P992M + (m) * 8), 8) == 0))) {
            return failf("T10P992Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P992QR + (q) * 4), 4) == 0))) {
            return failf("T10P992Q rtab");
        }
        for (long _i5051 = 0; _i5051 < _T10P992QC_N; _i5051++) {
            b = _T10P992QC[_i5051][0]; v = _T10P992QC[_i5051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P992Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P992Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258398: T10P992R: 16x16 96B STRIPED ring (sig 3a000000; mtab 6B b48-49,b88-91 by COL off&15 + rtab 8B b40-43,b84-87 by ROW off>>4; b5 double-edge 0c->0d off 66->67 N 362111->362112 ff0c->010d + 0d->0e off 194->195 N 362239->362240 ff0d->010e) */
    if ((362045) <= (n) && (n) <= (362300)) {
        off = (((n) - (362045)));
        if ((paylen) != (96)) {
            return failf("T10P992R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P992R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P992RM + (c) * 6), 6) == 0))) {
            return failf("T10P992R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P992RQ + (r) * 8), 8) == 0))) {
            return failf("T10P992R rtab");
        }
        for (long _i5052 = 0; _i5052 < _T10P992RC_N; _i5052++) {
            b = _T10P992RC[_i5052][0]; v = _T10P992RC[_i5052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P992R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P992R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258417: T10P9930 singleton 92B (sig 82281d00) */
    if ((n) == (362301)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P993S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9930 const");
        }
        printf("CLOSED T10P9930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258422: T10P9931 singleton 92B (sig 82979629) */
    if ((n) == (362302)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P993S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9931 const");
        }
        printf("CLOSED T10P9931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258427: T10P993A: 16x96B linear (sig 03000000; mtab 8B b56-59,b88-91; b5 const 0e NO edge) */
    if ((362303) <= (n) && (n) <= (362318)) {
        off = (((n) - (362303)));
        if ((paylen) != (96)) {
            return failf("T10P993A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P993A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P993AM + (off) * 8), 8) == 0))) {
            return failf("T10P993A mtab");
        }
        for (long _i5053 = 0; _i5053 < _T10P993AC_N; _i5053++) {
            b = _T10P993AC[_i5053][0]; v = _T10P993AC[_i5053][1];
            if (((pay[b])) != (v)) {
                return failf("T10P993A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P993A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258442: T10P993C: 10x92B linear (sig 82979629; mtab 5B b52,b88-91; b5 const 0e NO edge; C0 91/92 vs S1 NOT byte-equal) */
    if ((362319) <= (n) && (n) <= (362328)) {
        off = (((n) - (362319)));
        if ((paylen) != (92)) {
            return failf("T10P993C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P993C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P993CM + (off) * 5), 5) == 0))) {
            return failf("T10P993C mtab");
        }
        for (long _i5054 = 0; _i5054 < _T10P993CC_N; _i5054++) {
            b = _T10P993CC[_i5054][0]; v = _T10P993CC[_i5054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P993C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P993C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258456: T10P993Q: 4x16 96B grid (sig 02000000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 0e->0f off 38->39 N 362367->362368 ff0e->010f) */
    if ((362329) <= (n) && (n) <= (362392)) {
        off = (((n) - (362329)));
        if ((paylen) != (96)) {
            return failf("T10P993Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P993Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P993M + (m) * 8), 8) == 0))) {
            return failf("T10P993Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P993QR + (q) * 4), 4) == 0))) {
            return failf("T10P993Q rtab");
        }
        for (long _i5055 = 0; _i5055 < _T10P993QC_N; _i5055++) {
            b = _T10P993QC[_i5055][0]; v = _T10P993QC[_i5055][1];
            if (((pay[b])) != (v)) {
                return failf("T10P993Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P993Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258475: T10P993R: 16x16 96B STRIPED ring (sig 29000000; mtab 7B b13-15,b88-91 by COL off&15 + rtab 8B b60-63,b84-87 by ROW off>>4; b5 double-edge 0f->10 off 102->103 N 362495->362496 ff0f->0110 + 10->11 off 230->231 N 362623->362624 ff10->0111) */
    if ((362393) <= (n) && (n) <= (362648)) {
        off = (((n) - (362393)));
        if ((paylen) != (96)) {
            return failf("T10P993R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P993R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P993RM + (c) * 7), 7) == 0))) {
            return failf("T10P993R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P993RQ + (r) * 8), 8) == 0))) {
            return failf("T10P993R rtab");
        }
        for (long _i5056 = 0; _i5056 < _T10P993RC_N; _i5056++) {
            b = _T10P993RC[_i5056][0]; v = _T10P993RC[_i5056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P993R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P993R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258495: T10P9940 singleton 92B (sig 82f31d00) */
    if ((n) == (362649)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P994S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9940 const");
        }
        printf("CLOSED T10P9940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258500: T10P9941 singleton 92B (sig 754ce73b) */
    if ((n) == (362650)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P994S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9941 const");
        }
        printf("CLOSED T10P9941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258505: T10P994A: 16x96B linear (sig 03000000; mtab 9B b8-9,b17-19,b88-91; b5 const 11 NO edge) */
    if ((362651) <= (n) && (n) <= (362666)) {
        off = (((n) - (362651)));
        if ((paylen) != (96)) {
            return failf("T10P994A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P994A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P994AM + (off) * 9), 9) == 0))) {
            return failf("T10P994A mtab");
        }
        for (long _i5057 = 0; _i5057 < _T10P994AC_N; _i5057++) {
            b = _T10P994AC[_i5057][0]; v = _T10P994AC[_i5057][1];
            if (((pay[b])) != (v)) {
                return failf("T10P994A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P994A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258520: T10P994C: 10x92B linear (sig 2b3be73b; mtab 4B b88-91; b5 const 11 NO edge; C0 72/92 vs S1 NOT byte-equal) */
    if ((362667) <= (n) && (n) <= (362676)) {
        off = (((n) - (362667)));
        if ((paylen) != (92)) {
            return failf("T10P994C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P994C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P994CM + (off) * 4), 4) == 0))) {
            return failf("T10P994C mtab");
        }
        for (long _i5058 = 0; _i5058 < _T10P994CC_N; _i5058++) {
            b = _T10P994CC[_i5058][0]; v = _T10P994CC[_i5058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P994C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P994C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258534: T10P994Q: 4x16 96B grid (sig 03000000; mtab 10B b28-33,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 11 NO edge) */
    if ((362677) <= (n) && (n) <= (362740)) {
        off = (((n) - (362677)));
        if ((paylen) != (96)) {
            return failf("T10P994Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P994Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P994M + (m) * 10), 10) == 0))) {
            return failf("T10P994Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P994QR + (q) * 4), 4) == 0))) {
            return failf("T10P994Q rtab");
        }
        for (long _i5059 = 0; _i5059 < _T10P994QC_N; _i5059++) {
            b = _T10P994QC[_i5059][0]; v = _T10P994QC[_i5059][1];
            if (((pay[b])) != (v)) {
                return failf("T10P994Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P994Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258553: T10P994R: 16x16 96B STRIPED ring (MULTI-SIG 3-sig 38000000/3a000000/3f000000 (b0 in col m-tab); mtab 12B b0,b8-11,b19,b35,b40,b88-91 by COL off&15 + rtab 10B b28-33,b84-87 by ROW off>>4; b5 double-edge 11->12 off 10->11 N 362751->362752 ff11->0112 + 12->13 off 138->139 N 362879->362880 ff12->0113) */
    if ((362741) <= (n) && (n) <= (362996)) {
        off = (((n) - (362741)));
        if ((paylen) != (96)) {
            return failf("T10P994R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P994R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[40]));
        _s0[8] = (uint8_t)((pay[88]));
        _s0[9] = (uint8_t)((pay[89]));
        _s0[10] = (uint8_t)((pay[90]));
        _s0[11] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P994RM + (c) * 12), 12) == 0))) {
            return failf("T10P994R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P994RQ + (r) * 10), 10) == 0))) {
            return failf("T10P994R rtab");
        }
        for (long _i5060 = 0; _i5060 < _T10P994RC_N; _i5060++) {
            b = _T10P994RC[_i5060][0]; v = _T10P994RC[_i5060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P994R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P994R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258573: T10P9950 singleton 92B (sig abf31d00) */
    if ((n) == (362997)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P995S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9950 const");
        }
        printf("CLOSED T10P9950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258578: T10P9951 singleton 92B (sig abdf7a39) */
    if ((n) == (362998)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P995S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9951 const");
        }
        printf("CLOSED T10P9951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258583: T10P995A: 16x96B linear (sig 03000000; mtab 7B b40-42,b88-91; b5 single-edge 13->14 off 8->9 N 363007->363008 ff13->0114) */
    if ((362999) <= (n) && (n) <= (363014)) {
        off = (((n) - (362999)));
        if ((paylen) != (96)) {
            return failf("T10P995A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P995A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P995AM + (off) * 7), 7) == 0))) {
            return failf("T10P995A mtab");
        }
        for (long _i5061 = 0; _i5061 < _T10P995AC_N; _i5061++) {
            b = _T10P995AC[_i5061][0]; v = _T10P995AC[_i5061][1];
            if (((pay[b])) != (v)) {
                return failf("T10P995A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P995A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258598: T10P995C: 10x92B linear (sig abdf7a39; mtab 4B b88-91; b5 const 14 NO edge; C0 90/92 vs S1 NOT byte-equal) */
    if ((363015) <= (n) && (n) <= (363024)) {
        off = (((n) - (363015)));
        if ((paylen) != (92)) {
            return failf("T10P995C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P995C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P995CM + (off) * 4), 4) == 0))) {
            return failf("T10P995C mtab");
        }
        for (long _i5062 = 0; _i5062 < _T10P995CC_N; _i5062++) {
            b = _T10P995CC[_i5062][0]; v = _T10P995CC[_i5062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P995C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P995C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258612: T10P995Q: 4x16 96B grid (sig 03000000; mtab 8B b48-51,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 14 NO edge) */
    if ((363025) <= (n) && (n) <= (363088)) {
        off = (((n) - (363025)));
        if ((paylen) != (96)) {
            return failf("T10P995Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P995Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P995M + (m) * 8), 8) == 0))) {
            return failf("T10P995Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P995QR + (q) * 4), 4) == 0))) {
            return failf("T10P995Q rtab");
        }
        for (long _i5063 = 0; _i5063 < _T10P995QC_N; _i5063++) {
            b = _T10P995QC[_i5063][0]; v = _T10P995QC[_i5063][1];
            if (((pay[b])) != (v)) {
                return failf("T10P995Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P995Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258631: T10P995R: 16x16 96B STRIPED ring (sig 3b000000; mtab 11B b39,b47,b55-59,b88-91 by COL off&15 + rtab 8B b48-51,b84-87 by ROW off>>4; b5 double-edge 14->15 off 46->47 N 363135->363136 ff14->0115 + 15->16 off 174->175 N 363263->363264 ff15->0116) */
    if ((363089) <= (n) && (n) <= (363344)) {
        off = (((n) - (363089)));
        if ((paylen) != (96)) {
            return failf("T10P995R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P995R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[55]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P995RM + (c) * 11), 11) == 0))) {
            return failf("T10P995R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P995RQ + (r) * 8), 8) == 0))) {
            return failf("T10P995R rtab");
        }
        for (long _i5064 = 0; _i5064 < _T10P995RC_N; _i5064++) {
            b = _T10P995RC[_i5064][0]; v = _T10P995RC[_i5064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P995R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P995R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258651: T10P9960 singleton 92B (sig abfc1d00) */
    if ((n) == (363345)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P996S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9960 const");
        }
        printf("CLOSED T10P9960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258656: T10P9961 singleton 92B (sig abdf7a39) */
    if ((n) == (363346)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P996S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9961 const");
        }
        printf("CLOSED T10P9961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258661: T10P996A: 16x96B linear (sig 03000000; mtab 7B b60-62,b88-91; b5 const 16 NO edge) */
    if ((363347) <= (n) && (n) <= (363362)) {
        off = (((n) - (363347)));
        if ((paylen) != (96)) {
            return failf("T10P996A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P996A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P996AM + (off) * 7), 7) == 0))) {
            return failf("T10P996A mtab");
        }
        for (long _i5065 = 0; _i5065 < _T10P996AC_N; _i5065++) {
            b = _T10P996AC[_i5065][0]; v = _T10P996AC[_i5065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P996A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P996A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258676: T10P996C: 10x92B linear (sig 3c56f93d; mtab 4B b88-91; b5 const 16 NO edge; C0 83/92 vs S1 NOT byte-equal) */
    if ((363363) <= (n) && (n) <= (363372)) {
        off = (((n) - (363363)));
        if ((paylen) != (92)) {
            return failf("T10P996C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P996C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P996CM + (off) * 4), 4) == 0))) {
            return failf("T10P996C mtab");
        }
        for (long _i5066 = 0; _i5066 < _T10P996CC_N; _i5066++) {
            b = _T10P996CC[_i5066][0]; v = _T10P996CC[_i5066][1];
            if (((pay[b])) != (v)) {
                return failf("T10P996C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P996C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258690: T10P996Q: 4x16 96B grid (sig 03000000; mtab 9B b8-9,b14-16,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 16->17 off 18->19 N 363391->363392 ff16->0117) */
    if ((363373) <= (n) && (n) <= (363436)) {
        off = (((n) - (363373)));
        if ((paylen) != (96)) {
            return failf("T10P996Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P996Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P996M + (m) * 9), 9) == 0))) {
            return failf("T10P996Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P996QR + (q) * 4), 4) == 0))) {
            return failf("T10P996Q rtab");
        }
        for (long _i5067 = 0; _i5067 < _T10P996QC_N; _i5067++) {
            b = _T10P996QC[_i5067][0]; v = _T10P996QC[_i5067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P996Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P996Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258709: T10P996R: 16x16 96B STRIPED ring (sig 3d000000; mtab 6B b20-21,b88-91 by COL off&15 + rtab 8B b13-16,b84-87 by ROW off>>4; b5 double-edge 17->18 off 82->83 N 363519->363520 ff17->0118 + 18->19 off 210->211 N 363647->363648 ff18->0119) */
    if ((363437) <= (n) && (n) <= (363692)) {
        off = (((n) - (363437)));
        if ((paylen) != (96)) {
            return failf("T10P996R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P996R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P996RM + (c) * 6), 6) == 0))) {
            return failf("T10P996R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P996RQ + (r) * 8), 8) == 0))) {
            return failf("T10P996R rtab");
        }
        for (long _i5068 = 0; _i5068 < _T10P996RC_N; _i5068++) {
            b = _T10P996RC[_i5068][0]; v = _T10P996RC[_i5068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P996R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P996R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258728: T10P9970 singleton 92B (sig abfc1e00) */
    if ((n) == (363693)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P997S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9970 const");
        }
        printf("CLOSED T10P9970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258733: T10P9971 singleton 92B (sig 9849f93d) */
    if ((n) == (363694)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P997S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9971 const");
        }
        printf("CLOSED T10P9971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258738: T10P997A: 16x96B linear (sig 03000000; mtab 9B b28-32,b88-91; b5 const 19 NO edge) */
    if ((363695) <= (n) && (n) <= (363710)) {
        off = (((n) - (363695)));
        if ((paylen) != (96)) {
            return failf("T10P997A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P997A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P997AM + (off) * 9), 9) == 0))) {
            return failf("T10P997A mtab");
        }
        for (long _i5069 = 0; _i5069 < _T10P997AC_N; _i5069++) {
            b = _T10P997AC[_i5069][0]; v = _T10P997AC[_i5069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P997A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P997A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258753: T10P997C: 10x92B linear (sig 985f6828; mtab 6B b22-23,b88-91; b5 const 19 NO edge; C0 89/92 vs S1 NOT byte-equal) */
    if ((363711) <= (n) && (n) <= (363720)) {
        off = (((n) - (363711)));
        if ((paylen) != (92)) {
            return failf("T10P997C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P997C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P997CM + (off) * 6), 6) == 0))) {
            return failf("T10P997C mtab");
        }
        for (long _i5070 = 0; _i5070 < _T10P997CC_N; _i5070++) {
            b = _T10P997CC[_i5070][0]; v = _T10P997CC[_i5070][1];
            if (((pay[b])) != (v)) {
                return failf("T10P997C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P997C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258767: T10P997Q: 4x16 96B grid (sig 03000000; mtab 11B b11,b28-31,b35,b40,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 19->1a off 54->55 N 363775->363776 ff19->011a) */
    if ((363721) <= (n) && (n) <= (363784)) {
        off = (((n) - (363721)));
        if ((paylen) != (96)) {
            return failf("T10P997Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P997Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P997M + (m) * 11), 11) == 0))) {
            return failf("T10P997Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P997QR + (q) * 4), 4) == 0))) {
            return failf("T10P997Q rtab");
        }
        for (long _i5071 = 0; _i5071 < _T10P997QC_N; _i5071++) {
            b = _T10P997QC[_i5071][0]; v = _T10P997QC[_i5071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P997Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P997Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258786: T10P997R: 16x16 96B STRIPED ring (sig 3d000000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 9B b32-36,b84-87 by ROW off>>4; b5 double-edge 1a->1b off 118->119 N 363903->363904 ff1a->011b + 1b->1c off 246->247 N 364031->364032 ff1b->011c) */
    if ((363785) <= (n) && (n) <= (364040)) {
        off = (((n) - (363785)));
        if ((paylen) != (96)) {
            return failf("T10P997R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P997R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P997RM + (c) * 8), 8) == 0))) {
            return failf("T10P997R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P997RQ + (r) * 9), 9) == 0))) {
            return failf("T10P997R rtab");
        }
        for (long _i5072 = 0; _i5072 < _T10P997RC_N; _i5072++) {
            b = _T10P997RC[_i5072][0]; v = _T10P997RC[_i5072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P997R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P997R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258806: T10P9980 singleton 92B (sig 98fc1e00) */
    if ((n) == (364041)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P998S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9980 const");
        }
        printf("CLOSED T10P9980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T258811: T10P9981 singleton 92B (sig 98f73c2a) */
    if ((n) == (364042)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P998S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9981 const");
        }
        printf("CLOSED T10P9981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T258816: T10P998A: 16x96B linear (sig 03000000; mtab 8B b48-51,b88-91; b5 const 1c NO edge) */
    if ((364043) <= (n) && (n) <= (364058)) {
        off = (((n) - (364043)));
        if ((paylen) != (96)) {
            return failf("T10P998A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P998A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P998AM + (off) * 8), 8) == 0))) {
            return failf("T10P998A mtab");
        }
        for (long _i5073 = 0; _i5073 < _T10P998AC_N; _i5073++) {
            b = _T10P998AC[_i5073][0]; v = _T10P998AC[_i5073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P998A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P998A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258831: T10P998C: 10x92B linear (sig 98f73c2a; mtab 4B b88-91; b5 const 1c NO edge; C0 90/92 vs S1 NOT byte-equal) */
    if ((364059) <= (n) && (n) <= (364068)) {
        off = (((n) - (364059)));
        if ((paylen) != (92)) {
            return failf("T10P998C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P998C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P998CM + (off) * 4), 4) == 0))) {
            return failf("T10P998C mtab");
        }
        for (long _i5074 = 0; _i5074 < _T10P998CC_N; _i5074++) {
            b = _T10P998CC[_i5074][0]; v = _T10P998CC[_i5074][1];
            if (((pay[b])) != (v)) {
                return failf("T10P998C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P998C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258845: T10P998Q: 4x16 96B grid (sig 03000000; mtab 11B b39,b46-47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 1c NO edge) */
    if ((364069) <= (n) && (n) <= (364132)) {
        off = (((n) - (364069)));
        if ((paylen) != (96)) {
            return failf("T10P998Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P998Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P998M + (m) * 11), 11) == 0))) {
            return failf("T10P998Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P998QR + (q) * 4), 4) == 0))) {
            return failf("T10P998Q rtab");
        }
        for (long _i5075 = 0; _i5075 < _T10P998QC_N; _i5075++) {
            b = _T10P998QC[_i5075][0]; v = _T10P998QC[_i5075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P998Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P998Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258864: T10P998R: 16x16 96B STRIPED ring (sig 3c000000; mtab 8B b60-63,b84-87 by COL off&15 + rtab 11B b39,b46-47,b56-59,b88-91 by ROW off>>4; b5 double-edge 1c->1d off 26->27 N 364159->364160 ff1c->011d + 1d->1e off 154->155 N 364287->364288 ff1d->011e) */
    if ((364133) <= (n) && (n) <= (364388)) {
        off = (((n) - (364133)));
        if ((paylen) != (96)) {
            return failf("T10P998R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P998R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P998RM + (c) * 8), 8) == 0))) {
            return failf("T10P998R mtab");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P998RQ + (r) * 11), 11) == 0))) {
            return failf("T10P998R rtab");
        }
        for (long _i5076 = 0; _i5076 < _T10P998RC_N; _i5076++) {
            b = _T10P998RC[_i5076][0]; v = _T10P998RC[_i5076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P998R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P998R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265264: T10P10160 singleton 92B (PB0, sig 630e4500 1 committed S-hit P1017S0; NON-SAMESIG-prev P1015 840e4500; SAMESIG-next P1017 630e4500; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (370305)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1016S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10160 const");
        }
        printf("CLOSED T10P10160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265269: T10P10161 singleton 92B (PB1 63afc88a NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1015 f8081d8a; NON-SAMESIG-next P1017 63ef81a1; 50/92 vs prev-S1 + 50/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (370306)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1016S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10161 const");
        }
        printf("CLOSED T10P10161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265275: T10P1016A: 16x96B linear (sig 08000000; mtab 7B b32-34,b88-91; b5 const 4d NO edge) */
    if ((370307) <= (n) && (n) <= (370322)) {
        off = (((n) - (370307)));
        if ((paylen) != (96)) {
            return failf("T10P1016A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1016A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1016AM + (off) * 7), 7) == 0))) {
            return failf("T10P1016A mtab");
        }
        for (long _i5432 = 0; _i5432 < _T10P1016AC_N; _i5432++) {
            b = _T10P1016AC[_i5432][0]; v = _T10P1016AC[_i5432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1016A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1016A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265290: T10P1016C: 10x92B linear (sig 63ef81a1 differs-PB1 63afc88a; mtab 4B b88-91; b5 const 4d NO edge; C0 73/92 vs S1 NOT byte-equal) */
    if ((370323) <= (n) && (n) <= (370332)) {
        off = (((n) - (370323)));
        if ((paylen) != (92)) {
            return failf("T10P1016C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1016C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1016CM + (off) * 4), 4) == 0))) {
            return failf("T10P1016C mtab");
        }
        for (long _i5433 = 0; _i5433 < _T10P1016CC_N; _i5433++) {
            b = _T10P1016CC[_i5433][0]; v = _T10P1016CC[_i5433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1016C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1016C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265304: T10P1016Q: 4x16 96B grid (sig 08000000; mtab 10B b40-45,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 4d NO edge) */
    if ((370333) <= (n) && (n) <= (370396)) {
        off = (((n) - (370333)));
        if ((paylen) != (96)) {
            return failf("T10P1016Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1016Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1016M + (m) * 10), 10) == 0))) {
            return failf("T10P1016Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1016QR + (q) * 4), 4) == 0))) {
            return failf("T10P1016Q rtab");
        }
        for (long _i5434 = 0; _i5434 < _T10P1016QC_N; _i5434++) {
            b = _T10P1016QC[_i5434][0]; v = _T10P1016QC[_i5434][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1016QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1016Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265343: T10P10150 singleton 92B (PB0, sig 840e4500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1014 84794500; NON-SAMESIG-next P1016 630e4500; 35/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (369957)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1015S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10150 const");
        }
        printf("CLOSED T10P10150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265348: T10P10151 singleton 92B (PB1 f8081d8a NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1014 84df8981; NON-SAMESIG-next P1016 63afc88a; 65/92 vs prev-S1 + 50/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (369958)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1015S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10151 const");
        }
        printf("CLOSED T10P10151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265354: T10P1015A: 16x96B linear (sig 08000000; mtab 8B b8-9,b14-15,b88-91; b5 const 4a NO edge) */
    if ((369959) <= (n) && (n) <= (369974)) {
        off = (((n) - (369959)));
        if ((paylen) != (96)) {
            return failf("T10P1015A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1015A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1015AM + (off) * 8), 8) == 0))) {
            return failf("T10P1015A mtab");
        }
        for (long _i5436 = 0; _i5436 < _T10P1015AC_N; _i5436++) {
            b = _T10P1015AC[_i5436][0]; v = _T10P1015AC[_i5436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1015A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1015A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265369: T10P1015C: 10x92B linear (sig e8461c8a differs-PB1 f8081d8a; mtab 5B b56,b88-91; b5 const 4a NO edge; C0 68/92 vs S1 NOT byte-equal) */
    if ((369975) <= (n) && (n) <= (369984)) {
        off = (((n) - (369975)));
        if ((paylen) != (92)) {
            return failf("T10P1015C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1015C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1015CM + (off) * 5), 5) == 0))) {
            return failf("T10P1015C mtab");
        }
        for (long _i5437 = 0; _i5437 < _T10P1015CC_N; _i5437++) {
            b = _T10P1015CC[_i5437][0]; v = _T10P1015CC[_i5437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1015C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1015C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265383: T10P1015Q: 4x16 96B grid (sig 08000000; mtab 10B b9,b17-21,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 4a->4b off 62->63 N 370047->370048 ff4a->014b) */
    if ((369985) <= (n) && (n) <= (370048)) {
        off = (((n) - (369985)));
        if ((paylen) != (96)) {
            return failf("T10P1015Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1015Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1015M + (m) * 10), 10) == 0))) {
            return failf("T10P1015Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1015QR + (q) * 4), 4) == 0))) {
            return failf("T10P1015Q rtab");
        }
        for (long _i5438 = 0; _i5438 < _T10P1015QC_N; _i5438++) {
            b = _T10P1015QC[_i5438][0]; v = _T10P1015QC[_i5438][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1015QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1015Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265402: T10P1015R: 16x16 96B ring (sig 8a000000; mtab 10B b24-29,b84-87 by COL off&15 + rtab 10B b9,b17-21,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 f8; tail cbdb212e; b5 double-edge 4b->4c off 126->127 N 370175->370176 ff4b->014c + 4c->4d off 254->255 N 370303->370304 ff4c->014d) */
    if ((370049) <= (n) && (n) <= (370304)) {
        off = (((n) - (370049)));
        if ((paylen) != (96)) {
            return failf("T10P1015R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1015R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P1015RM + (c) * 10), 10) == 0))) {
            return failf("T10P1015R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1015RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1015R rtab");
        }
        for (long _i5439 = 0; _i5439 < _T10P1015RC_N; _i5439++) {
            b = _T10P1015RC[_i5439][0]; v = _T10P1015RC[_i5439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1015RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1015R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265422: T10P10140 singleton 92B (PB0, sig 84794500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1013 f6794500; NON-SAMESIG-next P1015 840e4500; 32/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (369609)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1014S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10140 const");
        }
        printf("CLOSED T10P10140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265427: T10P10141 singleton 92B (PB1 84df8981 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1013 8493f28a; NON-SAMESIG-next P1015 f8081d8a; 58/92 vs prev-S1 + 65/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (369610)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1014S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10141 const");
        }
        printf("CLOSED T10P10141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265433: T10P1014A: 16x96B linear (sig 08000000; mtab 10B b48-53,b88-91; b5 const 47 NO edge) */
    if ((369611) <= (n) && (n) <= (369626)) {
        off = (((n) - (369611)));
        if ((paylen) != (96)) {
            return failf("T10P1014A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1014A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1014AM + (off) * 10), 10) == 0))) {
            return failf("T10P1014A mtab");
        }
        for (long _i5440 = 0; _i5440 < _T10P1014AC_N; _i5440++) {
            b = _T10P1014AC[_i5440][0]; v = _T10P1014AC[_i5440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1014A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1014A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265448: T10P1014C: 10x92B linear (sig 84df8981 SAME-as-PB1; mtab 4B b88-91; b5 const 47 NO edge; C0 92/92 vs S1 NOT byte-equal) */
    if ((369627) <= (n) && (n) <= (369636)) {
        off = (((n) - (369627)));
        if ((paylen) != (92)) {
            return failf("T10P1014C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1014C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1014CM + (off) * 4), 4) == 0))) {
            return failf("T10P1014C mtab");
        }
        for (long _i5441 = 0; _i5441 < _T10P1014CC_N; _i5441++) {
            b = _T10P1014CC[_i5441][0]; v = _T10P1014CC[_i5441][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1014C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1014C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265462: T10P1014Q: 4x16 96B grid (sig 08000000; mtab 10B b46-47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 47->48 off 26->27 N 369663->369664 ff47->0148) */
    if ((369637) <= (n) && (n) <= (369700)) {
        off = (((n) - (369637)));
        if ((paylen) != (96)) {
            return failf("T10P1014Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1014Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P1014M + (m) * 10), 10) == 0))) {
            return failf("T10P1014Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1014QR + (q) * 4), 4) == 0))) {
            return failf("T10P1014Q rtab");
        }
        for (long _i5442 = 0; _i5442 < _T10P1014QC_N; _i5442++) {
            b = _T10P1014QC[_i5442][0]; v = _T10P1014QC[_i5442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1014QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1014Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265481: T10P1014R: 16x16 96B ring (sig 88000000; mtab 9B b6,b60-63,b84-87 by COL off&15 + rtab 10B b46-47,b56-59,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 84; tail 109028b0; b5 double-edge 48->49 off 90->91 N 369791->369792 ff48->0149 + 49->4a off 218->219 N 369919->369920 ff49->014a) */
    if ((369701) <= (n) && (n) <= (369956)) {
        off = (((n) - (369701)));
        if ((paylen) != (96)) {
            return failf("T10P1014R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1014R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1014RM + (c) * 9), 9) == 0))) {
            return failf("T10P1014R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P1014RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1014R rtab");
        }
        for (long _i5443 = 0; _i5443 < _T10P1014RC_N; _i5443++) {
            b = _T10P1014RC[_i5443][0]; v = _T10P1014RC[_i5443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1014RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1014R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265501: T10P10130 singleton 92B (PB0, sig f6794500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1012 f6794300; NON-SAMESIG-next P1014 84794500; 49/92 vs prev-S0 + 32/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (369261)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1013S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10130 const");
        }
        printf("CLOSED T10P10130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265506: T10P10131 singleton 92B (PB1 8493f28a NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1012 f6efedb5; NON-SAMESIG-next P1014 84df8981; 76/92 vs prev-S1 + 58/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (369262)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1013S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10131 const");
        }
        printf("CLOSED T10P10131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265512: T10P1013A: 16x96B linear (sig 08000000; mtab 8B b28-31,b88-91; b5 const 44 NO edge) */
    if ((369263) <= (n) && (n) <= (369278)) {
        off = (((n) - (369263)));
        if ((paylen) != (96)) {
            return failf("T10P1013A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1013A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1013AM + (off) * 8), 8) == 0))) {
            return failf("T10P1013A mtab");
        }
        for (long _i5444 = 0; _i5444 < _T10P1013AC_N; _i5444++) {
            b = _T10P1013AC[_i5444][0]; v = _T10P1013AC[_i5444][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1013A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1013A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265527: T10P1013C: 10x92B linear (sig 846f0d91 differs-PB1 8493f28a; mtab 6B b22-23,b88-91; b5 single-edge 44->45 off 0->1 N 369279->369280 ff44->0145; C0 80/92 vs S1 NOT byte-equal) */
    if ((369279) <= (n) && (n) <= (369288)) {
        off = (((n) - (369279)));
        if ((paylen) != (92)) {
            return failf("T10P1013C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1013C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1013CM + (off) * 6), 6) == 0))) {
            return failf("T10P1013C mtab");
        }
        for (long _i5445 = 0; _i5445 < _T10P1013CC_N; _i5445++) {
            b = _T10P1013CC[_i5445][0]; v = _T10P1013CC[_i5445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1013C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1013C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265542: T10P1013Q: 4x16 96B grid (sig 08000000; mtab 9B b32-35,b40,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 45 NO edge) */
    if ((369289) <= (n) && (n) <= (369352)) {
        off = (((n) - (369289)));
        if ((paylen) != (96)) {
            return failf("T10P1013Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1013Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1013M + (m) * 9), 9) == 0))) {
            return failf("T10P1013Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1013QR + (q) * 4), 4) == 0))) {
            return failf("T10P1013Q rtab");
        }
        for (long _i5446 = 0; _i5446 < _T10P1013QC_N; _i5446++) {
            b = _T10P1013QC[_i5446][0]; v = _T10P1013QC[_i5446][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1013QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1013Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265561: T10P1013R: 16x16 96B ring (sig a3000000; mtab 9B b40-44,b88-91 by COL off&15 + rtab 9B b32-36,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 84; tail ffac2e5d; b5 double-edge 45->46 off 54->55 N 369407->369408 ff45->0146 + 46->47 off 182->183 N 369535->369536 ff46->0147) */
    if ((369353) <= (n) && (n) <= (369608)) {
        off = (((n) - (369353)));
        if ((paylen) != (96)) {
            return failf("T10P1013R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1013R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1013RM + (c) * 9), 9) == 0))) {
            return failf("T10P1013R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P1013RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1013R rtab");
        }
        for (long _i5447 = 0; _i5447 < _T10P1013RC_N; _i5447++) {
            b = _T10P1013RC[_i5447][0]; v = _T10P1013RC[_i5447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1013RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1013R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265581: T10P10120 singleton 92B (PB0, sig f6794300 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1011 f6ee4300; NON-SAMESIG-next P1013 f6794500; 34/92 vs prev-S0 + 49/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (368913)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1012S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10120 const");
        }
        printf("CLOSED T10P10120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265586: T10P10121 singleton 92B (PB1 f6efedb5 1 committed S-hit P1011S1; SAMESIG-prev P1011 f6efedb5; NON-SAMESIG-next P1013 8493f28a; 61/92 vs prev-S1 + 76/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (368914)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1012S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10121 const");
        }
        printf("CLOSED T10P10121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265592: T10P1012A: 16x96B linear (sig 0b000000; mtab 7B b60-62,b88-91; b5 const 42 NO edge) */
    if ((368915) <= (n) && (n) <= (368930)) {
        off = (((n) - (368915)));
        if ((paylen) != (96)) {
            return failf("T10P1012A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1012A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1012AM + (off) * 7), 7) == 0))) {
            return failf("T10P1012A mtab");
        }
        for (long _i5448 = 0; _i5448 < _T10P1012AC_N; _i5448++) {
            b = _T10P1012AC[_i5448][0]; v = _T10P1012AC[_i5448][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1012A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1012A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265607: T10P1012C: 10x92B linear (sig f8ecf38a differs-PB1 f6efedb5; mtab 5B b56,b88-91; b5 const 42 NO edge; C0 91/92 vs S1 NOT byte-equal) */
    if ((368931) <= (n) && (n) <= (368940)) {
        off = (((n) - (368931)));
        if ((paylen) != (92)) {
            return failf("T10P1012C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1012C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1012CM + (off) * 5), 5) == 0))) {
            return failf("T10P1012C mtab");
        }
        for (long _i5449 = 0; _i5449 < _T10P1012CC_N; _i5449++) {
            b = _T10P1012CC[_i5449][0]; v = _T10P1012CC[_i5449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1012C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1012C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265621: T10P1012Q: 4x16 96B grid (sig 08000000; mtab 8B b8-9,b14-15,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 42 NO edge) */
    if ((368941) <= (n) && (n) <= (369004)) {
        off = (((n) - (368941)));
        if ((paylen) != (96)) {
            return failf("T10P1012Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1012Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1012M + (m) * 8), 8) == 0))) {
            return failf("T10P1012Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1012QR + (q) * 4), 4) == 0))) {
            return failf("T10P1012Q rtab");
        }
        for (long _i5450 = 0; _i5450 < _T10P1012QC_N; _i5450++) {
            b = _T10P1012QC[_i5450][0]; v = _T10P1012QC[_i5450][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1012QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1012Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265640: T10P1012R: 16x16 96B ring (sig 8a000000; mtab 7B b20-22,b88-91 by COL off&15 + rtab 7B b13-15,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 f6; tail 06e29f0b; b5 double-edge 42->43 off 18->19 N 369023->369024 ff42->0143 + 43->44 off 146->147 N 369151->369152 ff43->0144) */
    if ((369005) <= (n) && (n) <= (369260)) {
        off = (((n) - (369005)));
        if ((paylen) != (96)) {
            return failf("T10P1012R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1012R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1012RM + (c) * 7), 7) == 0))) {
            return failf("T10P1012R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1012RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1012R rtab");
        }
        for (long _i5451 = 0; _i5451 < _T10P1012RC_N; _i5451++) {
            b = _T10P1012RC[_i5451][0]; v = _T10P1012RC[_i5451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1012RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1012R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265660: T10P10110 singleton 92B (PB0, sig f6ee4300 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1010 63ee4300; NON-SAMESIG-next P1012 f6794300; 33/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (368565)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1011S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10110 const");
        }
        printf("CLOSED T10P10110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265665: T10P10111 singleton 92B (PB1 f6efedb5 1 committed S-hit P1012S1; NON-SAMESIG-prev P1010 79c5dc87; SAMESIG-next P1012 f6efedb5; 72/92 vs prev-S1 + 61/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (368566)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1011S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10111 const");
        }
        printf("CLOSED T10P10111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265671: T10P1011A: 16x96B linear (sig 08000000; mtab 9B b40-44,b88-91; b5 const 3f NO edge) */
    if ((368567) <= (n) && (n) <= (368582)) {
        off = (((n) - (368567)));
        if ((paylen) != (96)) {
            return failf("T10P1011A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1011A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1011AM + (off) * 9), 9) == 0))) {
            return failf("T10P1011A mtab");
        }
        for (long _i5452 = 0; _i5452 < _T10P1011AC_N; _i5452++) {
            b = _T10P1011AC[_i5452][0]; v = _T10P1011AC[_i5452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1011A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1011A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265686: T10P1011C: 10x92B linear (sig f6efedb5 SAME-as-PB1; mtab 5B b36,b88-91; b5 const 3f NO edge; C0 89/92 vs S1 NOT byte-equal) */
    if ((368583) <= (n) && (n) <= (368592)) {
        off = (((n) - (368583)));
        if ((paylen) != (92)) {
            return failf("T10P1011C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1011C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1011CM + (off) * 5), 5) == 0))) {
            return failf("T10P1011C mtab");
        }
        for (long _i5453 = 0; _i5453 < _T10P1011CC_N; _i5453++) {
            b = _T10P1011CC[_i5453][0]; v = _T10P1011CC[_i5453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1011C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1011C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265700: T10P1011Q: 4x16 96B grid (sig 08000000; mtab 7B b48-50,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 3f->40 off 46->47 N 368639->368640 ff3f->0140) */
    if ((368593) <= (n) && (n) <= (368656)) {
        off = (((n) - (368593)));
        if ((paylen) != (96)) {
            return failf("T10P1011Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1011Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1011M + (m) * 7), 7) == 0))) {
            return failf("T10P1011Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1011QR + (q) * 4), 4) == 0))) {
            return failf("T10P1011Q rtab");
        }
        for (long _i5454 = 0; _i5454 < _T10P1011QC_N; _i5454++) {
            b = _T10P1011QC[_i5454][0]; v = _T10P1011QC[_i5454][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1011QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1011Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265719: T10P1011R: 16x16 96B ring (sig c4000000; mtab 9B b55-59,b88-91 by COL off&15 + rtab 7B b48-50,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 f6; tail abbb0538; b5 double-edge 40->41 off 110->111 N 368767->368768 ff40->0141 + 41->42 off 238->239 N 368895->368896 ff41->0142) */
    if ((368657) <= (n) && (n) <= (368912)) {
        off = (((n) - (368657)));
        if ((paylen) != (96)) {
            return failf("T10P1011R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1011R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1011RM + (c) * 9), 9) == 0))) {
            return failf("T10P1011R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1011RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1011R rtab");
        }
        for (long _i5455 = 0; _i5455 < _T10P1011RC_N; _i5455++) {
            b = _T10P1011RC[_i5455][0]; v = _T10P1011RC[_i5455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1011RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1011R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265739: T10P10100 singleton 92B (PB0, sig 63ee4300 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1009 63f54100; NON-SAMESIG-next P1011 f6ee4300; 36/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (368217)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1010S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10100 const");
        }
        printf("CLOSED T10P10100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265744: T10P10101 singleton 92B (PB1 79c5dc87 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1009 633f999d; NON-SAMESIG-next P1011 f6efedb5; 71/92 vs prev-S1 + 72/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (368218)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1010S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10101 const");
        }
        printf("CLOSED T10P10101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265750: T10P1010A: 16x96B linear (sig 08000000; mtab 9B b9,b17-20,b88-91; b5 const 3c NO edge) */
    if ((368219) <= (n) && (n) <= (368234)) {
        off = (((n) - (368219)));
        if ((paylen) != (96)) {
            return failf("T10P1010A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1010A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1010AM + (off) * 9), 9) == 0))) {
            return failf("T10P1010A mtab");
        }
        for (long _i5456 = 0; _i5456 < _T10P1010AC_N; _i5456++) {
            b = _T10P1010AC[_i5456][0]; v = _T10P1010AC[_i5456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1010A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1010A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265765: T10P1010C: 10x92B linear (sig f672dc87 differs-PB1 79c5dc87; mtab 5B b16,b88-91; b5 const 3c NO edge; C0 88/92 vs S1 NOT byte-equal) */
    if ((368235) <= (n) && (n) <= (368244)) {
        off = (((n) - (368235)));
        if ((paylen) != (92)) {
            return failf("T10P1010C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1010C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1010CM + (off) * 5), 5) == 0))) {
            return failf("T10P1010C mtab");
        }
        for (long _i5457 = 0; _i5457 < _T10P1010CC_N; _i5457++) {
            b = _T10P1010CC[_i5457][0]; v = _T10P1010CC[_i5457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1010C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1010C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265779: T10P1010Q: 4x16 96B grid (sig 08000000; mtab 8B b28-31,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 3c->3d off 10->11 N 368255->368256 ff3c->013d) */
    if ((368245) <= (n) && (n) <= (368308)) {
        off = (((n) - (368245)));
        if ((paylen) != (96)) {
            return failf("T10P1010Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1010Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1010M + (m) * 8), 8) == 0))) {
            return failf("T10P1010Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1010QR + (q) * 4), 4) == 0))) {
            return failf("T10P1010Q rtab");
        }
        for (long _i5458 = 0; _i5458 < _T10P1010QC_N; _i5458++) {
            b = _T10P1010QC[_i5458][0]; v = _T10P1010QC[_i5458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1010QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1010Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265798: T10P1010R: 16x16 96B ring (sig e0000000; mtab 10B b28-31,b35,b40,b88-91 by COL off&15 + rtab 9B b20-23,b27,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 79; tail a19fce13; b5 double-edge 3d->3e off 74->75 N 368383->368384 ff3d->013e + 3e->3f off 202->203 N 368511->368512 ff3e->013f) */
    if ((368309) <= (n) && (n) <= (368564)) {
        off = (((n) - (368309)));
        if ((paylen) != (96)) {
            return failf("T10P1010R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1010R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1010RM + (c) * 10), 10) == 0))) {
            return failf("T10P1010R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1010RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1010R rtab");
        }
        for (long _i5459 = 0; _i5459 < _T10P1010RC_N; _i5459++) {
            b = _T10P1010RC[_i5459][0]; v = _T10P1010RC[_i5459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1010RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1010R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265818: T10P10090 singleton 92B (PB0, sig 63f54100 1 committed S-hit P1008S0; SAMESIG-prev P1008 63f54100; NON-SAMESIG-next P1010 63ee4300; 33/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (367869)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1009S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10090 const");
        }
        printf("CLOSED T10P10090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265823: T10P10091 singleton 92B (PB1 633f999d NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1008 63df81aa; NON-SAMESIG-next P1010 79c5dc87; 63/92 vs prev-S1 + 71/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (367870)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1009S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10091 const");
        }
        printf("CLOSED T10P10091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265829: T10P1009A: 16x96B linear (sig 08000000; mtab 8B b56-59,b88-91; b5 single-edge 39->3a off 0->1 N 367871->367872 ff39->013a) */
    if ((367871) <= (n) && (n) <= (367886)) {
        off = (((n) - (367871)));
        if ((paylen) != (96)) {
            return failf("T10P1009A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1009A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1009AM + (off) * 8), 8) == 0))) {
            return failf("T10P1009A mtab");
        }
        for (long _i5460 = 0; _i5460 < _T10P1009AC_N; _i5460++) {
            b = _T10P1009AC[_i5460][0]; v = _T10P1009AC[_i5460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1009A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1009A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265844: T10P1009C: 10x92B linear (sig 633f999d SAME-as-PB1; mtab 5B b52,b88-91; b5 const 3a NO edge; C0 80/92 vs S1 NOT byte-equal) */
    if ((367887) <= (n) && (n) <= (367896)) {
        off = (((n) - (367887)));
        if ((paylen) != (92)) {
            return failf("T10P1009C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1009C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1009CM + (off) * 5), 5) == 0))) {
            return failf("T10P1009C mtab");
        }
        for (long _i5461 = 0; _i5461 < _T10P1009CC_N; _i5461++) {
            b = _T10P1009CC[_i5461][0]; v = _T10P1009CC[_i5461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1009C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1009C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265858: T10P1009Q: 4x16 96B grid (sig 09000000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 3a NO edge) */
    if ((367897) <= (n) && (n) <= (367960)) {
        off = (((n) - (367897)));
        if ((paylen) != (96)) {
            return failf("T10P1009Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1009Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1009M + (m) * 8), 8) == 0))) {
            return failf("T10P1009Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1009QR + (q) * 4), 4) == 0))) {
            return failf("T10P1009Q rtab");
        }
        for (long _i5462 = 0; _i5462 < _T10P1009QC_N; _i5462++) {
            b = _T10P1009QC[_i5462][0]; v = _T10P1009QC[_i5462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1009QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1009Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265877: T10P1009R: 16x16 96B ring (sig 9d000000; mtab 6B b13-14,b88-91 by COL off&15 + rtab 8B b60-63,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 63; tail 81206527; b5 double-edge 3a->3b off 38->39 N 367999->368000 ff3a->013b + 3b->3c off 166->167 N 368127->368128 ff3b->013c) */
    if ((367961) <= (n) && (n) <= (368216)) {
        off = (((n) - (367961)));
        if ((paylen) != (96)) {
            return failf("T10P1009R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1009R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1009RM + (c) * 6), 6) == 0))) {
            return failf("T10P1009R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1009RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1009R rtab");
        }
        for (long _i5463 = 0; _i5463 < _T10P1009RC_N; _i5463++) {
            b = _T10P1009RC[_i5463][0]; v = _T10P1009RC[_i5463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1009RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1009R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265897: T10P10080 singleton 92B (PB0, sig 63f54100 1 committed S-hit P1009S0; NON-SAMESIG-prev P1007 e1fa2000; SAMESIG-next P1009 63f54100; 36/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (367521)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1008S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10080 const");
        }
        printf("CLOSED T10P10080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265902: T10P10081 singleton 92B (PB1 63df81aa NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1007 bcc2f541; NON-SAMESIG-next P1009 633f999d; 52/92 vs prev-S1 + 63/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (367522)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1008S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10081 const");
        }
        printf("CLOSED T10P10081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265908: T10P1008A: 16x96B linear (sig 08000000; mtab 9B b32-35,b40,b88-91; b5 const 37 NO edge) */
    if ((367523) <= (n) && (n) <= (367538)) {
        off = (((n) - (367523)));
        if ((paylen) != (96)) {
            return failf("T10P1008A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1008A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1008AM + (off) * 9), 9) == 0))) {
            return failf("T10P1008A mtab");
        }
        for (long _i5464 = 0; _i5464 < _T10P1008AC_N; _i5464++) {
            b = _T10P1008AC[_i5464][0]; v = _T10P1008AC[_i5464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1008A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1008A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265923: T10P1008C: 10x92B linear (sig 633f999d differs-PB1 63df81aa; mtab 4B b88-91; b5 const 37 NO edge; C0 87/92 vs S1 NOT byte-equal) */
    if ((367539) <= (n) && (n) <= (367548)) {
        off = (((n) - (367539)));
        if ((paylen) != (92)) {
            return failf("T10P1008C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1008C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1008CM + (off) * 4), 4) == 0))) {
            return failf("T10P1008C mtab");
        }
        for (long _i5465 = 0; _i5465 < _T10P1008CC_N; _i5465++) {
            b = _T10P1008CC[_i5465][0]; v = _T10P1008CC[_i5465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1008C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1008C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265937: T10P1008Q: 4x16 96B grid (sig 08000000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 37 NO edge) */
    if ((367549) <= (n) && (n) <= (367612)) {
        off = (((n) - (367549)));
        if ((paylen) != (96)) {
            return failf("T10P1008Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1008Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1008M + (m) * 8), 8) == 0))) {
            return failf("T10P1008Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1008QR + (q) * 4), 4) == 0))) {
            return failf("T10P1008Q rtab");
        }
        for (long _i5466 = 0; _i5466 < _T10P1008QC_N; _i5466++) {
            b = _T10P1008QC[_i5466][0]; v = _T10P1008QC[_i5466][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1008QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1008Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265956: T10P1008R: 16x16 96B ring (sig e2000000; mtab 9B b48-52,b88-91 by COL off&15 + rtab 8B b40-43,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 63; tail 1ea73af5; b5 double-edge 37->38 off 2->3 N 367615->367616 ff37->0138 + 38->39 off 130->131 N 367743->367744 ff38->0139) */
    if ((367613) <= (n) && (n) <= (367868)) {
        off = (((n) - (367613)));
        if ((paylen) != (96)) {
            return failf("T10P1008R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1008R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1008RM + (c) * 9), 9) == 0))) {
            return failf("T10P1008R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1008RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1008R rtab");
        }
        for (long _i5467 = 0; _i5467 < _T10P1008RC_N; _i5467++) {
            b = _T10P1008RC[_i5467][0]; v = _T10P1008RC[_i5467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1008RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1008R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265976: T10P10070 singleton 92B (PB0, sig e1fa2000 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1006 61fe2000; NON-SAMESIG-next P1008 63f54100; 37/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (367173)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1007S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10070 const");
        }
        printf("CLOSED T10P10070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265981: T10P10071 singleton 92B (PB1 bcc2f541 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1006 e1077347; NON-SAMESIG-next P1008 63df81aa; 66/92 vs prev-S1 + 52/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (367174)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1007S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10071 const");
        }
        printf("CLOSED T10P10071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265987: T10P1007A: 16x96B linear (sig 04000000; mtab 8B b8-9,b14-15,b88-91; b5 const 34 NO edge) */
    if ((367175) <= (n) && (n) <= (367190)) {
        off = (((n) - (367175)));
        if ((paylen) != (96)) {
            return failf("T10P1007A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1007A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1007AM + (off) * 8), 8) == 0))) {
            return failf("T10P1007A mtab");
        }
        for (long _i5468 = 0; _i5468 < _T10P1007AC_N; _i5468++) {
            b = _T10P1007AC[_i5468][0]; v = _T10P1007AC[_i5468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1007A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1007A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266002: T10P1007C: 10x92B linear (sig 146deb83 differs-PB1 bcc2f541; mtab 5B b56,b88-91; b5 const 34 NO edge; C0 67/92 vs S1 NOT byte-equal) */
    if ((367191) <= (n) && (n) <= (367200)) {
        off = (((n) - (367191)));
        if ((paylen) != (92)) {
            return failf("T10P1007C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1007C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1007CM + (off) * 5), 5) == 0))) {
            return failf("T10P1007C mtab");
        }
        for (long _i5469 = 0; _i5469 < _T10P1007CC_N; _i5469++) {
            b = _T10P1007CC[_i5469][0]; v = _T10P1007CC[_i5469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1007C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1007C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266016: T10P1007Q: 4x16 96B grid (sig 08000000; mtab 8B b9,b17-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 34->35 off 30->31 N 367231->367232 ff34->0135) */
    if ((367201) <= (n) && (n) <= (367264)) {
        off = (((n) - (367201)));
        if ((paylen) != (96)) {
            return failf("T10P1007Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1007Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1007M + (m) * 8), 8) == 0))) {
            return failf("T10P1007Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1007QR + (q) * 4), 4) == 0))) {
            return failf("T10P1007Q rtab");
        }
        for (long _i5470 = 0; _i5470 < _T10P1007QC_N; _i5470++) {
            b = _T10P1007QC[_i5470][0]; v = _T10P1007QC[_i5470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1007QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1007Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266035: T10P1007R: 16x16 96B ring (sig 83000000; mtab 10B b24-29,b84-87 by COL off&15 + rtab 8B b9,b17-19,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 bc; tail d6acf31b; b5 double-edge 35->36 off 94->95 N 367359->367360 ff35->0136 + 36->37 off 222->223 N 367487->367488 ff36->0137) */
    if ((367265) <= (n) && (n) <= (367520)) {
        off = (((n) - (367265)));
        if ((paylen) != (96)) {
            return failf("T10P1007R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1007R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P1007RM + (c) * 10), 10) == 0))) {
            return failf("T10P1007R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1007RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1007R rtab");
        }
        for (long _i5471 = 0; _i5471 < _T10P1007RC_N; _i5471++) {
            b = _T10P1007RC[_i5471][0]; v = _T10P1007RC[_i5471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1007RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1007R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266055: T10P10060 singleton 92B (PB0, sig 61fe2000 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1005 11fe2000; NON-SAMESIG-next P1007 e1fa2000; 47/92 vs prev-S0 + 37/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (366825)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1006S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10060 const");
        }
        printf("CLOSED T10P10060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266060: T10P10061 singleton 92B (PB1 e1077347 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1005 6134fc41; NON-SAMESIG-next P1007 bcc2f541; 63/92 vs prev-S1 + 66/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (366826)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1006S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10061 const");
        }
        printf("CLOSED T10P10061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266066: T10P1006A: 16x96B linear (sig 04000000; mtab 10B b48-53,b88-91; b5 const 31 NO edge) */
    if ((366827) <= (n) && (n) <= (366842)) {
        off = (((n) - (366827)));
        if ((paylen) != (96)) {
            return failf("T10P1006A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1006A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1006AM + (off) * 10), 10) == 0))) {
            return failf("T10P1006A mtab");
        }
        for (long _i5472 = 0; _i5472 < _T10P1006AC_N; _i5472++) {
            b = _T10P1006AC[_i5472][0]; v = _T10P1006AC[_i5472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1006A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1006A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266081: T10P1006C: 10x92B linear (sig e1077347 SAME-as-PB1; mtab 5B b44,b88-91; b5 single-edge 31->32 off 4->5 N 366847->366848 ff31->0132; C0 76/92 vs S1 NOT byte-equal) */
    if ((366843) <= (n) && (n) <= (366852)) {
        off = (((n) - (366843)));
        if ((paylen) != (92)) {
            return failf("T10P1006C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1006C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1006CM + (off) * 5), 5) == 0))) {
            return failf("T10P1006C mtab");
        }
        for (long _i5473 = 0; _i5473 < _T10P1006CC_N; _i5473++) {
            b = _T10P1006CC[_i5473][0]; v = _T10P1006CC[_i5473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1006C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1006C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266095: T10P1006Q: 4x16 96B grid (sig 04000000; mtab 10B b46-47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 32 NO edge) */
    if ((366853) <= (n) && (n) <= (366916)) {
        off = (((n) - (366853)));
        if ((paylen) != (96)) {
            return failf("T10P1006Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1006Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P1006M + (m) * 10), 10) == 0))) {
            return failf("T10P1006Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1006QR + (q) * 4), 4) == 0))) {
            return failf("T10P1006Q rtab");
        }
        for (long _i5474 = 0; _i5474 < _T10P1006QC_N; _i5474++) {
            b = _T10P1006QC[_i5474][0]; v = _T10P1006QC[_i5474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1006QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1006Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266114: T10P1006R: 16x16 96B ring (sig 40000000; mtab 8B b60-63,b84-87 by COL off&15 + rtab 10B b46-47,b56-59,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 e1; tail 9273e053; b5 double-edge 32->33 off 58->59 N 366975->366976 ff32->0133 + 33->34 off 186->187 N 367103->367104 ff33->0134) */
    if ((366917) <= (n) && (n) <= (367172)) {
        off = (((n) - (366917)));
        if ((paylen) != (96)) {
            return failf("T10P1006R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1006R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1006RM + (c) * 8), 8) == 0))) {
            return failf("T10P1006R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P1006RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1006R rtab");
        }
        for (long _i5475 = 0; _i5475 < _T10P1006RC_N; _i5475++) {
            b = _T10P1006RC[_i5475][0]; v = _T10P1006RC[_i5475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1006RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1006R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266134: T10P10050 singleton 92B (PB0, sig 11fe2000 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1004 11fe1f00; NON-SAMESIG-next P1006 61fe2000; 33/92 vs prev-S0 + 47/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (366477)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1005S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10050 const");
        }
        printf("CLOSED T10P10050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266139: T10P10051 singleton 92B (PB1 6134fc41 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1004 91d7442a; NON-SAMESIG-next P1006 e1077347; 79/92 vs prev-S1 + 63/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (366478)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1005S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10051 const");
        }
        printf("CLOSED T10P10051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266145: T10P1005A: 16x96B linear (sig 04000000; mtab 8B b28-31,b88-91; b5 const 2f NO edge) */
    if ((366479) <= (n) && (n) <= (366494)) {
        off = (((n) - (366479)));
        if ((paylen) != (96)) {
            return failf("T10P1005A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1005A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1005AM + (off) * 8), 8) == 0))) {
            return failf("T10P1005A mtab");
        }
        for (long _i5476 = 0; _i5476 < _T10P1005AC_N; _i5476++) {
            b = _T10P1005AC[_i5476][0]; v = _T10P1005AC[_i5476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1005A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1005A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266160: T10P1005C: 10x92B linear (sig e1c7404f differs-PB1 6134fc41; mtab 4B b88-91; b5 const 2f NO edge; C0 76/92 vs S1 NOT byte-equal) */
    if ((366495) <= (n) && (n) <= (366504)) {
        off = (((n) - (366495)));
        if ((paylen) != (92)) {
            return failf("T10P1005C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1005C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1005CM + (off) * 4), 4) == 0))) {
            return failf("T10P1005C mtab");
        }
        for (long _i5477 = 0; _i5477 < _T10P1005CC_N; _i5477++) {
            b = _T10P1005CC[_i5477][0]; v = _T10P1005CC[_i5477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1005C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1005C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266174: T10P1005Q: 4x16 96B grid (sig 04000000; mtab 10B b32-35,b40-41,b88-91 by COL off&15 + rtab 6B b26-27,b92-95 by ROW off>>4; b5 const 2f NO edge) */
    if ((366505) <= (n) && (n) <= (366568)) {
        off = (((n) - (366505)));
        if ((paylen) != (96)) {
            return failf("T10P1005Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1005Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1005M + (m) * 10), 10) == 0))) {
            return failf("T10P1005Q mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[92]));
        _s0[3] = (uint8_t)((pay[93]));
        _s0[4] = (uint8_t)((pay[94]));
        _s0[5] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1005QR + (q) * 6), 6) == 0))) {
            return failf("T10P1005Q rtab");
        }
        for (long _i5478 = 0; _i5478 < _T10P1005QC_N; _i5478++) {
            b = _T10P1005QC[_i5478][0]; v = _T10P1005QC[_i5478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1005QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1005Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266194: T10P1005R: 16x16 96B ring (sig 5b000000; mtab 9B b40-44,b88-91 by COL off&15 + rtab 10B b32-37,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 61; tail 43623109; b5 double-edge 2f->30 off 22->23 N 366591->366592 ff2f->0130 + 30->31 off 150->151 N 366719->366720 ff30->0131) */
    if ((366569) <= (n) && (n) <= (366824)) {
        off = (((n) - (366569)));
        if ((paylen) != (96)) {
            return failf("T10P1005R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1005R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1005RM + (c) * 9), 9) == 0))) {
            return failf("T10P1005R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P1005RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1005R rtab");
        }
        for (long _i5479 = 0; _i5479 < _T10P1005RC_N; _i5479++) {
            b = _T10P1005RC[_i5479][0]; v = _T10P1005RC[_i5479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1005RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1005R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266214: T10P10040 singleton 92B (PB0, sig 11fe1f00 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1003 11f61f00; NON-SAMESIG-next P1005 11fe2000; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (366129)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1004S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10040 const");
        }
        printf("CLOSED T10P10040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266219: T10P10041 singleton 92B (PB1 91d7442a 1 committed S-hit P1003S1; SAMESIG-prev P1003 91d7442a; NON-SAMESIG-next P1005 6134fc41; 46/92 vs prev-S1 + 79/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (366130)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1004S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10041 const");
        }
        printf("CLOSED T10P10041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266225: T10P1004A: 16x96B linear (sig 02000000; mtab 8B b60-63,b88-91; b5 const 2c NO edge) */
    if ((366131) <= (n) && (n) <= (366146)) {
        off = (((n) - (366131)));
        if ((paylen) != (96)) {
            return failf("T10P1004A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1004A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1004AM + (off) * 8), 8) == 0))) {
            return failf("T10P1004A mtab");
        }
        for (long _i5480 = 0; _i5480 < _T10P1004AC_N; _i5480++) {
            b = _T10P1004AC[_i5480][0]; v = _T10P1004AC[_i5480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1004A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1004A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266240: T10P1004C: 10x92B linear (sig bc22fc41 differs-PB1 91d7442a; mtab 5B b56,b88-91; b5 const 2c NO edge; C0 84/92 vs S1 NOT byte-equal) */
    if ((366147) <= (n) && (n) <= (366156)) {
        off = (((n) - (366147)));
        if ((paylen) != (92)) {
            return failf("T10P1004C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1004C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1004CM + (off) * 5), 5) == 0))) {
            return failf("T10P1004C mtab");
        }
        for (long _i5481 = 0; _i5481 < _T10P1004CC_N; _i5481++) {
            b = _T10P1004CC[_i5481][0]; v = _T10P1004CC[_i5481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1004C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1004C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266254: T10P1004Q: 4x16 96B grid (sig 04000000; mtab 7B b8,b14-15,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 2c->2d off 50->51 N 366207->366208 ff2c->012d) */
    if ((366157) <= (n) && (n) <= (366220)) {
        off = (((n) - (366157)));
        if ((paylen) != (96)) {
            return failf("T10P1004Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1004Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1004M + (m) * 7), 7) == 0))) {
            return failf("T10P1004Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1004QR + (q) * 4), 4) == 0))) {
            return failf("T10P1004Q rtab");
        }
        for (long _i5482 = 0; _i5482 < _T10P1004QC_N; _i5482++) {
            b = _T10P1004QC[_i5482][0]; v = _T10P1004QC[_i5482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1004QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1004Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266273: T10P1004R: 16x16 96B ring (sig 41000000; mtab 7B b20-22,b88-91 by COL off&15 + rtab 6B b13-14,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 91; tail 039df02e; b5 double-edge 2d->2e off 114->115 N 366335->366336 ff2d->012e + 2e->2f off 242->243 N 366463->366464 ff2e->012f) */
    if ((366221) <= (n) && (n) <= (366476)) {
        off = (((n) - (366221)));
        if ((paylen) != (96)) {
            return failf("T10P1004R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1004R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1004RM + (c) * 7), 7) == 0))) {
            return failf("T10P1004R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1004RQ + (r) * 6), 6) == 0))) {
            return failf("T10P1004R rtab");
        }
        for (long _i5483 = 0; _i5483 < _T10P1004RC_N; _i5483++) {
            b = _T10P1004RC[_i5483][0]; v = _T10P1004RC[_i5483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1004RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1004R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266293: T10P10030 singleton 92B (PB0, sig 11f61f00 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1002 1bf61f00; NON-SAMESIG-next P1004 11fe1f00; 35/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (365781)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1003S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10030 const");
        }
        printf("CLOSED T10P10030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266298: T10P10031 singleton 92B (PB1 91d7442a 1 committed S-hit P1004S1; NON-SAMESIG-prev P1002 569dec3f; SAMESIG-next P1004 91d7442a; 73/92 vs prev-S1 + 46/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (365782)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1003S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10031 const");
        }
        printf("CLOSED T10P10031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266304: T10P1003A: 16x96B linear (sig 03000000; mtab 9B b40-44,b88-91; b5 const 29 NO edge) */
    if ((365783) <= (n) && (n) <= (365798)) {
        off = (((n) - (365783)));
        if ((paylen) != (96)) {
            return failf("T10P1003A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1003A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1003AM + (off) * 9), 9) == 0))) {
            return failf("T10P1003A mtab");
        }
        for (long _i5484 = 0; _i5484 < _T10P1003AC_N; _i5484++) {
            b = _T10P1003AC[_i5484][0]; v = _T10P1003AC[_i5484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1003A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1003A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266319: T10P1003C: 10x92B linear (sig 91d7442a SAME-as-PB1; mtab 4B b88-91; b5 const 29 NO edge; C0 90/92 vs S1 NOT byte-equal) */
    if ((365799) <= (n) && (n) <= (365808)) {
        off = (((n) - (365799)));
        if ((paylen) != (92)) {
            return failf("T10P1003C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1003C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1003CM + (off) * 4), 4) == 0))) {
            return failf("T10P1003C mtab");
        }
        for (long _i5485 = 0; _i5485 < _T10P1003CC_N; _i5485++) {
            b = _T10P1003CC[_i5485][0]; v = _T10P1003CC[_i5485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1003C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1003C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266333: T10P1003Q: 4x16 96B grid (sig 03000000; mtab 8B b48-51,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 29->2a off 14->15 N 365823->365824 ff29->012a) */
    if ((365809) <= (n) && (n) <= (365872)) {
        off = (((n) - (365809)));
        if ((paylen) != (96)) {
            return failf("T10P1003Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1003Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1003M + (m) * 8), 8) == 0))) {
            return failf("T10P1003Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1003QR + (q) * 4), 4) == 0))) {
            return failf("T10P1003Q rtab");
        }
        for (long _i5486 = 0; _i5486 < _T10P1003QC_N; _i5486++) {
            b = _T10P1003QC[_i5486][0]; v = _T10P1003QC[_i5486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1003QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1003Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266352: T10P1003R: 16x16 96B ring (sig 3f000000; mtab 11B b39,b47,b55-59,b88-91 by COL off&15 + rtab 8B b48-51,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 91; tail ac5b4359; b5 double-edge 2a->2b off 78->79 N 365951->365952 ff2a->012b + 2b->2c off 206->207 N 366079->366080 ff2b->012c) */
    if ((365873) <= (n) && (n) <= (366128)) {
        off = (((n) - (365873)));
        if ((paylen) != (96)) {
            return failf("T10P1003R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1003R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[55]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1003RM + (c) * 11), 11) == 0))) {
            return failf("T10P1003R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1003RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1003R rtab");
        }
        for (long _i5487 = 0; _i5487 < _T10P1003RC_N; _i5487++) {
            b = _T10P1003RC[_i5487][0]; v = _T10P1003RC[_i5487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1003RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1003R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266372: T10P10020 singleton 92B (PB0, sig 1bf61f00 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1001 1b8e1e00; NON-SAMESIG-next P1003 11f61f00; 51/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (365433)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1002S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10020 const");
        }
        printf("CLOSED T10P10020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266377: T10P10021 singleton 92B (PB1 569dec3f NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1001 9bbf4823; NON-SAMESIG-next P1003 91d7442a; 79/92 vs prev-S1 + 73/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (365434)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1002S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10021 const");
        }
        printf("CLOSED T10P10021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266383: T10P1002A: 16x96B linear (sig 03000000; mtab 8B b9,b17-19,b88-91; b5 single-edge 26->27 off 4->5 N 365439->365440 ff26->0127) */
    if ((365435) <= (n) && (n) <= (365450)) {
        off = (((n) - (365435)));
        if ((paylen) != (96)) {
            return failf("T10P1002A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1002A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1002AM + (off) * 8), 8) == 0))) {
            return failf("T10P1002A mtab");
        }
        for (long _i5488 = 0; _i5488 < _T10P1002AC_N; _i5488++) {
            b = _T10P1002AC[_i5488][0]; v = _T10P1002AC[_i5488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1002A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1002A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266398: T10P1002C: 10x92B linear (sig 919dec3f differs-PB1 569dec3f; mtab 5B b16,b88-91; b5 const 27 NO edge; C0 77/92 vs S1 NOT byte-equal) */
    if ((365451) <= (n) && (n) <= (365460)) {
        off = (((n) - (365451)));
        if ((paylen) != (92)) {
            return failf("T10P1002C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1002C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1002CM + (off) * 5), 5) == 0))) {
            return failf("T10P1002C mtab");
        }
        for (long _i5489 = 0; _i5489 < _T10P1002CC_N; _i5489++) {
            b = _T10P1002CC[_i5489][0]; v = _T10P1002CC[_i5489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1002C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1002C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266412: T10P1002Q: 4x16 96B grid (sig 03000000; mtab 10B b28-33,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 27 NO edge) */
    if ((365461) <= (n) && (n) <= (365524)) {
        off = (((n) - (365461)));
        if ((paylen) != (96)) {
            return failf("T10P1002Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1002Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1002M + (m) * 10), 10) == 0))) {
            return failf("T10P1002Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1002QR + (q) * 4), 4) == 0))) {
            return failf("T10P1002Q rtab");
        }
        for (long _i5490 = 0; _i5490 < _T10P1002QC_N; _i5490++) {
            b = _T10P1002QC[_i5490][0]; v = _T10P1002QC[_i5490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1002QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1002Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266431: T10P1002R: 16x16 96B ring (sig 3a000000; mtab 12B b0,b8-11,b19,b35,b40,b88-91 by COL off&15 + rtab 10B b28-33,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 56; tail f1a28112; b5 double-edge 27->28 off 42->43 N 365567->365568 ff27->0128 + 28->29 off 170->171 N 365695->365696 ff28->0129) */
    if ((365525) <= (n) && (n) <= (365780)) {
        off = (((n) - (365525)));
        if ((paylen) != (96)) {
            return failf("T10P1002R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1002R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[40]));
        _s0[8] = (uint8_t)((pay[88]));
        _s0[9] = (uint8_t)((pay[89]));
        _s0[10] = (uint8_t)((pay[90]));
        _s0[11] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1002RM + (c) * 12), 12) == 0))) {
            return failf("T10P1002R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1002RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1002R rtab");
        }
        for (long _i5491 = 0; _i5491 < _T10P1002RC_N; _i5491++) {
            b = _T10P1002RC[_i5491][0]; v = _T10P1002RC[_i5491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1002RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1002R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266451: T10P10010 singleton 92B (PB0, sig 1b8e1e00 1 committed S-hit P1000S0; SAMESIG-prev P1000 1b8e1e00; NON-SAMESIG-next P1002 1bf61f00; 33/92 vs prev-S0 + 51/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (365085)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1001S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10010 const");
        }
        printf("CLOSED T10P10010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266456: T10P10011 singleton 92B (PB1 9bbf4823 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1000 9ba78634; NON-SAMESIG-next P1002 569dec3f; 62/92 vs prev-S1 + 79/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (365086)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1001S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10011 const");
        }
        printf("CLOSED T10P10011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266462: T10P1001A: 16x96B linear (sig 03000000; mtab 10B b46-47,b56-59,b88-91; b5 const 24 NO edge) */
    if ((365087) <= (n) && (n) <= (365102)) {
        off = (((n) - (365087)));
        if ((paylen) != (96)) {
            return failf("T10P1001A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1001A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1001AM + (off) * 10), 10) == 0))) {
            return failf("T10P1001A mtab");
        }
        for (long _i5492 = 0; _i5492 < _T10P1001AC_N; _i5492++) {
            b = _T10P1001AC[_i5492][0]; v = _T10P1001AC[_i5492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1001A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1001A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266477: T10P1001C: 10x92B linear (sig 9bbf4823 SAME-as-PB1; mtab 5B b52,b88-91; b5 const 24 NO edge; C0 90/92 vs S1 NOT byte-equal) */
    if ((365103) <= (n) && (n) <= (365112)) {
        off = (((n) - (365103)));
        if ((paylen) != (92)) {
            return failf("T10P1001C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1001C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1001CM + (off) * 5), 5) == 0))) {
            return failf("T10P1001C mtab");
        }
        for (long _i5493 = 0; _i5493 < _T10P1001CC_N; _i5493++) {
            b = _T10P1001CC[_i5493][0]; v = _T10P1001CC[_i5493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1001C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1001C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266491: T10P1001Q: 4x16 96B grid (sig 02000000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 24 NO edge) */
    if ((365113) <= (n) && (n) <= (365176)) {
        off = (((n) - (365113)));
        if ((paylen) != (96)) {
            return failf("T10P1001Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1001Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1001M + (m) * 8), 8) == 0))) {
            return failf("T10P1001Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1001QR + (q) * 4), 4) == 0))) {
            return failf("T10P1001Q rtab");
        }
        for (long _i5494 = 0; _i5494 < _T10P1001QC_N; _i5494++) {
            b = _T10P1001QC[_i5494][0]; v = _T10P1001QC[_i5494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1001QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1001Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266510: T10P1001R: 16x16 96B ring (sig 23000000; mtab 7B b13-15,b88-91 by COL off&15 + rtab 8B b60-63,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 9b; tail 1aaf1948; b5 double-edge 24->25 off 6->7 N 365183->365184 ff24->0125 + 25->26 off 134->135 N 365311->365312 ff25->0126) */
    if ((365177) <= (n) && (n) <= (365432)) {
        off = (((n) - (365177)));
        if ((paylen) != (96)) {
            return failf("T10P1001R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1001R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1001RM + (c) * 7), 7) == 0))) {
            return failf("T10P1001R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1001RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1001R rtab");
        }
        for (long _i5495 = 0; _i5495 < _T10P1001RC_N; _i5495++) {
            b = _T10P1001RC[_i5495][0]; v = _T10P1001RC[_i5495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1001RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1001R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266530: T10P10000 singleton 92B (PB0, sig 1b8e1e00 1 committed S-hit P1001S0; NON-SAMESIG-prev P999 188e1e00; SAMESIG-next P1001 1b8e1e00; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (364737)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1000S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10000 const");
        }
        printf("CLOSED T10P10000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266535: T10P10001 singleton 92B (PB1 9ba78634 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P999 7c311c3d; NON-SAMESIG-next P1001 9bbf4823; 47/92 vs prev-S1 + 62/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (364738)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1000S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10001 const");
        }
        printf("CLOSED T10P10001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266541: T10P1000A: 16x96B linear (sig 03000000; mtab 9B b28-31,b35,b88-91; b5 const 21 NO edge) */
    if ((364739) <= (n) && (n) <= (364754)) {
        off = (((n) - (364739)));
        if ((paylen) != (96)) {
            return failf("T10P1000A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1000A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1000AM + (off) * 9), 9) == 0))) {
            return failf("T10P1000A mtab");
        }
        for (long _i5496 = 0; _i5496 < _T10P1000AC_N; _i5496++) {
            b = _T10P1000AC[_i5496][0]; v = _T10P1000AC[_i5496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1000A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1000A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266556: T10P1000C: 10x92B linear (sig 9bbf4823 differs-PB1 9ba78634; mtab 4B b88-91; b5 const 21 NO edge; C0 89/92 vs S1 NOT byte-equal) */
    if ((364755) <= (n) && (n) <= (364764)) {
        off = (((n) - (364755)));
        if ((paylen) != (92)) {
            return failf("T10P1000C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1000C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1000CM + (off) * 4), 4) == 0))) {
            return failf("T10P1000C mtab");
        }
        for (long _i5497 = 0; _i5497 < _T10P1000CC_N; _i5497++) {
            b = _T10P1000CC[_i5497][0]; v = _T10P1000CC[_i5497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1000C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1000C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266570: T10P1000Q: 4x16 96B grid (sig 03000000; mtab 9B b40-44,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 21->22 off 34->35 N 364799->364800 ff21->0122) */
    if ((364765) <= (n) && (n) <= (364828)) {
        off = (((n) - (364765)));
        if ((paylen) != (96)) {
            return failf("T10P1000Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1000Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1000M + (m) * 9), 9) == 0))) {
            return failf("T10P1000Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1000QR + (q) * 4), 4) == 0))) {
            return failf("T10P1000Q rtab");
        }
        for (long _i5498 = 0; _i5498 < _T10P1000QC_N; _i5498++) {
            b = _T10P1000QC[_i5498][0]; v = _T10P1000QC[_i5498][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1000QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1000Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266589: T10P1000R: 16x16 96B ring (sig 3d000000; mtab 9B b48-52,b88-91 by COL off&15 + rtab 9B b40-44,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 9b; tail 0fce68d3; b5 double-edge 22->23 off 98->99 N 364927->364928 ff22->0123 + 23->24 off 226->227 N 365055->365056 ff23->0124) */
    if ((364829) <= (n) && (n) <= (365084)) {
        off = (((n) - (364829)));
        if ((paylen) != (96)) {
            return failf("T10P1000R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1000R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1000RM + (c) * 9), 9) == 0))) {
            return failf("T10P1000R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1000RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1000R rtab");
        }
        for (long _i5499 = 0; _i5499 < _T10P1000RC_N; _i5499++) {
            b = _T10P1000RC[_i5499][0]; v = _T10P1000RC[_i5499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1000RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1000R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266609: T10P9990 singleton 92B (PB0, sig 188e1e00 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P998 98fc1e00; NON-SAMESIG-next P1000 1b8e1e00; 36/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (364389)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P999S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9990 const");
        }
        printf("CLOSED T10P9990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T266614: T10P9991 singleton 92B (PB1 7c311c3d NEW-sig 0 committed S-hits; NON-SAMESIG-prev P998 98f73c2a; NON-SAMESIG-next P1000 9ba78634; 64/92 vs prev-S1 + 47/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (364390)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P999S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9991 const");
        }
        printf("CLOSED T10P9991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T266620: T10P999A: 16x96B linear (sig 03000000; mtab 10B b8-9,b14-17,b88-91; b5 const 1e NO edge) */
    if ((364391) <= (n) && (n) <= (364406)) {
        off = (((n) - (364391)));
        if ((paylen) != (96)) {
            return failf("T10P999A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P999A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P999AM + (off) * 10), 10) == 0))) {
            return failf("T10P999A mtab");
        }
        for (long _i5500 = 0; _i5500 < _T10P999AC_N; _i5500++) {
            b = _T10P999AC[_i5500][0]; v = _T10P999AC[_i5500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P999A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P999A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266635: T10P999C: 10x92B linear (sig 26c91c3d differs-PB1 7c311c3d; mtab 4B b88-91; b5 single-edge 1e->1f off 8->9 N 364415->364416 ff1e->011f; C0 55/92 vs S1 NOT byte-equal) */
    if ((364407) <= (n) && (n) <= (364416)) {
        off = (((n) - (364407)));
        if ((paylen) != (92)) {
            return failf("T10P999C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P999C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P999CM + (off) * 4), 4) == 0))) {
            return failf("T10P999C mtab");
        }
        for (long _i5501 = 0; _i5501 < _T10P999CC_N; _i5501++) {
            b = _T10P999CC[_i5501][0]; v = _T10P999CC[_i5501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P999C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P999C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266649: T10P999Q: 4x16 96B grid (sig 03000000; mtab 7B b17-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 1f NO edge) */
    if ((364417) <= (n) && (n) <= (364480)) {
        off = (((n) - (364417)));
        if ((paylen) != (96)) {
            return failf("T10P999Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P999Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P999M + (m) * 7), 7) == 0))) {
            return failf("T10P999Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P999QR + (q) * 4), 4) == 0))) {
            return failf("T10P999Q rtab");
        }
        for (long _i5502 = 0; _i5502 < _T10P999QC_N; _i5502++) {
            b = _T10P999QC[_i5502][0]; v = _T10P999QC[_i5502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P999QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P999Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T266668: T10P999R: 16x16 96B ring (sig 3d000000; mtab 10B b24-29,b84-87 by COL off&15 + rtab 7B b17-19,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 7c; tail dc8477bf; b5 double-edge 1f->20 off 62->63 N 364543->364544 ff1f->0120 + 20->21 off 190->191 N 364671->364672 ff20->0121) */
    if ((364481) <= (n) && (n) <= (364736)) {
        off = (((n) - (364481)));
        if ((paylen) != (96)) {
            return failf("T10P999R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P999R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P999RM + (c) * 10), 10) == 0))) {
            return failf("T10P999R mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P999RQ + (r) * 7), 7) == 0))) {
            return failf("T10P999R rtab");
        }
        for (long _i5503 = 0; _i5503 < _T10P999RC_N; _i5503++) {
            b = _T10P999RC[_i5503][0]; v = _T10P999RC[_i5503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P999RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P999R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
