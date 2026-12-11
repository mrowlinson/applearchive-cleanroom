/* rgramc_shard14.c -- generated verify shard 14/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard14(const uint8_t *raw, long rawlen, long n) {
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
    /* T242624: T10P8540 singleton 92B (sig 7a050000) */
    if ((n) == (313929)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P854S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8540 const");
        }
        printf("CLOSED T10P8540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242629: T10P8541 singleton 92B (sig face0a00) */
    if ((n) == (313930)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P854S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8541 const");
        }
        printf("CLOSED T10P8541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242634: T10P854A: 16x92B sig facea200 const, raw lencode exact l16, M6 b44,45,84,85,86,87 */
    if ((313931) <= (n) && (n) <= (313946)) {
        off = (((n) - (313931)));
        if ((paylen) != (92)) {
            return failf("T10P854A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P854A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P854MA + (off) * 6), 6) == 0))) {
            return failf("T10P854A mtab");
        }
        for (long _i4197 = 0; _i4197 < _T10P854CA_N; _i4197++) {
            b = _T10P854CA[_i4197][0]; v = _T10P854CA[_i4197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P854A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P854A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242649: T10P854C: 10x92B sig face0a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((313947) <= (n) && (n) <= (313956)) {
        off = (((n) - (313947)));
        if ((paylen) != (92)) {
            return failf("T10P854C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P854C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P854MC + (off) * 4), 4) == 0))) {
            return failf("T10P854C mtab");
        }
        for (long _i4198 = 0; _i4198 < _T10P854CC_N; _i4198++) {
            b = _T10P854CC[_i4198][0]; v = _T10P854CC[_i4198][1];
            if (((pay[b])) != (v)) {
                return failf("T10P854C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P854C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242663: T10P854Q: 64x92B sig facea200 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 + R3 b88,90,91 by row */
    if ((313957) <= (n) && (n) <= (314020)) {
        off = (((n) - (313957)));
        if ((paylen) != (92)) {
            return failf("T10P854Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P854Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P854MQ + (m) * 9), 9) == 0))) {
            return failf("T10P854Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[90]));
        _s0[2] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P854RQ + (q) * 3), 3) == 0))) {
            return failf("T10P854Q rtab");
        }
        for (long _i4199 = 0; _i4199 < _T10P854CQ_N; _i4199++) {
            b = _T10P854CQ[_i4199][0]; v = _T10P854CQ[_i4199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P854Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P854Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242683: T10P854R: 256x92B sig a1ef2c0a const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R9 b42,52,53,54,55,80,81,82,83 by row */
    if ((314021) <= (n) && (n) <= (314276)) {
        off = (((n) - (314021)));
        if ((paylen) != (92)) {
            return failf("T10P854R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P854R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P854MR + (m) * 8), 8) == 0))) {
            return failf("T10P854R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P854RR + (q) * 9), 9) == 0))) {
            return failf("T10P854R rtab");
        }
        for (long _i4200 = 0; _i4200 < _T10P854CR_N; _i4200++) {
            b = _T10P854CR[_i4200][0]; v = _T10P854CR[_i4200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P854R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P854R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242704: T10P8550 singleton 92B (sig 7a050000) */
    if ((n) == (314277)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8550 const");
        }
        printf("CLOSED T10P8550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242709: T10P8551 singleton 92B (sig 3ef40a00) */
    if ((n) == (314278)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8551 const");
        }
        printf("CLOSED T10P8551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242714: T10P855A: IDENTICAL literal 92B (sig 7e49ae00) */
    if ((314279) <= (n) && (n) <= (314279)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A const");
        }
        printf("CLOSED T10P855A N=%ld off=%ld\n", (long)(n), (long)(((n) - (314279))));
        return 0;
    }

    /* T242719: T10P855A2: 4x92B sig 9e49ae00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((314280) <= (n) && (n) <= (314283)) {
        off = (((n) - (314280)));
        if ((paylen) != (92)) {
            return failf("T10P855A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P855A2 mtab");
        }
        for (long _i4201 = 0; _i4201 < _T10P855CA2_N; _i4201++) {
            b = _T10P855CA2[_i4201][0]; v = _T10P855CA2[_i4201][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242734: T10P855A3: IDENTICAL literal 92B (sig be49ae00) */
    if ((314284) <= (n) && (n) <= (314284)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A3 const");
        }
        printf("CLOSED T10P855A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (314284))));
        return 0;
    }

    /* T242739: T10P855A4: 4x92B sig 1e59ae00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((314285) <= (n) && (n) <= (314288)) {
        off = (((n) - (314285)));
        if ((paylen) != (92)) {
            return failf("T10P855A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P855A4 mtab");
        }
        for (long _i4202 = 0; _i4202 < _T10P855CA4_N; _i4202++) {
            b = _T10P855CA4[_i4202][0]; v = _T10P855CA4[_i4202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242754: T10P855A5: 4x92B sig 3e59ae00 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((314289) <= (n) && (n) <= (314292)) {
        off = (((n) - (314289)));
        if ((paylen) != (92)) {
            return failf("T10P855A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P855A5 mtab");
        }
        for (long _i4203 = 0; _i4203 < _T10P855CA5_N; _i4203++) {
            b = _T10P855CA5[_i4203][0]; v = _T10P855CA5[_i4203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242769: T10P855A6: IDENTICAL literal 92B (sig be6bae00) */
    if ((314293) <= (n) && (n) <= (314293)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855SA6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A6 const");
        }
        printf("CLOSED T10P855A6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (314293))));
        return 0;
    }

    /* T242774: T10P855A7: IDENTICAL literal 92B (sig 9e50ae00) */
    if ((314294) <= (n) && (n) <= (314294)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P855SA7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A7 const");
        }
        printf("CLOSED T10P855A7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (314294))));
        return 0;
    }

    /* T242779: T10P855C: 10x92B sig 44fc0a00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((314295) <= (n) && (n) <= (314304)) {
        off = (((n) - (314295)));
        if ((paylen) != (92)) {
            return failf("T10P855C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P855MC + (off) * 5), 5) == 0))) {
            return failf("T10P855C mtab");
        }
        for (long _i4204 = 0; _i4204 < _T10P855CC_N; _i4204++) {
            b = _T10P855CC[_i4204][0]; v = _T10P855CC[_i4204][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242794: T10P855Q: 12x92B sig 84faae00 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((314305) <= (n) && (n) <= (314316)) {
        off = (((n) - (314305)));
        if ((paylen) != (92)) {
            return failf("T10P855Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ + (off) * 7), 7) == 0))) {
            return failf("T10P855Q mtab");
        }
        for (long _i4205 = 0; _i4205 < _T10P855CQ_N; _i4205++) {
            b = _T10P855CQ[_i4205][0]; v = _T10P855CQ[_i4205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242809: T10P855Q2: 4x92B sig 04fdae00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((314317) <= (n) && (n) <= (314320)) {
        off = (((n) - (314317)));
        if ((paylen) != (92)) {
            return failf("T10P855Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P855Q2 mtab");
        }
        for (long _i4206 = 0; _i4206 < _T10P855CQ2_N; _i4206++) {
            b = _T10P855CQ2[_i4206][0]; v = _T10P855CQ2[_i4206][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242824: T10P855Q3: 12x92B sig 84faae00 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((314321) <= (n) && (n) <= (314332)) {
        off = (((n) - (314321)));
        if ((paylen) != (92)) {
            return failf("T10P855Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ3 + (off) * 7), 7) == 0))) {
            return failf("T10P855Q3 mtab");
        }
        for (long _i4207 = 0; _i4207 < _T10P855CQ3_N; _i4207++) {
            b = _T10P855CQ3[_i4207][0]; v = _T10P855CQ3[_i4207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242839: T10P855Q4: 4x92B sig 04fdae00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((314333) <= (n) && (n) <= (314336)) {
        off = (((n) - (314333)));
        if ((paylen) != (92)) {
            return failf("T10P855Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P855Q4 mtab");
        }
        for (long _i4208 = 0; _i4208 < _T10P855CQ4_N; _i4208++) {
            b = _T10P855CQ4[_i4208][0]; v = _T10P855CQ4[_i4208][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242854: T10P855Q5: 12x92B sig 84faae00 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((314337) <= (n) && (n) <= (314348)) {
        off = (((n) - (314337)));
        if ((paylen) != (92)) {
            return failf("T10P855Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ5 + (off) * 7), 7) == 0))) {
            return failf("T10P855Q5 mtab");
        }
        for (long _i4209 = 0; _i4209 < _T10P855CQ5_N; _i4209++) {
            b = _T10P855CQ5[_i4209][0]; v = _T10P855CQ5[_i4209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242869: T10P855Q6: 4x92B sig 04fdae00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((314349) <= (n) && (n) <= (314352)) {
        off = (((n) - (314349)));
        if ((paylen) != (92)) {
            return failf("T10P855Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P855Q6 mtab");
        }
        for (long _i4210 = 0; _i4210 < _T10P855CQ6_N; _i4210++) {
            b = _T10P855CQ6[_i4210][0]; v = _T10P855CQ6[_i4210][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242884: T10P855Q7: 12x92B sig 84faae00 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((314353) <= (n) && (n) <= (314364)) {
        off = (((n) - (314353)));
        if ((paylen) != (92)) {
            return failf("T10P855Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ7 + (off) * 7), 7) == 0))) {
            return failf("T10P855Q7 mtab");
        }
        for (long _i4211 = 0; _i4211 < _T10P855CQ7_N; _i4211++) {
            b = _T10P855CQ7[_i4211][0]; v = _T10P855CQ7[_i4211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242899: T10P855Q8: 4x92B sig 04fdae00 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((314365) <= (n) && (n) <= (314368)) {
        off = (((n) - (314365)));
        if ((paylen) != (92)) {
            return failf("T10P855Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P855MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P855Q8 mtab");
        }
        for (long _i4212 = 0; _i4212 < _T10P855CQ8_N; _i4212++) {
            b = _T10P855CQ8[_i4212][0]; v = _T10P855CQ8[_i4212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242914: T10P855R: 256x92B sig multi(2) const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((314369) <= (n) && (n) <= (314624)) {
        off = (((n) - (314369)));
        if ((paylen) != (92)) {
            return failf("T10P855R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P855R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P855MR + (m) * 7), 7) == 0))) {
            return failf("T10P855R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P855RR + (q) * 10), 10) == 0))) {
            return failf("T10P855R rtab");
        }
        for (long _i4213 = 0; _i4213 < _T10P855CR_N; _i4213++) {
            b = _T10P855CR[_i4213][0]; v = _T10P855CR[_i4213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P855R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P855R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242935: T10P8560 singleton 92B (sig 79050000) */
    if ((n) == (314625)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P856S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8560 const");
        }
        printf("CLOSED T10P8560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T242940: T10P8561 singleton 92B (sig f9ee0a00) */
    if ((n) == (314626)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P856S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8561 const");
        }
        printf("CLOSED T10P8561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T242945: T10P856A: 16x92B sig 39efae00 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((314627) <= (n) && (n) <= (314642)) {
        off = (((n) - (314627)));
        if ((paylen) != (92)) {
            return failf("T10P856A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P856A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P856MA + (off) * 8), 8) == 0))) {
            return failf("T10P856A mtab");
        }
        for (long _i4214 = 0; _i4214 < _T10P856CA_N; _i4214++) {
            b = _T10P856CA[_i4214][0]; v = _T10P856CA[_i4214][1];
            if (((pay[b])) != (v)) {
                return failf("T10P856A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P856A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242960: T10P856C: 10x92B sig b98e0b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((314643) <= (n) && (n) <= (314652)) {
        off = (((n) - (314643)));
        if ((paylen) != (92)) {
            return failf("T10P856C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P856C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P856MC + (off) * 4), 4) == 0))) {
            return failf("T10P856C mtab");
        }
        for (long _i4215 = 0; _i4215 < _T10P856CC_N; _i4215++) {
            b = _T10P856CC[_i4215][0]; v = _T10P856CC[_i4215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P856C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P856C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242974: T10P856Q: 64x92B sig b98ea100 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((314653) <= (n) && (n) <= (314716)) {
        off = (((n) - (314653)));
        if ((paylen) != (92)) {
            return failf("T10P856Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P856Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P856MQ + (m) * 6), 6) == 0))) {
            return failf("T10P856Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P856RQ + (q) * 4), 4) == 0))) {
            return failf("T10P856Q rtab");
        }
        for (long _i4216 = 0; _i4216 < _T10P856CQ_N; _i4216++) {
            b = _T10P856CQ[_i4216][0]; v = _T10P856CQ[_i4216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P856Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P856Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T242993: T10P856R: 256x92B sig 7910c30a const, raw lencode exact l16, M9 b44,45,46,47,49,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((314717) <= (n) && (n) <= (314972)) {
        off = (((n) - (314717)));
        if ((paylen) != (92)) {
            return failf("T10P856R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P856R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P856MR + (m) * 9), 9) == 0))) {
            return failf("T10P856R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P856RR + (q) * 6), 6) == 0))) {
            return failf("T10P856R rtab");
        }
        for (long _i4217 = 0; _i4217 < _T10P856CR_N; _i4217++) {
            b = _T10P856CR[_i4217][0]; v = _T10P856CR[_i4217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P856R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P856R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243014: T10P8570 singleton 92B (sig 79050000) */
    if ((n) == (314973)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P857S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8570 const");
        }
        printf("CLOSED T10P8570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243019: T10P8571 singleton 92B (sig 79f60a00) */
    if ((n) == (314974)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P857S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8571 const");
        }
        printf("CLOSED T10P8571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243024: T10P857A: 16x92B sig 79f6a200 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((314975) <= (n) && (n) <= (314990)) {
        off = (((n) - (314975)));
        if ((paylen) != (92)) {
            return failf("T10P857A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P857A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P857MA + (off) * 8), 8) == 0))) {
            return failf("T10P857A mtab");
        }
        for (long _i4218 = 0; _i4218 < _T10P857CA_N; _i4218++) {
            b = _T10P857CA[_i4218][0]; v = _T10P857CA[_i4218][1];
            if (((pay[b])) != (v)) {
                return failf("T10P857A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P857A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243039: T10P857C: 10x92B sig 79f60a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((314991) <= (n) && (n) <= (315000)) {
        off = (((n) - (314991)));
        if ((paylen) != (92)) {
            return failf("T10P857C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P857C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P857MC + (off) * 4), 4) == 0))) {
            return failf("T10P857C mtab");
        }
        for (long _i4219 = 0; _i4219 < _T10P857CC_N; _i4219++) {
            b = _T10P857CC[_i4219][0]; v = _T10P857CC[_i4219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P857C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P857C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243053: T10P857Q: 64x92B sig 9967af00 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((315001) <= (n) && (n) <= (315064)) {
        off = (((n) - (315001)));
        if ((paylen) != (92)) {
            return failf("T10P857Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P857Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P857MQ + (m) * 8), 8) == 0))) {
            return failf("T10P857Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P857RQ + (q) * 4), 4) == 0))) {
            return failf("T10P857Q rtab");
        }
        for (long _i4220 = 0; _i4220 < _T10P857CQ_N; _i4220++) {
            b = _T10P857CQ[_i4220][0]; v = _T10P857CQ[_i4220][1];
            if (((pay[b])) != (v)) {
                return failf("T10P857Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P857Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243072: T10P857R: 256x92B sig multi(80) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((315065) <= (n) && (n) <= (315320)) {
        off = (((n) - (315065)));
        if ((paylen) != (92)) {
            return failf("T10P857R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P857R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P857MR + (m) * 10), 10) == 0))) {
            return failf("T10P857R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P857RR + (q) * 8), 8) == 0))) {
            return failf("T10P857R rtab");
        }
        for (long _i4221 = 0; _i4221 < _T10P857CR_N; _i4221++) {
            b = _T10P857CR[_i4221][0]; v = _T10P857CR[_i4221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P857R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P857R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243093: T10P8580 singleton 92B (sig b9050000) */
    if ((n) == (315321)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P858S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8580 const");
        }
        printf("CLOSED T10P8580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243098: T10P8581 singleton 92B (sig 0c080b00) */
    if ((n) == (315322)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P858S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8581 const");
        }
        printf("CLOSED T10P8581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243103: T10P858A: 9x92B sig 4ce4b100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((315323) <= (n) && (n) <= (315331)) {
        off = (((n) - (315323)));
        if ((paylen) != (92)) {
            return failf("T10P858A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P858A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P858MA + (off) * 8), 8) == 0))) {
            return failf("T10P858A mtab");
        }
        for (long _i4222 = 0; _i4222 < _T10P858CA_N; _i4222++) {
            b = _T10P858CA[_i4222][0]; v = _T10P858CA[_i4222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P858A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P858A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243118: T10P858A2: IDENTICAL literal 92B (sig 4ceab100) */
    if ((315332) <= (n) && (n) <= (315332)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P858SA2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858A2 const");
        }
        printf("CLOSED T10P858A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (315332))));
        return 0;
    }

    /* T243123: T10P858A3: IDENTICAL literal 92B (sig cceab100) */
    if ((315333) <= (n) && (n) <= (315333)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P858SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858A3 const");
        }
        printf("CLOSED T10P858A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (315333))));
        return 0;
    }

    /* T243128: T10P858A4: 5x92B sig 4cf4b100 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((315334) <= (n) && (n) <= (315338)) {
        off = (((n) - (315334)));
        if ((paylen) != (92)) {
            return failf("T10P858A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P858A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P858MA4 + (off) * 7), 7) == 0))) {
            return failf("T10P858A4 mtab");
        }
        for (long _i4223 = 0; _i4223 < _T10P858CA4_N; _i4223++) {
            b = _T10P858CA4[_i4223][0]; v = _T10P858CA4[_i4223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P858A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P858A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243143: T10P858C: 10x92B sig 911f0b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((315339) <= (n) && (n) <= (315348)) {
        off = (((n) - (315339)));
        if ((paylen) != (92)) {
            return failf("T10P858C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P858C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P858MC + (off) * 4), 4) == 0))) {
            return failf("T10P858C mtab");
        }
        for (long _i4224 = 0; _i4224 < _T10P858CC_N; _i4224++) {
            b = _T10P858CC[_i4224][0]; v = _T10P858CC[_i4224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P858C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P858C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243157: T10P858Q: 64x92B sig d1f9b100 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((315349) <= (n) && (n) <= (315412)) {
        off = (((n) - (315349)));
        if ((paylen) != (92)) {
            return failf("T10P858Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P858Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P858MQ + (m) * 7), 7) == 0))) {
            return failf("T10P858Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P858RQ + (q) * 4), 4) == 0))) {
            return failf("T10P858Q rtab");
        }
        for (long _i4225 = 0; _i4225 < _T10P858CQ_N; _i4225++) {
            b = _T10P858CQ[_i4225][0]; v = _T10P858CQ[_i4225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P858Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P858Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243176: T10P858R: 256x92B sig 519f1f0b const, raw lencode exact l16, M8 b32,33,34,35,80,81,82,83 + R7 b24,25,26,84,85,86,87 by row */
    if ((315413) <= (n) && (n) <= (315668)) {
        off = (((n) - (315413)));
        if ((paylen) != (92)) {
            return failf("T10P858R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P858R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P858MR + (m) * 8), 8) == 0))) {
            return failf("T10P858R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P858RR + (q) * 7), 7) == 0))) {
            return failf("T10P858R rtab");
        }
        for (long _i4226 = 0; _i4226 < _T10P858CR_N; _i4226++) {
            b = _T10P858CR[_i4226][0]; v = _T10P858CR[_i4226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P858R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P858R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243196: T10P8590 singleton 92B (sig 91050000) */
    if ((n) == (315669)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P859S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8590 const");
        }
        printf("CLOSED T10P8590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243201: T10P8591 singleton 92B (sig d1610b00) */
    if ((n) == (315670)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P859S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8591 const");
        }
        printf("CLOSED T10P8591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243206: T10P859A: 16x92B sig d161a900 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((315671) <= (n) && (n) <= (315686)) {
        off = (((n) - (315671)));
        if ((paylen) != (92)) {
            return failf("T10P859A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P859A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P859MA + (off) * 9), 9) == 0))) {
            return failf("T10P859A mtab");
        }
        for (long _i4227 = 0; _i4227 < _T10P859CA_N; _i4227++) {
            b = _T10P859CA[_i4227][0]; v = _T10P859CA[_i4227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P859A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P859A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243222: T10P859C: 10x92B sig 11a50b00 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((315687) <= (n) && (n) <= (315696)) {
        off = (((n) - (315687)));
        if ((paylen) != (92)) {
            return failf("T10P859C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P859C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P859MC + (off) * 5), 5) == 0))) {
            return failf("T10P859C mtab");
        }
        for (long _i4228 = 0; _i4228 < _T10P859CC_N; _i4228++) {
            b = _T10P859CC[_i4228][0]; v = _T10P859CC[_i4228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P859C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P859C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243237: T10P859Q: 64x92B sig 11a5a900 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((315697) <= (n) && (n) <= (315760)) {
        off = (((n) - (315697)));
        if ((paylen) != (92)) {
            return failf("T10P859Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P859Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P859MQ + (m) * 9), 9) == 0))) {
            return failf("T10P859Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P859RQ + (q) * 4), 4) == 0))) {
            return failf("T10P859Q rtab");
        }
        for (long _i4229 = 0; _i4229 < _T10P859CQ_N; _i4229++) {
            b = _T10P859CQ[_i4229][0]; v = _T10P859CQ[_i4229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P859Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P859Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243257: T10P859R: 256x92B sig d1e1d20b const, raw lencode exact l16, M10 b43,51,52,53,54,55,80,81,82,83 + R9 b44,45,46,47,48,84,85,86,87 by row */
    if ((315761) <= (n) && (n) <= (316016)) {
        off = (((n) - (315761)));
        if ((paylen) != (92)) {
            return failf("T10P859R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P859R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P859MR + (m) * 10), 10) == 0))) {
            return failf("T10P859R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P859RR + (q) * 9), 9) == 0))) {
            return failf("T10P859R rtab");
        }
        for (long _i4230 = 0; _i4230 < _T10P859CR_N; _i4230++) {
            b = _T10P859CR[_i4230][0]; v = _T10P859CR[_i4230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P859R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P859R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243279: T10P8600 singleton 92B (sig 11050000) */
    if ((n) == (316017)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P860S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8600 const");
        }
        printf("CLOSED T10P8600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243284: T10P8601 singleton 92B (sig 11a50b00) */
    if ((n) == (316018)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P860S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8601 const");
        }
        printf("CLOSED T10P8601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243289: T10P860A: 16x92B sig 1451ba00 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 */
    if ((316019) <= (n) && (n) <= (316034)) {
        off = (((n) - (316019)));
        if ((paylen) != (92)) {
            return failf("T10P860A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MA + (off) * 7), 7) == 0))) {
            return failf("T10P860A mtab");
        }
        for (long _i4231 = 0; _i4231 < _T10P860CA_N; _i4231++) {
            b = _T10P860CA[_i4231][0]; v = _T10P860CA[_i4231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243304: T10P860C: 10x92B sig 9e220a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((316035) <= (n) && (n) <= (316044)) {
        off = (((n) - (316035)));
        if ((paylen) != (92)) {
            return failf("T10P860C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P860MC + (off) * 4), 4) == 0))) {
            return failf("T10P860C mtab");
        }
        for (long _i4232 = 0; _i4232 < _T10P860CC_N; _i4232++) {
            b = _T10P860CC[_i4232][0]; v = _T10P860CC[_i4232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243318: T10P860Q: 2x92B sig 9e49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316045) <= (n) && (n) <= (316046)) {
        off = (((n) - (316045)));
        if ((paylen) != (92)) {
            return failf("T10P860Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ + (off) * 6), 6) == 0))) {
            return failf("T10P860Q mtab");
        }
        for (long _i4233 = 0; _i4233 < _T10P860CQ_N; _i4233++) {
            b = _T10P860CQ[_i4233][0]; v = _T10P860CQ[_i4233][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243333: T10P860Q2: 6x92B sig be49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316047) <= (n) && (n) <= (316052)) {
        off = (((n) - (316047)));
        if ((paylen) != (92)) {
            return failf("T10P860Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q2 mtab");
        }
        for (long _i4234 = 0; _i4234 < _T10P860CQ2_N; _i4234++) {
            b = _T10P860CQ2[_i4234][0]; v = _T10P860CQ2[_i4234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243348: T10P860Q3: 4x92B sig de49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316053) <= (n) && (n) <= (316056)) {
        off = (((n) - (316053)));
        if ((paylen) != (92)) {
            return failf("T10P860Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q3 mtab");
        }
        for (long _i4235 = 0; _i4235 < _T10P860CQ3_N; _i4235++) {
            b = _T10P860CQ3[_i4235][0]; v = _T10P860CQ3[_i4235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243363: T10P860Q4: 4x92B sig fe49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316057) <= (n) && (n) <= (316060)) {
        off = (((n) - (316057)));
        if ((paylen) != (92)) {
            return failf("T10P860Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q4 mtab");
        }
        for (long _i4236 = 0; _i4236 < _T10P860CQ4_N; _i4236++) {
            b = _T10P860CQ4[_i4236][0]; v = _T10P860CQ4[_i4236][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243378: T10P860Q5: 2x92B sig 9e49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316061) <= (n) && (n) <= (316062)) {
        off = (((n) - (316061)));
        if ((paylen) != (92)) {
            return failf("T10P860Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q5 mtab");
        }
        for (long _i4237 = 0; _i4237 < _T10P860CQ5_N; _i4237++) {
            b = _T10P860CQ5[_i4237][0]; v = _T10P860CQ5[_i4237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243393: T10P860Q6: 6x92B sig be49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316063) <= (n) && (n) <= (316068)) {
        off = (((n) - (316063)));
        if ((paylen) != (92)) {
            return failf("T10P860Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q6 mtab");
        }
        for (long _i4238 = 0; _i4238 < _T10P860CQ6_N; _i4238++) {
            b = _T10P860CQ6[_i4238][0]; v = _T10P860CQ6[_i4238][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243408: T10P860Q7: 4x92B sig de49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316069) <= (n) && (n) <= (316072)) {
        off = (((n) - (316069)));
        if ((paylen) != (92)) {
            return failf("T10P860Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q7 mtab");
        }
        for (long _i4239 = 0; _i4239 < _T10P860CQ7_N; _i4239++) {
            b = _T10P860CQ7[_i4239][0]; v = _T10P860CQ7[_i4239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243423: T10P860Q8: 4x92B sig fe49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316073) <= (n) && (n) <= (316076)) {
        off = (((n) - (316073)));
        if ((paylen) != (92)) {
            return failf("T10P860Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q8 mtab");
        }
        for (long _i4240 = 0; _i4240 < _T10P860CQ8_N; _i4240++) {
            b = _T10P860CQ8[_i4240][0]; v = _T10P860CQ8[_i4240][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243438: T10P860Q9: 2x92B sig 9e49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316077) <= (n) && (n) <= (316078)) {
        off = (((n) - (316077)));
        if ((paylen) != (92)) {
            return failf("T10P860Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q9 mtab");
        }
        for (long _i4241 = 0; _i4241 < _T10P860CQ9_N; _i4241++) {
            b = _T10P860CQ9[_i4241][0]; v = _T10P860CQ9[_i4241][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243453: T10P860Q10: 6x92B sig be49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316079) <= (n) && (n) <= (316084)) {
        off = (((n) - (316079)));
        if ((paylen) != (92)) {
            return failf("T10P860Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q10 mtab");
        }
        for (long _i4242 = 0; _i4242 < _T10P860CQ10_N; _i4242++) {
            b = _T10P860CQ10[_i4242][0]; v = _T10P860CQ10[_i4242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243468: T10P860Q11: 4x92B sig de49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316085) <= (n) && (n) <= (316088)) {
        off = (((n) - (316085)));
        if ((paylen) != (92)) {
            return failf("T10P860Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q11 mtab");
        }
        for (long _i4243 = 0; _i4243 < _T10P860CQ11_N; _i4243++) {
            b = _T10P860CQ11[_i4243][0]; v = _T10P860CQ11[_i4243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243483: T10P860Q12: 4x92B sig fe49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316089) <= (n) && (n) <= (316092)) {
        off = (((n) - (316089)));
        if ((paylen) != (92)) {
            return failf("T10P860Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q12 mtab");
        }
        for (long _i4244 = 0; _i4244 < _T10P860CQ12_N; _i4244++) {
            b = _T10P860CQ12[_i4244][0]; v = _T10P860CQ12[_i4244][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243498: T10P860Q13: 2x92B sig 9e49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316093) <= (n) && (n) <= (316094)) {
        off = (((n) - (316093)));
        if ((paylen) != (92)) {
            return failf("T10P860Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q13 mtab");
        }
        for (long _i4245 = 0; _i4245 < _T10P860CQ13_N; _i4245++) {
            b = _T10P860CQ13[_i4245][0]; v = _T10P860CQ13[_i4245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243513: T10P860Q14: 6x92B sig be49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316095) <= (n) && (n) <= (316100)) {
        off = (((n) - (316095)));
        if ((paylen) != (92)) {
            return failf("T10P860Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q14 mtab");
        }
        for (long _i4246 = 0; _i4246 < _T10P860CQ14_N; _i4246++) {
            b = _T10P860CQ14[_i4246][0]; v = _T10P860CQ14[_i4246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243528: T10P860Q15: 4x92B sig de49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316101) <= (n) && (n) <= (316104)) {
        off = (((n) - (316101)));
        if ((paylen) != (92)) {
            return failf("T10P860Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q15 mtab");
        }
        for (long _i4247 = 0; _i4247 < _T10P860CQ15_N; _i4247++) {
            b = _T10P860CQ15[_i4247][0]; v = _T10P860CQ15[_i4247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243543: T10P860Q16: 4x92B sig fe49a600 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((316105) <= (n) && (n) <= (316108)) {
        off = (((n) - (316105)));
        if ((paylen) != (92)) {
            return failf("T10P860Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P860MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P860Q16 mtab");
        }
        for (long _i4248 = 0; _i4248 < _T10P860CQ16_N; _i4248++) {
            b = _T10P860CQ16[_i4248][0]; v = _T10P860CQ16[_i4248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243558: T10P860R: 256x92B sig multi(4) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R7 b0,10,11,80,81,82,83 by row */
    if ((316109) <= (n) && (n) <= (316364)) {
        off = (((n) - (316109)));
        if ((paylen) != (92)) {
            return failf("T10P860R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P860R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P860MR + (m) * 8), 8) == 0))) {
            return failf("T10P860R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P860RR + (q) * 7), 7) == 0))) {
            return failf("T10P860R rtab");
        }
        for (long _i4249 = 0; _i4249 < _T10P860CR_N; _i4249++) {
            b = _T10P860CR[_i4249][0]; v = _T10P860CR[_i4249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P860R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P860R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243578: T10P8610 singleton 92B (sig 11050000) */
    if ((n) == (316365)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P861S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8610 const");
        }
        printf("CLOSED T10P8610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243583: T10P8611 singleton 92B (sig 956e0a00) */
    if ((n) == (316366)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P861S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8611 const");
        }
        printf("CLOSED T10P8611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243588: T10P861A: 16x92B sig 95eba600 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((316367) <= (n) && (n) <= (316382)) {
        off = (((n) - (316367)));
        if ((paylen) != (92)) {
            return failf("T10P861A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P861A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P861MA + (off) * 7), 7) == 0))) {
            return failf("T10P861A mtab");
        }
        for (long _i4250 = 0; _i4250 < _T10P861CA_N; _i4250++) {
            b = _T10P861CA[_i4250][0]; v = _T10P861CA[_i4250][1];
            if (((pay[b])) != (v)) {
                return failf("T10P861A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P861A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243603: T10P861C: 10x92B sig 956e0a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((316383) <= (n) && (n) <= (316392)) {
        off = (((n) - (316383)));
        if ((paylen) != (92)) {
            return failf("T10P861C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P861C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P861MC + (off) * 4), 4) == 0))) {
            return failf("T10P861C mtab");
        }
        for (long _i4251 = 0; _i4251 < _T10P861CC_N; _i4251++) {
            b = _T10P861CC[_i4251][0]; v = _T10P861CC[_i4251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P861C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P861C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243617: T10P861Q: 64x92B sig 95eba600 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((316393) <= (n) && (n) <= (316456)) {
        off = (((n) - (316393)));
        if ((paylen) != (92)) {
            return failf("T10P861Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P861Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P861MQ + (m) * 9), 9) == 0))) {
            return failf("T10P861Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P861RQ + (q) * 4), 4) == 0))) {
            return failf("T10P861Q rtab");
        }
        for (long _i4252 = 0; _i4252 < _T10P861CQ_N; _i4252++) {
            b = _T10P861CQ[_i4252][0]; v = _T10P861CQ[_i4252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P861Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P861Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243637: T10P861R: 256x92B sig 55a31a08 const, raw lencode exact l16, M8 b32,33,38,39,84,85,86,87 + R10 b24,25,26,27,31,36,80,81,82,83 by row */
    if ((316457) <= (n) && (n) <= (316712)) {
        off = (((n) - (316457)));
        if ((paylen) != (92)) {
            return failf("T10P861R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P861R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P861MR + (m) * 8), 8) == 0))) {
            return failf("T10P861R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P861RR + (q) * 10), 10) == 0))) {
            return failf("T10P861R rtab");
        }
        for (long _i4253 = 0; _i4253 < _T10P861CR_N; _i4253++) {
            b = _T10P861CR[_i4253][0]; v = _T10P861CR[_i4253][1];
            if (((pay[b])) != (v)) {
                return failf("T10P861R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P861R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243658: T10P8620 singleton 92B (sig 15050000) */
    if ((n) == (316713)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P862S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8620 const");
        }
        printf("CLOSED T10P8620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243663: T10P8621 singleton 92B (sig 951f0b00) */
    if ((n) == (316714)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P862S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8621 const");
        }
        printf("CLOSED T10P8621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243668: T10P862A: 16x92B sig 951fad00 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((316715) <= (n) && (n) <= (316730)) {
        off = (((n) - (316715)));
        if ((paylen) != (92)) {
            return failf("T10P862A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P862A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P862MA + (off) * 7), 7) == 0))) {
            return failf("T10P862A mtab");
        }
        for (long _i4254 = 0; _i4254 < _T10P862CA_N; _i4254++) {
            b = _T10P862CA[_i4254][0]; v = _T10P862CA[_i4254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P862A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P862A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243683: T10P862C: 10x92B sig 951f0b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((316731) <= (n) && (n) <= (316740)) {
        off = (((n) - (316731)));
        if ((paylen) != (92)) {
            return failf("T10P862C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P862C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P862MC + (off) * 4), 4) == 0))) {
            return failf("T10P862C mtab");
        }
        for (long _i4255 = 0; _i4255 < _T10P862CC_N; _i4255++) {
            b = _T10P862CC[_i4255][0]; v = _T10P862CC[_i4255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P862C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P862C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243697: T10P862Q: 64x92B sig 951fad00 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((316741) <= (n) && (n) <= (316804)) {
        off = (((n) - (316741)));
        if ((paylen) != (92)) {
            return failf("T10P862Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P862Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P862MQ + (m) * 8), 8) == 0))) {
            return failf("T10P862Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P862RQ + (q) * 4), 4) == 0))) {
            return failf("T10P862Q rtab");
        }
        for (long _i4256 = 0; _i4256 < _T10P862CQ_N; _i4256++) {
            b = _T10P862CQ[_i4256][0]; v = _T10P862CQ[_i4256][1];
            if (((pay[b])) != (v)) {
                return failf("T10P862Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P862Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243716: T10P862R: 256x92B sig 56f9d10a const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((316805) <= (n) && (n) <= (317060)) {
        off = (((n) - (316805)));
        if ((paylen) != (92)) {
            return failf("T10P862R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P862R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P862MR + (m) * 8), 8) == 0))) {
            return failf("T10P862R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P862RR + (q) * 8), 8) == 0))) {
            return failf("T10P862R rtab");
        }
        for (long _i4257 = 0; _i4257 < _T10P862CR_N; _i4257++) {
            b = _T10P862CR[_i4257][0]; v = _T10P862CR[_i4257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P862R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P862R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243736: T10P8630 singleton 92B (sig 95050000) */
    if ((n) == (317061)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P863S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8630 const");
        }
        printf("CLOSED T10P8630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243741: T10P8631 singleton 92B (sig de2a0b00) */
    if ((n) == (317062)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P863S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8631 const");
        }
        printf("CLOSED T10P8631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243746: T10P863A: 5x92B sig 5e5ab400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((317063) <= (n) && (n) <= (317067)) {
        off = (((n) - (317063)));
        if ((paylen) != (92)) {
            return failf("T10P863A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MA + (off) * 6), 6) == 0))) {
            return failf("T10P863A mtab");
        }
        for (long _i4258 = 0; _i4258 < _T10P863CA_N; _i4258++) {
            b = _T10P863CA[_i4258][0]; v = _T10P863CA[_i4258][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243761: T10P863A2: 2x92B sig 7e5ab400 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((317068) <= (n) && (n) <= (317069)) {
        off = (((n) - (317068)));
        if ((paylen) != (92)) {
            return failf("T10P863A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P863A2 mtab");
        }
        for (long _i4259 = 0; _i4259 < _T10P863CA2_N; _i4259++) {
            b = _T10P863CA2[_i4259][0]; v = _T10P863CA2[_i4259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243776: T10P863A3: 6x92B sig fe31b400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((317070) <= (n) && (n) <= (317075)) {
        off = (((n) - (317070)));
        if ((paylen) != (92)) {
            return failf("T10P863A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P863A3 mtab");
        }
        for (long _i4260 = 0; _i4260 < _T10P863CA3_N; _i4260++) {
            b = _T10P863CA3[_i4260][0]; v = _T10P863CA3[_i4260][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243791: T10P863A4: IDENTICAL literal 92B (sig 1e32b400) */
    if ((317076) <= (n) && (n) <= (317076)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P863SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863A4 const");
        }
        printf("CLOSED T10P863A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (317076))));
        return 0;
    }

    /* T243796: T10P863A5: 2x92B sig 7e29b400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((317077) <= (n) && (n) <= (317078)) {
        off = (((n) - (317077)));
        if ((paylen) != (92)) {
            return failf("T10P863A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P863A5 mtab");
        }
        for (long _i4261 = 0; _i4261 < _T10P863CA5_N; _i4261++) {
            b = _T10P863CA5[_i4261][0]; v = _T10P863CA5[_i4261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243811: T10P863C: 10x92B sig d55f0b00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((317079) <= (n) && (n) <= (317088)) {
        off = (((n) - (317079)));
        if ((paylen) != (92)) {
            return failf("T10P863C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P863MC + (off) * 5), 5) == 0))) {
            return failf("T10P863C mtab");
        }
        for (long _i4262 = 0; _i4262 < _T10P863CC_N; _i4262++) {
            b = _T10P863CC[_i4262][0]; v = _T10P863CC[_i4262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243826: T10P863Q: 10x92B sig 9527b500 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((317089) <= (n) && (n) <= (317098)) {
        off = (((n) - (317089)));
        if ((paylen) != (92)) {
            return failf("T10P863Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ + (off) * 8), 8) == 0))) {
            return failf("T10P863Q mtab");
        }
        for (long _i4263 = 0; _i4263 < _T10P863CQ_N; _i4263++) {
            b = _T10P863CQ[_i4263][0]; v = _T10P863CQ[_i4263][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243841: T10P863Q2: 6x92B sig 152ab500 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((317099) <= (n) && (n) <= (317104)) {
        off = (((n) - (317099)));
        if ((paylen) != (92)) {
            return failf("T10P863Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P863Q2 mtab");
        }
        for (long _i4264 = 0; _i4264 < _T10P863CQ2_N; _i4264++) {
            b = _T10P863CQ2[_i4264][0]; v = _T10P863CQ2[_i4264][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243856: T10P863Q3: 10x92B sig 9527b500 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((317105) <= (n) && (n) <= (317114)) {
        off = (((n) - (317105)));
        if ((paylen) != (92)) {
            return failf("T10P863Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ3 + (off) * 8), 8) == 0))) {
            return failf("T10P863Q3 mtab");
        }
        for (long _i4265 = 0; _i4265 < _T10P863CQ3_N; _i4265++) {
            b = _T10P863CQ3[_i4265][0]; v = _T10P863CQ3[_i4265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243871: T10P863Q4: 6x92B sig 152ab500 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((317115) <= (n) && (n) <= (317120)) {
        off = (((n) - (317115)));
        if ((paylen) != (92)) {
            return failf("T10P863Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P863Q4 mtab");
        }
        for (long _i4266 = 0; _i4266 < _T10P863CQ4_N; _i4266++) {
            b = _T10P863CQ4[_i4266][0]; v = _T10P863CQ4[_i4266][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243886: T10P863Q5: 10x92B sig 9527b500 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((317121) <= (n) && (n) <= (317130)) {
        off = (((n) - (317121)));
        if ((paylen) != (92)) {
            return failf("T10P863Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P863Q5 mtab");
        }
        for (long _i4267 = 0; _i4267 < _T10P863CQ5_N; _i4267++) {
            b = _T10P863CQ5[_i4267][0]; v = _T10P863CQ5[_i4267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243901: T10P863Q6: 6x92B sig 152ab500 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((317131) <= (n) && (n) <= (317136)) {
        off = (((n) - (317131)));
        if ((paylen) != (92)) {
            return failf("T10P863Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P863Q6 mtab");
        }
        for (long _i4268 = 0; _i4268 < _T10P863CQ6_N; _i4268++) {
            b = _T10P863CQ6[_i4268][0]; v = _T10P863CQ6[_i4268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243916: T10P863Q7: 10x92B sig 9527b500 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((317137) <= (n) && (n) <= (317146)) {
        off = (((n) - (317137)));
        if ((paylen) != (92)) {
            return failf("T10P863Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P863Q7 mtab");
        }
        for (long _i4269 = 0; _i4269 < _T10P863CQ7_N; _i4269++) {
            b = _T10P863CQ7[_i4269][0]; v = _T10P863CQ7[_i4269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243931: T10P863Q8: 6x92B sig 152ab500 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((317147) <= (n) && (n) <= (317152)) {
        off = (((n) - (317147)));
        if ((paylen) != (92)) {
            return failf("T10P863Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P863MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P863Q8 mtab");
        }
        for (long _i4270 = 0; _i4270 < _T10P863CQ8_N; _i4270++) {
            b = _T10P863CQ8[_i4270][0]; v = _T10P863CQ8[_i4270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243946: T10P863R: 256x92B sig multi(2) const, raw lencode exact l16, M9 b20,21,22,23,24,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((317153) <= (n) && (n) <= (317408)) {
        off = (((n) - (317153)));
        if ((paylen) != (92)) {
            return failf("T10P863R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P863R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P863MR + (m) * 9), 9) == 0))) {
            return failf("T10P863R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P863RR + (q) * 10), 10) == 0))) {
            return failf("T10P863R rtab");
        }
        for (long _i4271 = 0; _i4271 < _T10P863CR_N; _i4271++) {
            b = _T10P863CR[_i4271][0]; v = _T10P863CR[_i4271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P863R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P863R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243968: T10P8640 singleton 92B (sig ad050000) */
    if ((n) == (317409)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P864S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8640 const");
        }
        printf("CLOSED T10P8640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T243973: T10P8641 singleton 92B (sig 2d530b00) */
    if ((n) == (317410)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P864S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8641 const");
        }
        printf("CLOSED T10P8641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T243978: T10P864A: 16x92B sig ed30b500 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((317411) <= (n) && (n) <= (317426)) {
        off = (((n) - (317411)));
        if ((paylen) != (92)) {
            return failf("T10P864A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P864A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P864MA + (off) * 10), 10) == 0))) {
            return failf("T10P864A mtab");
        }
        for (long _i4272 = 0; _i4272 < _T10P864CA_N; _i4272++) {
            b = _T10P864CA[_i4272][0]; v = _T10P864CA[_i4272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P864A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P864A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T243994: T10P864C: 10x92B sig 6d540a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((317427) <= (n) && (n) <= (317436)) {
        off = (((n) - (317427)));
        if ((paylen) != (92)) {
            return failf("T10P864C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P864C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P864MC + (off) * 4), 4) == 0))) {
            return failf("T10P864C mtab");
        }
        for (long _i4273 = 0; _i4273 < _T10P864CC_N; _i4273++) {
            b = _T10P864CC[_i4273][0]; v = _T10P864CC[_i4273][1];
            if (((pay[b])) != (v)) {
                return failf("T10P864C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P864C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244008: T10P864Q: 64x92B sig 6d54ac00 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((317437) <= (n) && (n) <= (317500)) {
        off = (((n) - (317437)));
        if ((paylen) != (92)) {
            return failf("T10P864Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P864Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P864MQ + (m) * 8), 8) == 0))) {
            return failf("T10P864Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P864RQ + (q) * 4), 4) == 0))) {
            return failf("T10P864Q rtab");
        }
        for (long _i4274 = 0; _i4274 < _T10P864CQ_N; _i4274++) {
            b = _T10P864CQ[_i4274][0]; v = _T10P864CQ[_i4274][1];
            if (((pay[b])) != (v)) {
                return failf("T10P864Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P864Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244027: T10P864R: 256x92B sig ed06fe0b const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R8 b36,37,38,39,80,81,82,83 by row */
    if ((317501) <= (n) && (n) <= (317756)) {
        off = (((n) - (317501)));
        if ((paylen) != (92)) {
            return failf("T10P864R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P864R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P864MR + (m) * 8), 8) == 0))) {
            return failf("T10P864R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P864RR + (q) * 8), 8) == 0))) {
            return failf("T10P864R rtab");
        }
        for (long _i4275 = 0; _i4275 < _T10P864CR_N; _i4275++) {
            b = _T10P864CR[_i4275][0]; v = _T10P864CR[_i4275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P864R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P864R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244047: T10P8650 singleton 92B (sig ad050000) */
    if ((n) == (317757)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P865S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8650 const");
        }
        printf("CLOSED T10P8650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244052: T10P8651 singleton 92B (sig ed050b00) */
    if ((n) == (317758)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P865S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8651 const");
        }
        printf("CLOSED T10P8651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244057: T10P865A: 16x92B sig ed05ad00 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 */
    if ((317759) <= (n) && (n) <= (317774)) {
        off = (((n) - (317759)));
        if ((paylen) != (92)) {
            return failf("T10P865A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P865A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P865MA + (off) * 9), 9) == 0))) {
            return failf("T10P865A mtab");
        }
        for (long _i4276 = 0; _i4276 < _T10P865CA_N; _i4276++) {
            b = _T10P865CA[_i4276][0]; v = _T10P865CA[_i4276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P865A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P865A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244073: T10P865C: 10x92B sig ed050b00 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((317775) <= (n) && (n) <= (317784)) {
        off = (((n) - (317775)));
        if ((paylen) != (92)) {
            return failf("T10P865C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P865C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P865MC + (off) * 5), 5) == 0))) {
            return failf("T10P865C mtab");
        }
        for (long _i4277 = 0; _i4277 < _T10P865CC_N; _i4277++) {
            b = _T10P865CC[_i4277][0]; v = _T10P865CC[_i4277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P865C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P865C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244088: T10P865Q: 64x92B sig d05eb000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((317785) <= (n) && (n) <= (317848)) {
        off = (((n) - (317785)));
        if ((paylen) != (92)) {
            return failf("T10P865Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P865Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P865MQ + (m) * 8), 8) == 0))) {
            return failf("T10P865Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P865RQ + (q) * 4), 4) == 0))) {
            return failf("T10P865Q rtab");
        }
        for (long _i4278 = 0; _i4278 < _T10P865CQ_N; _i4278++) {
            b = _T10P865CQ[_i4278][0]; v = _T10P865CQ[_i4278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P865Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P865Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244107: T10P865R: 256x92B sig multi(80) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((317849) <= (n) && (n) <= (318104)) {
        off = (((n) - (317849)));
        if ((paylen) != (92)) {
            return failf("T10P865R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P865R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P865MR + (m) * 10), 10) == 0))) {
            return failf("T10P865R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P865RR + (q) * 8), 8) == 0))) {
            return failf("T10P865R rtab");
        }
        for (long _i4279 = 0; _i4279 < _T10P865CR_N; _i4279++) {
            b = _T10P865CR[_i4279][0]; v = _T10P865CR[_i4279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P865R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P865R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244128: T10P8660 singleton 92B (sig 2d050000) */
    if ((n) == (318105)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P866S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8660 const");
        }
        printf("CLOSED T10P8660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244133: T10P8661 singleton 92B (sig 9d6c0a00) */
    if ((n) == (318106)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P866S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8661 const");
        }
        printf("CLOSED T10P8661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244138: T10P866A: 16x92B sig 5deca600 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((318107) <= (n) && (n) <= (318122)) {
        off = (((n) - (318107)));
        if ((paylen) != (92)) {
            return failf("T10P866A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P866A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P866MA + (off) * 8), 8) == 0))) {
            return failf("T10P866A mtab");
        }
        for (long _i4280 = 0; _i4280 < _T10P866CA_N; _i4280++) {
            b = _T10P866CA[_i4280][0]; v = _T10P866CA[_i4280][1];
            if (((pay[b])) != (v)) {
                return failf("T10P866A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P866A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244153: T10P866C: 10x92B sig 386e0a00 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((318123) <= (n) && (n) <= (318132)) {
        off = (((n) - (318123)));
        if ((paylen) != (92)) {
            return failf("T10P866C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P866C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P866MC + (off) * 5), 5) == 0))) {
            return failf("T10P866C mtab");
        }
        for (long _i4281 = 0; _i4281 < _T10P866CC_N; _i4281++) {
            b = _T10P866CC[_i4281][0]; v = _T10P866CC[_i4281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P866C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P866C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244168: T10P866Q: 64x92B sig 38e3a600 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((318133) <= (n) && (n) <= (318196)) {
        off = (((n) - (318133)));
        if ((paylen) != (92)) {
            return failf("T10P866Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P866Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P866MQ + (m) * 7), 7) == 0))) {
            return failf("T10P866Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P866RQ + (q) * 4), 4) == 0))) {
            return failf("T10P866Q rtab");
        }
        for (long _i4282 = 0; _i4282 < _T10P866CQ_N; _i4282++) {
            b = _T10P866CQ[_i4282][0]; v = _T10P866CQ[_i4282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P866Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P866Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244187: T10P866R: 256x92B sig 78336e0a const, raw lencode exact l16, M10 b32,33,34,35,36,37,80,81,82,83 + R7 b24,25,26,84,85,86,87 by row */
    if ((318197) <= (n) && (n) <= (318452)) {
        off = (((n) - (318197)));
        if ((paylen) != (92)) {
            return failf("T10P866R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P866R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P866MR + (m) * 10), 10) == 0))) {
            return failf("T10P866R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P866RR + (q) * 7), 7) == 0))) {
            return failf("T10P866R rtab");
        }
        for (long _i4283 = 0; _i4283 < _T10P866CR_N; _i4283++) {
            b = _T10P866CR[_i4283][0]; v = _T10P866CR[_i4283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P866R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P866R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244208: T10P8670 singleton 92B (sig 38050000) */
    if ((n) == (318453)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P867S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8670 const");
        }
        printf("CLOSED T10P8670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244213: T10P8671 singleton 92B (sig 387e0a00) */
    if ((n) == (318454)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P867S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8671 const");
        }
        printf("CLOSED T10P8671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244218: T10P867A: 16x92B sig 387eb000 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((318455) <= (n) && (n) <= (318470)) {
        off = (((n) - (318455)));
        if ((paylen) != (92)) {
            return failf("T10P867A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P867A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P867MA + (off) * 9), 9) == 0))) {
            return failf("T10P867A mtab");
        }
        for (long _i4284 = 0; _i4284 < _T10P867CA_N; _i4284++) {
            b = _T10P867CA[_i4284][0]; v = _T10P867CA[_i4284][1];
            if (((pay[b])) != (v)) {
                return failf("T10P867A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P867A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244234: T10P867C: 10x92B sig f8500a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((318471) <= (n) && (n) <= (318480)) {
        off = (((n) - (318471)));
        if ((paylen) != (92)) {
            return failf("T10P867C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P867C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P867MC + (off) * 4), 4) == 0))) {
            return failf("T10P867C mtab");
        }
        for (long _i4285 = 0; _i4285 < _T10P867CC_N; _i4285++) {
            b = _T10P867CC[_i4285][0]; v = _T10P867CC[_i4285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P867C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P867C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244248: T10P867Q: 64x92B sig f850b200 const, raw lencode exact l16, M9 b44,45,46,47,49,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((318481) <= (n) && (n) <= (318544)) {
        off = (((n) - (318481)));
        if ((paylen) != (92)) {
            return failf("T10P867Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P867Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P867MQ + (m) * 9), 9) == 0))) {
            return failf("T10P867Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P867RQ + (q) * 4), 4) == 0))) {
            return failf("T10P867Q rtab");
        }
        for (long _i4286 = 0; _i4286 < _T10P867CQ_N; _i4286++) {
            b = _T10P867CQ[_i4286][0]; v = _T10P867CQ[_i4286][1];
            if (((pay[b])) != (v)) {
                return failf("T10P867Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P867Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244268: T10P867R: 256x92B sig f806fe0a const, raw lencode exact l16, M8 b52,53,54,55,80,81,82,83 + R9 b44,45,46,47,49,84,85,86,87 by row */
    if ((318545) <= (n) && (n) <= (318800)) {
        off = (((n) - (318545)));
        if ((paylen) != (92)) {
            return failf("T10P867R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P867R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P867MR + (m) * 8), 8) == 0))) {
            return failf("T10P867R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P867RR + (q) * 9), 9) == 0))) {
            return failf("T10P867R rtab");
        }
        for (long _i4287 = 0; _i4287 < _T10P867CR_N; _i4287++) {
            b = _T10P867CR[_i4287][0]; v = _T10P867CR[_i4287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P867R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P867R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244289: T10P8680 singleton 92B (sig b8040000) */
    if ((n) == (318801)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8680 const");
        }
        printf("CLOSED T10P8680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244294: T10P8681 singleton 92B (sig f8500a00) */
    if ((n) == (318802)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8681 const");
        }
        printf("CLOSED T10P8681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244299: T10P868A: 16x92B sig 880fa500 const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((318803) <= (n) && (n) <= (318818)) {
        off = (((n) - (318803)));
        if ((paylen) != (92)) {
            return failf("T10P868A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MA + (off) * 6), 6) == 0))) {
            return failf("T10P868A mtab");
        }
        for (long _i4288 = 0; _i4288 < _T10P868CA_N; _i4288++) {
            b = _T10P868CA[_i4288][0]; v = _T10P868CA[_i4288][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244314: T10P868C: 10x92B sig 1e710900 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((318819) <= (n) && (n) <= (318828)) {
        off = (((n) - (318819)));
        if ((paylen) != (92)) {
            return failf("T10P868C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P868MC + (off) * 4), 4) == 0))) {
            return failf("T10P868C mtab");
        }
        for (long _i4289 = 0; _i4289 < _T10P868CC_N; _i4289++) {
            b = _T10P868CC[_i4289][0]; v = _T10P868CC[_i4289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244328: T10P868Q: IDENTICAL literal 92B (sig be629400) */
    if ((318829) <= (n) && (n) <= (318829)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q const");
        }
        printf("CLOSED T10P868Q N=%ld off=%ld\n", (long)(n), (long)(((n) - (318829))));
        return 0;
    }

    /* T244333: T10P868Q2: IDENTICAL literal 92B (sig 5e529400) */
    if ((318830) <= (n) && (n) <= (318830)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q2 const");
        }
        printf("CLOSED T10P868Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318830))));
        return 0;
    }

    /* T244338: T10P868Q3: 6x92B sig 7e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318831) <= (n) && (n) <= (318836)) {
        off = (((n) - (318831)));
        if ((paylen) != (92)) {
            return failf("T10P868Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q3 mtab");
        }
        for (long _i4290 = 0; _i4290 < _T10P868CQ3_N; _i4290++) {
            b = _T10P868CQ3[_i4290][0]; v = _T10P868CQ3[_i4290][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244353: T10P868Q4: 4x92B sig 9e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318837) <= (n) && (n) <= (318840)) {
        off = (((n) - (318837)));
        if ((paylen) != (92)) {
            return failf("T10P868Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q4 mtab");
        }
        for (long _i4291 = 0; _i4291 < _T10P868CQ4_N; _i4291++) {
            b = _T10P868CQ4[_i4291][0]; v = _T10P868CQ4[_i4291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244368: T10P868Q5: 3x92B sig be529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318841) <= (n) && (n) <= (318843)) {
        off = (((n) - (318841)));
        if ((paylen) != (92)) {
            return failf("T10P868Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q5 mtab");
        }
        for (long _i4292 = 0; _i4292 < _T10P868CQ5_N; _i4292++) {
            b = _T10P868CQ5[_i4292][0]; v = _T10P868CQ5[_i4292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244383: T10P868Q6: IDENTICAL literal 92B (sig de529400) */
    if ((318844) <= (n) && (n) <= (318844)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q6 const");
        }
        printf("CLOSED T10P868Q6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318844))));
        return 0;
    }

    /* T244388: T10P868Q7: IDENTICAL literal 92B (sig be629400) */
    if ((318845) <= (n) && (n) <= (318845)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q7 const");
        }
        printf("CLOSED T10P868Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318845))));
        return 0;
    }

    /* T244393: T10P868Q8: IDENTICAL literal 92B (sig 5e529400) */
    if ((318846) <= (n) && (n) <= (318846)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ8);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q8 const");
        }
        printf("CLOSED T10P868Q8 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318846))));
        return 0;
    }

    /* T244398: T10P868Q9: 6x92B sig 7e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318847) <= (n) && (n) <= (318852)) {
        off = (((n) - (318847)));
        if ((paylen) != (92)) {
            return failf("T10P868Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q9 mtab");
        }
        for (long _i4293 = 0; _i4293 < _T10P868CQ9_N; _i4293++) {
            b = _T10P868CQ9[_i4293][0]; v = _T10P868CQ9[_i4293][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244413: T10P868Q10: 4x92B sig 9e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318853) <= (n) && (n) <= (318856)) {
        off = (((n) - (318853)));
        if ((paylen) != (92)) {
            return failf("T10P868Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q10 mtab");
        }
        for (long _i4294 = 0; _i4294 < _T10P868CQ10_N; _i4294++) {
            b = _T10P868CQ10[_i4294][0]; v = _T10P868CQ10[_i4294][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244428: T10P868Q11: 3x92B sig be529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318857) <= (n) && (n) <= (318859)) {
        off = (((n) - (318857)));
        if ((paylen) != (92)) {
            return failf("T10P868Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q11 mtab");
        }
        for (long _i4295 = 0; _i4295 < _T10P868CQ11_N; _i4295++) {
            b = _T10P868CQ11[_i4295][0]; v = _T10P868CQ11[_i4295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244443: T10P868Q12: IDENTICAL literal 92B (sig de529400) */
    if ((318860) <= (n) && (n) <= (318860)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ12);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q12 const");
        }
        printf("CLOSED T10P868Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318860))));
        return 0;
    }

    /* T244448: T10P868Q13: IDENTICAL literal 92B (sig be629400) */
    if ((318861) <= (n) && (n) <= (318861)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ13);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q13 const");
        }
        printf("CLOSED T10P868Q13 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318861))));
        return 0;
    }

    /* T244453: T10P868Q14: IDENTICAL literal 92B (sig 5e529400) */
    if ((318862) <= (n) && (n) <= (318862)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ14);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q14 const");
        }
        printf("CLOSED T10P868Q14 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318862))));
        return 0;
    }

    /* T244458: T10P868Q15: 6x92B sig 7e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318863) <= (n) && (n) <= (318868)) {
        off = (((n) - (318863)));
        if ((paylen) != (92)) {
            return failf("T10P868Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q15 mtab");
        }
        for (long _i4296 = 0; _i4296 < _T10P868CQ15_N; _i4296++) {
            b = _T10P868CQ15[_i4296][0]; v = _T10P868CQ15[_i4296][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244473: T10P868Q16: 4x92B sig 9e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318869) <= (n) && (n) <= (318872)) {
        off = (((n) - (318869)));
        if ((paylen) != (92)) {
            return failf("T10P868Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q16 mtab");
        }
        for (long _i4297 = 0; _i4297 < _T10P868CQ16_N; _i4297++) {
            b = _T10P868CQ16[_i4297][0]; v = _T10P868CQ16[_i4297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244488: T10P868Q17: 3x92B sig be529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318873) <= (n) && (n) <= (318875)) {
        off = (((n) - (318873)));
        if ((paylen) != (92)) {
            return failf("T10P868Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ17 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q17 mtab");
        }
        for (long _i4298 = 0; _i4298 < _T10P868CQ17_N; _i4298++) {
            b = _T10P868CQ17[_i4298][0]; v = _T10P868CQ17[_i4298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244503: T10P868Q18: IDENTICAL literal 92B (sig de529400) */
    if ((318876) <= (n) && (n) <= (318876)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ18);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q18 const");
        }
        printf("CLOSED T10P868Q18 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318876))));
        return 0;
    }

    /* T244508: T10P868Q19: IDENTICAL literal 92B (sig be629400) */
    if ((318877) <= (n) && (n) <= (318877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ19);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q19 const");
        }
        printf("CLOSED T10P868Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318877))));
        return 0;
    }

    /* T244513: T10P868Q20: IDENTICAL literal 92B (sig 5e529400) */
    if ((318878) <= (n) && (n) <= (318878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ20);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q20 const");
        }
        printf("CLOSED T10P868Q20 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318878))));
        return 0;
    }

    /* T244518: T10P868Q21: 6x92B sig 7e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318879) <= (n) && (n) <= (318884)) {
        off = (((n) - (318879)));
        if ((paylen) != (92)) {
            return failf("T10P868Q21 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q21 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ21 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q21 mtab");
        }
        for (long _i4299 = 0; _i4299 < _T10P868CQ21_N; _i4299++) {
            b = _T10P868CQ21[_i4299][0]; v = _T10P868CQ21[_i4299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244533: T10P868Q22: 4x92B sig 9e529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318885) <= (n) && (n) <= (318888)) {
        off = (((n) - (318885)));
        if ((paylen) != (92)) {
            return failf("T10P868Q22 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q22 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ22 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q22 mtab");
        }
        for (long _i4300 = 0; _i4300 < _T10P868CQ22_N; _i4300++) {
            b = _T10P868CQ22[_i4300][0]; v = _T10P868CQ22[_i4300][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244548: T10P868Q23: 3x92B sig be529400 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((318889) <= (n) && (n) <= (318891)) {
        off = (((n) - (318889)));
        if ((paylen) != (92)) {
            return failf("T10P868Q23 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868Q23 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P868MQ23 + (off) * 6), 6) == 0))) {
            return failf("T10P868Q23 mtab");
        }
        for (long _i4301 = 0; _i4301 < _T10P868CQ23_N; _i4301++) {
            b = _T10P868CQ23[_i4301][0]; v = _T10P868CQ23[_i4301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868Q23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868Q23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244563: T10P868Q24: IDENTICAL literal 92B (sig de529400) */
    if ((318892) <= (n) && (n) <= (318892)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P868SQ24);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q24 const");
        }
        printf("CLOSED T10P868Q24 N=%ld off=%ld\n", (long)(n), (long)(((n) - (318892))));
        return 0;
    }

    /* T244568: T10P868R: 256x92B sig multi(6) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((318893) <= (n) && (n) <= (319148)) {
        off = (((n) - (318893)));
        if ((paylen) != (92)) {
            return failf("T10P868R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P868R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P868MR + (m) * 8), 8) == 0))) {
            return failf("T10P868R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P868RR + (q) * 10), 10) == 0))) {
            return failf("T10P868R rtab");
        }
        for (long _i4302 = 0; _i4302 < _T10P868CR_N; _i4302++) {
            b = _T10P868CR[_i4302][0]; v = _T10P868CR[_i4302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P868R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P868R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244589: T10P8690 singleton 92B (sig b8040000) */
    if ((n) == (319149)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P869S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8690 const");
        }
        printf("CLOSED T10P8690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244594: T10P8691 singleton 92B (sig 48420900) */
    if ((n) == (319150)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P869S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8691 const");
        }
        printf("CLOSED T10P8691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244599: T10P869A: 16x92B sig 08269400 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((319151) <= (n) && (n) <= (319166)) {
        off = (((n) - (319151)));
        if ((paylen) != (92)) {
            return failf("T10P869A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P869A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P869MA + (off) * 10), 10) == 0))) {
            return failf("T10P869A mtab");
        }
        for (long _i4303 = 0; _i4303 < _T10P869CA_N; _i4303++) {
            b = _T10P869CA[_i4303][0]; v = _T10P869CA[_i4303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P869A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P869A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244615: T10P869C: 10x92B sig c8841200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((319167) <= (n) && (n) <= (319176)) {
        off = (((n) - (319167)));
        if ((paylen) != (92)) {
            return failf("T10P869C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P869C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P869MC + (off) * 4), 4) == 0))) {
            return failf("T10P869C mtab");
        }
        for (long _i4304 = 0; _i4304 < _T10P869CC_N; _i4304++) {
            b = _T10P869CC[_i4304][0]; v = _T10P869CC[_i4304][1];
            if (((pay[b])) != (v)) {
                return failf("T10P869C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P869C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244629: T10P869Q: 64x92B sig 484c2801 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((319177) <= (n) && (n) <= (319240)) {
        off = (((n) - (319177)));
        if ((paylen) != (92)) {
            return failf("T10P869Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P869Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P869MQ + (m) * 8), 8) == 0))) {
            return failf("T10P869Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P869RQ + (q) * 4), 4) == 0))) {
            return failf("T10P869Q rtab");
        }
        for (long _i4305 = 0; _i4305 < _T10P869CQ_N; _i4305++) {
            b = _T10P869CQ[_i4305][0]; v = _T10P869CQ[_i4305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P869Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P869Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244648: T10P869R: 256x92B sig c8490410 const, raw lencode exact l16, M11 b32,33,34,35,38,39,40,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row */
    if ((319241) <= (n) && (n) <= (319496)) {
        off = (((n) - (319241)));
        if ((paylen) != (92)) {
            return failf("T10P869R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P869R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P869MR + (m) * 11), 11) == 0))) {
            return failf("T10P869R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P869RR + (q) * 9), 9) == 0))) {
            return failf("T10P869R rtab");
        }
        for (long _i4306 = 0; _i4306 < _T10P869CR_N; _i4306++) {
            b = _T10P869CR[_i4306][0]; v = _T10P869CR[_i4306][1];
            if (((pay[b])) != (v)) {
                return failf("T10P869R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P869R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244670: T10P8700 singleton 92B (sig 48090000) */
    if ((n) == (319497)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P870S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8700 const");
        }
        printf("CLOSED T10P8700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244675: T10P8701 singleton 92B (sig 48c31400) */
    if ((n) == (319498)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P870S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8701 const");
        }
        printf("CLOSED T10P8701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244680: T10P870A: 16x92B sig 48c37001 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((319499) <= (n) && (n) <= (319514)) {
        off = (((n) - (319499)));
        if ((paylen) != (92)) {
            return failf("T10P870A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P870A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P870MA + (off) * 8), 8) == 0))) {
            return failf("T10P870A mtab");
        }
        for (long _i4307 = 0; _i4307 < _T10P870CA_N; _i4307++) {
            b = _T10P870CA[_i4307][0]; v = _T10P870CA[_i4307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P870A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P870A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244695: T10P870C: 10x92B sig 48c31400 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((319515) <= (n) && (n) <= (319524)) {
        off = (((n) - (319515)));
        if ((paylen) != (92)) {
            return failf("T10P870C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P870C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P870MC + (off) * 5), 5) == 0))) {
            return failf("T10P870C mtab");
        }
        for (long _i4308 = 0; _i4308 < _T10P870CC_N; _i4308++) {
            b = _T10P870CC[_i4308][0]; v = _T10P870CC[_i4308][1];
            if (((pay[b])) != (v)) {
                return failf("T10P870C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P870C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244710: T10P870Q: 64x92B sig 48c37001 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((319525) <= (n) && (n) <= (319588)) {
        off = (((n) - (319525)));
        if ((paylen) != (92)) {
            return failf("T10P870Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P870Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P870MQ + (m) * 10), 10) == 0))) {
            return failf("T10P870Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P870RQ + (q) * 4), 4) == 0))) {
            return failf("T10P870Q rtab");
        }
        for (long _i4309 = 0; _i4309 < _T10P870CQ_N; _i4309++) {
            b = _T10P870CQ[_i4309][0]; v = _T10P870CQ[_i4309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P870Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P870Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244730: T10P870R: 256x92B sig 81340c17 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((319589) <= (n) && (n) <= (319844)) {
        off = (((n) - (319589)));
        if ((paylen) != (92)) {
            return failf("T10P870R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P870R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P870MR + (m) * 6), 6) == 0))) {
            return failf("T10P870R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P870RR + (q) * 10), 10) == 0))) {
            return failf("T10P870R rtab");
        }
        for (long _i4310 = 0; _i4310 < _T10P870CR_N; _i4310++) {
            b = _T10P870CR[_i4310][0]; v = _T10P870CR[_i4310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P870R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P870R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244751: T10P8710 singleton 92B (sig c8080000) */
    if ((n) == (319845)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P871S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8710 const");
        }
        printf("CLOSED T10P8710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T244756: T10P8711 singleton 92B (sig 3e901100) */
    if ((n) == (319846)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P871S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8711 const");
        }
        printf("CLOSED T10P8711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T244761: T10P871A: 2x92B sig 9e2a1a01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((319847) <= (n) && (n) <= (319848)) {
        off = (((n) - (319847)));
        if ((paylen) != (92)) {
            return failf("T10P871A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MA + (off) * 6), 6) == 0))) {
            return failf("T10P871A mtab");
        }
        for (long _i4311 = 0; _i4311 < _T10P871CA_N; _i4311++) {
            b = _T10P871CA[_i4311][0]; v = _T10P871CA[_i4311][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244776: T10P871A2: 3x92B sig be2a1a01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((319849) <= (n) && (n) <= (319851)) {
        off = (((n) - (319849)));
        if ((paylen) != (92)) {
            return failf("T10P871A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P871A2 mtab");
        }
        for (long _i4312 = 0; _i4312 < _T10P871CA2_N; _i4312++) {
            b = _T10P871CA2[_i4312][0]; v = _T10P871CA2[_i4312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244791: T10P871A3: IDENTICAL literal 92B (sig 1e7a1a01) */
    if ((319852) <= (n) && (n) <= (319852)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P871SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A3 const");
        }
        printf("CLOSED T10P871A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (319852))));
        return 0;
    }

    /* T244796: T10P871A4: 4x92B sig 7e711a01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((319853) <= (n) && (n) <= (319856)) {
        off = (((n) - (319853)));
        if ((paylen) != (92)) {
            return failf("T10P871A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P871A4 mtab");
        }
        for (long _i4313 = 0; _i4313 < _T10P871CA4_N; _i4313++) {
            b = _T10P871CA4[_i4313][0]; v = _T10P871CA4[_i4313][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244811: T10P871A5: 3x92B sig 9e711a01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((319857) <= (n) && (n) <= (319859)) {
        off = (((n) - (319857)));
        if ((paylen) != (92)) {
            return failf("T10P871A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P871A5 mtab");
        }
        for (long _i4314 = 0; _i4314 < _T10P871CA5_N; _i4314++) {
            b = _T10P871CA5[_i4314][0]; v = _T10P871CA5[_i4314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244826: T10P871A6: 3x92B sig 1e491a01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((319860) <= (n) && (n) <= (319862)) {
        off = (((n) - (319860)));
        if ((paylen) != (92)) {
            return failf("T10P871A6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871A6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MA6 + (off) * 6), 6) == 0))) {
            return failf("T10P871A6 mtab");
        }
        for (long _i4315 = 0; _i4315 < _T10P871CA6_N; _i4315++) {
            b = _T10P871CA6[_i4315][0]; v = _T10P871CA6[_i4315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871A6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871A6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244841: T10P871C: 10x92B sig 66b91100 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((319863) <= (n) && (n) <= (319872)) {
        off = (((n) - (319863)));
        if ((paylen) != (92)) {
            return failf("T10P871C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P871MC + (off) * 5), 5) == 0))) {
            return failf("T10P871C mtab");
        }
        for (long _i4316 = 0; _i4316 < _T10P871CC_N; _i4316++) {
            b = _T10P871CC[_i4316][0]; v = _T10P871CC[_i4316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244856: T10P871Q: 9x92B sig a67f1b01 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((319873) <= (n) && (n) <= (319881)) {
        off = (((n) - (319873)));
        if ((paylen) != (92)) {
            return failf("T10P871Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ + (off) * 7), 7) == 0))) {
            return failf("T10P871Q mtab");
        }
        for (long _i4317 = 0; _i4317 < _T10P871CQ_N; _i4317++) {
            b = _T10P871CQ[_i4317][0]; v = _T10P871CQ[_i4317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244871: T10P871Q2: 7x92B sig e67f1b01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((319882) <= (n) && (n) <= (319888)) {
        off = (((n) - (319882)));
        if ((paylen) != (92)) {
            return failf("T10P871Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P871Q2 mtab");
        }
        for (long _i4318 = 0; _i4318 < _T10P871CQ2_N; _i4318++) {
            b = _T10P871CQ2[_i4318][0]; v = _T10P871CQ2[_i4318][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244886: T10P871Q3: 9x92B sig a67f1b01 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((319889) <= (n) && (n) <= (319897)) {
        off = (((n) - (319889)));
        if ((paylen) != (92)) {
            return failf("T10P871Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ3 + (off) * 7), 7) == 0))) {
            return failf("T10P871Q3 mtab");
        }
        for (long _i4319 = 0; _i4319 < _T10P871CQ3_N; _i4319++) {
            b = _T10P871CQ3[_i4319][0]; v = _T10P871CQ3[_i4319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244901: T10P871Q4: 7x92B sig e67f1b01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((319898) <= (n) && (n) <= (319904)) {
        off = (((n) - (319898)));
        if ((paylen) != (92)) {
            return failf("T10P871Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P871Q4 mtab");
        }
        for (long _i4320 = 0; _i4320 < _T10P871CQ4_N; _i4320++) {
            b = _T10P871CQ4[_i4320][0]; v = _T10P871CQ4[_i4320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244916: T10P871Q5: 9x92B sig a67f1b01 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((319905) <= (n) && (n) <= (319913)) {
        off = (((n) - (319905)));
        if ((paylen) != (92)) {
            return failf("T10P871Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ5 + (off) * 7), 7) == 0))) {
            return failf("T10P871Q5 mtab");
        }
        for (long _i4321 = 0; _i4321 < _T10P871CQ5_N; _i4321++) {
            b = _T10P871CQ5[_i4321][0]; v = _T10P871CQ5[_i4321][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244931: T10P871Q6: 7x92B sig e67f1b01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((319914) <= (n) && (n) <= (319920)) {
        off = (((n) - (319914)));
        if ((paylen) != (92)) {
            return failf("T10P871Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P871Q6 mtab");
        }
        for (long _i4322 = 0; _i4322 < _T10P871CQ6_N; _i4322++) {
            b = _T10P871CQ6[_i4322][0]; v = _T10P871CQ6[_i4322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244946: T10P871Q7: 9x92B sig a67f1b01 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((319921) <= (n) && (n) <= (319929)) {
        off = (((n) - (319921)));
        if ((paylen) != (92)) {
            return failf("T10P871Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ7 + (off) * 7), 7) == 0))) {
            return failf("T10P871Q7 mtab");
        }
        for (long _i4323 = 0; _i4323 < _T10P871CQ7_N; _i4323++) {
            b = _T10P871CQ7[_i4323][0]; v = _T10P871CQ7[_i4323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244961: T10P871Q8: 7x92B sig e67f1b01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((319930) <= (n) && (n) <= (319936)) {
        off = (((n) - (319930)));
        if ((paylen) != (92)) {
            return failf("T10P871Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P871MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P871Q8 mtab");
        }
        for (long _i4324 = 0; _i4324 < _T10P871CQ8_N; _i4324++) {
            b = _T10P871CQ8[_i4324][0]; v = _T10P871CQ8[_i4324][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244976: T10P871R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R9 b0,12,13,14,15,80,81,82,83 by row */
    if ((319937) <= (n) && (n) <= (320192)) {
        off = (((n) - (319937)));
        if ((paylen) != (92)) {
            return failf("T10P871R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P871R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P871MR + (m) * 10), 10) == 0))) {
            return failf("T10P871R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P871RR + (q) * 9), 9) == 0))) {
            return failf("T10P871R rtab");
        }
        for (long _i4325 = 0; _i4325 < _T10P871CR_N; _i4325++) {
            b = _T10P871CR[_i4325][0]; v = _T10P871CR[_i4325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P871R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P871R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T244998: T10P8720 singleton 92B (sig f8080000) */
    if ((n) == (320193)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P872S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8720 const");
        }
        printf("CLOSED T10P8720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245003: T10P8721 singleton 92B (sig 38b61100) */
    if ((n) == (320194)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P872S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8721 const");
        }
        printf("CLOSED T10P8721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245008: T10P872A: 16x92B sig f8611b01 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 */
    if ((320195) <= (n) && (n) <= (320210)) {
        off = (((n) - (320195)));
        if ((paylen) != (92)) {
            return failf("T10P872A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P872A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P872MA + (off) * 9), 9) == 0))) {
            return failf("T10P872A mtab");
        }
        for (long _i4326 = 0; _i4326 < _T10P872CA_N; _i4326++) {
            b = _T10P872CA[_i4326][0]; v = _T10P872CA[_i4326][1];
            if (((pay[b])) != (v)) {
                return failf("T10P872A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P872A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245024: T10P872C: 10x92B sig b8491200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((320211) <= (n) && (n) <= (320220)) {
        off = (((n) - (320211)));
        if ((paylen) != (92)) {
            return failf("T10P872C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P872C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P872MC + (off) * 4), 4) == 0))) {
            return failf("T10P872C mtab");
        }
        for (long _i4327 = 0; _i4327 < _T10P872CC_N; _i4327++) {
            b = _T10P872CC[_i4327][0]; v = _T10P872CC[_i4327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P872C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P872C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245038: T10P872Q: 64x92B sig b8497201 const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((320221) <= (n) && (n) <= (320284)) {
        off = (((n) - (320221)));
        if ((paylen) != (92)) {
            return failf("T10P872Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P872Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P872MQ + (m) * 7), 7) == 0))) {
            return failf("T10P872Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P872RQ + (q) * 4), 4) == 0))) {
            return failf("T10P872Q rtab");
        }
        for (long _i4328 = 0; _i4328 < _T10P872CQ_N; _i4328++) {
            b = _T10P872CQ[_i4328][0]; v = _T10P872CQ[_i4328][1];
            if (((pay[b])) != (v)) {
                return failf("T10P872Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P872Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245057: T10P872R: 256x92B sig f8c69415 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 + R7 b36,37,38,80,81,82,83 by row */
    if ((320285) <= (n) && (n) <= (320540)) {
        off = (((n) - (320285)));
        if ((paylen) != (92)) {
            return failf("T10P872R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P872R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P872MR + (m) * 10), 10) == 0))) {
            return failf("T10P872R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P872RR + (q) * 7), 7) == 0))) {
            return failf("T10P872R rtab");
        }
        for (long _i4329 = 0; _i4329 < _T10P872CR_N; _i4329++) {
            b = _T10P872CR[_i4329][0]; v = _T10P872CR[_i4329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P872R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P872R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245078: T10P8730 singleton 92B (sig f8080000) */
    if ((n) == (320541)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P873S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8730 const");
        }
        printf("CLOSED T10P8730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245083: T10P8731 singleton 92B (sig b8db1700) */
    if ((n) == (320542)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P873S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8731 const");
        }
        printf("CLOSED T10P8731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245088: T10P873A: 16x92B sig b8db7301 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((320543) <= (n) && (n) <= (320558)) {
        off = (((n) - (320543)));
        if ((paylen) != (92)) {
            return failf("T10P873A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P873A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P873MA + (off) * 10), 10) == 0))) {
            return failf("T10P873A mtab");
        }
        for (long _i4330 = 0; _i4330 < _T10P873CA_N; _i4330++) {
            b = _T10P873CA[_i4330][0]; v = _T10P873CA[_i4330][1];
            if (((pay[b])) != (v)) {
                return failf("T10P873A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P873A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245104: T10P873C: 10x92B sig b8db1700 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((320559) <= (n) && (n) <= (320568)) {
        off = (((n) - (320559)));
        if ((paylen) != (92)) {
            return failf("T10P873C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P873C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P873MC + (off) * 4), 4) == 0))) {
            return failf("T10P873C mtab");
        }
        for (long _i4331 = 0; _i4331 < _T10P873CC_N; _i4331++) {
            b = _T10P873CC[_i4331][0]; v = _T10P873CC[_i4331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P873C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P873C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245118: T10P873Q: 64x92B sig 86bb7d01 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((320569) <= (n) && (n) <= (320632)) {
        off = (((n) - (320569)));
        if ((paylen) != (92)) {
            return failf("T10P873Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P873Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P873MQ + (m) * 8), 8) == 0))) {
            return failf("T10P873Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P873RQ + (q) * 4), 4) == 0))) {
            return failf("T10P873Q rtab");
        }
        for (long _i4332 = 0; _i4332 < _T10P873CQ_N; _i4332++) {
            b = _T10P873CQ[_i4332][0]; v = _T10P873CQ[_i4332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P873Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P873Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245137: T10P873R: 256x92B sig multi(80) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((320633) <= (n) && (n) <= (320888)) {
        off = (((n) - (320633)));
        if ((paylen) != (92)) {
            return failf("T10P873R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P873R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P873MR + (m) * 10), 10) == 0))) {
            return failf("T10P873R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P873RR + (q) * 8), 8) == 0))) {
            return failf("T10P873R rtab");
        }
        for (long _i4333 = 0; _i4333 < _T10P873CR_N; _i4333++) {
            b = _T10P873CR[_i4333][0]; v = _T10P873CR[_i4333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P873R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P873R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245158: T10P8740 singleton 92B (sig 38080000) */
    if ((n) == (320889)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P874S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8740 const");
        }
        printf("CLOSED T10P8740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245163: T10P8741 singleton 92B (sig af4e1000) */
    if ((n) == (320890)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P874S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8741 const");
        }
        printf("CLOSED T10P8741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245168: T10P874A: 2x92B sig 2fc50501 const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((320891) <= (n) && (n) <= (320892)) {
        off = (((n) - (320891)));
        if ((paylen) != (92)) {
            return failf("T10P874A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P874A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P874MA + (off) * 5), 5) == 0))) {
            return failf("T10P874A mtab");
        }
        for (long _i4334 = 0; _i4334 < _T10P874CA_N; _i4334++) {
            b = _T10P874CA[_i4334][0]; v = _T10P874CA[_i4334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P874A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P874A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245183: T10P874A2: 14x92B sig 6fc50501 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((320893) <= (n) && (n) <= (320906)) {
        off = (((n) - (320893)));
        if ((paylen) != (92)) {
            return failf("T10P874A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P874A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P874MA2 + (off) * 8), 8) == 0))) {
            return failf("T10P874A2 mtab");
        }
        for (long _i4335 = 0; _i4335 < _T10P874CA2_N; _i4335++) {
            b = _T10P874CA2[_i4335][0]; v = _T10P874CA2[_i4335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P874A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P874A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245198: T10P874C: 10x92B sig 495d1000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((320907) <= (n) && (n) <= (320916)) {
        off = (((n) - (320907)));
        if ((paylen) != (92)) {
            return failf("T10P874C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P874C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P874MC + (off) * 4), 4) == 0))) {
            return failf("T10P874C mtab");
        }
        for (long _i4336 = 0; _i4336 < _T10P874CC_N; _i4336++) {
            b = _T10P874CC[_i4336][0]; v = _T10P874CC[_i4336][1];
            if (((pay[b])) != (v)) {
                return failf("T10P874C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P874C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245212: T10P874Q: 64x92B sig 09d70501 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((320917) <= (n) && (n) <= (320980)) {
        off = (((n) - (320917)));
        if ((paylen) != (92)) {
            return failf("T10P874Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P874Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P874MQ + (m) * 8), 8) == 0))) {
            return failf("T10P874Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P874RQ + (q) * 4), 4) == 0))) {
            return failf("T10P874Q rtab");
        }
        for (long _i4337 = 0; _i4337 < _T10P874CQ_N; _i4337++) {
            b = _T10P874CQ[_i4337][0]; v = _T10P874CQ[_i4337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P874Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P874Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245231: T10P874R: 256x92B sig c9725d10 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((320981) <= (n) && (n) <= (321236)) {
        off = (((n) - (320981)));
        if ((paylen) != (92)) {
            return failf("T10P874R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P874R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P874MR + (m) * 7), 7) == 0))) {
            return failf("T10P874R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P874RR + (q) * 8), 8) == 0))) {
            return failf("T10P874R rtab");
        }
        for (long _i4338 = 0; _i4338 < _T10P874CR_N; _i4338++) {
            b = _T10P874CR[_i4338][0]; v = _T10P874CR[_i4338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P874R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P874R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245251: T10P8750 singleton 92B (sig 09080000) */
    if ((n) == (321237)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P875S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8750 const");
        }
        printf("CLOSED T10P8750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245256: T10P8751 singleton 92B (sig 49bc1000) */
    if ((n) == (321238)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P875S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8751 const");
        }
        printf("CLOSED T10P8751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245261: T10P875A: 16x92B sig 49bc7801 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 */
    if ((321239) <= (n) && (n) <= (321254)) {
        off = (((n) - (321239)));
        if ((paylen) != (92)) {
            return failf("T10P875A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P875A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P875MA + (off) * 8), 8) == 0))) {
            return failf("T10P875A mtab");
        }
        for (long _i4339 = 0; _i4339 < _T10P875CA_N; _i4339++) {
            b = _T10P875CA[_i4339][0]; v = _T10P875CA[_i4339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P875A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P875A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245276: T10P875C: 10x92B sig 09611600 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((321255) <= (n) && (n) <= (321264)) {
        off = (((n) - (321255)));
        if ((paylen) != (92)) {
            return failf("T10P875C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P875C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P875MC + (off) * 4), 4) == 0))) {
            return failf("T10P875C mtab");
        }
        for (long _i4340 = 0; _i4340 < _T10P875CC_N; _i4340++) {
            b = _T10P875CC[_i4340][0]; v = _T10P875CC[_i4340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P875C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P875C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245290: T10P875Q: 64x92B sig 09617e01 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((321265) <= (n) && (n) <= (321328)) {
        off = (((n) - (321265)));
        if ((paylen) != (92)) {
            return failf("T10P875Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P875Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P875MQ + (m) * 8), 8) == 0))) {
            return failf("T10P875Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P875RQ + (q) * 4), 4) == 0))) {
            return failf("T10P875Q rtab");
        }
        for (long _i4341 = 0; _i4341 < _T10P875CQ_N; _i4341++) {
            b = _T10P875CQ[_i4341][0]; v = _T10P875CQ[_i4341][1];
            if (((pay[b])) != (v)) {
                return failf("T10P875Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P875Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245309: T10P875R: 256x92B sig c9045d14 const, raw lencode exact l16, M11 b35,43,51,52,53,54,55,80,81,82,83 + R8 b44,45,46,47,84,85,86,87 by row */
    if ((321329) <= (n) && (n) <= (321584)) {
        off = (((n) - (321329)));
        if ((paylen) != (92)) {
            return failf("T10P875R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P875R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P875MR + (m) * 11), 11) == 0))) {
            return failf("T10P875R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P875RR + (q) * 8), 8) == 0))) {
            return failf("T10P875R rtab");
        }
        for (long _i4342 = 0; _i4342 < _T10P875CR_N; _i4342++) {
            b = _T10P875CR[_i4342][0]; v = _T10P875CR[_i4342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P875R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P875R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245330: T10P8760 singleton 92B (sig c9090000) */
    if ((n) == (321585)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P876S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8760 const");
        }
        printf("CLOSED T10P8760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245335: T10P8761 singleton 92B (sig 09611600) */
    if ((n) == (321586)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P876S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8761 const");
        }
        printf("CLOSED T10P8761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245340: T10P876A: 16x92B sig 90106601 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((321587) <= (n) && (n) <= (321602)) {
        off = (((n) - (321587)));
        if ((paylen) != (92)) {
            return failf("T10P876A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MA + (off) * 8), 8) == 0))) {
            return failf("T10P876A mtab");
        }
        for (long _i4343 = 0; _i4343 < _T10P876CA_N; _i4343++) {
            b = _T10P876CA[_i4343][0]; v = _T10P876CA[_i4343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245355: T10P876C: 10x92B sig 1e921b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((321603) <= (n) && (n) <= (321612)) {
        off = (((n) - (321603)));
        if ((paylen) != (92)) {
            return failf("T10P876C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P876MC + (off) * 4), 4) == 0))) {
            return failf("T10P876C mtab");
        }
        for (long _i4344 = 0; _i4344 < _T10P876CC_N; _i4344++) {
            b = _T10P876CC[_i4344][0]; v = _T10P876CC[_i4344][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245369: T10P876Q: 7x92B sig 9e61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321613) <= (n) && (n) <= (321619)) {
        off = (((n) - (321613)));
        if ((paylen) != (92)) {
            return failf("T10P876Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ + (off) * 6), 6) == 0))) {
            return failf("T10P876Q mtab");
        }
        for (long _i4345 = 0; _i4345 < _T10P876CQ_N; _i4345++) {
            b = _T10P876CQ[_i4345][0]; v = _T10P876CQ[_i4345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245384: T10P876Q2: 9x92B sig be61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321620) <= (n) && (n) <= (321628)) {
        off = (((n) - (321620)));
        if ((paylen) != (92)) {
            return failf("T10P876Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q2 mtab");
        }
        for (long _i4346 = 0; _i4346 < _T10P876CQ2_N; _i4346++) {
            b = _T10P876CQ2[_i4346][0]; v = _T10P876CQ2[_i4346][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245399: T10P876Q3: 7x92B sig 9e61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321629) <= (n) && (n) <= (321635)) {
        off = (((n) - (321629)));
        if ((paylen) != (92)) {
            return failf("T10P876Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q3 mtab");
        }
        for (long _i4347 = 0; _i4347 < _T10P876CQ3_N; _i4347++) {
            b = _T10P876CQ3[_i4347][0]; v = _T10P876CQ3[_i4347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245414: T10P876Q4: 9x92B sig be61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321636) <= (n) && (n) <= (321644)) {
        off = (((n) - (321636)));
        if ((paylen) != (92)) {
            return failf("T10P876Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q4 mtab");
        }
        for (long _i4348 = 0; _i4348 < _T10P876CQ4_N; _i4348++) {
            b = _T10P876CQ4[_i4348][0]; v = _T10P876CQ4[_i4348][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245429: T10P876Q5: 7x92B sig 9e61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321645) <= (n) && (n) <= (321651)) {
        off = (((n) - (321645)));
        if ((paylen) != (92)) {
            return failf("T10P876Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q5 mtab");
        }
        for (long _i4349 = 0; _i4349 < _T10P876CQ5_N; _i4349++) {
            b = _T10P876CQ5[_i4349][0]; v = _T10P876CQ5[_i4349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245444: T10P876Q6: 9x92B sig be61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321652) <= (n) && (n) <= (321660)) {
        off = (((n) - (321652)));
        if ((paylen) != (92)) {
            return failf("T10P876Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q6 mtab");
        }
        for (long _i4350 = 0; _i4350 < _T10P876CQ6_N; _i4350++) {
            b = _T10P876CQ6[_i4350][0]; v = _T10P876CQ6[_i4350][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245459: T10P876Q7: 7x92B sig 9e61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321661) <= (n) && (n) <= (321667)) {
        off = (((n) - (321661)));
        if ((paylen) != (92)) {
            return failf("T10P876Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q7 mtab");
        }
        for (long _i4351 = 0; _i4351 < _T10P876CQ7_N; _i4351++) {
            b = _T10P876CQ7[_i4351][0]; v = _T10P876CQ7[_i4351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245474: T10P876Q8: 9x92B sig be61bc01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((321668) <= (n) && (n) <= (321676)) {
        off = (((n) - (321668)));
        if ((paylen) != (92)) {
            return failf("T10P876Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P876Q8 mtab");
        }
        for (long _i4352 = 0; _i4352 < _T10P876CQ8_N; _i4352++) {
            b = _T10P876CQ8[_i4352][0]; v = _T10P876CQ8[_i4352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245489: T10P876R: 256x92B sig multi(2) const, raw lencode exact l16, M7 b16,17,18,80,81,82,83 + R7 b0,10,11,84,85,86,87 by row */
    if ((321677) <= (n) && (n) <= (321932)) {
        off = (((n) - (321677)));
        if ((paylen) != (92)) {
            return failf("T10P876R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P876R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P876MR + (m) * 7), 7) == 0))) {
            return failf("T10P876R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P876RR + (q) * 7), 7) == 0))) {
            return failf("T10P876R rtab");
        }
        for (long _i4353 = 0; _i4353 < _T10P876CR_N; _i4353++) {
            b = _T10P876CR[_i4353][0]; v = _T10P876CR[_i4353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P876R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P876R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245509: T10P8770 singleton 92B (sig c90d0000) */
    if ((n) == (321933)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P877S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8770 const");
        }
        printf("CLOSED T10P8770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245514: T10P8771 singleton 92B (sig b4d71b00) */
    if ((n) == (321934)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P877S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8771 const");
        }
        printf("CLOSED T10P8771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245519: T10P877A: 16x92B sig f479bd01 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((321935) <= (n) && (n) <= (321950)) {
        off = (((n) - (321935)));
        if ((paylen) != (92)) {
            return failf("T10P877A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P877MA + (off) * 7), 7) == 0))) {
            return failf("T10P877A mtab");
        }
        for (long _i4354 = 0; _i4354 < _T10P877CA_N; _i4354++) {
            b = _T10P877CA[_i4354][0]; v = _T10P877CA[_i4354][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245534: T10P877C: 10x92B sig b4d71b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((321951) <= (n) && (n) <= (321960)) {
        off = (((n) - (321951)));
        if ((paylen) != (92)) {
            return failf("T10P877C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P877MC + (off) * 4), 4) == 0))) {
            return failf("T10P877C mtab");
        }
        for (long _i4355 = 0; _i4355 < _T10P877CC_N; _i4355++) {
            b = _T10P877CC[_i4355][0]; v = _T10P877CC[_i4355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245548: T10P877Q: 64x92B sig f479bd01 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R5 b24,88,89,90,91 by row */
    if ((321961) <= (n) && (n) <= (322024)) {
        off = (((n) - (321961)));
        if ((paylen) != (92)) {
            return failf("T10P877Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P877MQ + (m) * 8), 8) == 0))) {
            return failf("T10P877Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P877RQ + (q) * 5), 5) == 0))) {
            return failf("T10P877Q rtab");
        }
        for (long _i4356 = 0; _i4356 < _T10P877CQ_N; _i4356++) {
            b = _T10P877CQ[_i4356][0]; v = _T10P877CQ[_i4356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245568: T10P877R: 256x92B sig f40a8c18 const, raw lencode exact l16, M7 b32,38,39,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row */
    if ((322025) <= (n) && (n) <= (322280)) {
        off = (((n) - (322025)));
        if ((paylen) != (92)) {
            return failf("T10P877R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P877MR + (m) * 7), 7) == 0))) {
            return failf("T10P877R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P877RR + (q) * 9), 9) == 0))) {
            return failf("T10P877R rtab");
        }
        for (long _i4357 = 0; _i4357 < _T10P877CR_N; _i4357++) {
            b = _T10P877CR[_i4357][0]; v = _T10P877CR[_i4357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245589: T10P8780 singleton 92B (sig f40d0000) */
    if ((n) == (322281)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P878S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8780 const");
        }
        printf("CLOSED T10P8780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245594: T10P8781 singleton 92B (sig b40b1a00) */
    if ((n) == (322282)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P878S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8781 const");
        }
        printf("CLOSED T10P8781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245599: T10P878A: 16x92B sig b40b8a01 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((322283) <= (n) && (n) <= (322298)) {
        off = (((n) - (322283)));
        if ((paylen) != (92)) {
            return failf("T10P878A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P878MA + (off) * 8), 8) == 0))) {
            return failf("T10P878A mtab");
        }
        for (long _i4358 = 0; _i4358 < _T10P878CA_N; _i4358++) {
            b = _T10P878CA[_i4358][0]; v = _T10P878CA[_i4358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245614: T10P878C: 10x92B sig b40b1a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((322299) <= (n) && (n) <= (322308)) {
        off = (((n) - (322299)));
        if ((paylen) != (92)) {
            return failf("T10P878C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P878MC + (off) * 4), 4) == 0))) {
            return failf("T10P878C mtab");
        }
        for (long _i4359 = 0; _i4359 < _T10P878CC_N; _i4359++) {
            b = _T10P878CC[_i4359][0]; v = _T10P878CC[_i4359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245628: T10P878Q: 64x92B sig b40b8a01 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((322309) <= (n) && (n) <= (322372)) {
        off = (((n) - (322309)));
        if ((paylen) != (92)) {
            return failf("T10P878Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P878MQ + (m) * 10), 10) == 0))) {
            return failf("T10P878Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P878RQ + (q) * 4), 4) == 0))) {
            return failf("T10P878Q rtab");
        }
        for (long _i4360 = 0; _i4360 < _T10P878CQ_N; _i4360++) {
            b = _T10P878CQ[_i4360][0]; v = _T10P878CQ[_i4360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245648: T10P878R: 256x92B sig 46bba018 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((322373) <= (n) && (n) <= (322628)) {
        off = (((n) - (322373)));
        if ((paylen) != (92)) {
            return failf("T10P878R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P878MR + (m) * 8), 8) == 0))) {
            return failf("T10P878R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P878RR + (q) * 10), 10) == 0))) {
            return failf("T10P878R rtab");
        }
        for (long _i4361 = 0; _i4361 < _T10P878CR_N; _i4361++) {
            b = _T10P878CR[_i4361][0]; v = _T10P878CR[_i4361][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245669: T10P8790 singleton 92B (sig f40f0000) */
    if ((n) == (322629)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P879S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8790 const");
        }
        printf("CLOSED T10P8790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245674: T10P8791 singleton 92B (sig dee81f00) */
    if ((n) == (322630)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P879S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8791 const");
        }
        printf("CLOSED T10P8791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245679: T10P879A: 5x92B sig fe58fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322631) <= (n) && (n) <= (322635)) {
        off = (((n) - (322631)));
        if ((paylen) != (92)) {
            return failf("T10P879A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P879MA + (off) * 6), 6) == 0))) {
            return failf("T10P879A mtab");
        }
        for (long _i4362 = 0; _i4362 < _T10P879CA_N; _i4362++) {
            b = _T10P879CA[_i4362][0]; v = _T10P879CA[_i4362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245694: T10P879A2: 5x92B sig 1e59fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322636) <= (n) && (n) <= (322640)) {
        off = (((n) - (322636)));
        if ((paylen) != (92)) {
            return failf("T10P879A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P879MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P879A2 mtab");
        }
        for (long _i4363 = 0; _i4363 < _T10P879CA2_N; _i4363++) {
            b = _T10P879CA2[_i4363][0]; v = _T10P879CA2[_i4363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245709: T10P879A3: 5x92B sig 7e63fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322641) <= (n) && (n) <= (322645)) {
        off = (((n) - (322641)));
        if ((paylen) != (92)) {
            return failf("T10P879A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P879MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P879A3 mtab");
        }
        for (long _i4364 = 0; _i4364 < _T10P879CA3_N; _i4364++) {
            b = _T10P879CA3[_i4364][0]; v = _T10P879CA3[_i4364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245724: T10P879A4: IDENTICAL literal 92B (sig 9e63fe01) */
    if ((322646) <= (n) && (n) <= (322646)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P879SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P879A4 const");
        }
        printf("CLOSED T10P879A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (322646))));
        return 0;
    }

    /* T245729: T10P879C: 10x92B sig f9f71f00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((322647) <= (n) && (n) <= (322656)) {
        off = (((n) - (322647)));
        if ((paylen) != (92)) {
            return failf("T10P879C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P879MC + (off) * 5), 5) == 0))) {
            return failf("T10P879C mtab");
        }
        for (long _i4365 = 0; _i4365 < _T10P879CC_N; _i4365++) {
            b = _T10P879CC[_i4365][0]; v = _T10P879CC[_i4365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245744: T10P879Q: 64x92B sig b92ffe01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((322657) <= (n) && (n) <= (322720)) {
        off = (((n) - (322657)));
        if ((paylen) != (92)) {
            return failf("T10P879Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P879MQ + (m) * 8), 8) == 0))) {
            return failf("T10P879Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P879RQ + (q) * 4), 4) == 0))) {
            return failf("T10P879Q rtab");
        }
        for (long _i4366 = 0; _i4366 < _T10P879CQ_N; _i4366++) {
            b = _T10P879CQ[_i4366][0]; v = _T10P879CQ[_i4366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245763: T10P879R: 256x92B sig b90fe21f const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((322721) <= (n) && (n) <= (322976)) {
        off = (((n) - (322721)));
        if ((paylen) != (92)) {
            return failf("T10P879R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P879MR + (m) * 7), 7) == 0))) {
            return failf("T10P879R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P879RR + (q) * 8), 8) == 0))) {
            return failf("T10P879R rtab");
        }
        for (long _i4367 = 0; _i4367 < _T10P879CR_N; _i4367++) {
            b = _T10P879CR[_i4367][0]; v = _T10P879CR[_i4367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245783: T10P8800 singleton 92B (sig c00f0000) */
    if ((n) == (322977)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P880S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8800 const");
        }
        printf("CLOSED T10P8800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245788: T10P8801 singleton 92B (sig 00e21f00) */
    if ((n) == (322978)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P880S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8801 const");
        }
        printf("CLOSED T10P8801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245793: T10P880A: 16x92B sig 4021fe01 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((322979) <= (n) && (n) <= (322994)) {
        off = (((n) - (322979)));
        if ((paylen) != (92)) {
            return failf("T10P880A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P880MA + (off) * 10), 10) == 0))) {
            return failf("T10P880A mtab");
        }
        for (long _i4368 = 0; _i4368 < _T10P880CA_N; _i4368++) {
            b = _T10P880CA[_i4368][0]; v = _T10P880CA[_i4368][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245809: T10P880C: 10x92B sig c00c1d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((322995) <= (n) && (n) <= (323004)) {
        off = (((n) - (322995)));
        if ((paylen) != (92)) {
            return failf("T10P880C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P880MC + (off) * 4), 4) == 0))) {
            return failf("T10P880C mtab");
        }
        for (long _i4369 = 0; _i4369 < _T10P880CC_N; _i4369++) {
            b = _T10P880CC[_i4369][0]; v = _T10P880CC[_i4369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245823: T10P880Q: 64x92B sig c00c8901 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323005) <= (n) && (n) <= (323068)) {
        off = (((n) - (323005)));
        if ((paylen) != (92)) {
            return failf("T10P880Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P880MQ + (m) * 6), 6) == 0))) {
            return failf("T10P880Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P880RQ + (q) * 4), 4) == 0))) {
            return failf("T10P880Q rtab");
        }
        for (long _i4370 = 0; _i4370 < _T10P880CQ_N; _i4370++) {
            b = _T10P880CQ[_i4370][0]; v = _T10P880CQ[_i4370][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245842: T10P880R: 256x92B sig c0cd1219 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((323069) <= (n) && (n) <= (323324)) {
        off = (((n) - (323069)));
        if ((paylen) != (92)) {
            return failf("T10P880R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P880MR + (m) * 9), 9) == 0))) {
            return failf("T10P880R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P880RR + (q) * 6), 6) == 0))) {
            return failf("T10P880R rtab");
        }
        for (long _i4371 = 0; _i4371 < _T10P880CR_N; _i4371++) {
            b = _T10P880CR[_i4371][0]; v = _T10P880CR[_i4371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245863: T10P8810 singleton 92B (sig c00f0000) */
    if ((n) == (323325)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P881S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8810 const");
        }
        printf("CLOSED T10P8810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245868: T10P8811 singleton 92B (sig 80b81800) */
    if ((n) == (323326)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P881S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8811 const");
        }
        printf("CLOSED T10P8811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245873: T10P881A: 16x92B sig 80b88801 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((323327) <= (n) && (n) <= (323342)) {
        off = (((n) - (323327)));
        if ((paylen) != (92)) {
            return failf("T10P881A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P881MA + (off) * 10), 10) == 0))) {
            return failf("T10P881A mtab");
        }
        for (long _i4372 = 0; _i4372 < _T10P881CA_N; _i4372++) {
            b = _T10P881CA[_i4372][0]; v = _T10P881CA[_i4372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245889: T10P881C: 10x92B sig 80b81800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((323343) <= (n) && (n) <= (323352)) {
        off = (((n) - (323343)));
        if ((paylen) != (92)) {
            return failf("T10P881C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P881MC + (off) * 4), 4) == 0))) {
            return failf("T10P881C mtab");
        }
        for (long _i4373 = 0; _i4373 < _T10P881CC_N; _i4373++) {
            b = _T10P881CC[_i4373][0]; v = _T10P881CC[_i4373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245903: T10P881Q: 64x92B sig 03888b01 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323353) <= (n) && (n) <= (323416)) {
        off = (((n) - (323353)));
        if ((paylen) != (92)) {
            return failf("T10P881Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P881MQ + (m) * 8), 8) == 0))) {
            return failf("T10P881Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P881RQ + (q) * 4), 4) == 0))) {
            return failf("T10P881Q rtab");
        }
        for (long _i4374 = 0; _i4374 < _T10P881CQ_N; _i4374++) {
            b = _T10P881CQ[_i4374][0]; v = _T10P881CQ[_i4374][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245922: T10P881R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((323417) <= (n) && (n) <= (323672)) {
        off = (((n) - (323417)));
        if ((paylen) != (92)) {
            return failf("T10P881R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P881MR + (m) * 8), 8) == 0))) {
            return failf("T10P881R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P881RR + (q) * 8), 8) == 0))) {
            return failf("T10P881R rtab");
        }
        for (long _i4375 = 0; _i4375 < _T10P881CR_N; _i4375++) {
            b = _T10P881CR[_i4375][0]; v = _T10P881CR[_i4375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245942: T10P8820 singleton 92B (sig 400d0000) */
    if ((n) == (323673)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P882S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8820 const");
        }
        printf("CLOSED T10P8820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245947: T10P8821 singleton 92B (sig c3ae1a00) */
    if ((n) == (323674)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P882S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8821 const");
        }
        printf("CLOSED T10P8821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245952: T10P882A: IDENTICAL literal 92B (sig 435aab01) */
    if ((323675) <= (n) && (n) <= (323675)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P882SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P882A const");
        }
        printf("CLOSED T10P882A N=%ld off=%ld\n", (long)(n), (long)(((n) - (323675))));
        return 0;
    }

    /* T245957: T10P882A2: 15x92B sig c344ab01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((323676) <= (n) && (n) <= (323690)) {
        off = (((n) - (323676)));
        if ((paylen) != (92)) {
            return failf("T10P882A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P882MA2 + (off) * 8), 8) == 0))) {
            return failf("T10P882A2 mtab");
        }
        for (long _i4376 = 0; _i4376 < _T10P882CA2_N; _i4376++) {
            b = _T10P882CA2[_i4376][0]; v = _T10P882CA2[_i4376][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245972: T10P882C: 10x92B sig bcb51a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((323691) <= (n) && (n) <= (323700)) {
        off = (((n) - (323691)));
        if ((paylen) != (92)) {
            return failf("T10P882C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P882MC + (off) * 4), 4) == 0))) {
            return failf("T10P882C mtab");
        }
        for (long _i4377 = 0; _i4377 < _T10P882CC_N; _i4377++) {
            b = _T10P882CC[_i4377][0]; v = _T10P882CC[_i4377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245986: T10P882Q: 64x92B sig bc5aab01 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323701) <= (n) && (n) <= (323764)) {
        off = (((n) - (323701)));
        if ((paylen) != (92)) {
            return failf("T10P882Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P882MQ + (m) * 8), 8) == 0))) {
            return failf("T10P882Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P882RQ + (q) * 4), 4) == 0))) {
            return failf("T10P882Q rtab");
        }
        for (long _i4378 = 0; _i4378 < _T10P882CQ_N; _i4378++) {
            b = _T10P882CQ[_i4378][0]; v = _T10P882CQ[_i4378][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246005: T10P882R: 256x92B sig fcaab51a const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((323765) <= (n) && (n) <= (324020)) {
        off = (((n) - (323765)));
        if ((paylen) != (92)) {
            return failf("T10P882R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P882MR + (m) * 10), 10) == 0))) {
            return failf("T10P882R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P882RR + (q) * 8), 8) == 0))) {
            return failf("T10P882R rtab");
        }
        for (long _i4379 = 0; _i4379 < _T10P882CR_N; _i4379++) {
            b = _T10P882CR[_i4379][0]; v = _T10P882CR[_i4379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246026: T10P8830 singleton 92B (sig 7c0d0000) */
    if ((n) == (324021)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P883S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8830 const");
        }
        printf("CLOSED T10P8830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246031: T10P8831 singleton 92B (sig 3c791800) */
    if ((n) == (324022)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P883S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8831 const");
        }
        printf("CLOSED T10P8831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246036: T10P883A: 16x92B sig 3c799001 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((324023) <= (n) && (n) <= (324038)) {
        off = (((n) - (324023)));
        if ((paylen) != (92)) {
            return failf("T10P883A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P883MA + (off) * 9), 9) == 0))) {
            return failf("T10P883A mtab");
        }
        for (long _i4380 = 0; _i4380 < _T10P883CA_N; _i4380++) {
            b = _T10P883CA[_i4380][0]; v = _T10P883CA[_i4380][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246052: T10P883C: 10x92B sig 7c811b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((324039) <= (n) && (n) <= (324048)) {
        off = (((n) - (324039)));
        if ((paylen) != (92)) {
            return failf("T10P883C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P883MC + (off) * 4), 4) == 0))) {
            return failf("T10P883C mtab");
        }
        for (long _i4381 = 0; _i4381 < _T10P883CC_N; _i4381++) {
            b = _T10P883CC[_i4381][0]; v = _T10P883CC[_i4381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246066: T10P883Q: 64x92B sig 7c819701 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((324049) <= (n) && (n) <= (324112)) {
        off = (((n) - (324049)));
        if ((paylen) != (92)) {
            return failf("T10P883Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P883MQ + (m) * 9), 9) == 0))) {
            return failf("T10P883Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P883RQ + (q) * 4), 4) == 0))) {
            return failf("T10P883Q rtab");
        }
        for (long _i4382 = 0; _i4382 < _T10P883CQ_N; _i4382++) {
            b = _T10P883CQ[_i4382][0]; v = _T10P883CQ[_i4382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246086: T10P883R: 256x92B sig fc42161b const, raw lencode exact l16, M7 b52,53,54,80,81,82,83 + R9 b44,45,46,47,48,84,85,86,87 by row */
    if ((324113) <= (n) && (n) <= (324368)) {
        off = (((n) - (324113)));
        if ((paylen) != (92)) {
            return failf("T10P883R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P883MR + (m) * 7), 7) == 0))) {
            return failf("T10P883R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P883RR + (q) * 9), 9) == 0))) {
            return failf("T10P883R rtab");
        }
        for (long _i4383 = 0; _i4383 < _T10P883CR_N; _i4383++) {
            b = _T10P883CR[_i4383][0]; v = _T10P883CR[_i4383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246107: T10P8840 singleton 92B (sig fc0d0000) */
    if ((n) == (324369)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P884S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8840 const");
        }
        printf("CLOSED T10P8840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246112: T10P8841 singleton 92B (sig 7c811b00) */
    if ((n) == (324370)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P884S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8841 const");
        }
        printf("CLOSED T10P8841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246117: T10P884A: 16x92B sig c117b801 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((324371) <= (n) && (n) <= (324386)) {
        off = (((n) - (324371)));
        if ((paylen) != (92)) {
            return failf("T10P884A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MA + (off) * 8), 8) == 0))) {
            return failf("T10P884A mtab");
        }
        for (long _i4384 = 0; _i4384 < _T10P884CA_N; _i4384++) {
            b = _T10P884CA[_i4384][0]; v = _T10P884CA[_i4384][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246132: T10P884C: 10x92B sig 3ef81b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((324387) <= (n) && (n) <= (324396)) {
        off = (((n) - (324387)));
        if ((paylen) != (92)) {
            return failf("T10P884C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P884MC + (off) * 4), 4) == 0))) {
            return failf("T10P884C mtab");
        }
        for (long _i4385 = 0; _i4385 < _T10P884CC_N; _i4385++) {
            b = _T10P884CC[_i4385][0]; v = _T10P884CC[_i4385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246146: T10P884Q: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324397) <= (n) && (n) <= (324400)) {
        off = (((n) - (324397)));
        if ((paylen) != (92)) {
            return failf("T10P884Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ + (off) * 6), 6) == 0))) {
            return failf("T10P884Q mtab");
        }
        for (long _i4386 = 0; _i4386 < _T10P884CQ_N; _i4386++) {
            b = _T10P884CQ[_i4386][0]; v = _T10P884CQ[_i4386][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246161: T10P884Q2: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324401) <= (n) && (n) <= (324409)) {
        off = (((n) - (324401)));
        if ((paylen) != (92)) {
            return failf("T10P884Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q2 mtab");
        }
        for (long _i4387 = 0; _i4387 < _T10P884CQ2_N; _i4387++) {
            b = _T10P884CQ2[_i4387][0]; v = _T10P884CQ2[_i4387][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246176: T10P884Q3: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324410) <= (n) && (n) <= (324412)) {
        off = (((n) - (324410)));
        if ((paylen) != (92)) {
            return failf("T10P884Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q3 mtab");
        }
        for (long _i4388 = 0; _i4388 < _T10P884CQ3_N; _i4388++) {
            b = _T10P884CQ3[_i4388][0]; v = _T10P884CQ3[_i4388][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246191: T10P884Q4: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324413) <= (n) && (n) <= (324416)) {
        off = (((n) - (324413)));
        if ((paylen) != (92)) {
            return failf("T10P884Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q4 mtab");
        }
        for (long _i4389 = 0; _i4389 < _T10P884CQ4_N; _i4389++) {
            b = _T10P884CQ4[_i4389][0]; v = _T10P884CQ4[_i4389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246206: T10P884Q5: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324417) <= (n) && (n) <= (324425)) {
        off = (((n) - (324417)));
        if ((paylen) != (92)) {
            return failf("T10P884Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q5 mtab");
        }
        for (long _i4390 = 0; _i4390 < _T10P884CQ5_N; _i4390++) {
            b = _T10P884CQ5[_i4390][0]; v = _T10P884CQ5[_i4390][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246221: T10P884Q6: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324426) <= (n) && (n) <= (324428)) {
        off = (((n) - (324426)));
        if ((paylen) != (92)) {
            return failf("T10P884Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q6 mtab");
        }
        for (long _i4391 = 0; _i4391 < _T10P884CQ6_N; _i4391++) {
            b = _T10P884CQ6[_i4391][0]; v = _T10P884CQ6[_i4391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246236: T10P884Q7: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324429) <= (n) && (n) <= (324432)) {
        off = (((n) - (324429)));
        if ((paylen) != (92)) {
            return failf("T10P884Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q7 mtab");
        }
        for (long _i4392 = 0; _i4392 < _T10P884CQ7_N; _i4392++) {
            b = _T10P884CQ7[_i4392][0]; v = _T10P884CQ7[_i4392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246251: T10P884Q8: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324433) <= (n) && (n) <= (324441)) {
        off = (((n) - (324433)));
        if ((paylen) != (92)) {
            return failf("T10P884Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q8 mtab");
        }
        for (long _i4393 = 0; _i4393 < _T10P884CQ8_N; _i4393++) {
            b = _T10P884CQ8[_i4393][0]; v = _T10P884CQ8[_i4393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246266: T10P884Q9: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324442) <= (n) && (n) <= (324444)) {
        off = (((n) - (324442)));
        if ((paylen) != (92)) {
            return failf("T10P884Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q9 mtab");
        }
        for (long _i4394 = 0; _i4394 < _T10P884CQ9_N; _i4394++) {
            b = _T10P884CQ9[_i4394][0]; v = _T10P884CQ9[_i4394][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246281: T10P884Q10: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324445) <= (n) && (n) <= (324448)) {
        off = (((n) - (324445)));
        if ((paylen) != (92)) {
            return failf("T10P884Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q10 mtab");
        }
        for (long _i4395 = 0; _i4395 < _T10P884CQ10_N; _i4395++) {
            b = _T10P884CQ10[_i4395][0]; v = _T10P884CQ10[_i4395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246296: T10P884Q11: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324449) <= (n) && (n) <= (324457)) {
        off = (((n) - (324449)));
        if ((paylen) != (92)) {
            return failf("T10P884Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q11 mtab");
        }
        for (long _i4396 = 0; _i4396 < _T10P884CQ11_N; _i4396++) {
            b = _T10P884CQ11[_i4396][0]; v = _T10P884CQ11[_i4396][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246311: T10P884Q12: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324458) <= (n) && (n) <= (324460)) {
        off = (((n) - (324458)));
        if ((paylen) != (92)) {
            return failf("T10P884Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P884Q12 mtab");
        }
        for (long _i4397 = 0; _i4397 < _T10P884CQ12_N; _i4397++) {
            b = _T10P884CQ12[_i4397][0]; v = _T10P884CQ12[_i4397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246326: T10P884R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b16,17,18,19,20,80,81,82,83 + R8 b0,1,10,11,84,85,86,87 by row */
    if ((324461) <= (n) && (n) <= (324716)) {
        off = (((n) - (324461)));
        if ((paylen) != (92)) {
            return failf("T10P884R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P884MR + (m) * 9), 9) == 0))) {
            return failf("T10P884R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P884RR + (q) * 8), 8) == 0))) {
            return failf("T10P884R rtab");
        }
        for (long _i4398 = 0; _i4398 < _T10P884CR_N; _i4398++) {
            b = _T10P884CR[_i4398][0]; v = _T10P884CR[_i4398][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246347: T10P8850 singleton 92B (sig fc0d0000) */
    if ((n) == (324717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P885S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8850 const");
        }
        printf("CLOSED T10P8850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246352: T10P8851 singleton 92B (sig 60e51b00) */
    if ((n) == (324718)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P885S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8851 const");
        }
        printf("CLOSED T10P8851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246357: T10P885A: 16x92B sig e055be01 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((324719) <= (n) && (n) <= (324734)) {
        off = (((n) - (324719)));
        if ((paylen) != (92)) {
            return failf("T10P885A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P885MA + (off) * 8), 8) == 0))) {
            return failf("T10P885A mtab");
        }
        for (long _i4399 = 0; _i4399 < _T10P885CA_N; _i4399++) {
            b = _T10P885CA[_i4399][0]; v = _T10P885CA[_i4399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246372: T10P885C: 10x92B sig 60e51b00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((324735) <= (n) && (n) <= (324744)) {
        off = (((n) - (324735)));
        if ((paylen) != (92)) {
            return failf("T10P885C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P885MC + (off) * 5), 5) == 0))) {
            return failf("T10P885C mtab");
        }
        for (long _i4400 = 0; _i4400 < _T10P885CC_N; _i4400++) {
            b = _T10P885CC[_i4400][0]; v = _T10P885CC[_i4400][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246387: T10P885Q: 64x92B sig e055be01 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((324745) <= (n) && (n) <= (324808)) {
        off = (((n) - (324745)));
        if ((paylen) != (92)) {
            return failf("T10P885Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P885MQ + (m) * 10), 10) == 0))) {
            return failf("T10P885Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P885RQ + (q) * 4), 4) == 0))) {
            return failf("T10P885Q rtab");
        }
        for (long _i4401 = 0; _i4401 < _T10P885CQ_N; _i4401++) {
            b = _T10P885CQ[_i4401][0]; v = _T10P885CQ[_i4401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246407: T10P885R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R11 b3,24,25,26,27,31,36,80,81,82,83 by row */
    if ((324809) <= (n) && (n) <= (325064)) {
        off = (((n) - (324809)));
        if ((paylen) != (92)) {
            return failf("T10P885R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P885MR + (m) * 9), 9) == 0))) {
            return failf("T10P885R mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P885RR + (q) * 11), 11) == 0))) {
            return failf("T10P885R rtab");
        }
        for (long _i4402 = 0; _i4402 < _T10P885CR_N; _i4402++) {
            b = _T10P885CR[_i4402][0]; v = _T10P885CR[_i4402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246429: T10P8860 singleton 92B (sig e00d0000) */
    if ((n) == (325065)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P886S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8860 const");
        }
        printf("CLOSED T10P8860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246434: T10P8861 singleton 92B (sig 60e51900) */
    if ((n) == (325066)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P886S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8861 const");
        }
        printf("CLOSED T10P8861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246439: T10P886A: 16x92B sig 60e5a101 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((325067) <= (n) && (n) <= (325082)) {
        off = (((n) - (325067)));
        if ((paylen) != (92)) {
            return failf("T10P886A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P886MA + (off) * 8), 8) == 0))) {
            return failf("T10P886A mtab");
        }
        for (long _i4403 = 0; _i4403 < _T10P886CA_N; _i4403++) {
            b = _T10P886CA[_i4403][0]; v = _T10P886CA[_i4403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246454: T10P886C: 10x92B sig 60e51900 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((325083) <= (n) && (n) <= (325092)) {
        off = (((n) - (325083)));
        if ((paylen) != (92)) {
            return failf("T10P886C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P886MC + (off) * 5), 5) == 0))) {
            return failf("T10P886C mtab");
        }
        for (long _i4404 = 0; _i4404 < _T10P886CC_N; _i4404++) {
            b = _T10P886CC[_i4404][0]; v = _T10P886CC[_i4404][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246469: T10P886Q: 64x92B sig 60e5a101 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325093) <= (n) && (n) <= (325156)) {
        off = (((n) - (325093)));
        if ((paylen) != (92)) {
            return failf("T10P886Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P886MQ + (m) * 8), 8) == 0))) {
            return failf("T10P886Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P886RQ + (q) * 4), 4) == 0))) {
            return failf("T10P886Q rtab");
        }
        for (long _i4405 = 0; _i4405 < _T10P886CQ_N; _i4405++) {
            b = _T10P886CQ[_i4405][0]; v = _T10P886CQ[_i4405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246488: T10P886R: 256x92B sig 08561e1a const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((325157) <= (n) && (n) <= (325412)) {
        off = (((n) - (325157)));
        if ((paylen) != (92)) {
            return failf("T10P886R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P886MR + (m) * 7), 7) == 0))) {
            return failf("T10P886R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P886RR + (q) * 8), 8) == 0))) {
            return failf("T10P886R rtab");
        }
        for (long _i4406 = 0; _i4406 < _T10P886CR_N; _i4406++) {
            b = _T10P886CR[_i4406][0]; v = _T10P886CR[_i4406][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246508: T10P8870 singleton 92B (sig e00f0000) */
    if ((n) == (325413)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P887S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8870 const");
        }
        printf("CLOSED T10P8870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246513: T10P8871 singleton 92B (sig 1ec11f00) */
    if ((n) == (325414)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P887S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8871 const");
        }
        printf("CLOSED T10P8871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246518: T10P887A: 6x92B sig fe88f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325415) <= (n) && (n) <= (325420)) {
        off = (((n) - (325415)));
        if ((paylen) != (92)) {
            return failf("T10P887A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P887MA + (off) * 6), 6) == 0))) {
            return failf("T10P887A mtab");
        }
        for (long _i4407 = 0; _i4407 < _T10P887CA_N; _i4407++) {
            b = _T10P887CA[_i4407][0]; v = _T10P887CA[_i4407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246533: T10P887A2: 2x92B sig 1e89f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325421) <= (n) && (n) <= (325422)) {
        off = (((n) - (325421)));
        if ((paylen) != (92)) {
            return failf("T10P887A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P887MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P887A2 mtab");
        }
        for (long _i4408 = 0; _i4408 < _T10P887CA2_N; _i4408++) {
            b = _T10P887CA2[_i4408][0]; v = _T10P887CA2[_i4408][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246548: T10P887A3: 7x92B sig 7e80f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325423) <= (n) && (n) <= (325429)) {
        off = (((n) - (325423)));
        if ((paylen) != (92)) {
            return failf("T10P887A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P887MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P887A3 mtab");
        }
        for (long _i4409 = 0; _i4409 < _T10P887CA3_N; _i4409++) {
            b = _T10P887CA3[_i4409][0]; v = _T10P887CA3[_i4409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246563: T10P887A4: IDENTICAL literal 92B (sig dec1f801) */
    if ((325430) <= (n) && (n) <= (325430)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P887SA4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P887A4 const");
        }
        printf("CLOSED T10P887A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (325430))));
        return 0;
    }

    /* T246568: T10P887C: 10x92B sig cd8e1f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((325431) <= (n) && (n) <= (325440)) {
        off = (((n) - (325431)));
        if ((paylen) != (92)) {
            return failf("T10P887C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P887MC + (off) * 4), 4) == 0))) {
            return failf("T10P887C mtab");
        }
        for (long _i4410 = 0; _i4410 < _T10P887CC_N; _i4410++) {
            b = _T10P887CC[_i4410][0]; v = _T10P887CC[_i4410][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246582: T10P887Q: 64x92B sig 4dadf901 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325441) <= (n) && (n) <= (325504)) {
        off = (((n) - (325441)));
        if ((paylen) != (92)) {
            return failf("T10P887Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P887MQ + (m) * 8), 8) == 0))) {
            return failf("T10P887Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P887RQ + (q) * 4), 4) == 0))) {
            return failf("T10P887Q rtab");
        }
        for (long _i4411 = 0; _i4411 < _T10P887CQ_N; _i4411++) {
            b = _T10P887CQ[_i4411][0]; v = _T10P887CQ[_i4411][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246601: T10P887R: 256x92B sig 4d6d9b1f const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((325505) <= (n) && (n) <= (325760)) {
        off = (((n) - (325505)));
        if ((paylen) != (92)) {
            return failf("T10P887R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P887MR + (m) * 8), 8) == 0))) {
            return failf("T10P887R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P887RR + (q) * 8), 8) == 0))) {
            return failf("T10P887R rtab");
        }
        for (long _i4412 = 0; _i4412 < _T10P887CR_N; _i4412++) {
            b = _T10P887CR[_i4412][0]; v = _T10P887CR[_i4412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246621: T10P8880 singleton 92B (sig e60f0000) */
    if ((n) == (325761)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P888S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8880 const");
        }
        printf("CLOSED T10P8880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246626: T10P8881 singleton 92B (sig 669b1f00) */
    if ((n) == (325762)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P888S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8881 const");
        }
        printf("CLOSED T10P8881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246631: T10P888A: 16x92B sig e6b7f901 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((325763) <= (n) && (n) <= (325778)) {
        off = (((n) - (325763)));
        if ((paylen) != (92)) {
            return failf("T10P888A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P888MA + (off) * 8), 8) == 0))) {
            return failf("T10P888A mtab");
        }
        for (long _i4413 = 0; _i4413 < _T10P888CA_N; _i4413++) {
            b = _T10P888CA[_i4413][0]; v = _T10P888CA[_i4413][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246646: T10P888C: 10x92B sig 262f1e00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((325779) <= (n) && (n) <= (325788)) {
        off = (((n) - (325779)));
        if ((paylen) != (92)) {
            return failf("T10P888C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P888MC + (off) * 4), 4) == 0))) {
            return failf("T10P888C mtab");
        }
        for (long _i4414 = 0; _i4414 < _T10P888CC_N; _i4414++) {
            b = _T10P888CC[_i4414][0]; v = _T10P888CC[_i4414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246660: T10P888Q: 64x92B sig 262fa201 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325789) <= (n) && (n) <= (325852)) {
        off = (((n) - (325789)));
        if ((paylen) != (92)) {
            return failf("T10P888Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P888MQ + (m) * 9), 9) == 0))) {
            return failf("T10P888Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P888RQ + (q) * 4), 4) == 0))) {
            return failf("T10P888Q rtab");
        }
        for (long _i4415 = 0; _i4415 < _T10P888CQ_N; _i4415++) {
            b = _T10P888CQ[_i4415][0]; v = _T10P888CQ[_i4415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246680: T10P888R: 256x92B sig e6c7f51a const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R9 b36,37,38,39,40,80,81,82,83 by row */
    if ((325853) <= (n) && (n) <= (326108)) {
        off = (((n) - (325853)));
        if ((paylen) != (92)) {
            return failf("T10P888R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P888MR + (m) * 7), 7) == 0))) {
            return failf("T10P888R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P888RR + (q) * 9), 9) == 0))) {
            return failf("T10P888R rtab");
        }
        for (long _i4416 = 0; _i4416 < _T10P888CR_N; _i4416++) {
            b = _T10P888CR[_i4416][0]; v = _T10P888CR[_i4416][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246701: T10P8890 singleton 92B (sig e60f0000) */
    if ((n) == (326109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P889S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8890 const");
        }
        printf("CLOSED T10P8890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246706: T10P8891 singleton 92B (sig a6481a00) */
    if ((n) == (326110)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P889S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8891 const");
        }
        printf("CLOSED T10P8891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246711: T10P889A: 16x92B sig a648a201 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 */
    if ((326111) <= (n) && (n) <= (326126)) {
        off = (((n) - (326111)));
        if ((paylen) != (92)) {
            return failf("T10P889A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P889MA + (off) * 9), 9) == 0))) {
            return failf("T10P889A mtab");
        }
        for (long _i4417 = 0; _i4417 < _T10P889CA_N; _i4417++) {
            b = _T10P889CA[_i4417][0]; v = _T10P889CA[_i4417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246727: T10P889C: 10x92B sig a6481a00 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((326127) <= (n) && (n) <= (326136)) {
        off = (((n) - (326127)));
        if ((paylen) != (92)) {
            return failf("T10P889C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P889MC + (off) * 5), 5) == 0))) {
            return failf("T10P889C mtab");
        }
        for (long _i4418 = 0; _i4418 < _T10P889CC_N; _i4418++) {
            b = _T10P889CC[_i4418][0]; v = _T10P889CC[_i4418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246742: T10P889Q: 64x92B sig 608aa401 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326137) <= (n) && (n) <= (326200)) {
        off = (((n) - (326137)));
        if ((paylen) != (92)) {
            return failf("T10P889Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P889MQ + (m) * 6), 6) == 0))) {
            return failf("T10P889Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P889RQ + (q) * 4), 4) == 0))) {
            return failf("T10P889Q rtab");
        }
        for (long _i4419 = 0; _i4419 < _T10P889CQ_N; _i4419++) {
            b = _T10P889CQ[_i4419][0]; v = _T10P889CQ[_i4419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246761: T10P889R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R6 b56,57,80,81,82,83 by row */
    if ((326201) <= (n) && (n) <= (326456)) {
        off = (((n) - (326201)));
        if ((paylen) != (92)) {
            return failf("T10P889R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P889MR + (m) * 8), 8) == 0))) {
            return failf("T10P889R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P889RR + (q) * 6), 6) == 0))) {
            return failf("T10P889R rtab");
        }
        for (long _i4420 = 0; _i4420 < _T10P889CR_N; _i4420++) {
            b = _T10P889CR[_i4420][0]; v = _T10P889CR[_i4420][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246781: T10P8900 singleton 92B (sig e60f0000) */
    if ((n) == (326457)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P890S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8900 const");
        }
        printf("CLOSED T10P8900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246786: T10P8901 singleton 92B (sig 178f1f00) */
    if ((n) == (326458)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P890S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8901 const");
        }
        printf("CLOSED T10P8901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246791: T10P890A: 8x92B sig d787f901 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((326459) <= (n) && (n) <= (326466)) {
        off = (((n) - (326459)));
        if ((paylen) != (92)) {
            return failf("T10P890A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P890MA + (off) * 7), 7) == 0))) {
            return failf("T10P890A mtab");
        }
        for (long _i4421 = 0; _i4421 < _T10P890CA_N; _i4421++) {
            b = _T10P890CA[_i4421][0]; v = _T10P890CA[_i4421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246806: T10P890A2: 8x92B sig 1788f901 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((326467) <= (n) && (n) <= (326474)) {
        off = (((n) - (326467)));
        if ((paylen) != (92)) {
            return failf("T10P890A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P890MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P890A2 mtab");
        }
        for (long _i4422 = 0; _i4422 < _T10P890CA2_N; _i4422++) {
            b = _T10P890CA2[_i4422][0]; v = _T10P890CA2[_i4422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246821: T10P890C: 10x92B sig 10981f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((326475) <= (n) && (n) <= (326484)) {
        off = (((n) - (326475)));
        if ((paylen) != (92)) {
            return failf("T10P890C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P890MC + (off) * 4), 4) == 0))) {
            return failf("T10P890C mtab");
        }
        for (long _i4423 = 0; _i4423 < _T10P890CC_N; _i4423++) {
            b = _T10P890CC[_i4423][0]; v = _T10P890CC[_i4423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246835: T10P890Q: 64x92B sig 5083f901 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326485) <= (n) && (n) <= (326548)) {
        off = (((n) - (326485)));
        if ((paylen) != (92)) {
            return failf("T10P890Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P890MQ + (m) * 10), 10) == 0))) {
            return failf("T10P890Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P890RQ + (q) * 4), 4) == 0))) {
            return failf("T10P890Q rtab");
        }
        for (long _i4424 = 0; _i4424 < _T10P890CQ_N; _i4424++) {
            b = _T10P890CQ[_i4424][0]; v = _T10P890CQ[_i4424][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246855: T10P890R: 256x92B sig d036981f const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R10 b24,25,26,27,28,29,80,81,82,83 by row */
    if ((326549) <= (n) && (n) <= (326804)) {
        off = (((n) - (326549)));
        if ((paylen) != (92)) {
            return failf("T10P890R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P890MR + (m) * 10), 10) == 0))) {
            return failf("T10P890R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P890RR + (q) * 10), 10) == 0))) {
            return failf("T10P890R rtab");
        }
        for (long _i4425 = 0; _i4425 < _T10P890CR_N; _i4425++) {
            b = _T10P890CR[_i4425][0]; v = _T10P890CR[_i4425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246877: T10P8910 singleton 92B (sig d00f0000) */
    if ((n) == (326805)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P891S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8910 const");
        }
        printf("CLOSED T10P8910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246882: T10P8911 singleton 92B (sig 90bf1f00) */
    if ((n) == (326806)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P891S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8911 const");
        }
        printf("CLOSED T10P8911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246887: T10P891A: 16x92B sig 90bfab01 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((326807) <= (n) && (n) <= (326822)) {
        off = (((n) - (326807)));
        if ((paylen) != (92)) {
            return failf("T10P891A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P891MA + (off) * 9), 9) == 0))) {
            return failf("T10P891A mtab");
        }
        for (long _i4426 = 0; _i4426 < _T10P891CA_N; _i4426++) {
            b = _T10P891CA[_i4426][0]; v = _T10P891CA[_i4426][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246903: T10P891C: 10x92B sig d0131a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((326823) <= (n) && (n) <= (326832)) {
        off = (((n) - (326823)));
        if ((paylen) != (92)) {
            return failf("T10P891C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P891MC + (off) * 4), 4) == 0))) {
            return failf("T10P891C mtab");
        }
        for (long _i4427 = 0; _i4427 < _T10P891CC_N; _i4427++) {
            b = _T10P891CC[_i4427][0]; v = _T10P891CC[_i4427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246917: T10P891Q: 64x92B sig d013ae01 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326833) <= (n) && (n) <= (326896)) {
        off = (((n) - (326833)));
        if ((paylen) != (92)) {
            return failf("T10P891Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P891MQ + (m) * 7), 7) == 0))) {
            return failf("T10P891Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P891RQ + (q) * 4), 4) == 0))) {
            return failf("T10P891Q rtab");
        }
        for (long _i4428 = 0; _i4428 < _T10P891CQ_N; _i4428++) {
            b = _T10P891CQ[_i4428][0]; v = _T10P891CQ[_i4428][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246936: T10P891R: 256x92B sig d0c8151b const, raw lencode exact l16, M11 b35,43,51,52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((326897) <= (n) && (n) <= (327152)) {
        off = (((n) - (326897)));
        if ((paylen) != (92)) {
            return failf("T10P891R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P891MR + (m) * 11), 11) == 0))) {
            return failf("T10P891R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P891RR + (q) * 7), 7) == 0))) {
            return failf("T10P891R rtab");
        }
        for (long _i4429 = 0; _i4429 < _T10P891CR_N; _i4429++) {
            b = _T10P891CR[_i4429][0]; v = _T10P891CR[_i4429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246957: T10P8920 singleton 92B (sig 100e0000) */
    if ((n) == (327153)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P892S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8920 const");
        }
        printf("CLOSED T10P8920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246962: T10P8921 singleton 92B (sig d0131a00) */
    if ((n) == (327154)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P892S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8921 const");
        }
        printf("CLOSED T10P8921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246967: T10P892A: 16x92B sig 073da101 const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((327155) <= (n) && (n) <= (327170)) {
        off = (((n) - (327155)));
        if ((paylen) != (92)) {
            return failf("T10P892A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MA + (off) * 6), 6) == 0))) {
            return failf("T10P892A mtab");
        }
        for (long _i4430 = 0; _i4430 < _T10P892CA_N; _i4430++) {
            b = _T10P892CA[_i4430][0]; v = _T10P892CA[_i4430][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246982: T10P892C: 10x92B sig fe201c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((327171) <= (n) && (n) <= (327180)) {
        off = (((n) - (327171)));
        if ((paylen) != (92)) {
            return failf("T10P892C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P892MC + (off) * 4), 4) == 0))) {
            return failf("T10P892C mtab");
        }
        for (long _i4431 = 0; _i4431 < _T10P892CC_N; _i4431++) {
            b = _T10P892CC[_i4431][0]; v = _T10P892CC[_i4431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246996: T10P892Q: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327181) <= (n) && (n) <= (327182)) {
        off = (((n) - (327181)));
        if ((paylen) != (92)) {
            return failf("T10P892Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ + (off) * 5), 5) == 0))) {
            return failf("T10P892Q mtab");
        }
        for (long _i4432 = 0; _i4432 < _T10P892CQ_N; _i4432++) {
            b = _T10P892CQ[_i4432][0]; v = _T10P892CQ[_i4432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247011: T10P892Q2: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327183) <= (n) && (n) <= (327188)) {
        off = (((n) - (327183)));
        if ((paylen) != (92)) {
            return failf("T10P892Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q2 mtab");
        }
        for (long _i4433 = 0; _i4433 < _T10P892CQ2_N; _i4433++) {
            b = _T10P892CQ2[_i4433][0]; v = _T10P892CQ2[_i4433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247026: T10P892Q3: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327189) <= (n) && (n) <= (327194)) {
        off = (((n) - (327189)));
        if ((paylen) != (92)) {
            return failf("T10P892Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q3 mtab");
        }
        for (long _i4434 = 0; _i4434 < _T10P892CQ3_N; _i4434++) {
            b = _T10P892CQ3[_i4434][0]; v = _T10P892CQ3[_i4434][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247041: T10P892Q4: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327195) <= (n) && (n) <= (327196)) {
        off = (((n) - (327195)));
        if ((paylen) != (92)) {
            return failf("T10P892Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q4 mtab");
        }
        for (long _i4435 = 0; _i4435 < _T10P892CQ4_N; _i4435++) {
            b = _T10P892CQ4[_i4435][0]; v = _T10P892CQ4[_i4435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247056: T10P892Q5: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327197) <= (n) && (n) <= (327198)) {
        off = (((n) - (327197)));
        if ((paylen) != (92)) {
            return failf("T10P892Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ5 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q5 mtab");
        }
        for (long _i4436 = 0; _i4436 < _T10P892CQ5_N; _i4436++) {
            b = _T10P892CQ5[_i4436][0]; v = _T10P892CQ5[_i4436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247071: T10P892Q6: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327199) <= (n) && (n) <= (327204)) {
        off = (((n) - (327199)));
        if ((paylen) != (92)) {
            return failf("T10P892Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q6 mtab");
        }
        for (long _i4437 = 0; _i4437 < _T10P892CQ6_N; _i4437++) {
            b = _T10P892CQ6[_i4437][0]; v = _T10P892CQ6[_i4437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247086: T10P892Q7: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327205) <= (n) && (n) <= (327210)) {
        off = (((n) - (327205)));
        if ((paylen) != (92)) {
            return failf("T10P892Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q7 mtab");
        }
        for (long _i4438 = 0; _i4438 < _T10P892CQ7_N; _i4438++) {
            b = _T10P892CQ7[_i4438][0]; v = _T10P892CQ7[_i4438][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247101: T10P892Q8: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327211) <= (n) && (n) <= (327212)) {
        off = (((n) - (327211)));
        if ((paylen) != (92)) {
            return failf("T10P892Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ8 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q8 mtab");
        }
        for (long _i4439 = 0; _i4439 < _T10P892CQ8_N; _i4439++) {
            b = _T10P892CQ8[_i4439][0]; v = _T10P892CQ8[_i4439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247116: T10P892Q9: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327213) <= (n) && (n) <= (327214)) {
        off = (((n) - (327213)));
        if ((paylen) != (92)) {
            return failf("T10P892Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ9 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q9 mtab");
        }
        for (long _i4440 = 0; _i4440 < _T10P892CQ9_N; _i4440++) {
            b = _T10P892CQ9[_i4440][0]; v = _T10P892CQ9[_i4440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247131: T10P892Q10: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327215) <= (n) && (n) <= (327220)) {
        off = (((n) - (327215)));
        if ((paylen) != (92)) {
            return failf("T10P892Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q10 mtab");
        }
        for (long _i4441 = 0; _i4441 < _T10P892CQ10_N; _i4441++) {
            b = _T10P892CQ10[_i4441][0]; v = _T10P892CQ10[_i4441][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247146: T10P892Q11: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327221) <= (n) && (n) <= (327226)) {
        off = (((n) - (327221)));
        if ((paylen) != (92)) {
            return failf("T10P892Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q11 mtab");
        }
        for (long _i4442 = 0; _i4442 < _T10P892CQ11_N; _i4442++) {
            b = _T10P892CQ11[_i4442][0]; v = _T10P892CQ11[_i4442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247161: T10P892Q12: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327227) <= (n) && (n) <= (327228)) {
        off = (((n) - (327227)));
        if ((paylen) != (92)) {
            return failf("T10P892Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ12 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q12 mtab");
        }
        for (long _i4443 = 0; _i4443 < _T10P892CQ12_N; _i4443++) {
            b = _T10P892CQ12[_i4443][0]; v = _T10P892CQ12[_i4443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247176: T10P892Q13: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327229) <= (n) && (n) <= (327230)) {
        off = (((n) - (327229)));
        if ((paylen) != (92)) {
            return failf("T10P892Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ13 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q13 mtab");
        }
        for (long _i4444 = 0; _i4444 < _T10P892CQ13_N; _i4444++) {
            b = _T10P892CQ13[_i4444][0]; v = _T10P892CQ13[_i4444][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247191: T10P892Q14: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327231) <= (n) && (n) <= (327236)) {
        off = (((n) - (327231)));
        if ((paylen) != (92)) {
            return failf("T10P892Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q14 mtab");
        }
        for (long _i4445 = 0; _i4445 < _T10P892CQ14_N; _i4445++) {
            b = _T10P892CQ14[_i4445][0]; v = _T10P892CQ14[_i4445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247206: T10P892Q15: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327237) <= (n) && (n) <= (327242)) {
        off = (((n) - (327237)));
        if ((paylen) != (92)) {
            return failf("T10P892Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P892Q15 mtab");
        }
        for (long _i4446 = 0; _i4446 < _T10P892CQ15_N; _i4446++) {
            b = _T10P892CQ15[_i4446][0]; v = _T10P892CQ15[_i4446][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247221: T10P892Q16: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327243) <= (n) && (n) <= (327244)) {
        off = (((n) - (327243)));
        if ((paylen) != (92)) {
            return failf("T10P892Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892MQ16 + (off) * 5), 5) == 0))) {
            return failf("T10P892Q16 mtab");
        }
        for (long _i4447 = 0; _i4447 < _T10P892CQ16_N; _i4447++) {
            b = _T10P892CQ16[_i4447][0]; v = _T10P892CQ16[_i4447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247236: T10P892R: 256x92B sig multi(4) const, raw lencode exact l16, M7 b16,17,18,80,81,82,83 + R9 b0,1,10,11,12,84,85,86,87 by row */
    if ((327245) <= (n) && (n) <= (327500)) {
        off = (((n) - (327245)));
        if ((paylen) != (92)) {
            return failf("T10P892R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P892MR + (m) * 7), 7) == 0))) {
            return failf("T10P892R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P892RR + (q) * 9), 9) == 0))) {
            return failf("T10P892R rtab");
        }
        for (long _i4448 = 0; _i4448 < _T10P892CR_N; _i4448++) {
            b = _T10P892CR[_i4448][0]; v = _T10P892CR[_i4448][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247257: T10P8930 singleton 92B (sig 100e0000) */
    if ((n) == (327501)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P893S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8930 const");
        }
        printf("CLOSED T10P8930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247262: T10P8931 singleton 92B (sig 905b1c00) */
    if ((n) == (327502)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P893S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8931 const");
        }
        printf("CLOSED T10P8931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247267: T10P893A: 16x92B sig 50bac501 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((327503) <= (n) && (n) <= (327518)) {
        off = (((n) - (327503)));
        if ((paylen) != (92)) {
            return failf("T10P893A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P893MA + (off) * 10), 10) == 0))) {
            return failf("T10P893A mtab");
        }
        for (long _i4449 = 0; _i4449 < _T10P893CA_N; _i4449++) {
            b = _T10P893CA[_i4449][0]; v = _T10P893CA[_i4449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247283: T10P893C: 10x92B sig 905b1c00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((327519) <= (n) && (n) <= (327528)) {
        off = (((n) - (327519)));
        if ((paylen) != (92)) {
            return failf("T10P893C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P893MC + (off) * 5), 5) == 0))) {
            return failf("T10P893C mtab");
        }
        for (long _i4450 = 0; _i4450 < _T10P893CC_N; _i4450++) {
            b = _T10P893CC[_i4450][0]; v = _T10P893CC[_i4450][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247298: T10P893Q: 64x92B sig 50bac501 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((327529) <= (n) && (n) <= (327592)) {
        off = (((n) - (327529)));
        if ((paylen) != (92)) {
            return failf("T10P893Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P893MQ + (m) * 9), 9) == 0))) {
            return failf("T10P893Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P893RQ + (q) * 4), 4) == 0))) {
            return failf("T10P893Q rtab");
        }
        for (long _i4451 = 0; _i4451 < _T10P893CQ_N; _i4451++) {
            b = _T10P893CQ[_i4451][0]; v = _T10P893CQ[_i4451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247318: T10P893R: 208x92B sig d01a981c const, raw lencode exact l16, M8 b32,33,38,39,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row + XRAW b6 per-row */
    if ((327593) <= (n) && (n) <= (327800)) {
        off = (((n) - (327593)));
        if ((paylen) != (92)) {
            return failf("T10P893R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P893MR + (m) * 8), 8) == 0))) {
            return failf("T10P893R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P893RR + (q) * 9), 9) == 0))) {
            return failf("T10P893R rtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        if (!((memcmp(_s0, (_hg__T10P893XR + (off) * 1), 1) == 0))) {
            return failf("T10P893R xtab");
        }
        for (long _i4452 = 0; _i4452 < _T10P893CR_N; _i4452++) {
            b = _T10P893CR[_i4452][0]; v = _T10P893CR[_i4452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247341: T10P8940 singleton 92B (sig 100e0000) */
    if ((n) == (327849)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P894S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8940 const");
        }
        printf("CLOSED T10P8940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247346: T10P8941 singleton 92B (sig 103a1800) */
    if ((n) == (327850)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P894S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8941 const");
        }
        printf("CLOSED T10P8941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247351: T10P894A: 16x92B sig 103ab801 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((327851) <= (n) && (n) <= (327866)) {
        off = (((n) - (327851)));
        if ((paylen) != (92)) {
            return failf("T10P894A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P894MA + (off) * 7), 7) == 0))) {
            return failf("T10P894A mtab");
        }
        for (long _i4453 = 0; _i4453 < _T10P894CA_N; _i4453++) {
            b = _T10P894CA[_i4453][0]; v = _T10P894CA[_i4453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247366: T10P894C: 10x92B sig 103a1800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((327867) <= (n) && (n) <= (327876)) {
        off = (((n) - (327867)));
        if ((paylen) != (92)) {
            return failf("T10P894C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P894MC + (off) * 4), 4) == 0))) {
            return failf("T10P894C mtab");
        }
        for (long _i4454 = 0; _i4454 < _T10P894CC_N; _i4454++) {
            b = _T10P894CC[_i4454][0]; v = _T10P894CC[_i4454][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247380: T10P894Q: 64x92B sig 103ab801 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((327877) <= (n) && (n) <= (327940)) {
        off = (((n) - (327877)));
        if ((paylen) != (92)) {
            return failf("T10P894Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P894MQ + (m) * 8), 8) == 0))) {
            return failf("T10P894Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P894RQ + (q) * 4), 4) == 0))) {
            return failf("T10P894Q rtab");
        }
        for (long _i4455 = 0; _i4455 < _T10P894CQ_N; _i4455++) {
            b = _T10P894CQ[_i4455][0]; v = _T10P894CQ[_i4455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247399: T10P894R: 256x92B sig 05a1831b const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((327941) <= (n) && (n) <= (328196)) {
        off = (((n) - (327941)));
        if ((paylen) != (92)) {
            return failf("T10P894R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P894MR + (m) * 6), 6) == 0))) {
            return failf("T10P894R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P894RR + (q) * 8), 8) == 0))) {
            return failf("T10P894R rtab");
        }
        for (long _i4456 = 0; _i4456 < _T10P894CR_N; _i4456++) {
            b = _T10P894CR[_i4456][0]; v = _T10P894CR[_i4456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247419: T10P8950 singleton 92B (sig 500e0000) */
    if ((n) == (328197)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P895S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8950 const");
        }
        printf("CLOSED T10P8950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247424: T10P8951 singleton 92B (sig bea01c00) */
    if ((n) == (328198)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P895S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8951 const");
        }
        printf("CLOSED T10P8951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247429: T10P895A: 2x92B sig 9eebca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328199) <= (n) && (n) <= (328200)) {
        off = (((n) - (328199)));
        if ((paylen) != (92)) {
            return failf("T10P895A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MA + (off) * 6), 6) == 0))) {
            return failf("T10P895A mtab");
        }
        for (long _i4457 = 0; _i4457 < _T10P895CA_N; _i4457++) {
            b = _T10P895CA[_i4457][0]; v = _T10P895CA[_i4457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247444: T10P895A2: 2x92B sig fec3ca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328201) <= (n) && (n) <= (328202)) {
        off = (((n) - (328201)));
        if ((paylen) != (92)) {
            return failf("T10P895A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P895A2 mtab");
        }
        for (long _i4458 = 0; _i4458 < _T10P895CA2_N; _i4458++) {
            b = _T10P895CA2[_i4458][0]; v = _T10P895CA2[_i4458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247459: T10P895A3: IDENTICAL literal 92B (sig fed1ca01) */
    if ((328203) <= (n) && (n) <= (328203)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P895SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P895A3 const");
        }
        printf("CLOSED T10P895A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (328203))));
        return 0;
    }

    /* T247464: T10P895A4: 8x92B sig 1ed2ca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328204) <= (n) && (n) <= (328211)) {
        off = (((n) - (328204)));
        if ((paylen) != (92)) {
            return failf("T10P895A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P895A4 mtab");
        }
        for (long _i4459 = 0; _i4459 < _T10P895CA4_N; _i4459++) {
            b = _T10P895CA4[_i4459][0]; v = _T10P895CA4[_i4459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247479: T10P895A5: 3x92B sig 3ed2ca01 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((328212) <= (n) && (n) <= (328214)) {
        off = (((n) - (328212)));
        if ((paylen) != (92)) {
            return failf("T10P895A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MA5 + (off) * 5), 5) == 0))) {
            return failf("T10P895A5 mtab");
        }
        for (long _i4460 = 0; _i4460 < _T10P895CA5_N; _i4460++) {
            b = _T10P895CA5[_i4460][0]; v = _T10P895CA5[_i4460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247494: T10P895C: 10x92B sig 22b51c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328215) <= (n) && (n) <= (328224)) {
        off = (((n) - (328215)));
        if ((paylen) != (92)) {
            return failf("T10P895C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P895MC + (off) * 4), 4) == 0))) {
            return failf("T10P895C mtab");
        }
        for (long _i4461 = 0; _i4461 < _T10P895CC_N; _i4461++) {
            b = _T10P895CC[_i4461][0]; v = _T10P895CC[_i4461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247508: T10P895Q: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328225) <= (n) && (n) <= (328226)) {
        off = (((n) - (328225)));
        if ((paylen) != (92)) {
            return failf("T10P895Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ + (off) * 6), 6) == 0))) {
            return failf("T10P895Q mtab");
        }
        for (long _i4462 = 0; _i4462 < _T10P895CQ_N; _i4462++) {
            b = _T10P895CQ[_i4462][0]; v = _T10P895CQ[_i4462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247523: T10P895Q2: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328227) <= (n) && (n) <= (328240)) {
        off = (((n) - (328227)));
        if ((paylen) != (92)) {
            return failf("T10P895Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P895Q2 mtab");
        }
        for (long _i4463 = 0; _i4463 < _T10P895CQ2_N; _i4463++) {
            b = _T10P895CQ2[_i4463][0]; v = _T10P895CQ2[_i4463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247538: T10P895Q3: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328241) <= (n) && (n) <= (328242)) {
        off = (((n) - (328241)));
        if ((paylen) != (92)) {
            return failf("T10P895Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P895Q3 mtab");
        }
        for (long _i4464 = 0; _i4464 < _T10P895CQ3_N; _i4464++) {
            b = _T10P895CQ3[_i4464][0]; v = _T10P895CQ3[_i4464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247553: T10P895Q4: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328243) <= (n) && (n) <= (328256)) {
        off = (((n) - (328243)));
        if ((paylen) != (92)) {
            return failf("T10P895Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P895Q4 mtab");
        }
        for (long _i4465 = 0; _i4465 < _T10P895CQ4_N; _i4465++) {
            b = _T10P895CQ4[_i4465][0]; v = _T10P895CQ4[_i4465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247568: T10P895Q5: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328257) <= (n) && (n) <= (328258)) {
        off = (((n) - (328257)));
        if ((paylen) != (92)) {
            return failf("T10P895Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P895Q5 mtab");
        }
        for (long _i4466 = 0; _i4466 < _T10P895CQ5_N; _i4466++) {
            b = _T10P895CQ5[_i4466][0]; v = _T10P895CQ5[_i4466][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247583: T10P895Q6: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328259) <= (n) && (n) <= (328272)) {
        off = (((n) - (328259)));
        if ((paylen) != (92)) {
            return failf("T10P895Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P895Q6 mtab");
        }
        for (long _i4467 = 0; _i4467 < _T10P895CQ6_N; _i4467++) {
            b = _T10P895CQ6[_i4467][0]; v = _T10P895CQ6[_i4467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247598: T10P895Q7: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328273) <= (n) && (n) <= (328274)) {
        off = (((n) - (328273)));
        if ((paylen) != (92)) {
            return failf("T10P895Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P895Q7 mtab");
        }
        for (long _i4468 = 0; _i4468 < _T10P895CQ7_N; _i4468++) {
            b = _T10P895CQ7[_i4468][0]; v = _T10P895CQ7[_i4468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247613: T10P895Q8: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328275) <= (n) && (n) <= (328288)) {
        off = (((n) - (328275)));
        if ((paylen) != (92)) {
            return failf("T10P895Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P895MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P895Q8 mtab");
        }
        for (long _i4469 = 0; _i4469 < _T10P895CQ8_N; _i4469++) {
            b = _T10P895CQ8[_i4469][0]; v = _T10P895CQ8[_i4469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247628: T10P895R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((328289) <= (n) && (n) <= (328544)) {
        off = (((n) - (328289)));
        if ((paylen) != (92)) {
            return failf("T10P895R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P895MR + (m) * 10), 10) == 0))) {
            return failf("T10P895R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P895RR + (q) * 10), 10) == 0))) {
            return failf("T10P895R rtab");
        }
        for (long _i4470 = 0; _i4470 < _T10P895CR_N; _i4470++) {
            b = _T10P895CR[_i4470][0]; v = _T10P895CR[_i4470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247650: T10P8960 singleton 92B (sig 650e0000) */
    if ((n) == (328545)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P896S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8960 const");
        }
        printf("CLOSED T10P8960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247655: T10P8961 singleton 92B (sig 25bb1c00) */
    if ((n) == (328546)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P896S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8961 const");
        }
        printf("CLOSED T10P8961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247660: T10P896A: 16x92B sig 25b3cb01 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((328547) <= (n) && (n) <= (328562)) {
        off = (((n) - (328547)));
        if ((paylen) != (92)) {
            return failf("T10P896A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P896MA + (off) * 7), 7) == 0))) {
            return failf("T10P896A mtab");
        }
        for (long _i4471 = 0; _i4471 < _T10P896CA_N; _i4471++) {
            b = _T10P896CA[_i4471][0]; v = _T10P896CA[_i4471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247675: T10P896C: 10x92B sig 65c51f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328563) <= (n) && (n) <= (328572)) {
        off = (((n) - (328563)));
        if ((paylen) != (92)) {
            return failf("T10P896C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P896MC + (off) * 4), 4) == 0))) {
            return failf("T10P896C mtab");
        }
        for (long _i4472 = 0; _i4472 < _T10P896CC_N; _i4472++) {
            b = _T10P896CC[_i4472][0]; v = _T10P896CC[_i4472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247689: T10P896Q: 64x92B sig 65c5bb01 const, raw lencode exact l16, M10 b36,37,38,39,40,41,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((328573) <= (n) && (n) <= (328636)) {
        off = (((n) - (328573)));
        if ((paylen) != (92)) {
            return failf("T10P896Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P896MQ + (m) * 10), 10) == 0))) {
            return failf("T10P896Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P896RQ + (q) * 4), 4) == 0))) {
            return failf("T10P896Q rtab");
        }
        for (long _i4473 = 0; _i4473 < _T10P896CQ_N; _i4473++) {
            b = _T10P896CQ[_i4473][0]; v = _T10P896CQ[_i4473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247709: T10P896R: 256x92B sig e54ec418 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R10 b36,37,38,39,40,41,80,81,82,83 by row */
    if ((328637) <= (n) && (n) <= (328892)) {
        off = (((n) - (328637)));
        if ((paylen) != (92)) {
            return failf("T10P896R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P896MR + (m) * 7), 7) == 0))) {
            return failf("T10P896R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P896RR + (q) * 10), 10) == 0))) {
            return failf("T10P896R rtab");
        }
        for (long _i4474 = 0; _i4474 < _T10P896CR_N; _i4474++) {
            b = _T10P896CR[_i4474][0]; v = _T10P896CR[_i4474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247730: T10P8970 singleton 92B (sig 650e0000) */
    if ((n) == (328893)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P897S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8970 const");
        }
        printf("CLOSED T10P8970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247735: T10P8971 singleton 92B (sig a5201a00) */
    if ((n) == (328894)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P897S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8971 const");
        }
        printf("CLOSED T10P8971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247740: T10P897A: 16x92B sig a520be01 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((328895) <= (n) && (n) <= (328910)) {
        off = (((n) - (328895)));
        if ((paylen) != (92)) {
            return failf("T10P897A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P897MA + (off) * 7), 7) == 0))) {
            return failf("T10P897A mtab");
        }
        for (long _i4475 = 0; _i4475 < _T10P897CA_N; _i4475++) {
            b = _T10P897CA[_i4475][0]; v = _T10P897CA[_i4475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247755: T10P897C: 10x92B sig a5201a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328911) <= (n) && (n) <= (328920)) {
        off = (((n) - (328911)));
        if ((paylen) != (92)) {
            return failf("T10P897C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P897MC + (off) * 4), 4) == 0))) {
            return failf("T10P897C mtab");
        }
        for (long _i4476 = 0; _i4476 < _T10P897CC_N; _i4476++) {
            b = _T10P897CC[_i4476][0]; v = _T10P897CC[_i4476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247769: T10P897Q: 64x92B sig 530aa201 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((328921) <= (n) && (n) <= (328984)) {
        off = (((n) - (328921)));
        if ((paylen) != (92)) {
            return failf("T10P897Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P897MQ + (m) * 9), 9) == 0))) {
            return failf("T10P897Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P897RQ + (q) * 4), 4) == 0))) {
            return failf("T10P897Q rtab");
        }
        for (long _i4477 = 0; _i4477 < _T10P897CQ_N; _i4477++) {
            b = _T10P897CQ[_i4477][0]; v = _T10P897CQ[_i4477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247789: T10P897R: 256x92B sig multi(48) const, raw lencode exact l16, M7 b0,10,11,84,85,86,87 + R9 b6,56,57,58,59,80,81,82,83 by row */
    if ((328985) <= (n) && (n) <= (329240)) {
        off = (((n) - (328985)));
        if ((paylen) != (92)) {
            return failf("T10P897R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P897MR + (m) * 7), 7) == 0))) {
            return failf("T10P897R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P897RR + (q) * 9), 9) == 0))) {
            return failf("T10P897R rtab");
        }
        for (long _i4478 = 0; _i4478 < _T10P897CR_N; _i4478++) {
            b = _T10P897CR[_i4478][0]; v = _T10P897CR[_i4478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247810: T10P8980 singleton 92B (sig 250c0000) */
    if ((n) == (329241)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P898S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8980 const");
        }
        printf("CLOSED T10P8980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247815: T10P8981 singleton 92B (sig ed541800) */
    if ((n) == (329242)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P898S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8981 const");
        }
        printf("CLOSED T10P8981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247820: T10P898A: 16x92B sig ed008401 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((329243) <= (n) && (n) <= (329258)) {
        off = (((n) - (329243)));
        if ((paylen) != (92)) {
            return failf("T10P898A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P898MA + (off) * 8), 8) == 0))) {
            return failf("T10P898A mtab");
        }
        for (long _i4479 = 0; _i4479 < _T10P898CA_N; _i4479++) {
            b = _T10P898CA[_i4479][0]; v = _T10P898CA[_i4479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247835: T10P898C: 10x92B sig 6d401800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((329259) <= (n) && (n) <= (329268)) {
        off = (((n) - (329259)));
        if ((paylen) != (92)) {
            return failf("T10P898C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P898MC + (off) * 4), 4) == 0))) {
            return failf("T10P898C mtab");
        }
        for (long _i4480 = 0; _i4480 < _T10P898CC_N; _i4480++) {
            b = _T10P898CC[_i4480][0]; v = _T10P898CC[_i4480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247849: T10P898Q: 64x92B sig ed068401 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((329269) <= (n) && (n) <= (329332)) {
        off = (((n) - (329269)));
        if ((paylen) != (92)) {
            return failf("T10P898Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P898MQ + (m) * 7), 7) == 0))) {
            return failf("T10P898Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P898RQ + (q) * 4), 4) == 0))) {
            return failf("T10P898Q rtab");
        }
        for (long _i4481 = 0; _i4481 < _T10P898CQ_N; _i4481++) {
            b = _T10P898CQ[_i4481][0]; v = _T10P898CQ[_i4481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247868: T10P898R: 256x92B sig ed6e4018 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R7 b24,25,26,80,81,82,83 by row */
    if ((329333) <= (n) && (n) <= (329588)) {
        off = (((n) - (329333)));
        if ((paylen) != (92)) {
            return failf("T10P898R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P898MR + (m) * 8), 8) == 0))) {
            return failf("T10P898R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P898RR + (q) * 7), 7) == 0))) {
            return failf("T10P898R rtab");
        }
        for (long _i4482 = 0; _i4482 < _T10P898CR_N; _i4482++) {
            b = _T10P898CR[_i4482][0]; v = _T10P898CR[_i4482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247888: T10P8990 singleton 92B (sig 2d0c0000) */
    if ((n) == (329589)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P899S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8990 const");
        }
        printf("CLOSED T10P8990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247893: T10P8991 singleton 92B (sig 6d761a00) */
    if ((n) == (329590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P899S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8991 const");
        }
        printf("CLOSED T10P8991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247898: T10P899A: 16x92B sig 6d76ce01 const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 */
    if ((329591) <= (n) && (n) <= (329606)) {
        off = (((n) - (329591)));
        if ((paylen) != (92)) {
            return failf("T10P899A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P899MA + (off) * 7), 7) == 0))) {
            return failf("T10P899A mtab");
        }
        for (long _i4483 = 0; _i4483 < _T10P899CA_N; _i4483++) {
            b = _T10P899CA[_i4483][0]; v = _T10P899CA[_i4483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247913: T10P899C: 10x92B sig 2d9d1e00 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((329607) <= (n) && (n) <= (329616)) {
        off = (((n) - (329607)));
        if ((paylen) != (92)) {
            return failf("T10P899C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P899MC + (off) * 5), 5) == 0))) {
            return failf("T10P899C mtab");
        }
        for (long _i4484 = 0; _i4484 < _T10P899CC_N; _i4484++) {
            b = _T10P899CC[_i4484][0]; v = _T10P899CC[_i4484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247928: T10P899Q: 64x92B sig 2d9dca01 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((329617) <= (n) && (n) <= (329680)) {
        off = (((n) - (329617)));
        if ((paylen) != (92)) {
            return failf("T10P899Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P899MQ + (m) * 7), 7) == 0))) {
            return failf("T10P899Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P899RQ + (q) * 4), 4) == 0))) {
            return failf("T10P899Q rtab");
        }
        for (long _i4485 = 0; _i4485 < _T10P899CQ_N; _i4485++) {
            b = _T10P899CQ[_i4485][0]; v = _T10P899CQ[_i4485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247947: T10P899R: 256x92B sig edd1121f const, raw lencode exact l16, M10 b43,51,52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((329681) <= (n) && (n) <= (329936)) {
        off = (((n) - (329681)));
        if ((paylen) != (92)) {
            return failf("T10P899R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P899MR + (m) * 10), 10) == 0))) {
            return failf("T10P899R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P899RR + (q) * 7), 7) == 0))) {
            return failf("T10P899R rtab");
        }
        for (long _i4486 = 0; _i4486 < _T10P899CR_N; _i4486++) {
            b = _T10P899CR[_i4486][0]; v = _T10P899CR[_i4486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247968: T10P9000 singleton 92B (sig ed1e0000) */
    if ((n) == (329937)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9000 const");
        }
        printf("CLOSED T10P9000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247973: T10P9001 singleton 92B (sig 2d9d3a00) */
    if ((n) == (329938)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9001 const");
        }
        printf("CLOSED T10P9001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247978: T10P900A: 16x92B sig d5d2a903 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((329939) <= (n) && (n) <= (329954)) {
        off = (((n) - (329939)));
        if ((paylen) != (92)) {
            return failf("T10P900A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MA + (off) * 8), 8) == 0))) {
            return failf("T10P900A mtab");
        }
        for (long _i4487 = 0; _i4487 < _T10P900CA_N; _i4487++) {
            b = _T10P900CA[_i4487][0]; v = _T10P900CA[_i4487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247993: T10P900C: 10x92B sig beda3d00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((329955) <= (n) && (n) <= (329964)) {
        off = (((n) - (329955)));
        if ((paylen) != (92)) {
            return failf("T10P900C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P900MC + (off) * 5), 5) == 0))) {
            return failf("T10P900C mtab");
        }
        for (long _i4488 = 0; _i4488 < _T10P900CC_N; _i4488++) {
            b = _T10P900CC[_i4488][0]; v = _T10P900CC[_i4488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248008: T10P900Q: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329965) <= (n) && (n) <= (329971)) {
        off = (((n) - (329965)));
        if ((paylen) != (92)) {
            return failf("T10P900Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ + (off) * 6), 6) == 0))) {
            return failf("T10P900Q mtab");
        }
        for (long _i4489 = 0; _i4489 < _T10P900CQ_N; _i4489++) {
            b = _T10P900CQ[_i4489][0]; v = _T10P900CQ[_i4489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248023: T10P900Q2: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329972) <= (n) && (n) <= (329976)) {
        off = (((n) - (329972)));
        if ((paylen) != (92)) {
            return failf("T10P900Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q2 mtab");
        }
        for (long _i4490 = 0; _i4490 < _T10P900CQ2_N; _i4490++) {
            b = _T10P900CQ2[_i4490][0]; v = _T10P900CQ2[_i4490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248038: T10P900Q3: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329977) <= (n) && (n) <= (329978)) {
        off = (((n) - (329977)));
        if ((paylen) != (92)) {
            return failf("T10P900Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q3 mtab");
        }
        for (long _i4491 = 0; _i4491 < _T10P900CQ3_N; _i4491++) {
            b = _T10P900CQ3[_i4491][0]; v = _T10P900CQ3[_i4491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248053: T10P900Q4: IDENTICAL literal 92B (sig 1e89d803) */
    if ((329979) <= (n) && (n) <= (329979)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q4 const");
        }
        printf("CLOSED T10P900Q4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329979))));
        return 0;
    }

    /* T248058: T10P900Q5: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((329980) <= (n) && (n) <= (329980)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q5 const");
        }
        printf("CLOSED T10P900Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329980))));
        return 0;
    }

    /* T248063: T10P900Q6: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329981) <= (n) && (n) <= (329987)) {
        off = (((n) - (329981)));
        if ((paylen) != (92)) {
            return failf("T10P900Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q6 mtab");
        }
        for (long _i4492 = 0; _i4492 < _T10P900CQ6_N; _i4492++) {
            b = _T10P900CQ6[_i4492][0]; v = _T10P900CQ6[_i4492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248078: T10P900Q7: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329988) <= (n) && (n) <= (329992)) {
        off = (((n) - (329988)));
        if ((paylen) != (92)) {
            return failf("T10P900Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q7 mtab");
        }
        for (long _i4493 = 0; _i4493 < _T10P900CQ7_N; _i4493++) {
            b = _T10P900CQ7[_i4493][0]; v = _T10P900CQ7[_i4493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248093: T10P900Q8: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329993) <= (n) && (n) <= (329994)) {
        off = (((n) - (329993)));
        if ((paylen) != (92)) {
            return failf("T10P900Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q8 mtab");
        }
        for (long _i4494 = 0; _i4494 < _T10P900CQ8_N; _i4494++) {
            b = _T10P900CQ8[_i4494][0]; v = _T10P900CQ8[_i4494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248108: T10P900Q9: IDENTICAL literal 92B (sig 1e89d803) */
    if ((329995) <= (n) && (n) <= (329995)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ9);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q9 const");
        }
        printf("CLOSED T10P900Q9 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329995))));
        return 0;
    }

    /* T248113: T10P900Q10: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((329996) <= (n) && (n) <= (329996)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ10);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q10 const");
        }
        printf("CLOSED T10P900Q10 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329996))));
        return 0;
    }

    /* T248118: T10P900Q11: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329997) <= (n) && (n) <= (330003)) {
        off = (((n) - (329997)));
        if ((paylen) != (92)) {
            return failf("T10P900Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q11 mtab");
        }
        for (long _i4495 = 0; _i4495 < _T10P900CQ11_N; _i4495++) {
            b = _T10P900CQ11[_i4495][0]; v = _T10P900CQ11[_i4495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248133: T10P900Q12: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330004) <= (n) && (n) <= (330008)) {
        off = (((n) - (330004)));
        if ((paylen) != (92)) {
            return failf("T10P900Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q12 mtab");
        }
        for (long _i4496 = 0; _i4496 < _T10P900CQ12_N; _i4496++) {
            b = _T10P900CQ12[_i4496][0]; v = _T10P900CQ12[_i4496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248148: T10P900Q13: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330009) <= (n) && (n) <= (330010)) {
        off = (((n) - (330009)));
        if ((paylen) != (92)) {
            return failf("T10P900Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q13 mtab");
        }
        for (long _i4497 = 0; _i4497 < _T10P900CQ13_N; _i4497++) {
            b = _T10P900CQ13[_i4497][0]; v = _T10P900CQ13[_i4497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248163: T10P900Q14: IDENTICAL literal 92B (sig 1e89d803) */
    if ((330011) <= (n) && (n) <= (330011)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ14);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q14 const");
        }
        printf("CLOSED T10P900Q14 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330011))));
        return 0;
    }

    /* T248168: T10P900Q15: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((330012) <= (n) && (n) <= (330012)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ15);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q15 const");
        }
        printf("CLOSED T10P900Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330012))));
        return 0;
    }

    /* T248173: T10P900Q16: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330013) <= (n) && (n) <= (330019)) {
        off = (((n) - (330013)));
        if ((paylen) != (92)) {
            return failf("T10P900Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q16 mtab");
        }
        for (long _i4498 = 0; _i4498 < _T10P900CQ16_N; _i4498++) {
            b = _T10P900CQ16[_i4498][0]; v = _T10P900CQ16[_i4498][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248188: T10P900Q17: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330020) <= (n) && (n) <= (330024)) {
        off = (((n) - (330020)));
        if ((paylen) != (92)) {
            return failf("T10P900Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ17 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q17 mtab");
        }
        for (long _i4499 = 0; _i4499 < _T10P900CQ17_N; _i4499++) {
            b = _T10P900CQ17[_i4499][0]; v = _T10P900CQ17[_i4499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248203: T10P900Q18: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330025) <= (n) && (n) <= (330026)) {
        off = (((n) - (330025)));
        if ((paylen) != (92)) {
            return failf("T10P900Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P900MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P900Q18 mtab");
        }
        for (long _i4500 = 0; _i4500 < _T10P900CQ18_N; _i4500++) {
            b = _T10P900CQ18[_i4500][0]; v = _T10P900CQ18[_i4500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248218: T10P900Q19: IDENTICAL literal 92B (sig 1e89d803) */
    if ((330027) <= (n) && (n) <= (330027)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ19);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q19 const");
        }
        printf("CLOSED T10P900Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330027))));
        return 0;
    }

    /* T248223: T10P900Q20: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((330028) <= (n) && (n) <= (330028)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P900SQ20);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900Q20 const");
        }
        printf("CLOSED T10P900Q20 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330028))));
        return 0;
    }

    /* T248228: T10P900R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((330029) <= (n) && (n) <= (330284)) {
        off = (((n) - (330029)));
        if ((paylen) != (92)) {
            return failf("T10P900R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P900MR + (m) * 8), 8) == 0))) {
            return failf("T10P900R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P900RR + (q) * 10), 10) == 0))) {
            return failf("T10P900R rtab");
        }
        for (long _i4501 = 0; _i4501 < _T10P900CR_N; _i4501++) {
            b = _T10P900CR[_i4501][0]; v = _T10P900CR[_i4501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248249: T10P9010 singleton 92B (sig ed1e0000) */
    if ((n) == (330285)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P901S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9010 const");
        }
        printf("CLOSED T10P9010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248254: T10P9011 singleton 92B (sig c48d3d00) */
    if ((n) == (330286)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P901S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9011 const");
        }
        printf("CLOSED T10P9011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248259: T10P901A: 16x92B sig 44ded803 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((330287) <= (n) && (n) <= (330302)) {
        off = (((n) - (330287)));
        if ((paylen) != (92)) {
            return failf("T10P901A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P901MA + (off) * 8), 8) == 0))) {
            return failf("T10P901A mtab");
        }
        for (long _i4502 = 0; _i4502 < _T10P901CA_N; _i4502++) {
            b = _T10P901CA[_i4502][0]; v = _T10P901CA[_i4502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248274: T10P901C: 10x92B sig c48d3d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330303) <= (n) && (n) <= (330312)) {
        off = (((n) - (330303)));
        if ((paylen) != (92)) {
            return failf("T10P901C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P901MC + (off) * 4), 4) == 0))) {
            return failf("T10P901C mtab");
        }
        for (long _i4503 = 0; _i4503 < _T10P901CC_N; _i4503++) {
            b = _T10P901CC[_i4503][0]; v = _T10P901CC[_i4503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248288: T10P901Q: 64x92B sig 44ded803 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((330313) <= (n) && (n) <= (330376)) {
        off = (((n) - (330313)));
        if ((paylen) != (92)) {
            return failf("T10P901Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P901MQ + (m) * 10), 10) == 0))) {
            return failf("T10P901Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P901RQ + (q) * 4), 4) == 0))) {
            return failf("T10P901Q rtab");
        }
        for (long _i4504 = 0; _i4504 < _T10P901CQ_N; _i4504++) {
            b = _T10P901CQ[_i4504][0]; v = _T10P901CQ[_i4504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248308: T10P901R: 256x92B sig multi(2) const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R11 b3,24,25,26,27,31,36,80,81,82,83 by row */
    if ((330377) <= (n) && (n) <= (330632)) {
        off = (((n) - (330377)));
        if ((paylen) != (92)) {
            return failf("T10P901R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P901MR + (m) * 9), 9) == 0))) {
            return failf("T10P901R mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P901RR + (q) * 11), 11) == 0))) {
            return failf("T10P901R rtab");
        }
        for (long _i4505 = 0; _i4505 < _T10P901CR_N; _i4505++) {
            b = _T10P901CR[_i4505][0]; v = _T10P901CR[_i4505][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248330: T10P9020 singleton 92B (sig c41e0000) */
    if ((n) == (330633)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P902S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9020 const");
        }
        printf("CLOSED T10P9020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248335: T10P9021 singleton 92B (sig 44a43800) */
    if ((n) == (330634)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P902S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9021 const");
        }
        printf("CLOSED T10P9021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248340: T10P902A: 16x92B sig 44a4ac03 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 */
    if ((330635) <= (n) && (n) <= (330650)) {
        off = (((n) - (330635)));
        if ((paylen) != (92)) {
            return failf("T10P902A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P902MA + (off) * 9), 9) == 0))) {
            return failf("T10P902A mtab");
        }
        for (long _i4506 = 0; _i4506 < _T10P902CA_N; _i4506++) {
            b = _T10P902CA[_i4506][0]; v = _T10P902CA[_i4506][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248356: T10P902C: 10x92B sig 44a43800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330651) <= (n) && (n) <= (330660)) {
        off = (((n) - (330651)));
        if ((paylen) != (92)) {
            return failf("T10P902C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P902MC + (off) * 4), 4) == 0))) {
            return failf("T10P902C mtab");
        }
        for (long _i4507 = 0; _i4507 < _T10P902CC_N; _i4507++) {
            b = _T10P902CC[_i4507][0]; v = _T10P902CC[_i4507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248370: T10P902Q: 64x92B sig 44a4ac03 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((330661) <= (n) && (n) <= (330724)) {
        off = (((n) - (330661)));
        if ((paylen) != (92)) {
            return failf("T10P902Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P902MQ + (m) * 10), 10) == 0))) {
            return failf("T10P902Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P902RQ + (q) * 4), 4) == 0))) {
            return failf("T10P902Q rtab");
        }
        for (long _i4508 = 0; _i4508 < _T10P902CQ_N; _i4508++) {
            b = _T10P902CQ[_i4508][0]; v = _T10P902CQ[_i4508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248390: T10P902R: 256x92B sig 4044ca3a const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((330725) <= (n) && (n) <= (330980)) {
        off = (((n) - (330725)));
        if ((paylen) != (92)) {
            return failf("T10P902R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P902MR + (m) * 8), 8) == 0))) {
            return failf("T10P902R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P902RR + (q) * 10), 10) == 0))) {
            return failf("T10P902R rtab");
        }
        for (long _i4509 = 0; _i4509 < _T10P902CR_N; _i4509++) {
            b = _T10P902CR[_i4509][0]; v = _T10P902CR[_i4509][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248411: T10P9030 singleton 92B (sig 841d0000) */
    if ((n) == (330981)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P903S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9030 const");
        }
        printf("CLOSED T10P9030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248416: T10P9031 singleton 92B (sig 1e083b00) */
    if ((n) == (330982)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P903S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P9031 const");
        }
        printf("CLOSED T10P9031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248421: T10P903A: 2x92B sig 7ea3b603 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((330983) <= (n) && (n) <= (330984)) {
        off = (((n) - (330983)));
        if ((paylen) != (92)) {
            return failf("T10P903A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MA + (off) * 5), 5) == 0))) {
            return failf("T10P903A mtab");
        }
        for (long _i4510 = 0; _i4510 < _T10P903CA_N; _i4510++) {
            b = _T10P903CA[_i4510][0]; v = _T10P903CA[_i4510][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248436: T10P903A2: 2x92B sig 9eb1b603 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((330985) <= (n) && (n) <= (330986)) {
        off = (((n) - (330985)));
        if ((paylen) != (92)) {
            return failf("T10P903A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MA2 + (off) * 5), 5) == 0))) {
            return failf("T10P903A2 mtab");
        }
        for (long _i4511 = 0; _i4511 < _T10P903CA2_N; _i4511++) {
            b = _T10P903CA2[_i4511][0]; v = _T10P903CA2[_i4511][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248451: T10P903A3: IDENTICAL literal 92B (sig bea3b603) */
    if ((330987) <= (n) && (n) <= (330987)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P903SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P903A3 const");
        }
        printf("CLOSED T10P903A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330987))));
        return 0;
    }

    /* T248456: T10P903A4: 5x92B sig 3e82b603 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330988) <= (n) && (n) <= (330992)) {
        off = (((n) - (330988)));
        if ((paylen) != (92)) {
            return failf("T10P903A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P903A4 mtab");
        }
        for (long _i4512 = 0; _i4512 < _T10P903CA4_N; _i4512++) {
            b = _T10P903CA4[_i4512][0]; v = _T10P903CA4[_i4512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248471: T10P903A5: 5x92B sig bed9b603 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330993) <= (n) && (n) <= (330997)) {
        off = (((n) - (330993)));
        if ((paylen) != (92)) {
            return failf("T10P903A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P903A5 mtab");
        }
        for (long _i4513 = 0; _i4513 < _T10P903CA5_N; _i4513++) {
            b = _T10P903CA5[_i4513][0]; v = _T10P903CA5[_i4513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248486: T10P903A6: IDENTICAL literal 92B (sig 3ec4b603) */
    if ((330998) <= (n) && (n) <= (330998)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P903SA6);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P903A6 const");
        }
        printf("CLOSED T10P903A6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330998))));
        return 0;
    }

    /* T248491: T10P903C: 10x92B sig b8773b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330999) <= (n) && (n) <= (331008)) {
        off = (((n) - (330999)));
        if ((paylen) != (92)) {
            return failf("T10P903C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P903MC + (off) * 4), 4) == 0))) {
            return failf("T10P903C mtab");
        }
        for (long _i4514 = 0; _i4514 < _T10P903CC_N; _i4514++) {
            b = _T10P903CC[_i4514][0]; v = _T10P903CC[_i4514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248505: T10P903Q: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331009) <= (n) && (n) <= (331010)) {
        off = (((n) - (331009)));
        if ((paylen) != (92)) {
            return failf("T10P903Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P903MQ + (off) * 6), 6) == 0))) {
            return failf("T10P903Q mtab");
        }
        for (long _i4515 = 0; _i4515 < _T10P903CQ_N; _i4515++) {
            b = _T10P903CQ[_i4515][0]; v = _T10P903CQ[_i4515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258884: T10P893R2: 48x92B sig d01a9818 const, raw lencode exact l16, M8 b32,33,38,39,84,85,86,87 + R8 b24,25,26,31,80,81,82,83 by row */
    if ((327801) <= (n) && (n) <= (327848)) {
        off = (((n) - (327801)));
        if ((paylen) != (92)) {
            return failf("T10P893R2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893R2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P893MR2 + (m) * 8), 8) == 0))) {
            return failf("T10P893R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P893RR2 + (q) * 8), 8) == 0))) {
            return failf("T10P893R2 rtab");
        }
        for (long _i5077 = 0; _i5077 < _T10P893CR2_N; _i5077++) {
            b = _T10P893CR2[_i5077][0]; v = _T10P893CR2[_i5077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
