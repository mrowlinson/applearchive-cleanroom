/* rgramc_shard15.c -- generated verify shard 15/19 (rgram_gen.py; tier bodies verbatim). */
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
        { uint8_t _b9568[6];
        _b9568[0] = (uint8_t)((pay[10]));
        _b9568[1] = (uint8_t)((pay[11]));
        _b9568[2] = (uint8_t)((pay[84]));
        _b9568[3] = (uint8_t)((pay[85]));
        _b9568[4] = (uint8_t)((pay[86]));
        _b9568[5] = (uint8_t)((pay[87]));
        hex_of(_b9568, 6, _s0); }
        strcpy(_s1, _T10P836MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q15 mtab");
        }
        for (long _i9569 = 0; _i9569 < _T10P836CQ15_N; _i9569++) {
            b = _T10P836CQ15[_i9569][0]; v = _T10P836CQ15[_i9569][1];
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
        { uint8_t _b9570[5];
        _b9570[0] = (uint8_t)((pay[11]));
        _b9570[1] = (uint8_t)((pay[84]));
        _b9570[2] = (uint8_t)((pay[85]));
        _b9570[3] = (uint8_t)((pay[86]));
        _b9570[4] = (uint8_t)((pay[87]));
        hex_of(_b9570, 5, _s0); }
        strcpy(_s1, _T10P836MQ17[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q17 mtab");
        }
        for (long _i9571 = 0; _i9571 < _T10P836CQ17_N; _i9571++) {
            b = _T10P836CQ17[_i9571][0]; v = _T10P836CQ17[_i9571][1];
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
        { uint8_t _b9572[6];
        _b9572[0] = (uint8_t)((pay[10]));
        _b9572[1] = (uint8_t)((pay[11]));
        _b9572[2] = (uint8_t)((pay[84]));
        _b9572[3] = (uint8_t)((pay[85]));
        _b9572[4] = (uint8_t)((pay[86]));
        _b9572[5] = (uint8_t)((pay[87]));
        hex_of(_b9572, 6, _s0); }
        strcpy(_s1, _T10P836MQ19[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q19 mtab");
        }
        for (long _i9573 = 0; _i9573 < _T10P836CQ19_N; _i9573++) {
            b = _T10P836CQ19[_i9573][0]; v = _T10P836CQ19[_i9573][1];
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
        { uint8_t _b9574[5];
        _b9574[0] = (uint8_t)((pay[11]));
        _b9574[1] = (uint8_t)((pay[84]));
        _b9574[2] = (uint8_t)((pay[85]));
        _b9574[3] = (uint8_t)((pay[86]));
        _b9574[4] = (uint8_t)((pay[87]));
        hex_of(_b9574, 5, _s0); }
        strcpy(_s1, _T10P836MQ20[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q20 mtab");
        }
        for (long _i9575 = 0; _i9575 < _T10P836CQ20_N; _i9575++) {
            b = _T10P836CQ20[_i9575][0]; v = _T10P836CQ20[_i9575][1];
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
        { uint8_t _b9576[5];
        _b9576[0] = (uint8_t)((pay[10]));
        _b9576[1] = (uint8_t)((pay[11]));
        _b9576[2] = (uint8_t)((pay[84]));
        _b9576[3] = (uint8_t)((pay[85]));
        _b9576[4] = (uint8_t)((pay[86]));
        hex_of(_b9576, 5, _s0); }
        strcpy(_s1, _T10P836MQ22[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q22 mtab");
        }
        for (long _i9577 = 0; _i9577 < _T10P836CQ22_N; _i9577++) {
            b = _T10P836CQ22[_i9577][0]; v = _T10P836CQ22[_i9577][1];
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
        { uint8_t _b9578[6];
        _b9578[0] = (uint8_t)((pay[10]));
        _b9578[1] = (uint8_t)((pay[11]));
        _b9578[2] = (uint8_t)((pay[84]));
        _b9578[3] = (uint8_t)((pay[85]));
        _b9578[4] = (uint8_t)((pay[86]));
        _b9578[5] = (uint8_t)((pay[87]));
        hex_of(_b9578, 6, _s0); }
        strcpy(_s1, _T10P836MQ23[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q23 mtab");
        }
        for (long _i9579 = 0; _i9579 < _T10P836CQ23_N; _i9579++) {
            b = _T10P836CQ23[_i9579][0]; v = _T10P836CQ23[_i9579][1];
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
        { uint8_t _b9580[5];
        _b9580[0] = (uint8_t)((pay[11]));
        _b9580[1] = (uint8_t)((pay[84]));
        _b9580[2] = (uint8_t)((pay[85]));
        _b9580[3] = (uint8_t)((pay[86]));
        _b9580[4] = (uint8_t)((pay[87]));
        hex_of(_b9580, 5, _s0); }
        strcpy(_s1, _T10P836MQ25[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q25 mtab");
        }
        for (long _i9581 = 0; _i9581 < _T10P836CQ25_N; _i9581++) {
            b = _T10P836CQ25[_i9581][0]; v = _T10P836CQ25[_i9581][1];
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
        { uint8_t _b9582[6];
        _b9582[0] = (uint8_t)((pay[10]));
        _b9582[1] = (uint8_t)((pay[11]));
        _b9582[2] = (uint8_t)((pay[84]));
        _b9582[3] = (uint8_t)((pay[85]));
        _b9582[4] = (uint8_t)((pay[86]));
        _b9582[5] = (uint8_t)((pay[87]));
        hex_of(_b9582, 6, _s0); }
        strcpy(_s1, _T10P836MQ27[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q27 mtab");
        }
        for (long _i9583 = 0; _i9583 < _T10P836CQ27_N; _i9583++) {
            b = _T10P836CQ27[_i9583][0]; v = _T10P836CQ27[_i9583][1];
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
        { uint8_t _b9584[5];
        _b9584[0] = (uint8_t)((pay[11]));
        _b9584[1] = (uint8_t)((pay[84]));
        _b9584[2] = (uint8_t)((pay[85]));
        _b9584[3] = (uint8_t)((pay[86]));
        _b9584[4] = (uint8_t)((pay[87]));
        hex_of(_b9584, 5, _s0); }
        strcpy(_s1, _T10P836MQ28[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q28 mtab");
        }
        for (long _i9585 = 0; _i9585 < _T10P836CQ28_N; _i9585++) {
            b = _T10P836CQ28[_i9585][0]; v = _T10P836CQ28[_i9585][1];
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
        { uint8_t _b9586[5];
        _b9586[0] = (uint8_t)((pay[10]));
        _b9586[1] = (uint8_t)((pay[11]));
        _b9586[2] = (uint8_t)((pay[84]));
        _b9586[3] = (uint8_t)((pay[85]));
        _b9586[4] = (uint8_t)((pay[86]));
        hex_of(_b9586, 5, _s0); }
        strcpy(_s1, _T10P836MQ30[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q30 mtab");
        }
        for (long _i9587 = 0; _i9587 < _T10P836CQ30_N; _i9587++) {
            b = _T10P836CQ30[_i9587][0]; v = _T10P836CQ30[_i9587][1];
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
        { uint8_t _b9588[6];
        _b9588[0] = (uint8_t)((pay[10]));
        _b9588[1] = (uint8_t)((pay[11]));
        _b9588[2] = (uint8_t)((pay[84]));
        _b9588[3] = (uint8_t)((pay[85]));
        _b9588[4] = (uint8_t)((pay[86]));
        _b9588[5] = (uint8_t)((pay[87]));
        hex_of(_b9588, 6, _s0); }
        strcpy(_s1, _T10P836MQ31[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q31 mtab");
        }
        for (long _i9589 = 0; _i9589 < _T10P836CQ31_N; _i9589++) {
            b = _T10P836CQ31[_i9589][0]; v = _T10P836CQ31[_i9589][1];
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
        { uint8_t _b9590[8];
        _b9590[0] = (uint8_t)((pay[16]));
        _b9590[1] = (uint8_t)((pay[17]));
        _b9590[2] = (uint8_t)((pay[18]));
        _b9590[3] = (uint8_t)((pay[19]));
        _b9590[4] = (uint8_t)((pay[84]));
        _b9590[5] = (uint8_t)((pay[85]));
        _b9590[6] = (uint8_t)((pay[86]));
        _b9590[7] = (uint8_t)((pay[87]));
        hex_of(_b9590, 8, _s0); }
        strcpy(_s1, _T10P836MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836R mtab");
        }
        { uint8_t _b9591[11];
        _b9591[0] = (uint8_t)((pay[0]));
        _b9591[1] = (uint8_t)((pay[1]));
        _b9591[2] = (uint8_t)((pay[10]));
        _b9591[3] = (uint8_t)((pay[11]));
        _b9591[4] = (uint8_t)((pay[12]));
        _b9591[5] = (uint8_t)((pay[13]));
        _b9591[6] = (uint8_t)((pay[14]));
        _b9591[7] = (uint8_t)((pay[80]));
        _b9591[8] = (uint8_t)((pay[81]));
        _b9591[9] = (uint8_t)((pay[82]));
        _b9591[10] = (uint8_t)((pay[83]));
        hex_of(_b9591, 11, _s0); }
        strcpy(_s1, _T10P836RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836R rtab");
        }
        for (long _i9592 = 0; _i9592 < _T10P836CR_N; _i9592++) {
            b = _T10P836CR[_i9592][0]; v = _T10P836CR[_i9592][1];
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
        { uint8_t _b9593[8];
        _b9593[0] = (uint8_t)((pay[24]));
        _b9593[1] = (uint8_t)((pay[25]));
        _b9593[2] = (uint8_t)((pay[26]));
        _b9593[3] = (uint8_t)((pay[27]));
        _b9593[4] = (uint8_t)((pay[84]));
        _b9593[5] = (uint8_t)((pay[85]));
        _b9593[6] = (uint8_t)((pay[86]));
        _b9593[7] = (uint8_t)((pay[87]));
        hex_of(_b9593, 8, _s0); }
        strcpy(_s1, _T10P837MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837A mtab");
        }
        for (long _i9594 = 0; _i9594 < _T10P837CA_N; _i9594++) {
            b = _T10P837CA[_i9594][0]; v = _T10P837CA[_i9594][1];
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
        { uint8_t _b9595[5];
        _b9595[0] = (uint8_t)((pay[24]));
        _b9595[1] = (uint8_t)((pay[88]));
        _b9595[2] = (uint8_t)((pay[89]));
        _b9595[3] = (uint8_t)((pay[90]));
        _b9595[4] = (uint8_t)((pay[91]));
        hex_of(_b9595, 5, _s0); }
        strcpy(_s1, _T10P837MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837C mtab");
        }
        for (long _i9596 = 0; _i9596 < _T10P837CC_N; _i9596++) {
            b = _T10P837CC[_i9596][0]; v = _T10P837CC[_i9596][1];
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
        { uint8_t _b9597[8];
        _b9597[0] = (uint8_t)((pay[32]));
        _b9597[1] = (uint8_t)((pay[33]));
        _b9597[2] = (uint8_t)((pay[34]));
        _b9597[3] = (uint8_t)((pay[35]));
        _b9597[4] = (uint8_t)((pay[84]));
        _b9597[5] = (uint8_t)((pay[85]));
        _b9597[6] = (uint8_t)((pay[86]));
        _b9597[7] = (uint8_t)((pay[87]));
        hex_of(_b9597, 8, _s0); }
        strcpy(_s1, _T10P837MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837Q mtab");
        }
        { uint8_t _b9598[4];
        _b9598[0] = (uint8_t)((pay[88]));
        _b9598[1] = (uint8_t)((pay[89]));
        _b9598[2] = (uint8_t)((pay[90]));
        _b9598[3] = (uint8_t)((pay[91]));
        hex_of(_b9598, 4, _s0); }
        strcpy(_s1, _T10P837RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837Q rtab");
        }
        for (long _i9599 = 0; _i9599 < _T10P837CQ_N; _i9599++) {
            b = _T10P837CQ[_i9599][0]; v = _T10P837CQ[_i9599][1];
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
        { uint8_t _b9600[11];
        _b9600[0] = (uint8_t)((pay[0]));
        _b9600[1] = (uint8_t)((pay[1]));
        _b9600[2] = (uint8_t)((pay[2]));
        _b9600[3] = (uint8_t)((pay[15]));
        _b9600[4] = (uint8_t)((pay[22]));
        _b9600[5] = (uint8_t)((pay[23]));
        _b9600[6] = (uint8_t)((pay[39]));
        _b9600[7] = (uint8_t)((pay[84]));
        _b9600[8] = (uint8_t)((pay[85]));
        _b9600[9] = (uint8_t)((pay[86]));
        _b9600[10] = (uint8_t)((pay[87]));
        hex_of(_b9600, 11, _s0); }
        strcpy(_s1, _T10P837MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837R mtab");
        }
        { uint8_t _b9601[8];
        _b9601[0] = (uint8_t)((pay[32]));
        _b9601[1] = (uint8_t)((pay[33]));
        _b9601[2] = (uint8_t)((pay[34]));
        _b9601[3] = (uint8_t)((pay[35]));
        _b9601[4] = (uint8_t)((pay[80]));
        _b9601[5] = (uint8_t)((pay[81]));
        _b9601[6] = (uint8_t)((pay[82]));
        _b9601[7] = (uint8_t)((pay[83]));
        hex_of(_b9601, 8, _s0); }
        strcpy(_s1, _T10P837RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P837R rtab");
        }
        for (long _i9602 = 0; _i9602 < _T10P837CR_N; _i9602++) {
            b = _T10P837CR[_i9602][0]; v = _T10P837CR[_i9602][1];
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
        { uint8_t _b9603[9];
        _b9603[0] = (uint8_t)((pay[44]));
        _b9603[1] = (uint8_t)((pay[45]));
        _b9603[2] = (uint8_t)((pay[46]));
        _b9603[3] = (uint8_t)((pay[47]));
        _b9603[4] = (uint8_t)((pay[48]));
        _b9603[5] = (uint8_t)((pay[84]));
        _b9603[6] = (uint8_t)((pay[85]));
        _b9603[7] = (uint8_t)((pay[86]));
        _b9603[8] = (uint8_t)((pay[87]));
        hex_of(_b9603, 9, _s0); }
        strcpy(_s1, _T10P838MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838A mtab");
        }
        for (long _i9604 = 0; _i9604 < _T10P838CA_N; _i9604++) {
            b = _T10P838CA[_i9604][0]; v = _T10P838CA[_i9604][1];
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
        { uint8_t _b9605[4];
        _b9605[0] = (uint8_t)((pay[88]));
        _b9605[1] = (uint8_t)((pay[89]));
        _b9605[2] = (uint8_t)((pay[90]));
        _b9605[3] = (uint8_t)((pay[91]));
        hex_of(_b9605, 4, _s0); }
        strcpy(_s1, _T10P838MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838C mtab");
        }
        for (long _i9606 = 0; _i9606 < _T10P838CC_N; _i9606++) {
            b = _T10P838CC[_i9606][0]; v = _T10P838CC[_i9606][1];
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
        { uint8_t _b9607[8];
        _b9607[0] = (uint8_t)((pay[52]));
        _b9607[1] = (uint8_t)((pay[53]));
        _b9607[2] = (uint8_t)((pay[54]));
        _b9607[3] = (uint8_t)((pay[55]));
        _b9607[4] = (uint8_t)((pay[84]));
        _b9607[5] = (uint8_t)((pay[85]));
        _b9607[6] = (uint8_t)((pay[86]));
        _b9607[7] = (uint8_t)((pay[87]));
        hex_of(_b9607, 8, _s0); }
        strcpy(_s1, _T10P838MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838Q mtab");
        }
        { uint8_t _b9608[4];
        _b9608[0] = (uint8_t)((pay[88]));
        _b9608[1] = (uint8_t)((pay[89]));
        _b9608[2] = (uint8_t)((pay[90]));
        _b9608[3] = (uint8_t)((pay[91]));
        hex_of(_b9608, 4, _s0); }
        strcpy(_s1, _T10P838RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838Q rtab");
        }
        for (long _i9609 = 0; _i9609 < _T10P838CQ_N; _i9609++) {
            b = _T10P838CQ[_i9609][0]; v = _T10P838CQ[_i9609][1];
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
        { uint8_t _b9610[6];
        _b9610[0] = (uint8_t)((pay[56]));
        _b9610[1] = (uint8_t)((pay[57]));
        _b9610[2] = (uint8_t)((pay[84]));
        _b9610[3] = (uint8_t)((pay[85]));
        _b9610[4] = (uint8_t)((pay[86]));
        _b9610[5] = (uint8_t)((pay[87]));
        hex_of(_b9610, 6, _s0); }
        strcpy(_s1, _T10P838MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838R mtab");
        }
        { uint8_t _b9611[8];
        _b9611[0] = (uint8_t)((pay[52]));
        _b9611[1] = (uint8_t)((pay[53]));
        _b9611[2] = (uint8_t)((pay[54]));
        _b9611[3] = (uint8_t)((pay[55]));
        _b9611[4] = (uint8_t)((pay[80]));
        _b9611[5] = (uint8_t)((pay[81]));
        _b9611[6] = (uint8_t)((pay[82]));
        _b9611[7] = (uint8_t)((pay[83]));
        hex_of(_b9611, 8, _s0); }
        strcpy(_s1, _T10P838RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P838R rtab");
        }
        for (long _i9612 = 0; _i9612 < _T10P838CR_N; _i9612++) {
            b = _T10P838CR[_i9612][0]; v = _T10P838CR[_i9612][1];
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
        { uint8_t _b9613[6];
        _b9613[0] = (uint8_t)((pay[10]));
        _b9613[1] = (uint8_t)((pay[11]));
        _b9613[2] = (uint8_t)((pay[84]));
        _b9613[3] = (uint8_t)((pay[85]));
        _b9613[4] = (uint8_t)((pay[86]));
        _b9613[5] = (uint8_t)((pay[87]));
        hex_of(_b9613, 6, _s0); }
        strcpy(_s1, _T10P839MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A mtab");
        }
        for (long _i9614 = 0; _i9614 < _T10P839CA_N; _i9614++) {
            b = _T10P839CA[_i9614][0]; v = _T10P839CA[_i9614][1];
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
        { uint8_t _b9615[6];
        _b9615[0] = (uint8_t)((pay[10]));
        _b9615[1] = (uint8_t)((pay[11]));
        _b9615[2] = (uint8_t)((pay[84]));
        _b9615[3] = (uint8_t)((pay[85]));
        _b9615[4] = (uint8_t)((pay[86]));
        _b9615[5] = (uint8_t)((pay[87]));
        hex_of(_b9615, 6, _s0); }
        strcpy(_s1, _T10P839MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A2 mtab");
        }
        for (long _i9616 = 0; _i9616 < _T10P839CA2_N; _i9616++) {
            b = _T10P839CA2[_i9616][0]; v = _T10P839CA2[_i9616][1];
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
        { uint8_t _b9617[6];
        _b9617[0] = (uint8_t)((pay[10]));
        _b9617[1] = (uint8_t)((pay[11]));
        _b9617[2] = (uint8_t)((pay[84]));
        _b9617[3] = (uint8_t)((pay[85]));
        _b9617[4] = (uint8_t)((pay[86]));
        _b9617[5] = (uint8_t)((pay[87]));
        hex_of(_b9617, 6, _s0); }
        strcpy(_s1, _T10P839MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A5 mtab");
        }
        for (long _i9618 = 0; _i9618 < _T10P839CA5_N; _i9618++) {
            b = _T10P839CA5[_i9618][0]; v = _T10P839CA5[_i9618][1];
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
        { uint8_t _b9619[6];
        _b9619[0] = (uint8_t)((pay[10]));
        _b9619[1] = (uint8_t)((pay[11]));
        _b9619[2] = (uint8_t)((pay[84]));
        _b9619[3] = (uint8_t)((pay[85]));
        _b9619[4] = (uint8_t)((pay[86]));
        _b9619[5] = (uint8_t)((pay[87]));
        hex_of(_b9619, 6, _s0); }
        strcpy(_s1, _T10P839MA6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839A6 mtab");
        }
        for (long _i9620 = 0; _i9620 < _T10P839CA6_N; _i9620++) {
            b = _T10P839CA6[_i9620][0]; v = _T10P839CA6[_i9620][1];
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
        { uint8_t _b9621[4];
        _b9621[0] = (uint8_t)((pay[88]));
        _b9621[1] = (uint8_t)((pay[89]));
        _b9621[2] = (uint8_t)((pay[90]));
        _b9621[3] = (uint8_t)((pay[91]));
        hex_of(_b9621, 4, _s0); }
        strcpy(_s1, _T10P839MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839C mtab");
        }
        for (long _i9622 = 0; _i9622 < _T10P839CC_N; _i9622++) {
            b = _T10P839CC[_i9622][0]; v = _T10P839CC[_i9622][1];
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
        { uint8_t _b9623[6];
        _b9623[0] = (uint8_t)((pay[12]));
        _b9623[1] = (uint8_t)((pay[13]));
        _b9623[2] = (uint8_t)((pay[84]));
        _b9623[3] = (uint8_t)((pay[85]));
        _b9623[4] = (uint8_t)((pay[86]));
        _b9623[5] = (uint8_t)((pay[87]));
        hex_of(_b9623, 6, _s0); }
        strcpy(_s1, _T10P839MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q mtab");
        }
        for (long _i9624 = 0; _i9624 < _T10P839CQ_N; _i9624++) {
            b = _T10P839CQ[_i9624][0]; v = _T10P839CQ[_i9624][1];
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
        { uint8_t _b9625[8];
        _b9625[0] = (uint8_t)((pay[12]));
        _b9625[1] = (uint8_t)((pay[13]));
        _b9625[2] = (uint8_t)((pay[14]));
        _b9625[3] = (uint8_t)((pay[15]));
        _b9625[4] = (uint8_t)((pay[84]));
        _b9625[5] = (uint8_t)((pay[85]));
        _b9625[6] = (uint8_t)((pay[86]));
        _b9625[7] = (uint8_t)((pay[87]));
        hex_of(_b9625, 8, _s0); }
        strcpy(_s1, _T10P839MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q2 mtab");
        }
        for (long _i9626 = 0; _i9626 < _T10P839CQ2_N; _i9626++) {
            b = _T10P839CQ2[_i9626][0]; v = _T10P839CQ2[_i9626][1];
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
        { uint8_t _b9627[6];
        _b9627[0] = (uint8_t)((pay[12]));
        _b9627[1] = (uint8_t)((pay[13]));
        _b9627[2] = (uint8_t)((pay[84]));
        _b9627[3] = (uint8_t)((pay[85]));
        _b9627[4] = (uint8_t)((pay[86]));
        _b9627[5] = (uint8_t)((pay[87]));
        hex_of(_b9627, 6, _s0); }
        strcpy(_s1, _T10P839MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q3 mtab");
        }
        for (long _i9628 = 0; _i9628 < _T10P839CQ3_N; _i9628++) {
            b = _T10P839CQ3[_i9628][0]; v = _T10P839CQ3[_i9628][1];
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
        { uint8_t _b9629[8];
        _b9629[0] = (uint8_t)((pay[12]));
        _b9629[1] = (uint8_t)((pay[13]));
        _b9629[2] = (uint8_t)((pay[14]));
        _b9629[3] = (uint8_t)((pay[15]));
        _b9629[4] = (uint8_t)((pay[84]));
        _b9629[5] = (uint8_t)((pay[85]));
        _b9629[6] = (uint8_t)((pay[86]));
        _b9629[7] = (uint8_t)((pay[87]));
        hex_of(_b9629, 8, _s0); }
        strcpy(_s1, _T10P839MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q4 mtab");
        }
        for (long _i9630 = 0; _i9630 < _T10P839CQ4_N; _i9630++) {
            b = _T10P839CQ4[_i9630][0]; v = _T10P839CQ4[_i9630][1];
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
        { uint8_t _b9631[6];
        _b9631[0] = (uint8_t)((pay[12]));
        _b9631[1] = (uint8_t)((pay[13]));
        _b9631[2] = (uint8_t)((pay[84]));
        _b9631[3] = (uint8_t)((pay[85]));
        _b9631[4] = (uint8_t)((pay[86]));
        _b9631[5] = (uint8_t)((pay[87]));
        hex_of(_b9631, 6, _s0); }
        strcpy(_s1, _T10P839MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q5 mtab");
        }
        for (long _i9632 = 0; _i9632 < _T10P839CQ5_N; _i9632++) {
            b = _T10P839CQ5[_i9632][0]; v = _T10P839CQ5[_i9632][1];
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
        { uint8_t _b9633[8];
        _b9633[0] = (uint8_t)((pay[12]));
        _b9633[1] = (uint8_t)((pay[13]));
        _b9633[2] = (uint8_t)((pay[14]));
        _b9633[3] = (uint8_t)((pay[15]));
        _b9633[4] = (uint8_t)((pay[84]));
        _b9633[5] = (uint8_t)((pay[85]));
        _b9633[6] = (uint8_t)((pay[86]));
        _b9633[7] = (uint8_t)((pay[87]));
        hex_of(_b9633, 8, _s0); }
        strcpy(_s1, _T10P839MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q6 mtab");
        }
        for (long _i9634 = 0; _i9634 < _T10P839CQ6_N; _i9634++) {
            b = _T10P839CQ6[_i9634][0]; v = _T10P839CQ6[_i9634][1];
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
        { uint8_t _b9635[6];
        _b9635[0] = (uint8_t)((pay[12]));
        _b9635[1] = (uint8_t)((pay[13]));
        _b9635[2] = (uint8_t)((pay[84]));
        _b9635[3] = (uint8_t)((pay[85]));
        _b9635[4] = (uint8_t)((pay[86]));
        _b9635[5] = (uint8_t)((pay[87]));
        hex_of(_b9635, 6, _s0); }
        strcpy(_s1, _T10P839MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q7 mtab");
        }
        for (long _i9636 = 0; _i9636 < _T10P839CQ7_N; _i9636++) {
            b = _T10P839CQ7[_i9636][0]; v = _T10P839CQ7[_i9636][1];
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
        { uint8_t _b9637[8];
        _b9637[0] = (uint8_t)((pay[12]));
        _b9637[1] = (uint8_t)((pay[13]));
        _b9637[2] = (uint8_t)((pay[14]));
        _b9637[3] = (uint8_t)((pay[15]));
        _b9637[4] = (uint8_t)((pay[84]));
        _b9637[5] = (uint8_t)((pay[85]));
        _b9637[6] = (uint8_t)((pay[86]));
        _b9637[7] = (uint8_t)((pay[87]));
        hex_of(_b9637, 8, _s0); }
        strcpy(_s1, _T10P839MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839Q8 mtab");
        }
        for (long _i9638 = 0; _i9638 < _T10P839CQ8_N; _i9638++) {
            b = _T10P839CQ8[_i9638][0]; v = _T10P839CQ8[_i9638][1];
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
        { uint8_t _b9639[7];
        _b9639[0] = (uint8_t)((pay[20]));
        _b9639[1] = (uint8_t)((pay[21]));
        _b9639[2] = (uint8_t)((pay[22]));
        _b9639[3] = (uint8_t)((pay[84]));
        _b9639[4] = (uint8_t)((pay[85]));
        _b9639[5] = (uint8_t)((pay[86]));
        _b9639[6] = (uint8_t)((pay[87]));
        hex_of(_b9639, 7, _s0); }
        strcpy(_s1, _T10P839MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839R mtab");
        }
        { uint8_t _b9640[9];
        _b9640[0] = (uint8_t)((pay[1]));
        _b9640[1] = (uint8_t)((pay[12]));
        _b9640[2] = (uint8_t)((pay[13]));
        _b9640[3] = (uint8_t)((pay[14]));
        _b9640[4] = (uint8_t)((pay[15]));
        _b9640[5] = (uint8_t)((pay[80]));
        _b9640[6] = (uint8_t)((pay[81]));
        _b9640[7] = (uint8_t)((pay[82]));
        _b9640[8] = (uint8_t)((pay[83]));
        hex_of(_b9640, 9, _s0); }
        strcpy(_s1, _T10P839RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P839R rtab");
        }
        for (long _i9641 = 0; _i9641 < _T10P839CR_N; _i9641++) {
            b = _T10P839CR[_i9641][0]; v = _T10P839CR[_i9641][1];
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
        { uint8_t _b9642[8];
        _b9642[0] = (uint8_t)((pay[32]));
        _b9642[1] = (uint8_t)((pay[33]));
        _b9642[2] = (uint8_t)((pay[34]));
        _b9642[3] = (uint8_t)((pay[35]));
        _b9642[4] = (uint8_t)((pay[84]));
        _b9642[5] = (uint8_t)((pay[85]));
        _b9642[6] = (uint8_t)((pay[86]));
        _b9642[7] = (uint8_t)((pay[87]));
        hex_of(_b9642, 8, _s0); }
        strcpy(_s1, _T10P840MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840A mtab");
        }
        for (long _i9643 = 0; _i9643 < _T10P840CA_N; _i9643++) {
            b = _T10P840CA[_i9643][0]; v = _T10P840CA[_i9643][1];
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
        { uint8_t _b9644[4];
        _b9644[0] = (uint8_t)((pay[88]));
        _b9644[1] = (uint8_t)((pay[89]));
        _b9644[2] = (uint8_t)((pay[90]));
        _b9644[3] = (uint8_t)((pay[91]));
        hex_of(_b9644, 4, _s0); }
        strcpy(_s1, _T10P840MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840C mtab");
        }
        for (long _i9645 = 0; _i9645 < _T10P840CC_N; _i9645++) {
            b = _T10P840CC[_i9645][0]; v = _T10P840CC[_i9645][1];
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
        { uint8_t _b9646[10];
        _b9646[0] = (uint8_t)((pay[32]));
        _b9646[1] = (uint8_t)((pay[33]));
        _b9646[2] = (uint8_t)((pay[34]));
        _b9646[3] = (uint8_t)((pay[35]));
        _b9646[4] = (uint8_t)((pay[39]));
        _b9646[5] = (uint8_t)((pay[44]));
        _b9646[6] = (uint8_t)((pay[84]));
        _b9646[7] = (uint8_t)((pay[85]));
        _b9646[8] = (uint8_t)((pay[86]));
        _b9646[9] = (uint8_t)((pay[87]));
        hex_of(_b9646, 10, _s0); }
        strcpy(_s1, _T10P840MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840Q mtab");
        }
        { uint8_t _b9647[4];
        _b9647[0] = (uint8_t)((pay[88]));
        _b9647[1] = (uint8_t)((pay[89]));
        _b9647[2] = (uint8_t)((pay[90]));
        _b9647[3] = (uint8_t)((pay[91]));
        hex_of(_b9647, 4, _s0); }
        strcpy(_s1, _T10P840RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840Q rtab");
        }
        for (long _i9648 = 0; _i9648 < _T10P840CQ_N; _i9648++) {
            b = _T10P840CQ[_i9648][0]; v = _T10P840CQ[_i9648][1];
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
        { uint8_t _b9649[7];
        _b9649[0] = (uint8_t)((pay[44]));
        _b9649[1] = (uint8_t)((pay[45]));
        _b9649[2] = (uint8_t)((pay[46]));
        _b9649[3] = (uint8_t)((pay[84]));
        _b9649[4] = (uint8_t)((pay[85]));
        _b9649[5] = (uint8_t)((pay[86]));
        _b9649[6] = (uint8_t)((pay[87]));
        hex_of(_b9649, 7, _s0); }
        strcpy(_s1, _T10P840MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840R mtab");
        }
        { uint8_t _b9650[9];
        _b9650[0] = (uint8_t)((pay[36]));
        _b9650[1] = (uint8_t)((pay[37]));
        _b9650[2] = (uint8_t)((pay[38]));
        _b9650[3] = (uint8_t)((pay[39]));
        _b9650[4] = (uint8_t)((pay[40]));
        _b9650[5] = (uint8_t)((pay[80]));
        _b9650[6] = (uint8_t)((pay[81]));
        _b9650[7] = (uint8_t)((pay[82]));
        _b9650[8] = (uint8_t)((pay[83]));
        hex_of(_b9650, 9, _s0); }
        strcpy(_s1, _T10P840RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840R rtab");
        }
        for (long _i9651 = 0; _i9651 < _T10P840CR_N; _i9651++) {
            b = _T10P840CR[_i9651][0]; v = _T10P840CR[_i9651][1];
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
        { uint8_t _b9652[10];
        _b9652[0] = (uint8_t)((pay[42]));
        _b9652[1] = (uint8_t)((pay[51]));
        _b9652[2] = (uint8_t)((pay[52]));
        _b9652[3] = (uint8_t)((pay[53]));
        _b9652[4] = (uint8_t)((pay[54]));
        _b9652[5] = (uint8_t)((pay[55]));
        _b9652[6] = (uint8_t)((pay[84]));
        _b9652[7] = (uint8_t)((pay[85]));
        _b9652[8] = (uint8_t)((pay[86]));
        _b9652[9] = (uint8_t)((pay[87]));
        hex_of(_b9652, 10, _s0); }
        strcpy(_s1, _T10P841MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841A mtab");
        }
        for (long _i9653 = 0; _i9653 < _T10P841CA_N; _i9653++) {
            b = _T10P841CA[_i9653][0]; v = _T10P841CA[_i9653][1];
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
        { uint8_t _b9654[4];
        _b9654[0] = (uint8_t)((pay[88]));
        _b9654[1] = (uint8_t)((pay[89]));
        _b9654[2] = (uint8_t)((pay[90]));
        _b9654[3] = (uint8_t)((pay[91]));
        hex_of(_b9654, 4, _s0); }
        strcpy(_s1, _T10P841MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841C mtab");
        }
        for (long _i9655 = 0; _i9655 < _T10P841CC_N; _i9655++) {
            b = _T10P841CC[_i9655][0]; v = _T10P841CC[_i9655][1];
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
        { uint8_t _b9656[7];
        _b9656[0] = (uint8_t)((pay[56]));
        _b9656[1] = (uint8_t)((pay[57]));
        _b9656[2] = (uint8_t)((pay[58]));
        _b9656[3] = (uint8_t)((pay[84]));
        _b9656[4] = (uint8_t)((pay[85]));
        _b9656[5] = (uint8_t)((pay[86]));
        _b9656[6] = (uint8_t)((pay[87]));
        hex_of(_b9656, 7, _s0); }
        strcpy(_s1, _T10P841MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841Q mtab");
        }
        { uint8_t _b9657[4];
        _b9657[0] = (uint8_t)((pay[88]));
        _b9657[1] = (uint8_t)((pay[89]));
        _b9657[2] = (uint8_t)((pay[90]));
        _b9657[3] = (uint8_t)((pay[91]));
        hex_of(_b9657, 4, _s0); }
        strcpy(_s1, _T10P841RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841Q rtab");
        }
        for (long _i9658 = 0; _i9658 < _T10P841CQ_N; _i9658++) {
            b = _T10P841CQ[_i9658][0]; v = _T10P841CQ[_i9658][1];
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
        { uint8_t _b9659[10];
        _b9659[0] = (uint8_t)((pay[0]));
        _b9659[1] = (uint8_t)((pay[1]));
        _b9659[2] = (uint8_t)((pay[10]));
        _b9659[3] = (uint8_t)((pay[11]));
        _b9659[4] = (uint8_t)((pay[12]));
        _b9659[5] = (uint8_t)((pay[13]));
        _b9659[6] = (uint8_t)((pay[80]));
        _b9659[7] = (uint8_t)((pay[81]));
        _b9659[8] = (uint8_t)((pay[82]));
        _b9659[9] = (uint8_t)((pay[83]));
        hex_of(_b9659, 10, _s0); }
        strcpy(_s1, _T10P841MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841R mtab");
        }
        { uint8_t _b9660[7];
        _b9660[0] = (uint8_t)((pay[56]));
        _b9660[1] = (uint8_t)((pay[57]));
        _b9660[2] = (uint8_t)((pay[58]));
        _b9660[3] = (uint8_t)((pay[84]));
        _b9660[4] = (uint8_t)((pay[85]));
        _b9660[5] = (uint8_t)((pay[86]));
        _b9660[6] = (uint8_t)((pay[87]));
        hex_of(_b9660, 7, _s0); }
        strcpy(_s1, _T10P841RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841R rtab");
        }
        for (long _i9661 = 0; _i9661 < _T10P841CR_N; _i9661++) {
            b = _T10P841CR[_i9661][0]; v = _T10P841CR[_i9661][1];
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
        { uint8_t _b9662[6];
        _b9662[0] = (uint8_t)((pay[12]));
        _b9662[1] = (uint8_t)((pay[13]));
        _b9662[2] = (uint8_t)((pay[84]));
        _b9662[3] = (uint8_t)((pay[85]));
        _b9662[4] = (uint8_t)((pay[86]));
        _b9662[5] = (uint8_t)((pay[87]));
        hex_of(_b9662, 6, _s0); }
        strcpy(_s1, _T10P842MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842A mtab");
        }
        for (long _i9663 = 0; _i9663 < _T10P842CA_N; _i9663++) {
            b = _T10P842CA[_i9663][0]; v = _T10P842CA[_i9663][1];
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
        { uint8_t _b9664[5];
        _b9664[0] = (uint8_t)((pay[16]));
        _b9664[1] = (uint8_t)((pay[88]));
        _b9664[2] = (uint8_t)((pay[89]));
        _b9664[3] = (uint8_t)((pay[90]));
        _b9664[4] = (uint8_t)((pay[91]));
        hex_of(_b9664, 5, _s0); }
        strcpy(_s1, _T10P842MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842C mtab");
        }
        for (long _i9665 = 0; _i9665 < _T10P842CC_N; _i9665++) {
            b = _T10P842CC[_i9665][0]; v = _T10P842CC[_i9665][1];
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
        { uint8_t _b9666[8];
        _b9666[0] = (uint8_t)((pay[24]));
        _b9666[1] = (uint8_t)((pay[25]));
        _b9666[2] = (uint8_t)((pay[26]));
        _b9666[3] = (uint8_t)((pay[27]));
        _b9666[4] = (uint8_t)((pay[84]));
        _b9666[5] = (uint8_t)((pay[85]));
        _b9666[6] = (uint8_t)((pay[86]));
        _b9666[7] = (uint8_t)((pay[87]));
        hex_of(_b9666, 8, _s0); }
        strcpy(_s1, _T10P842MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842Q mtab");
        }
        { uint8_t _b9667[4];
        _b9667[0] = (uint8_t)((pay[88]));
        _b9667[1] = (uint8_t)((pay[89]));
        _b9667[2] = (uint8_t)((pay[90]));
        _b9667[3] = (uint8_t)((pay[91]));
        hex_of(_b9667, 4, _s0); }
        strcpy(_s1, _T10P842RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842Q rtab");
        }
        for (long _i9668 = 0; _i9668 < _T10P842CQ_N; _i9668++) {
            b = _T10P842CQ[_i9668][0]; v = _T10P842CQ[_i9668][1];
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
        { uint8_t _b9669[7];
        _b9669[0] = (uint8_t)((pay[32]));
        _b9669[1] = (uint8_t)((pay[33]));
        _b9669[2] = (uint8_t)((pay[34]));
        _b9669[3] = (uint8_t)((pay[80]));
        _b9669[4] = (uint8_t)((pay[81]));
        _b9669[5] = (uint8_t)((pay[82]));
        _b9669[6] = (uint8_t)((pay[83]));
        hex_of(_b9669, 7, _s0); }
        strcpy(_s1, _T10P842MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842R mtab");
        }
        { uint8_t _b9670[8];
        _b9670[0] = (uint8_t)((pay[24]));
        _b9670[1] = (uint8_t)((pay[25]));
        _b9670[2] = (uint8_t)((pay[26]));
        _b9670[3] = (uint8_t)((pay[27]));
        _b9670[4] = (uint8_t)((pay[84]));
        _b9670[5] = (uint8_t)((pay[85]));
        _b9670[6] = (uint8_t)((pay[86]));
        _b9670[7] = (uint8_t)((pay[87]));
        hex_of(_b9670, 8, _s0); }
        strcpy(_s1, _T10P842RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P842R rtab");
        }
        for (long _i9671 = 0; _i9671 < _T10P842CR_N; _i9671++) {
            b = _T10P842CR[_i9671][0]; v = _T10P842CR[_i9671][1];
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
        { uint8_t _b9672[10];
        _b9672[0] = (uint8_t)((pay[32]));
        _b9672[1] = (uint8_t)((pay[33]));
        _b9672[2] = (uint8_t)((pay[34]));
        _b9672[3] = (uint8_t)((pay[35]));
        _b9672[4] = (uint8_t)((pay[39]));
        _b9672[5] = (uint8_t)((pay[44]));
        _b9672[6] = (uint8_t)((pay[84]));
        _b9672[7] = (uint8_t)((pay[85]));
        _b9672[8] = (uint8_t)((pay[86]));
        _b9672[9] = (uint8_t)((pay[87]));
        hex_of(_b9672, 10, _s0); }
        strcpy(_s1, _T10P843MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843A mtab");
        }
        for (long _i9673 = 0; _i9673 < _T10P843CA_N; _i9673++) {
            b = _T10P843CA[_i9673][0]; v = _T10P843CA[_i9673][1];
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
        { uint8_t _b9674[4];
        _b9674[0] = (uint8_t)((pay[88]));
        _b9674[1] = (uint8_t)((pay[89]));
        _b9674[2] = (uint8_t)((pay[90]));
        _b9674[3] = (uint8_t)((pay[91]));
        hex_of(_b9674, 4, _s0); }
        strcpy(_s1, _T10P843MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843C mtab");
        }
        for (long _i9675 = 0; _i9675 < _T10P843CC_N; _i9675++) {
            b = _T10P843CC[_i9675][0]; v = _T10P843CC[_i9675][1];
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
        { uint8_t _b9676[7];
        _b9676[0] = (uint8_t)((pay[44]));
        _b9676[1] = (uint8_t)((pay[45]));
        _b9676[2] = (uint8_t)((pay[46]));
        _b9676[3] = (uint8_t)((pay[84]));
        _b9676[4] = (uint8_t)((pay[85]));
        _b9676[5] = (uint8_t)((pay[86]));
        _b9676[6] = (uint8_t)((pay[87]));
        hex_of(_b9676, 7, _s0); }
        strcpy(_s1, _T10P843MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843Q mtab");
        }
        { uint8_t _b9677[4];
        _b9677[0] = (uint8_t)((pay[88]));
        _b9677[1] = (uint8_t)((pay[89]));
        _b9677[2] = (uint8_t)((pay[90]));
        _b9677[3] = (uint8_t)((pay[91]));
        hex_of(_b9677, 4, _s0); }
        strcpy(_s1, _T10P843RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843Q rtab");
        }
        for (long _i9678 = 0; _i9678 < _T10P843CQ_N; _i9678++) {
            b = _T10P843CQ[_i9678][0]; v = _T10P843CQ[_i9678][1];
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
        { uint8_t _b9679[10];
        _b9679[0] = (uint8_t)((pay[43]));
        _b9679[1] = (uint8_t)((pay[51]));
        _b9679[2] = (uint8_t)((pay[52]));
        _b9679[3] = (uint8_t)((pay[53]));
        _b9679[4] = (uint8_t)((pay[54]));
        _b9679[5] = (uint8_t)((pay[55]));
        _b9679[6] = (uint8_t)((pay[80]));
        _b9679[7] = (uint8_t)((pay[81]));
        _b9679[8] = (uint8_t)((pay[82]));
        _b9679[9] = (uint8_t)((pay[83]));
        hex_of(_b9679, 10, _s0); }
        strcpy(_s1, _T10P843MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843R mtab");
        }
        { uint8_t _b9680[7];
        _b9680[0] = (uint8_t)((pay[44]));
        _b9680[1] = (uint8_t)((pay[45]));
        _b9680[2] = (uint8_t)((pay[46]));
        _b9680[3] = (uint8_t)((pay[84]));
        _b9680[4] = (uint8_t)((pay[85]));
        _b9680[5] = (uint8_t)((pay[86]));
        _b9680[6] = (uint8_t)((pay[87]));
        hex_of(_b9680, 7, _s0); }
        strcpy(_s1, _T10P843RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P843R rtab");
        }
        for (long _i9681 = 0; _i9681 < _T10P843CR_N; _i9681++) {
            b = _T10P843CR[_i9681][0]; v = _T10P843CR[_i9681][1];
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
        { uint8_t _b9682[8];
        _b9682[0] = (uint8_t)((pay[56]));
        _b9682[1] = (uint8_t)((pay[57]));
        _b9682[2] = (uint8_t)((pay[58]));
        _b9682[3] = (uint8_t)((pay[59]));
        _b9682[4] = (uint8_t)((pay[84]));
        _b9682[5] = (uint8_t)((pay[85]));
        _b9682[6] = (uint8_t)((pay[86]));
        _b9682[7] = (uint8_t)((pay[87]));
        hex_of(_b9682, 8, _s0); }
        strcpy(_s1, _T10P844MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844A mtab");
        }
        for (long _i9683 = 0; _i9683 < _T10P844CA_N; _i9683++) {
            b = _T10P844CA[_i9683][0]; v = _T10P844CA[_i9683][1];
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
        { uint8_t _b9684[4];
        _b9684[0] = (uint8_t)((pay[88]));
        _b9684[1] = (uint8_t)((pay[89]));
        _b9684[2] = (uint8_t)((pay[90]));
        _b9684[3] = (uint8_t)((pay[91]));
        hex_of(_b9684, 4, _s0); }
        strcpy(_s1, _T10P844MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844C mtab");
        }
        for (long _i9685 = 0; _i9685 < _T10P844CC_N; _i9685++) {
            b = _T10P844CC[_i9685][0]; v = _T10P844CC[_i9685][1];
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
        { uint8_t _b9686[5];
        _b9686[0] = (uint8_t)((pay[11]));
        _b9686[1] = (uint8_t)((pay[84]));
        _b9686[2] = (uint8_t)((pay[85]));
        _b9686[3] = (uint8_t)((pay[86]));
        _b9686[4] = (uint8_t)((pay[87]));
        hex_of(_b9686, 5, _s0); }
        strcpy(_s1, _T10P844MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q mtab");
        }
        for (long _i9687 = 0; _i9687 < _T10P844CQ_N; _i9687++) {
            b = _T10P844CQ[_i9687][0]; v = _T10P844CQ[_i9687][1];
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
        { uint8_t _b9688[6];
        _b9688[0] = (uint8_t)((pay[10]));
        _b9688[1] = (uint8_t)((pay[11]));
        _b9688[2] = (uint8_t)((pay[84]));
        _b9688[3] = (uint8_t)((pay[85]));
        _b9688[4] = (uint8_t)((pay[86]));
        _b9688[5] = (uint8_t)((pay[87]));
        hex_of(_b9688, 6, _s0); }
        strcpy(_s1, _T10P844MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q4 mtab");
        }
        for (long _i9689 = 0; _i9689 < _T10P844CQ4_N; _i9689++) {
            b = _T10P844CQ4[_i9689][0]; v = _T10P844CQ4[_i9689][1];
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
        { uint8_t _b9690[6];
        _b9690[0] = (uint8_t)((pay[10]));
        _b9690[1] = (uint8_t)((pay[11]));
        _b9690[2] = (uint8_t)((pay[84]));
        _b9690[3] = (uint8_t)((pay[85]));
        _b9690[4] = (uint8_t)((pay[86]));
        _b9690[5] = (uint8_t)((pay[87]));
        hex_of(_b9690, 6, _s0); }
        strcpy(_s1, _T10P844MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q5 mtab");
        }
        for (long _i9691 = 0; _i9691 < _T10P844CQ5_N; _i9691++) {
            b = _T10P844CQ5[_i9691][0]; v = _T10P844CQ5[_i9691][1];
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
        { uint8_t _b9692[6];
        _b9692[0] = (uint8_t)((pay[10]));
        _b9692[1] = (uint8_t)((pay[11]));
        _b9692[2] = (uint8_t)((pay[84]));
        _b9692[3] = (uint8_t)((pay[85]));
        _b9692[4] = (uint8_t)((pay[86]));
        _b9692[5] = (uint8_t)((pay[87]));
        hex_of(_b9692, 6, _s0); }
        strcpy(_s1, _T10P844MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q6 mtab");
        }
        for (long _i9693 = 0; _i9693 < _T10P844CQ6_N; _i9693++) {
            b = _T10P844CQ6[_i9693][0]; v = _T10P844CQ6[_i9693][1];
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
        { uint8_t _b9694[6];
        _b9694[0] = (uint8_t)((pay[10]));
        _b9694[1] = (uint8_t)((pay[11]));
        _b9694[2] = (uint8_t)((pay[84]));
        _b9694[3] = (uint8_t)((pay[85]));
        _b9694[4] = (uint8_t)((pay[86]));
        _b9694[5] = (uint8_t)((pay[87]));
        hex_of(_b9694, 6, _s0); }
        strcpy(_s1, _T10P844MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q7 mtab");
        }
        for (long _i9695 = 0; _i9695 < _T10P844CQ7_N; _i9695++) {
            b = _T10P844CQ7[_i9695][0]; v = _T10P844CQ7[_i9695][1];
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
        { uint8_t _b9696[6];
        _b9696[0] = (uint8_t)((pay[10]));
        _b9696[1] = (uint8_t)((pay[11]));
        _b9696[2] = (uint8_t)((pay[84]));
        _b9696[3] = (uint8_t)((pay[85]));
        _b9696[4] = (uint8_t)((pay[86]));
        _b9696[5] = (uint8_t)((pay[87]));
        hex_of(_b9696, 6, _s0); }
        strcpy(_s1, _T10P844MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q8 mtab");
        }
        for (long _i9697 = 0; _i9697 < _T10P844CQ8_N; _i9697++) {
            b = _T10P844CQ8[_i9697][0]; v = _T10P844CQ8[_i9697][1];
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
        { uint8_t _b9698[5];
        _b9698[0] = (uint8_t)((pay[11]));
        _b9698[1] = (uint8_t)((pay[84]));
        _b9698[2] = (uint8_t)((pay[85]));
        _b9698[3] = (uint8_t)((pay[86]));
        _b9698[4] = (uint8_t)((pay[87]));
        hex_of(_b9698, 5, _s0); }
        strcpy(_s1, _T10P844MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q9 mtab");
        }
        for (long _i9699 = 0; _i9699 < _T10P844CQ9_N; _i9699++) {
            b = _T10P844CQ9[_i9699][0]; v = _T10P844CQ9[_i9699][1];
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
        { uint8_t _b9700[6];
        _b9700[0] = (uint8_t)((pay[10]));
        _b9700[1] = (uint8_t)((pay[11]));
        _b9700[2] = (uint8_t)((pay[84]));
        _b9700[3] = (uint8_t)((pay[85]));
        _b9700[4] = (uint8_t)((pay[86]));
        _b9700[5] = (uint8_t)((pay[87]));
        hex_of(_b9700, 6, _s0); }
        strcpy(_s1, _T10P844MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q12 mtab");
        }
        for (long _i9701 = 0; _i9701 < _T10P844CQ12_N; _i9701++) {
            b = _T10P844CQ12[_i9701][0]; v = _T10P844CQ12[_i9701][1];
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
        { uint8_t _b9702[6];
        _b9702[0] = (uint8_t)((pay[10]));
        _b9702[1] = (uint8_t)((pay[11]));
        _b9702[2] = (uint8_t)((pay[84]));
        _b9702[3] = (uint8_t)((pay[85]));
        _b9702[4] = (uint8_t)((pay[86]));
        _b9702[5] = (uint8_t)((pay[87]));
        hex_of(_b9702, 6, _s0); }
        strcpy(_s1, _T10P844MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q13 mtab");
        }
        for (long _i9703 = 0; _i9703 < _T10P844CQ13_N; _i9703++) {
            b = _T10P844CQ13[_i9703][0]; v = _T10P844CQ13[_i9703][1];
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
        { uint8_t _b9704[6];
        _b9704[0] = (uint8_t)((pay[10]));
        _b9704[1] = (uint8_t)((pay[11]));
        _b9704[2] = (uint8_t)((pay[84]));
        _b9704[3] = (uint8_t)((pay[85]));
        _b9704[4] = (uint8_t)((pay[86]));
        _b9704[5] = (uint8_t)((pay[87]));
        hex_of(_b9704, 6, _s0); }
        strcpy(_s1, _T10P844MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q14 mtab");
        }
        for (long _i9705 = 0; _i9705 < _T10P844CQ14_N; _i9705++) {
            b = _T10P844CQ14[_i9705][0]; v = _T10P844CQ14[_i9705][1];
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
        { uint8_t _b9706[6];
        _b9706[0] = (uint8_t)((pay[10]));
        _b9706[1] = (uint8_t)((pay[11]));
        _b9706[2] = (uint8_t)((pay[84]));
        _b9706[3] = (uint8_t)((pay[85]));
        _b9706[4] = (uint8_t)((pay[86]));
        _b9706[5] = (uint8_t)((pay[87]));
        hex_of(_b9706, 6, _s0); }
        strcpy(_s1, _T10P844MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q15 mtab");
        }
        for (long _i9707 = 0; _i9707 < _T10P844CQ15_N; _i9707++) {
            b = _T10P844CQ15[_i9707][0]; v = _T10P844CQ15[_i9707][1];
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
        { uint8_t _b9708[6];
        _b9708[0] = (uint8_t)((pay[10]));
        _b9708[1] = (uint8_t)((pay[11]));
        _b9708[2] = (uint8_t)((pay[84]));
        _b9708[3] = (uint8_t)((pay[85]));
        _b9708[4] = (uint8_t)((pay[86]));
        _b9708[5] = (uint8_t)((pay[87]));
        hex_of(_b9708, 6, _s0); }
        strcpy(_s1, _T10P844MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q16 mtab");
        }
        for (long _i9709 = 0; _i9709 < _T10P844CQ16_N; _i9709++) {
            b = _T10P844CQ16[_i9709][0]; v = _T10P844CQ16[_i9709][1];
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
        { uint8_t _b9710[5];
        _b9710[0] = (uint8_t)((pay[11]));
        _b9710[1] = (uint8_t)((pay[84]));
        _b9710[2] = (uint8_t)((pay[85]));
        _b9710[3] = (uint8_t)((pay[86]));
        _b9710[4] = (uint8_t)((pay[87]));
        hex_of(_b9710, 5, _s0); }
        strcpy(_s1, _T10P844MQ17[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q17 mtab");
        }
        for (long _i9711 = 0; _i9711 < _T10P844CQ17_N; _i9711++) {
            b = _T10P844CQ17[_i9711][0]; v = _T10P844CQ17[_i9711][1];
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
        { uint8_t _b9712[6];
        _b9712[0] = (uint8_t)((pay[10]));
        _b9712[1] = (uint8_t)((pay[11]));
        _b9712[2] = (uint8_t)((pay[84]));
        _b9712[3] = (uint8_t)((pay[85]));
        _b9712[4] = (uint8_t)((pay[86]));
        _b9712[5] = (uint8_t)((pay[87]));
        hex_of(_b9712, 6, _s0); }
        strcpy(_s1, _T10P844MQ20[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q20 mtab");
        }
        for (long _i9713 = 0; _i9713 < _T10P844CQ20_N; _i9713++) {
            b = _T10P844CQ20[_i9713][0]; v = _T10P844CQ20[_i9713][1];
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
        { uint8_t _b9714[6];
        _b9714[0] = (uint8_t)((pay[10]));
        _b9714[1] = (uint8_t)((pay[11]));
        _b9714[2] = (uint8_t)((pay[84]));
        _b9714[3] = (uint8_t)((pay[85]));
        _b9714[4] = (uint8_t)((pay[86]));
        _b9714[5] = (uint8_t)((pay[87]));
        hex_of(_b9714, 6, _s0); }
        strcpy(_s1, _T10P844MQ21[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q21 mtab");
        }
        for (long _i9715 = 0; _i9715 < _T10P844CQ21_N; _i9715++) {
            b = _T10P844CQ21[_i9715][0]; v = _T10P844CQ21[_i9715][1];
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
        { uint8_t _b9716[6];
        _b9716[0] = (uint8_t)((pay[10]));
        _b9716[1] = (uint8_t)((pay[11]));
        _b9716[2] = (uint8_t)((pay[84]));
        _b9716[3] = (uint8_t)((pay[85]));
        _b9716[4] = (uint8_t)((pay[86]));
        _b9716[5] = (uint8_t)((pay[87]));
        hex_of(_b9716, 6, _s0); }
        strcpy(_s1, _T10P844MQ22[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q22 mtab");
        }
        for (long _i9717 = 0; _i9717 < _T10P844CQ22_N; _i9717++) {
            b = _T10P844CQ22[_i9717][0]; v = _T10P844CQ22[_i9717][1];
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
        { uint8_t _b9718[6];
        _b9718[0] = (uint8_t)((pay[10]));
        _b9718[1] = (uint8_t)((pay[11]));
        _b9718[2] = (uint8_t)((pay[84]));
        _b9718[3] = (uint8_t)((pay[85]));
        _b9718[4] = (uint8_t)((pay[86]));
        _b9718[5] = (uint8_t)((pay[87]));
        hex_of(_b9718, 6, _s0); }
        strcpy(_s1, _T10P844MQ23[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q23 mtab");
        }
        for (long _i9719 = 0; _i9719 < _T10P844CQ23_N; _i9719++) {
            b = _T10P844CQ23[_i9719][0]; v = _T10P844CQ23[_i9719][1];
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
        { uint8_t _b9720[6];
        _b9720[0] = (uint8_t)((pay[10]));
        _b9720[1] = (uint8_t)((pay[11]));
        _b9720[2] = (uint8_t)((pay[84]));
        _b9720[3] = (uint8_t)((pay[85]));
        _b9720[4] = (uint8_t)((pay[86]));
        _b9720[5] = (uint8_t)((pay[87]));
        hex_of(_b9720, 6, _s0); }
        strcpy(_s1, _T10P844MQ24[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q24 mtab");
        }
        for (long _i9721 = 0; _i9721 < _T10P844CQ24_N; _i9721++) {
            b = _T10P844CQ24[_i9721][0]; v = _T10P844CQ24[_i9721][1];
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
        { uint8_t _b9722[5];
        _b9722[0] = (uint8_t)((pay[11]));
        _b9722[1] = (uint8_t)((pay[84]));
        _b9722[2] = (uint8_t)((pay[85]));
        _b9722[3] = (uint8_t)((pay[86]));
        _b9722[4] = (uint8_t)((pay[87]));
        hex_of(_b9722, 5, _s0); }
        strcpy(_s1, _T10P844MQ25[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q25 mtab");
        }
        for (long _i9723 = 0; _i9723 < _T10P844CQ25_N; _i9723++) {
            b = _T10P844CQ25[_i9723][0]; v = _T10P844CQ25[_i9723][1];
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
        { uint8_t _b9724[6];
        _b9724[0] = (uint8_t)((pay[10]));
        _b9724[1] = (uint8_t)((pay[11]));
        _b9724[2] = (uint8_t)((pay[84]));
        _b9724[3] = (uint8_t)((pay[85]));
        _b9724[4] = (uint8_t)((pay[86]));
        _b9724[5] = (uint8_t)((pay[87]));
        hex_of(_b9724, 6, _s0); }
        strcpy(_s1, _T10P844MQ28[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q28 mtab");
        }
        for (long _i9725 = 0; _i9725 < _T10P844CQ28_N; _i9725++) {
            b = _T10P844CQ28[_i9725][0]; v = _T10P844CQ28[_i9725][1];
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
        { uint8_t _b9726[6];
        _b9726[0] = (uint8_t)((pay[10]));
        _b9726[1] = (uint8_t)((pay[11]));
        _b9726[2] = (uint8_t)((pay[84]));
        _b9726[3] = (uint8_t)((pay[85]));
        _b9726[4] = (uint8_t)((pay[86]));
        _b9726[5] = (uint8_t)((pay[87]));
        hex_of(_b9726, 6, _s0); }
        strcpy(_s1, _T10P844MQ29[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q29 mtab");
        }
        for (long _i9727 = 0; _i9727 < _T10P844CQ29_N; _i9727++) {
            b = _T10P844CQ29[_i9727][0]; v = _T10P844CQ29[_i9727][1];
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
        { uint8_t _b9728[6];
        _b9728[0] = (uint8_t)((pay[10]));
        _b9728[1] = (uint8_t)((pay[11]));
        _b9728[2] = (uint8_t)((pay[84]));
        _b9728[3] = (uint8_t)((pay[85]));
        _b9728[4] = (uint8_t)((pay[86]));
        _b9728[5] = (uint8_t)((pay[87]));
        hex_of(_b9728, 6, _s0); }
        strcpy(_s1, _T10P844MQ30[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q30 mtab");
        }
        for (long _i9729 = 0; _i9729 < _T10P844CQ30_N; _i9729++) {
            b = _T10P844CQ30[_i9729][0]; v = _T10P844CQ30[_i9729][1];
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
        { uint8_t _b9730[6];
        _b9730[0] = (uint8_t)((pay[10]));
        _b9730[1] = (uint8_t)((pay[11]));
        _b9730[2] = (uint8_t)((pay[84]));
        _b9730[3] = (uint8_t)((pay[85]));
        _b9730[4] = (uint8_t)((pay[86]));
        _b9730[5] = (uint8_t)((pay[87]));
        hex_of(_b9730, 6, _s0); }
        strcpy(_s1, _T10P844MQ31[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q31 mtab");
        }
        for (long _i9731 = 0; _i9731 < _T10P844CQ31_N; _i9731++) {
            b = _T10P844CQ31[_i9731][0]; v = _T10P844CQ31[_i9731][1];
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
        { uint8_t _b9732[6];
        _b9732[0] = (uint8_t)((pay[10]));
        _b9732[1] = (uint8_t)((pay[11]));
        _b9732[2] = (uint8_t)((pay[84]));
        _b9732[3] = (uint8_t)((pay[85]));
        _b9732[4] = (uint8_t)((pay[86]));
        _b9732[5] = (uint8_t)((pay[87]));
        hex_of(_b9732, 6, _s0); }
        strcpy(_s1, _T10P844MQ32[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844Q32 mtab");
        }
        for (long _i9733 = 0; _i9733 < _T10P844CQ32_N; _i9733++) {
            b = _T10P844CQ32[_i9733][0]; v = _T10P844CQ32[_i9733][1];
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
        { uint8_t _b9734[8];
        _b9734[0] = (uint8_t)((pay[16]));
        _b9734[1] = (uint8_t)((pay[17]));
        _b9734[2] = (uint8_t)((pay[18]));
        _b9734[3] = (uint8_t)((pay[19]));
        _b9734[4] = (uint8_t)((pay[84]));
        _b9734[5] = (uint8_t)((pay[85]));
        _b9734[6] = (uint8_t)((pay[86]));
        _b9734[7] = (uint8_t)((pay[87]));
        hex_of(_b9734, 8, _s0); }
        strcpy(_s1, _T10P844MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844R mtab");
        }
        { uint8_t _b9735[11];
        _b9735[0] = (uint8_t)((pay[0]));
        _b9735[1] = (uint8_t)((pay[1]));
        _b9735[2] = (uint8_t)((pay[10]));
        _b9735[3] = (uint8_t)((pay[11]));
        _b9735[4] = (uint8_t)((pay[12]));
        _b9735[5] = (uint8_t)((pay[13]));
        _b9735[6] = (uint8_t)((pay[14]));
        _b9735[7] = (uint8_t)((pay[80]));
        _b9735[8] = (uint8_t)((pay[81]));
        _b9735[9] = (uint8_t)((pay[82]));
        _b9735[10] = (uint8_t)((pay[83]));
        hex_of(_b9735, 11, _s0); }
        strcpy(_s1, _T10P844RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P844R rtab");
        }
        for (long _i9736 = 0; _i9736 < _T10P844CR_N; _i9736++) {
            b = _T10P844CR[_i9736][0]; v = _T10P844CR[_i9736][1];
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
        { uint8_t _b9737[8];
        _b9737[0] = (uint8_t)((pay[24]));
        _b9737[1] = (uint8_t)((pay[25]));
        _b9737[2] = (uint8_t)((pay[26]));
        _b9737[3] = (uint8_t)((pay[27]));
        _b9737[4] = (uint8_t)((pay[84]));
        _b9737[5] = (uint8_t)((pay[85]));
        _b9737[6] = (uint8_t)((pay[86]));
        _b9737[7] = (uint8_t)((pay[87]));
        hex_of(_b9737, 8, _s0); }
        strcpy(_s1, _T10P845MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845A mtab");
        }
        for (long _i9738 = 0; _i9738 < _T10P845CA_N; _i9738++) {
            b = _T10P845CA[_i9738][0]; v = _T10P845CA[_i9738][1];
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
        { uint8_t _b9739[4];
        _b9739[0] = (uint8_t)((pay[88]));
        _b9739[1] = (uint8_t)((pay[89]));
        _b9739[2] = (uint8_t)((pay[90]));
        _b9739[3] = (uint8_t)((pay[91]));
        hex_of(_b9739, 4, _s0); }
        strcpy(_s1, _T10P845MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845C mtab");
        }
        for (long _i9740 = 0; _i9740 < _T10P845CC_N; _i9740++) {
            b = _T10P845CC[_i9740][0]; v = _T10P845CC[_i9740][1];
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
        { uint8_t _b9741[7];
        _b9741[0] = (uint8_t)((pay[32]));
        _b9741[1] = (uint8_t)((pay[33]));
        _b9741[2] = (uint8_t)((pay[34]));
        _b9741[3] = (uint8_t)((pay[84]));
        _b9741[4] = (uint8_t)((pay[85]));
        _b9741[5] = (uint8_t)((pay[86]));
        _b9741[6] = (uint8_t)((pay[87]));
        hex_of(_b9741, 7, _s0); }
        strcpy(_s1, _T10P845MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845Q mtab");
        }
        { uint8_t _b9742[4];
        _b9742[0] = (uint8_t)((pay[88]));
        _b9742[1] = (uint8_t)((pay[89]));
        _b9742[2] = (uint8_t)((pay[90]));
        _b9742[3] = (uint8_t)((pay[91]));
        hex_of(_b9742, 4, _s0); }
        strcpy(_s1, _T10P845RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845Q rtab");
        }
        for (long _i9743 = 0; _i9743 < _T10P845CQ_N; _i9743++) {
            b = _T10P845CQ[_i9743][0]; v = _T10P845CQ[_i9743][1];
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
        { uint8_t _b9744[9];
        _b9744[0] = (uint8_t)((pay[32]));
        _b9744[1] = (uint8_t)((pay[33]));
        _b9744[2] = (uint8_t)((pay[34]));
        _b9744[3] = (uint8_t)((pay[38]));
        _b9744[4] = (uint8_t)((pay[39]));
        _b9744[5] = (uint8_t)((pay[84]));
        _b9744[6] = (uint8_t)((pay[85]));
        _b9744[7] = (uint8_t)((pay[86]));
        _b9744[8] = (uint8_t)((pay[87]));
        hex_of(_b9744, 9, _s0); }
        strcpy(_s1, _T10P845MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845R mtab");
        }
        { uint8_t _b9745[8];
        _b9745[0] = (uint8_t)((pay[24]));
        _b9745[1] = (uint8_t)((pay[25]));
        _b9745[2] = (uint8_t)((pay[26]));
        _b9745[3] = (uint8_t)((pay[31]));
        _b9745[4] = (uint8_t)((pay[80]));
        _b9745[5] = (uint8_t)((pay[81]));
        _b9745[6] = (uint8_t)((pay[82]));
        _b9745[7] = (uint8_t)((pay[83]));
        hex_of(_b9745, 8, _s0); }
        strcpy(_s1, _T10P845RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P845R rtab");
        }
        for (long _i9746 = 0; _i9746 < _T10P845CR_N; _i9746++) {
            b = _T10P845CR[_i9746][0]; v = _T10P845CR[_i9746][1];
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
        { uint8_t _b9747[8];
        _b9747[0] = (uint8_t)((pay[44]));
        _b9747[1] = (uint8_t)((pay[45]));
        _b9747[2] = (uint8_t)((pay[46]));
        _b9747[3] = (uint8_t)((pay[47]));
        _b9747[4] = (uint8_t)((pay[84]));
        _b9747[5] = (uint8_t)((pay[85]));
        _b9747[6] = (uint8_t)((pay[86]));
        _b9747[7] = (uint8_t)((pay[87]));
        hex_of(_b9747, 8, _s0); }
        strcpy(_s1, _T10P846MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846A mtab");
        }
        for (long _i9748 = 0; _i9748 < _T10P846CA_N; _i9748++) {
            b = _T10P846CA[_i9748][0]; v = _T10P846CA[_i9748][1];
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
        { uint8_t _b9749[5];
        _b9749[0] = (uint8_t)((pay[44]));
        _b9749[1] = (uint8_t)((pay[88]));
        _b9749[2] = (uint8_t)((pay[89]));
        _b9749[3] = (uint8_t)((pay[90]));
        _b9749[4] = (uint8_t)((pay[91]));
        hex_of(_b9749, 5, _s0); }
        strcpy(_s1, _T10P846MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846C mtab");
        }
        for (long _i9750 = 0; _i9750 < _T10P846CC_N; _i9750++) {
            b = _T10P846CC[_i9750][0]; v = _T10P846CC[_i9750][1];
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
        { uint8_t _b9751[7];
        _b9751[0] = (uint8_t)((pay[52]));
        _b9751[1] = (uint8_t)((pay[53]));
        _b9751[2] = (uint8_t)((pay[54]));
        _b9751[3] = (uint8_t)((pay[84]));
        _b9751[4] = (uint8_t)((pay[85]));
        _b9751[5] = (uint8_t)((pay[86]));
        _b9751[6] = (uint8_t)((pay[87]));
        hex_of(_b9751, 7, _s0); }
        strcpy(_s1, _T10P846MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846Q mtab");
        }
        { uint8_t _b9752[4];
        _b9752[0] = (uint8_t)((pay[88]));
        _b9752[1] = (uint8_t)((pay[89]));
        _b9752[2] = (uint8_t)((pay[90]));
        _b9752[3] = (uint8_t)((pay[91]));
        hex_of(_b9752, 4, _s0); }
        strcpy(_s1, _T10P846RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846Q rtab");
        }
        for (long _i9753 = 0; _i9753 < _T10P846CQ_N; _i9753++) {
            b = _T10P846CQ[_i9753][0]; v = _T10P846CQ[_i9753][1];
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
        { uint8_t _b9754[6];
        _b9754[0] = (uint8_t)((pay[56]));
        _b9754[1] = (uint8_t)((pay[57]));
        _b9754[2] = (uint8_t)((pay[84]));
        _b9754[3] = (uint8_t)((pay[85]));
        _b9754[4] = (uint8_t)((pay[86]));
        _b9754[5] = (uint8_t)((pay[87]));
        hex_of(_b9754, 6, _s0); }
        strcpy(_s1, _T10P846MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846R mtab");
        }
        { uint8_t _b9755[7];
        _b9755[0] = (uint8_t)((pay[52]));
        _b9755[1] = (uint8_t)((pay[53]));
        _b9755[2] = (uint8_t)((pay[54]));
        _b9755[3] = (uint8_t)((pay[80]));
        _b9755[4] = (uint8_t)((pay[81]));
        _b9755[5] = (uint8_t)((pay[82]));
        _b9755[6] = (uint8_t)((pay[83]));
        hex_of(_b9755, 7, _s0); }
        strcpy(_s1, _T10P846RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P846R rtab");
        }
        for (long _i9756 = 0; _i9756 < _T10P846CR_N; _i9756++) {
            b = _T10P846CR[_i9756][0]; v = _T10P846CR[_i9756][1];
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
        { uint8_t _b9757[6];
        _b9757[0] = (uint8_t)((pay[10]));
        _b9757[1] = (uint8_t)((pay[11]));
        _b9757[2] = (uint8_t)((pay[84]));
        _b9757[3] = (uint8_t)((pay[85]));
        _b9757[4] = (uint8_t)((pay[86]));
        _b9757[5] = (uint8_t)((pay[87]));
        hex_of(_b9757, 6, _s0); }
        strcpy(_s1, _T10P847MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847A mtab");
        }
        for (long _i9758 = 0; _i9758 < _T10P847CA_N; _i9758++) {
            b = _T10P847CA[_i9758][0]; v = _T10P847CA[_i9758][1];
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
        { uint8_t _b9759[5];
        _b9759[0] = (uint8_t)((pay[11]));
        _b9759[1] = (uint8_t)((pay[84]));
        _b9759[2] = (uint8_t)((pay[85]));
        _b9759[3] = (uint8_t)((pay[86]));
        _b9759[4] = (uint8_t)((pay[87]));
        hex_of(_b9759, 5, _s0); }
        strcpy(_s1, _T10P847MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847A2 mtab");
        }
        for (long _i9760 = 0; _i9760 < _T10P847CA2_N; _i9760++) {
            b = _T10P847CA2[_i9760][0]; v = _T10P847CA2[_i9760][1];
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
        { uint8_t _b9761[6];
        _b9761[0] = (uint8_t)((pay[10]));
        _b9761[1] = (uint8_t)((pay[11]));
        _b9761[2] = (uint8_t)((pay[84]));
        _b9761[3] = (uint8_t)((pay[85]));
        _b9761[4] = (uint8_t)((pay[86]));
        _b9761[5] = (uint8_t)((pay[87]));
        hex_of(_b9761, 6, _s0); }
        strcpy(_s1, _T10P847MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847A3 mtab");
        }
        for (long _i9762 = 0; _i9762 < _T10P847CA3_N; _i9762++) {
            b = _T10P847CA3[_i9762][0]; v = _T10P847CA3[_i9762][1];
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
        { uint8_t _b9763[5];
        _b9763[0] = (uint8_t)((pay[11]));
        _b9763[1] = (uint8_t)((pay[84]));
        _b9763[2] = (uint8_t)((pay[85]));
        _b9763[3] = (uint8_t)((pay[86]));
        _b9763[4] = (uint8_t)((pay[87]));
        hex_of(_b9763, 5, _s0); }
        strcpy(_s1, _T10P847MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847A4 mtab");
        }
        for (long _i9764 = 0; _i9764 < _T10P847CA4_N; _i9764++) {
            b = _T10P847CA4[_i9764][0]; v = _T10P847CA4[_i9764][1];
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
        { uint8_t _b9765[4];
        _b9765[0] = (uint8_t)((pay[88]));
        _b9765[1] = (uint8_t)((pay[89]));
        _b9765[2] = (uint8_t)((pay[90]));
        _b9765[3] = (uint8_t)((pay[91]));
        hex_of(_b9765, 4, _s0); }
        strcpy(_s1, _T10P847MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847C mtab");
        }
        for (long _i9766 = 0; _i9766 < _T10P847CC_N; _i9766++) {
            b = _T10P847CC[_i9766][0]; v = _T10P847CC[_i9766][1];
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
        { uint8_t _b9767[8];
        _b9767[0] = (uint8_t)((pay[12]));
        _b9767[1] = (uint8_t)((pay[13]));
        _b9767[2] = (uint8_t)((pay[14]));
        _b9767[3] = (uint8_t)((pay[15]));
        _b9767[4] = (uint8_t)((pay[84]));
        _b9767[5] = (uint8_t)((pay[85]));
        _b9767[6] = (uint8_t)((pay[86]));
        _b9767[7] = (uint8_t)((pay[87]));
        hex_of(_b9767, 8, _s0); }
        strcpy(_s1, _T10P847MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q mtab");
        }
        for (long _i9768 = 0; _i9768 < _T10P847CQ_N; _i9768++) {
            b = _T10P847CQ[_i9768][0]; v = _T10P847CQ[_i9768][1];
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
        { uint8_t _b9769[7];
        _b9769[0] = (uint8_t)((pay[12]));
        _b9769[1] = (uint8_t)((pay[13]));
        _b9769[2] = (uint8_t)((pay[14]));
        _b9769[3] = (uint8_t)((pay[84]));
        _b9769[4] = (uint8_t)((pay[85]));
        _b9769[5] = (uint8_t)((pay[86]));
        _b9769[6] = (uint8_t)((pay[87]));
        hex_of(_b9769, 7, _s0); }
        strcpy(_s1, _T10P847MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q2 mtab");
        }
        for (long _i9770 = 0; _i9770 < _T10P847CQ2_N; _i9770++) {
            b = _T10P847CQ2[_i9770][0]; v = _T10P847CQ2[_i9770][1];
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
        { uint8_t _b9771[8];
        _b9771[0] = (uint8_t)((pay[12]));
        _b9771[1] = (uint8_t)((pay[13]));
        _b9771[2] = (uint8_t)((pay[14]));
        _b9771[3] = (uint8_t)((pay[15]));
        _b9771[4] = (uint8_t)((pay[84]));
        _b9771[5] = (uint8_t)((pay[85]));
        _b9771[6] = (uint8_t)((pay[86]));
        _b9771[7] = (uint8_t)((pay[87]));
        hex_of(_b9771, 8, _s0); }
        strcpy(_s1, _T10P847MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q3 mtab");
        }
        for (long _i9772 = 0; _i9772 < _T10P847CQ3_N; _i9772++) {
            b = _T10P847CQ3[_i9772][0]; v = _T10P847CQ3[_i9772][1];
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
        { uint8_t _b9773[7];
        _b9773[0] = (uint8_t)((pay[12]));
        _b9773[1] = (uint8_t)((pay[13]));
        _b9773[2] = (uint8_t)((pay[14]));
        _b9773[3] = (uint8_t)((pay[84]));
        _b9773[4] = (uint8_t)((pay[85]));
        _b9773[5] = (uint8_t)((pay[86]));
        _b9773[6] = (uint8_t)((pay[87]));
        hex_of(_b9773, 7, _s0); }
        strcpy(_s1, _T10P847MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q4 mtab");
        }
        for (long _i9774 = 0; _i9774 < _T10P847CQ4_N; _i9774++) {
            b = _T10P847CQ4[_i9774][0]; v = _T10P847CQ4[_i9774][1];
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
        { uint8_t _b9775[8];
        _b9775[0] = (uint8_t)((pay[12]));
        _b9775[1] = (uint8_t)((pay[13]));
        _b9775[2] = (uint8_t)((pay[14]));
        _b9775[3] = (uint8_t)((pay[15]));
        _b9775[4] = (uint8_t)((pay[84]));
        _b9775[5] = (uint8_t)((pay[85]));
        _b9775[6] = (uint8_t)((pay[86]));
        _b9775[7] = (uint8_t)((pay[87]));
        hex_of(_b9775, 8, _s0); }
        strcpy(_s1, _T10P847MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q5 mtab");
        }
        for (long _i9776 = 0; _i9776 < _T10P847CQ5_N; _i9776++) {
            b = _T10P847CQ5[_i9776][0]; v = _T10P847CQ5[_i9776][1];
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
        { uint8_t _b9777[7];
        _b9777[0] = (uint8_t)((pay[12]));
        _b9777[1] = (uint8_t)((pay[13]));
        _b9777[2] = (uint8_t)((pay[14]));
        _b9777[3] = (uint8_t)((pay[84]));
        _b9777[4] = (uint8_t)((pay[85]));
        _b9777[5] = (uint8_t)((pay[86]));
        _b9777[6] = (uint8_t)((pay[87]));
        hex_of(_b9777, 7, _s0); }
        strcpy(_s1, _T10P847MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q6 mtab");
        }
        for (long _i9778 = 0; _i9778 < _T10P847CQ6_N; _i9778++) {
            b = _T10P847CQ6[_i9778][0]; v = _T10P847CQ6[_i9778][1];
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
        { uint8_t _b9779[8];
        _b9779[0] = (uint8_t)((pay[12]));
        _b9779[1] = (uint8_t)((pay[13]));
        _b9779[2] = (uint8_t)((pay[14]));
        _b9779[3] = (uint8_t)((pay[15]));
        _b9779[4] = (uint8_t)((pay[84]));
        _b9779[5] = (uint8_t)((pay[85]));
        _b9779[6] = (uint8_t)((pay[86]));
        _b9779[7] = (uint8_t)((pay[87]));
        hex_of(_b9779, 8, _s0); }
        strcpy(_s1, _T10P847MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q7 mtab");
        }
        for (long _i9780 = 0; _i9780 < _T10P847CQ7_N; _i9780++) {
            b = _T10P847CQ7[_i9780][0]; v = _T10P847CQ7[_i9780][1];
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
        { uint8_t _b9781[7];
        _b9781[0] = (uint8_t)((pay[12]));
        _b9781[1] = (uint8_t)((pay[13]));
        _b9781[2] = (uint8_t)((pay[14]));
        _b9781[3] = (uint8_t)((pay[84]));
        _b9781[4] = (uint8_t)((pay[85]));
        _b9781[5] = (uint8_t)((pay[86]));
        _b9781[6] = (uint8_t)((pay[87]));
        hex_of(_b9781, 7, _s0); }
        strcpy(_s1, _T10P847MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847Q8 mtab");
        }
        for (long _i9782 = 0; _i9782 < _T10P847CQ8_N; _i9782++) {
            b = _T10P847CQ8[_i9782][0]; v = _T10P847CQ8[_i9782][1];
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
        { uint8_t _b9783[7];
        _b9783[0] = (uint8_t)((pay[20]));
        _b9783[1] = (uint8_t)((pay[21]));
        _b9783[2] = (uint8_t)((pay[22]));
        _b9783[3] = (uint8_t)((pay[84]));
        _b9783[4] = (uint8_t)((pay[85]));
        _b9783[5] = (uint8_t)((pay[86]));
        _b9783[6] = (uint8_t)((pay[87]));
        hex_of(_b9783, 7, _s0); }
        strcpy(_s1, _T10P847MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847R mtab");
        }
        { uint8_t _b9784[10];
        _b9784[0] = (uint8_t)((pay[0]));
        _b9784[1] = (uint8_t)((pay[1]));
        _b9784[2] = (uint8_t)((pay[12]));
        _b9784[3] = (uint8_t)((pay[13]));
        _b9784[4] = (uint8_t)((pay[14]));
        _b9784[5] = (uint8_t)((pay[15]));
        _b9784[6] = (uint8_t)((pay[80]));
        _b9784[7] = (uint8_t)((pay[81]));
        _b9784[8] = (uint8_t)((pay[82]));
        _b9784[9] = (uint8_t)((pay[83]));
        hex_of(_b9784, 10, _s0); }
        strcpy(_s1, _T10P847RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P847R rtab");
        }
        for (long _i9785 = 0; _i9785 < _T10P847CR_N; _i9785++) {
            b = _T10P847CR[_i9785][0]; v = _T10P847CR[_i9785][1];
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
        { uint8_t _b9786[7];
        _b9786[0] = (uint8_t)((pay[32]));
        _b9786[1] = (uint8_t)((pay[33]));
        _b9786[2] = (uint8_t)((pay[34]));
        _b9786[3] = (uint8_t)((pay[84]));
        _b9786[4] = (uint8_t)((pay[85]));
        _b9786[5] = (uint8_t)((pay[86]));
        _b9786[6] = (uint8_t)((pay[87]));
        hex_of(_b9786, 7, _s0); }
        strcpy(_s1, _T10P848MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848A mtab");
        }
        for (long _i9787 = 0; _i9787 < _T10P848CA_N; _i9787++) {
            b = _T10P848CA[_i9787][0]; v = _T10P848CA[_i9787][1];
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
        { uint8_t _b9788[4];
        _b9788[0] = (uint8_t)((pay[88]));
        _b9788[1] = (uint8_t)((pay[89]));
        _b9788[2] = (uint8_t)((pay[90]));
        _b9788[3] = (uint8_t)((pay[91]));
        hex_of(_b9788, 4, _s0); }
        strcpy(_s1, _T10P848MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848C mtab");
        }
        for (long _i9789 = 0; _i9789 < _T10P848CC_N; _i9789++) {
            b = _T10P848CC[_i9789][0]; v = _T10P848CC[_i9789][1];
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
        { uint8_t _b9790[7];
        _b9790[0] = (uint8_t)((pay[36]));
        _b9790[1] = (uint8_t)((pay[37]));
        _b9790[2] = (uint8_t)((pay[38]));
        _b9790[3] = (uint8_t)((pay[84]));
        _b9790[4] = (uint8_t)((pay[85]));
        _b9790[5] = (uint8_t)((pay[86]));
        _b9790[6] = (uint8_t)((pay[87]));
        hex_of(_b9790, 7, _s0); }
        strcpy(_s1, _T10P848MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848Q mtab");
        }
        { uint8_t _b9791[4];
        _b9791[0] = (uint8_t)((pay[88]));
        _b9791[1] = (uint8_t)((pay[89]));
        _b9791[2] = (uint8_t)((pay[90]));
        _b9791[3] = (uint8_t)((pay[91]));
        hex_of(_b9791, 4, _s0); }
        strcpy(_s1, _T10P848RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848Q rtab");
        }
        for (long _i9792 = 0; _i9792 < _T10P848CQ_N; _i9792++) {
            b = _T10P848CQ[_i9792][0]; v = _T10P848CQ[_i9792][1];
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
        { uint8_t _b9793[6];
        _b9793[0] = (uint8_t)((pay[44]));
        _b9793[1] = (uint8_t)((pay[45]));
        _b9793[2] = (uint8_t)((pay[84]));
        _b9793[3] = (uint8_t)((pay[85]));
        _b9793[4] = (uint8_t)((pay[86]));
        _b9793[5] = (uint8_t)((pay[87]));
        hex_of(_b9793, 6, _s0); }
        strcpy(_s1, _T10P848MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848R mtab");
        }
        { uint8_t _b9794[7];
        _b9794[0] = (uint8_t)((pay[36]));
        _b9794[1] = (uint8_t)((pay[37]));
        _b9794[2] = (uint8_t)((pay[38]));
        _b9794[3] = (uint8_t)((pay[80]));
        _b9794[4] = (uint8_t)((pay[81]));
        _b9794[5] = (uint8_t)((pay[82]));
        _b9794[6] = (uint8_t)((pay[83]));
        hex_of(_b9794, 7, _s0); }
        strcpy(_s1, _T10P848RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P848R rtab");
        }
        for (long _i9795 = 0; _i9795 < _T10P848CR_N; _i9795++) {
            b = _T10P848CR[_i9795][0]; v = _T10P848CR[_i9795][1];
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
        { uint8_t _b9796[7];
        _b9796[0] = (uint8_t)((pay[52]));
        _b9796[1] = (uint8_t)((pay[53]));
        _b9796[2] = (uint8_t)((pay[54]));
        _b9796[3] = (uint8_t)((pay[84]));
        _b9796[4] = (uint8_t)((pay[85]));
        _b9796[5] = (uint8_t)((pay[86]));
        _b9796[6] = (uint8_t)((pay[87]));
        hex_of(_b9796, 7, _s0); }
        strcpy(_s1, _T10P849MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849A mtab");
        }
        for (long _i9797 = 0; _i9797 < _T10P849CA_N; _i9797++) {
            b = _T10P849CA[_i9797][0]; v = _T10P849CA[_i9797][1];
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
        { uint8_t _b9798[4];
        _b9798[0] = (uint8_t)((pay[88]));
        _b9798[1] = (uint8_t)((pay[89]));
        _b9798[2] = (uint8_t)((pay[90]));
        _b9798[3] = (uint8_t)((pay[91]));
        hex_of(_b9798, 4, _s0); }
        strcpy(_s1, _T10P849MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849C mtab");
        }
        for (long _i9799 = 0; _i9799 < _T10P849CC_N; _i9799++) {
            b = _T10P849CC[_i9799][0]; v = _T10P849CC[_i9799][1];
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
        { uint8_t _b9800[8];
        _b9800[0] = (uint8_t)((pay[56]));
        _b9800[1] = (uint8_t)((pay[57]));
        _b9800[2] = (uint8_t)((pay[58]));
        _b9800[3] = (uint8_t)((pay[59]));
        _b9800[4] = (uint8_t)((pay[84]));
        _b9800[5] = (uint8_t)((pay[85]));
        _b9800[6] = (uint8_t)((pay[86]));
        _b9800[7] = (uint8_t)((pay[87]));
        hex_of(_b9800, 8, _s0); }
        strcpy(_s1, _T10P849MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849Q mtab");
        }
        { uint8_t _b9801[4];
        _b9801[0] = (uint8_t)((pay[88]));
        _b9801[1] = (uint8_t)((pay[89]));
        _b9801[2] = (uint8_t)((pay[90]));
        _b9801[3] = (uint8_t)((pay[91]));
        hex_of(_b9801, 4, _s0); }
        strcpy(_s1, _T10P849RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849Q rtab");
        }
        for (long _i9802 = 0; _i9802 < _T10P849CQ_N; _i9802++) {
            b = _T10P849CQ[_i9802][0]; v = _T10P849CQ[_i9802][1];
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
        { uint8_t _b9803[11];
        _b9803[0] = (uint8_t)((pay[0]));
        _b9803[1] = (uint8_t)((pay[1]));
        _b9803[2] = (uint8_t)((pay[10]));
        _b9803[3] = (uint8_t)((pay[11]));
        _b9803[4] = (uint8_t)((pay[12]));
        _b9803[5] = (uint8_t)((pay[13]));
        _b9803[6] = (uint8_t)((pay[14]));
        _b9803[7] = (uint8_t)((pay[84]));
        _b9803[8] = (uint8_t)((pay[85]));
        _b9803[9] = (uint8_t)((pay[86]));
        _b9803[10] = (uint8_t)((pay[87]));
        hex_of(_b9803, 11, _s0); }
        strcpy(_s1, _T10P849MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849R mtab");
        }
        { uint8_t _b9804[8];
        _b9804[0] = (uint8_t)((pay[56]));
        _b9804[1] = (uint8_t)((pay[57]));
        _b9804[2] = (uint8_t)((pay[58]));
        _b9804[3] = (uint8_t)((pay[59]));
        _b9804[4] = (uint8_t)((pay[80]));
        _b9804[5] = (uint8_t)((pay[81]));
        _b9804[6] = (uint8_t)((pay[82]));
        _b9804[7] = (uint8_t)((pay[83]));
        hex_of(_b9804, 8, _s0); }
        strcpy(_s1, _T10P849RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P849R rtab");
        }
        for (long _i9805 = 0; _i9805 < _T10P849CR_N; _i9805++) {
            b = _T10P849CR[_i9805][0]; v = _T10P849CR[_i9805][1];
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
        { uint8_t _b9806[8];
        _b9806[0] = (uint8_t)((pay[12]));
        _b9806[1] = (uint8_t)((pay[13]));
        _b9806[2] = (uint8_t)((pay[14]));
        _b9806[3] = (uint8_t)((pay[15]));
        _b9806[4] = (uint8_t)((pay[84]));
        _b9806[5] = (uint8_t)((pay[85]));
        _b9806[6] = (uint8_t)((pay[86]));
        _b9806[7] = (uint8_t)((pay[87]));
        hex_of(_b9806, 8, _s0); }
        strcpy(_s1, _T10P850MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850A mtab");
        }
        for (long _i9807 = 0; _i9807 < _T10P850CA_N; _i9807++) {
            b = _T10P850CA[_i9807][0]; v = _T10P850CA[_i9807][1];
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
        { uint8_t _b9808[4];
        _b9808[0] = (uint8_t)((pay[88]));
        _b9808[1] = (uint8_t)((pay[89]));
        _b9808[2] = (uint8_t)((pay[90]));
        _b9808[3] = (uint8_t)((pay[91]));
        hex_of(_b9808, 4, _s0); }
        strcpy(_s1, _T10P850MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850C mtab");
        }
        for (long _i9809 = 0; _i9809 < _T10P850CC_N; _i9809++) {
            b = _T10P850CC[_i9809][0]; v = _T10P850CC[_i9809][1];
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
        { uint8_t _b9810[8];
        _b9810[0] = (uint8_t)((pay[24]));
        _b9810[1] = (uint8_t)((pay[25]));
        _b9810[2] = (uint8_t)((pay[26]));
        _b9810[3] = (uint8_t)((pay[27]));
        _b9810[4] = (uint8_t)((pay[84]));
        _b9810[5] = (uint8_t)((pay[85]));
        _b9810[6] = (uint8_t)((pay[86]));
        _b9810[7] = (uint8_t)((pay[87]));
        hex_of(_b9810, 8, _s0); }
        strcpy(_s1, _T10P850MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850Q mtab");
        }
        { uint8_t _b9811[4];
        _b9811[0] = (uint8_t)((pay[88]));
        _b9811[1] = (uint8_t)((pay[89]));
        _b9811[2] = (uint8_t)((pay[90]));
        _b9811[3] = (uint8_t)((pay[91]));
        hex_of(_b9811, 4, _s0); }
        strcpy(_s1, _T10P850RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850Q rtab");
        }
        for (long _i9812 = 0; _i9812 < _T10P850CQ_N; _i9812++) {
            b = _T10P850CQ[_i9812][0]; v = _T10P850CQ[_i9812][1];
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
        { uint8_t _b9813[8];
        _b9813[0] = (uint8_t)((pay[32]));
        _b9813[1] = (uint8_t)((pay[33]));
        _b9813[2] = (uint8_t)((pay[34]));
        _b9813[3] = (uint8_t)((pay[35]));
        _b9813[4] = (uint8_t)((pay[80]));
        _b9813[5] = (uint8_t)((pay[81]));
        _b9813[6] = (uint8_t)((pay[82]));
        _b9813[7] = (uint8_t)((pay[83]));
        hex_of(_b9813, 8, _s0); }
        strcpy(_s1, _T10P850MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850R mtab");
        }
        { uint8_t _b9814[8];
        _b9814[0] = (uint8_t)((pay[24]));
        _b9814[1] = (uint8_t)((pay[25]));
        _b9814[2] = (uint8_t)((pay[26]));
        _b9814[3] = (uint8_t)((pay[27]));
        _b9814[4] = (uint8_t)((pay[84]));
        _b9814[5] = (uint8_t)((pay[85]));
        _b9814[6] = (uint8_t)((pay[86]));
        _b9814[7] = (uint8_t)((pay[87]));
        hex_of(_b9814, 8, _s0); }
        strcpy(_s1, _T10P850RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850R rtab");
        }
        for (long _i9815 = 0; _i9815 < _T10P850CR_N; _i9815++) {
            b = _T10P850CR[_i9815][0]; v = _T10P850CR[_i9815][1];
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
        { uint8_t _b9816[9];
        _b9816[0] = (uint8_t)((pay[36]));
        _b9816[1] = (uint8_t)((pay[37]));
        _b9816[2] = (uint8_t)((pay[38]));
        _b9816[3] = (uint8_t)((pay[39]));
        _b9816[4] = (uint8_t)((pay[40]));
        _b9816[5] = (uint8_t)((pay[84]));
        _b9816[6] = (uint8_t)((pay[85]));
        _b9816[7] = (uint8_t)((pay[86]));
        _b9816[8] = (uint8_t)((pay[87]));
        hex_of(_b9816, 9, _s0); }
        strcpy(_s1, _T10P851MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851A mtab");
        }
        for (long _i9817 = 0; _i9817 < _T10P851CA_N; _i9817++) {
            b = _T10P851CA[_i9817][0]; v = _T10P851CA[_i9817][1];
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
        { uint8_t _b9818[4];
        _b9818[0] = (uint8_t)((pay[88]));
        _b9818[1] = (uint8_t)((pay[89]));
        _b9818[2] = (uint8_t)((pay[90]));
        _b9818[3] = (uint8_t)((pay[91]));
        hex_of(_b9818, 4, _s0); }
        strcpy(_s1, _T10P851MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851C mtab");
        }
        for (long _i9819 = 0; _i9819 < _T10P851CC_N; _i9819++) {
            b = _T10P851CC[_i9819][0]; v = _T10P851CC[_i9819][1];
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
        { uint8_t _b9820[9];
        _b9820[0] = (uint8_t)((pay[44]));
        _b9820[1] = (uint8_t)((pay[45]));
        _b9820[2] = (uint8_t)((pay[46]));
        _b9820[3] = (uint8_t)((pay[47]));
        _b9820[4] = (uint8_t)((pay[48]));
        _b9820[5] = (uint8_t)((pay[84]));
        _b9820[6] = (uint8_t)((pay[85]));
        _b9820[7] = (uint8_t)((pay[86]));
        _b9820[8] = (uint8_t)((pay[87]));
        hex_of(_b9820, 9, _s0); }
        strcpy(_s1, _T10P851MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851Q mtab");
        }
        { uint8_t _b9821[4];
        _b9821[0] = (uint8_t)((pay[88]));
        _b9821[1] = (uint8_t)((pay[89]));
        _b9821[2] = (uint8_t)((pay[90]));
        _b9821[3] = (uint8_t)((pay[91]));
        hex_of(_b9821, 4, _s0); }
        strcpy(_s1, _T10P851RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851Q rtab");
        }
        for (long _i9822 = 0; _i9822 < _T10P851CQ_N; _i9822++) {
            b = _T10P851CQ[_i9822][0]; v = _T10P851CQ[_i9822][1];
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
        { uint8_t _b9823[9];
        _b9823[0] = (uint8_t)((pay[51]));
        _b9823[1] = (uint8_t)((pay[52]));
        _b9823[2] = (uint8_t)((pay[53]));
        _b9823[3] = (uint8_t)((pay[54]));
        _b9823[4] = (uint8_t)((pay[55]));
        _b9823[5] = (uint8_t)((pay[80]));
        _b9823[6] = (uint8_t)((pay[81]));
        _b9823[7] = (uint8_t)((pay[82]));
        _b9823[8] = (uint8_t)((pay[83]));
        hex_of(_b9823, 9, _s0); }
        strcpy(_s1, _T10P851MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851R mtab");
        }
        { uint8_t _b9824[9];
        _b9824[0] = (uint8_t)((pay[44]));
        _b9824[1] = (uint8_t)((pay[45]));
        _b9824[2] = (uint8_t)((pay[46]));
        _b9824[3] = (uint8_t)((pay[47]));
        _b9824[4] = (uint8_t)((pay[48]));
        _b9824[5] = (uint8_t)((pay[84]));
        _b9824[6] = (uint8_t)((pay[85]));
        _b9824[7] = (uint8_t)((pay[86]));
        _b9824[8] = (uint8_t)((pay[87]));
        hex_of(_b9824, 9, _s0); }
        strcpy(_s1, _T10P851RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851R rtab");
        }
        for (long _i9825 = 0; _i9825 < _T10P851CR_N; _i9825++) {
            b = _T10P851CR[_i9825][0]; v = _T10P851CR[_i9825][1];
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
        { uint8_t _b9826[9];
        _b9826[0] = (uint8_t)((pay[6]));
        _b9826[1] = (uint8_t)((pay[56]));
        _b9826[2] = (uint8_t)((pay[57]));
        _b9826[3] = (uint8_t)((pay[58]));
        _b9826[4] = (uint8_t)((pay[59]));
        _b9826[5] = (uint8_t)((pay[84]));
        _b9826[6] = (uint8_t)((pay[85]));
        _b9826[7] = (uint8_t)((pay[86]));
        _b9826[8] = (uint8_t)((pay[87]));
        hex_of(_b9826, 9, _s0); }
        strcpy(_s1, _T10P852MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852A mtab");
        }
        for (long _i9827 = 0; _i9827 < _T10P852CA_N; _i9827++) {
            b = _T10P852CA[_i9827][0]; v = _T10P852CA[_i9827][1];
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
        { uint8_t _b9828[4];
        _b9828[0] = (uint8_t)((pay[88]));
        _b9828[1] = (uint8_t)((pay[89]));
        _b9828[2] = (uint8_t)((pay[90]));
        _b9828[3] = (uint8_t)((pay[91]));
        hex_of(_b9828, 4, _s0); }
        strcpy(_s1, _T10P852MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852C mtab");
        }
        for (long _i9829 = 0; _i9829 < _T10P852CC_N; _i9829++) {
            b = _T10P852CC[_i9829][0]; v = _T10P852CC[_i9829][1];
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
        { uint8_t _b9830[6];
        _b9830[0] = (uint8_t)((pay[10]));
        _b9830[1] = (uint8_t)((pay[11]));
        _b9830[2] = (uint8_t)((pay[84]));
        _b9830[3] = (uint8_t)((pay[85]));
        _b9830[4] = (uint8_t)((pay[86]));
        _b9830[5] = (uint8_t)((pay[87]));
        hex_of(_b9830, 6, _s0); }
        strcpy(_s1, _T10P852MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q mtab");
        }
        for (long _i9831 = 0; _i9831 < _T10P852CQ_N; _i9831++) {
            b = _T10P852CQ[_i9831][0]; v = _T10P852CQ[_i9831][1];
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
        { uint8_t _b9832[6];
        _b9832[0] = (uint8_t)((pay[10]));
        _b9832[1] = (uint8_t)((pay[11]));
        _b9832[2] = (uint8_t)((pay[84]));
        _b9832[3] = (uint8_t)((pay[85]));
        _b9832[4] = (uint8_t)((pay[86]));
        _b9832[5] = (uint8_t)((pay[87]));
        hex_of(_b9832, 6, _s0); }
        strcpy(_s1, _T10P852MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q2 mtab");
        }
        for (long _i9833 = 0; _i9833 < _T10P852CQ2_N; _i9833++) {
            b = _T10P852CQ2[_i9833][0]; v = _T10P852CQ2[_i9833][1];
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
        { uint8_t _b9834[6];
        _b9834[0] = (uint8_t)((pay[10]));
        _b9834[1] = (uint8_t)((pay[11]));
        _b9834[2] = (uint8_t)((pay[84]));
        _b9834[3] = (uint8_t)((pay[85]));
        _b9834[4] = (uint8_t)((pay[86]));
        _b9834[5] = (uint8_t)((pay[87]));
        hex_of(_b9834, 6, _s0); }
        strcpy(_s1, _T10P852MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q3 mtab");
        }
        for (long _i9835 = 0; _i9835 < _T10P852CQ3_N; _i9835++) {
            b = _T10P852CQ3[_i9835][0]; v = _T10P852CQ3[_i9835][1];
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
        { uint8_t _b9836[6];
        _b9836[0] = (uint8_t)((pay[10]));
        _b9836[1] = (uint8_t)((pay[11]));
        _b9836[2] = (uint8_t)((pay[84]));
        _b9836[3] = (uint8_t)((pay[85]));
        _b9836[4] = (uint8_t)((pay[86]));
        _b9836[5] = (uint8_t)((pay[87]));
        hex_of(_b9836, 6, _s0); }
        strcpy(_s1, _T10P852MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q6 mtab");
        }
        for (long _i9837 = 0; _i9837 < _T10P852CQ6_N; _i9837++) {
            b = _T10P852CQ6[_i9837][0]; v = _T10P852CQ6[_i9837][1];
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
        { uint8_t _b9838[6];
        _b9838[0] = (uint8_t)((pay[10]));
        _b9838[1] = (uint8_t)((pay[11]));
        _b9838[2] = (uint8_t)((pay[84]));
        _b9838[3] = (uint8_t)((pay[85]));
        _b9838[4] = (uint8_t)((pay[86]));
        _b9838[5] = (uint8_t)((pay[87]));
        hex_of(_b9838, 6, _s0); }
        strcpy(_s1, _T10P852MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q7 mtab");
        }
        for (long _i9839 = 0; _i9839 < _T10P852CQ7_N; _i9839++) {
            b = _T10P852CQ7[_i9839][0]; v = _T10P852CQ7[_i9839][1];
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
        { uint8_t _b9840[6];
        _b9840[0] = (uint8_t)((pay[10]));
        _b9840[1] = (uint8_t)((pay[11]));
        _b9840[2] = (uint8_t)((pay[84]));
        _b9840[3] = (uint8_t)((pay[85]));
        _b9840[4] = (uint8_t)((pay[86]));
        _b9840[5] = (uint8_t)((pay[87]));
        hex_of(_b9840, 6, _s0); }
        strcpy(_s1, _T10P852MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q8 mtab");
        }
        for (long _i9841 = 0; _i9841 < _T10P852CQ8_N; _i9841++) {
            b = _T10P852CQ8[_i9841][0]; v = _T10P852CQ8[_i9841][1];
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
        { uint8_t _b9842[6];
        _b9842[0] = (uint8_t)((pay[10]));
        _b9842[1] = (uint8_t)((pay[11]));
        _b9842[2] = (uint8_t)((pay[84]));
        _b9842[3] = (uint8_t)((pay[85]));
        _b9842[4] = (uint8_t)((pay[86]));
        _b9842[5] = (uint8_t)((pay[87]));
        hex_of(_b9842, 6, _s0); }
        strcpy(_s1, _T10P852MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q11 mtab");
        }
        for (long _i9843 = 0; _i9843 < _T10P852CQ11_N; _i9843++) {
            b = _T10P852CQ11[_i9843][0]; v = _T10P852CQ11[_i9843][1];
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
        { uint8_t _b9844[6];
        _b9844[0] = (uint8_t)((pay[10]));
        _b9844[1] = (uint8_t)((pay[11]));
        _b9844[2] = (uint8_t)((pay[84]));
        _b9844[3] = (uint8_t)((pay[85]));
        _b9844[4] = (uint8_t)((pay[86]));
        _b9844[5] = (uint8_t)((pay[87]));
        hex_of(_b9844, 6, _s0); }
        strcpy(_s1, _T10P852MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q12 mtab");
        }
        for (long _i9845 = 0; _i9845 < _T10P852CQ12_N; _i9845++) {
            b = _T10P852CQ12[_i9845][0]; v = _T10P852CQ12[_i9845][1];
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
        { uint8_t _b9846[6];
        _b9846[0] = (uint8_t)((pay[10]));
        _b9846[1] = (uint8_t)((pay[11]));
        _b9846[2] = (uint8_t)((pay[84]));
        _b9846[3] = (uint8_t)((pay[85]));
        _b9846[4] = (uint8_t)((pay[86]));
        _b9846[5] = (uint8_t)((pay[87]));
        hex_of(_b9846, 6, _s0); }
        strcpy(_s1, _T10P852MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q13 mtab");
        }
        for (long _i9847 = 0; _i9847 < _T10P852CQ13_N; _i9847++) {
            b = _T10P852CQ13[_i9847][0]; v = _T10P852CQ13[_i9847][1];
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
        { uint8_t _b9848[6];
        _b9848[0] = (uint8_t)((pay[10]));
        _b9848[1] = (uint8_t)((pay[11]));
        _b9848[2] = (uint8_t)((pay[84]));
        _b9848[3] = (uint8_t)((pay[85]));
        _b9848[4] = (uint8_t)((pay[86]));
        _b9848[5] = (uint8_t)((pay[87]));
        hex_of(_b9848, 6, _s0); }
        strcpy(_s1, _T10P852MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q16 mtab");
        }
        for (long _i9849 = 0; _i9849 < _T10P852CQ16_N; _i9849++) {
            b = _T10P852CQ16[_i9849][0]; v = _T10P852CQ16[_i9849][1];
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
        { uint8_t _b9850[6];
        _b9850[0] = (uint8_t)((pay[10]));
        _b9850[1] = (uint8_t)((pay[11]));
        _b9850[2] = (uint8_t)((pay[84]));
        _b9850[3] = (uint8_t)((pay[85]));
        _b9850[4] = (uint8_t)((pay[86]));
        _b9850[5] = (uint8_t)((pay[87]));
        hex_of(_b9850, 6, _s0); }
        strcpy(_s1, _T10P852MQ17[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q17 mtab");
        }
        for (long _i9851 = 0; _i9851 < _T10P852CQ17_N; _i9851++) {
            b = _T10P852CQ17[_i9851][0]; v = _T10P852CQ17[_i9851][1];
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
        { uint8_t _b9852[6];
        _b9852[0] = (uint8_t)((pay[10]));
        _b9852[1] = (uint8_t)((pay[11]));
        _b9852[2] = (uint8_t)((pay[84]));
        _b9852[3] = (uint8_t)((pay[85]));
        _b9852[4] = (uint8_t)((pay[86]));
        _b9852[5] = (uint8_t)((pay[87]));
        hex_of(_b9852, 6, _s0); }
        strcpy(_s1, _T10P852MQ18[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852Q18 mtab");
        }
        for (long _i9853 = 0; _i9853 < _T10P852CQ18_N; _i9853++) {
            b = _T10P852CQ18[_i9853][0]; v = _T10P852CQ18[_i9853][1];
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
        { uint8_t _b9854[8];
        _b9854[0] = (uint8_t)((pay[16]));
        _b9854[1] = (uint8_t)((pay[17]));
        _b9854[2] = (uint8_t)((pay[18]));
        _b9854[3] = (uint8_t)((pay[19]));
        _b9854[4] = (uint8_t)((pay[84]));
        _b9854[5] = (uint8_t)((pay[85]));
        _b9854[6] = (uint8_t)((pay[86]));
        _b9854[7] = (uint8_t)((pay[87]));
        hex_of(_b9854, 8, _s0); }
        strcpy(_s1, _T10P852MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852R mtab");
        }
        { uint8_t _b9855[9];
        _b9855[0] = (uint8_t)((pay[0]));
        _b9855[1] = (uint8_t)((pay[1]));
        _b9855[2] = (uint8_t)((pay[10]));
        _b9855[3] = (uint8_t)((pay[11]));
        _b9855[4] = (uint8_t)((pay[12]));
        _b9855[5] = (uint8_t)((pay[80]));
        _b9855[6] = (uint8_t)((pay[81]));
        _b9855[7] = (uint8_t)((pay[82]));
        _b9855[8] = (uint8_t)((pay[83]));
        hex_of(_b9855, 9, _s0); }
        strcpy(_s1, _T10P852RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P852R rtab");
        }
        for (long _i9856 = 0; _i9856 < _T10P852CR_N; _i9856++) {
            b = _T10P852CR[_i9856][0]; v = _T10P852CR[_i9856][1];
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
        { uint8_t _b9857[9];
        _b9857[0] = (uint8_t)((pay[24]));
        _b9857[1] = (uint8_t)((pay[25]));
        _b9857[2] = (uint8_t)((pay[26]));
        _b9857[3] = (uint8_t)((pay[27]));
        _b9857[4] = (uint8_t)((pay[28]));
        _b9857[5] = (uint8_t)((pay[84]));
        _b9857[6] = (uint8_t)((pay[85]));
        _b9857[7] = (uint8_t)((pay[86]));
        _b9857[8] = (uint8_t)((pay[87]));
        hex_of(_b9857, 9, _s0); }
        strcpy(_s1, _T10P853MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853A mtab");
        }
        for (long _i9858 = 0; _i9858 < _T10P853CA_N; _i9858++) {
            b = _T10P853CA[_i9858][0]; v = _T10P853CA[_i9858][1];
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
        { uint8_t _b9859[4];
        _b9859[0] = (uint8_t)((pay[88]));
        _b9859[1] = (uint8_t)((pay[89]));
        _b9859[2] = (uint8_t)((pay[90]));
        _b9859[3] = (uint8_t)((pay[91]));
        hex_of(_b9859, 4, _s0); }
        strcpy(_s1, _T10P853MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853C mtab");
        }
        for (long _i9860 = 0; _i9860 < _T10P853CC_N; _i9860++) {
            b = _T10P853CC[_i9860][0]; v = _T10P853CC[_i9860][1];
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
        { uint8_t _b9861[7];
        _b9861[0] = (uint8_t)((pay[32]));
        _b9861[1] = (uint8_t)((pay[33]));
        _b9861[2] = (uint8_t)((pay[34]));
        _b9861[3] = (uint8_t)((pay[84]));
        _b9861[4] = (uint8_t)((pay[85]));
        _b9861[5] = (uint8_t)((pay[86]));
        _b9861[6] = (uint8_t)((pay[87]));
        hex_of(_b9861, 7, _s0); }
        strcpy(_s1, _T10P853MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853Q mtab");
        }
        { uint8_t _b9862[4];
        _b9862[0] = (uint8_t)((pay[88]));
        _b9862[1] = (uint8_t)((pay[89]));
        _b9862[2] = (uint8_t)((pay[90]));
        _b9862[3] = (uint8_t)((pay[91]));
        hex_of(_b9862, 4, _s0); }
        strcpy(_s1, _T10P853RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853Q rtab");
        }
        for (long _i9863 = 0; _i9863 < _T10P853CQ_N; _i9863++) {
            b = _T10P853CQ[_i9863][0]; v = _T10P853CQ[_i9863][1];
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
        { uint8_t _b9864[9];
        _b9864[0] = (uint8_t)((pay[32]));
        _b9864[1] = (uint8_t)((pay[33]));
        _b9864[2] = (uint8_t)((pay[34]));
        _b9864[3] = (uint8_t)((pay[38]));
        _b9864[4] = (uint8_t)((pay[39]));
        _b9864[5] = (uint8_t)((pay[84]));
        _b9864[6] = (uint8_t)((pay[85]));
        _b9864[7] = (uint8_t)((pay[86]));
        _b9864[8] = (uint8_t)((pay[87]));
        hex_of(_b9864, 9, _s0); }
        strcpy(_s1, _T10P853MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853R mtab");
        }
        { uint8_t _b9865[9];
        _b9865[0] = (uint8_t)((pay[24]));
        _b9865[1] = (uint8_t)((pay[25]));
        _b9865[2] = (uint8_t)((pay[26]));
        _b9865[3] = (uint8_t)((pay[27]));
        _b9865[4] = (uint8_t)((pay[31]));
        _b9865[5] = (uint8_t)((pay[80]));
        _b9865[6] = (uint8_t)((pay[81]));
        _b9865[7] = (uint8_t)((pay[82]));
        _b9865[8] = (uint8_t)((pay[83]));
        hex_of(_b9865, 9, _s0); }
        strcpy(_s1, _T10P853RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P853R rtab");
        }
        for (long _i9866 = 0; _i9866 < _T10P853CR_N; _i9866++) {
            b = _T10P853CR[_i9866][0]; v = _T10P853CR[_i9866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P853R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P853R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        { uint8_t _b9867[6];
        _b9867[0] = (uint8_t)((pay[44]));
        _b9867[1] = (uint8_t)((pay[45]));
        _b9867[2] = (uint8_t)((pay[84]));
        _b9867[3] = (uint8_t)((pay[85]));
        _b9867[4] = (uint8_t)((pay[86]));
        _b9867[5] = (uint8_t)((pay[87]));
        hex_of(_b9867, 6, _s0); }
        strcpy(_s1, _T10P854MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854A mtab");
        }
        for (long _i9868 = 0; _i9868 < _T10P854CA_N; _i9868++) {
            b = _T10P854CA[_i9868][0]; v = _T10P854CA[_i9868][1];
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
        { uint8_t _b9869[4];
        _b9869[0] = (uint8_t)((pay[88]));
        _b9869[1] = (uint8_t)((pay[89]));
        _b9869[2] = (uint8_t)((pay[90]));
        _b9869[3] = (uint8_t)((pay[91]));
        hex_of(_b9869, 4, _s0); }
        strcpy(_s1, _T10P854MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854C mtab");
        }
        for (long _i9870 = 0; _i9870 < _T10P854CC_N; _i9870++) {
            b = _T10P854CC[_i9870][0]; v = _T10P854CC[_i9870][1];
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
        { uint8_t _b9871[9];
        _b9871[0] = (uint8_t)((pay[42]));
        _b9871[1] = (uint8_t)((pay[52]));
        _b9871[2] = (uint8_t)((pay[53]));
        _b9871[3] = (uint8_t)((pay[54]));
        _b9871[4] = (uint8_t)((pay[55]));
        _b9871[5] = (uint8_t)((pay[84]));
        _b9871[6] = (uint8_t)((pay[85]));
        _b9871[7] = (uint8_t)((pay[86]));
        _b9871[8] = (uint8_t)((pay[87]));
        hex_of(_b9871, 9, _s0); }
        strcpy(_s1, _T10P854MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854Q mtab");
        }
        { uint8_t _b9872[3];
        _b9872[0] = (uint8_t)((pay[88]));
        _b9872[1] = (uint8_t)((pay[90]));
        _b9872[2] = (uint8_t)((pay[91]));
        hex_of(_b9872, 3, _s0); }
        strcpy(_s1, _T10P854RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854Q rtab");
        }
        for (long _i9873 = 0; _i9873 < _T10P854CQ_N; _i9873++) {
            b = _T10P854CQ[_i9873][0]; v = _T10P854CQ[_i9873][1];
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
        { uint8_t _b9874[8];
        _b9874[0] = (uint8_t)((pay[56]));
        _b9874[1] = (uint8_t)((pay[57]));
        _b9874[2] = (uint8_t)((pay[58]));
        _b9874[3] = (uint8_t)((pay[59]));
        _b9874[4] = (uint8_t)((pay[84]));
        _b9874[5] = (uint8_t)((pay[85]));
        _b9874[6] = (uint8_t)((pay[86]));
        _b9874[7] = (uint8_t)((pay[87]));
        hex_of(_b9874, 8, _s0); }
        strcpy(_s1, _T10P854MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854R mtab");
        }
        { uint8_t _b9875[9];
        _b9875[0] = (uint8_t)((pay[42]));
        _b9875[1] = (uint8_t)((pay[52]));
        _b9875[2] = (uint8_t)((pay[53]));
        _b9875[3] = (uint8_t)((pay[54]));
        _b9875[4] = (uint8_t)((pay[55]));
        _b9875[5] = (uint8_t)((pay[80]));
        _b9875[6] = (uint8_t)((pay[81]));
        _b9875[7] = (uint8_t)((pay[82]));
        _b9875[8] = (uint8_t)((pay[83]));
        hex_of(_b9875, 9, _s0); }
        strcpy(_s1, _T10P854RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P854R rtab");
        }
        for (long _i9876 = 0; _i9876 < _T10P854CR_N; _i9876++) {
            b = _T10P854CR[_i9876][0]; v = _T10P854CR[_i9876][1];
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
        { uint8_t _b9877[6];
        _b9877[0] = (uint8_t)((pay[10]));
        _b9877[1] = (uint8_t)((pay[11]));
        _b9877[2] = (uint8_t)((pay[84]));
        _b9877[3] = (uint8_t)((pay[85]));
        _b9877[4] = (uint8_t)((pay[86]));
        _b9877[5] = (uint8_t)((pay[87]));
        hex_of(_b9877, 6, _s0); }
        strcpy(_s1, _T10P855MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A2 mtab");
        }
        for (long _i9878 = 0; _i9878 < _T10P855CA2_N; _i9878++) {
            b = _T10P855CA2[_i9878][0]; v = _T10P855CA2[_i9878][1];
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
        { uint8_t _b9879[6];
        _b9879[0] = (uint8_t)((pay[10]));
        _b9879[1] = (uint8_t)((pay[11]));
        _b9879[2] = (uint8_t)((pay[84]));
        _b9879[3] = (uint8_t)((pay[85]));
        _b9879[4] = (uint8_t)((pay[86]));
        _b9879[5] = (uint8_t)((pay[87]));
        hex_of(_b9879, 6, _s0); }
        strcpy(_s1, _T10P855MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A4 mtab");
        }
        for (long _i9880 = 0; _i9880 < _T10P855CA4_N; _i9880++) {
            b = _T10P855CA4[_i9880][0]; v = _T10P855CA4[_i9880][1];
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
        { uint8_t _b9881[6];
        _b9881[0] = (uint8_t)((pay[10]));
        _b9881[1] = (uint8_t)((pay[11]));
        _b9881[2] = (uint8_t)((pay[84]));
        _b9881[3] = (uint8_t)((pay[85]));
        _b9881[4] = (uint8_t)((pay[86]));
        _b9881[5] = (uint8_t)((pay[87]));
        hex_of(_b9881, 6, _s0); }
        strcpy(_s1, _T10P855MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855A5 mtab");
        }
        for (long _i9882 = 0; _i9882 < _T10P855CA5_N; _i9882++) {
            b = _T10P855CA5[_i9882][0]; v = _T10P855CA5[_i9882][1];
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
        { uint8_t _b9883[5];
        _b9883[0] = (uint8_t)((pay[56]));
        _b9883[1] = (uint8_t)((pay[88]));
        _b9883[2] = (uint8_t)((pay[89]));
        _b9883[3] = (uint8_t)((pay[90]));
        _b9883[4] = (uint8_t)((pay[91]));
        hex_of(_b9883, 5, _s0); }
        strcpy(_s1, _T10P855MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855C mtab");
        }
        for (long _i9884 = 0; _i9884 < _T10P855CC_N; _i9884++) {
            b = _T10P855CC[_i9884][0]; v = _T10P855CC[_i9884][1];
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
        { uint8_t _b9885[7];
        _b9885[0] = (uint8_t)((pay[12]));
        _b9885[1] = (uint8_t)((pay[13]));
        _b9885[2] = (uint8_t)((pay[14]));
        _b9885[3] = (uint8_t)((pay[84]));
        _b9885[4] = (uint8_t)((pay[85]));
        _b9885[5] = (uint8_t)((pay[86]));
        _b9885[6] = (uint8_t)((pay[87]));
        hex_of(_b9885, 7, _s0); }
        strcpy(_s1, _T10P855MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q mtab");
        }
        for (long _i9886 = 0; _i9886 < _T10P855CQ_N; _i9886++) {
            b = _T10P855CQ[_i9886][0]; v = _T10P855CQ[_i9886][1];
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
        { uint8_t _b9887[8];
        _b9887[0] = (uint8_t)((pay[12]));
        _b9887[1] = (uint8_t)((pay[13]));
        _b9887[2] = (uint8_t)((pay[14]));
        _b9887[3] = (uint8_t)((pay[15]));
        _b9887[4] = (uint8_t)((pay[84]));
        _b9887[5] = (uint8_t)((pay[85]));
        _b9887[6] = (uint8_t)((pay[86]));
        _b9887[7] = (uint8_t)((pay[87]));
        hex_of(_b9887, 8, _s0); }
        strcpy(_s1, _T10P855MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q2 mtab");
        }
        for (long _i9888 = 0; _i9888 < _T10P855CQ2_N; _i9888++) {
            b = _T10P855CQ2[_i9888][0]; v = _T10P855CQ2[_i9888][1];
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
        { uint8_t _b9889[7];
        _b9889[0] = (uint8_t)((pay[12]));
        _b9889[1] = (uint8_t)((pay[13]));
        _b9889[2] = (uint8_t)((pay[14]));
        _b9889[3] = (uint8_t)((pay[84]));
        _b9889[4] = (uint8_t)((pay[85]));
        _b9889[5] = (uint8_t)((pay[86]));
        _b9889[6] = (uint8_t)((pay[87]));
        hex_of(_b9889, 7, _s0); }
        strcpy(_s1, _T10P855MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q3 mtab");
        }
        for (long _i9890 = 0; _i9890 < _T10P855CQ3_N; _i9890++) {
            b = _T10P855CQ3[_i9890][0]; v = _T10P855CQ3[_i9890][1];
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
        { uint8_t _b9891[8];
        _b9891[0] = (uint8_t)((pay[12]));
        _b9891[1] = (uint8_t)((pay[13]));
        _b9891[2] = (uint8_t)((pay[14]));
        _b9891[3] = (uint8_t)((pay[15]));
        _b9891[4] = (uint8_t)((pay[84]));
        _b9891[5] = (uint8_t)((pay[85]));
        _b9891[6] = (uint8_t)((pay[86]));
        _b9891[7] = (uint8_t)((pay[87]));
        hex_of(_b9891, 8, _s0); }
        strcpy(_s1, _T10P855MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q4 mtab");
        }
        for (long _i9892 = 0; _i9892 < _T10P855CQ4_N; _i9892++) {
            b = _T10P855CQ4[_i9892][0]; v = _T10P855CQ4[_i9892][1];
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
        { uint8_t _b9893[7];
        _b9893[0] = (uint8_t)((pay[12]));
        _b9893[1] = (uint8_t)((pay[13]));
        _b9893[2] = (uint8_t)((pay[14]));
        _b9893[3] = (uint8_t)((pay[84]));
        _b9893[4] = (uint8_t)((pay[85]));
        _b9893[5] = (uint8_t)((pay[86]));
        _b9893[6] = (uint8_t)((pay[87]));
        hex_of(_b9893, 7, _s0); }
        strcpy(_s1, _T10P855MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q5 mtab");
        }
        for (long _i9894 = 0; _i9894 < _T10P855CQ5_N; _i9894++) {
            b = _T10P855CQ5[_i9894][0]; v = _T10P855CQ5[_i9894][1];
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
        { uint8_t _b9895[8];
        _b9895[0] = (uint8_t)((pay[12]));
        _b9895[1] = (uint8_t)((pay[13]));
        _b9895[2] = (uint8_t)((pay[14]));
        _b9895[3] = (uint8_t)((pay[15]));
        _b9895[4] = (uint8_t)((pay[84]));
        _b9895[5] = (uint8_t)((pay[85]));
        _b9895[6] = (uint8_t)((pay[86]));
        _b9895[7] = (uint8_t)((pay[87]));
        hex_of(_b9895, 8, _s0); }
        strcpy(_s1, _T10P855MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q6 mtab");
        }
        for (long _i9896 = 0; _i9896 < _T10P855CQ6_N; _i9896++) {
            b = _T10P855CQ6[_i9896][0]; v = _T10P855CQ6[_i9896][1];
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
        { uint8_t _b9897[7];
        _b9897[0] = (uint8_t)((pay[12]));
        _b9897[1] = (uint8_t)((pay[13]));
        _b9897[2] = (uint8_t)((pay[14]));
        _b9897[3] = (uint8_t)((pay[84]));
        _b9897[4] = (uint8_t)((pay[85]));
        _b9897[5] = (uint8_t)((pay[86]));
        _b9897[6] = (uint8_t)((pay[87]));
        hex_of(_b9897, 7, _s0); }
        strcpy(_s1, _T10P855MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q7 mtab");
        }
        for (long _i9898 = 0; _i9898 < _T10P855CQ7_N; _i9898++) {
            b = _T10P855CQ7[_i9898][0]; v = _T10P855CQ7[_i9898][1];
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
        { uint8_t _b9899[8];
        _b9899[0] = (uint8_t)((pay[12]));
        _b9899[1] = (uint8_t)((pay[13]));
        _b9899[2] = (uint8_t)((pay[14]));
        _b9899[3] = (uint8_t)((pay[15]));
        _b9899[4] = (uint8_t)((pay[84]));
        _b9899[5] = (uint8_t)((pay[85]));
        _b9899[6] = (uint8_t)((pay[86]));
        _b9899[7] = (uint8_t)((pay[87]));
        hex_of(_b9899, 8, _s0); }
        strcpy(_s1, _T10P855MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855Q8 mtab");
        }
        for (long _i9900 = 0; _i9900 < _T10P855CQ8_N; _i9900++) {
            b = _T10P855CQ8[_i9900][0]; v = _T10P855CQ8[_i9900][1];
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
        { uint8_t _b9901[7];
        _b9901[0] = (uint8_t)((pay[20]));
        _b9901[1] = (uint8_t)((pay[21]));
        _b9901[2] = (uint8_t)((pay[22]));
        _b9901[3] = (uint8_t)((pay[84]));
        _b9901[4] = (uint8_t)((pay[85]));
        _b9901[5] = (uint8_t)((pay[86]));
        _b9901[6] = (uint8_t)((pay[87]));
        hex_of(_b9901, 7, _s0); }
        strcpy(_s1, _T10P855MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855R mtab");
        }
        { uint8_t _b9902[10];
        _b9902[0] = (uint8_t)((pay[0]));
        _b9902[1] = (uint8_t)((pay[1]));
        _b9902[2] = (uint8_t)((pay[12]));
        _b9902[3] = (uint8_t)((pay[13]));
        _b9902[4] = (uint8_t)((pay[14]));
        _b9902[5] = (uint8_t)((pay[15]));
        _b9902[6] = (uint8_t)((pay[80]));
        _b9902[7] = (uint8_t)((pay[81]));
        _b9902[8] = (uint8_t)((pay[82]));
        _b9902[9] = (uint8_t)((pay[83]));
        hex_of(_b9902, 10, _s0); }
        strcpy(_s1, _T10P855RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P855R rtab");
        }
        for (long _i9903 = 0; _i9903 < _T10P855CR_N; _i9903++) {
            b = _T10P855CR[_i9903][0]; v = _T10P855CR[_i9903][1];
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
        { uint8_t _b9904[8];
        _b9904[0] = (uint8_t)((pay[32]));
        _b9904[1] = (uint8_t)((pay[33]));
        _b9904[2] = (uint8_t)((pay[34]));
        _b9904[3] = (uint8_t)((pay[35]));
        _b9904[4] = (uint8_t)((pay[84]));
        _b9904[5] = (uint8_t)((pay[85]));
        _b9904[6] = (uint8_t)((pay[86]));
        _b9904[7] = (uint8_t)((pay[87]));
        hex_of(_b9904, 8, _s0); }
        strcpy(_s1, _T10P856MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856A mtab");
        }
        for (long _i9905 = 0; _i9905 < _T10P856CA_N; _i9905++) {
            b = _T10P856CA[_i9905][0]; v = _T10P856CA[_i9905][1];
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
        { uint8_t _b9906[4];
        _b9906[0] = (uint8_t)((pay[88]));
        _b9906[1] = (uint8_t)((pay[89]));
        _b9906[2] = (uint8_t)((pay[90]));
        _b9906[3] = (uint8_t)((pay[91]));
        hex_of(_b9906, 4, _s0); }
        strcpy(_s1, _T10P856MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856C mtab");
        }
        for (long _i9907 = 0; _i9907 < _T10P856CC_N; _i9907++) {
            b = _T10P856CC[_i9907][0]; v = _T10P856CC[_i9907][1];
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
        { uint8_t _b9908[6];
        _b9908[0] = (uint8_t)((pay[36]));
        _b9908[1] = (uint8_t)((pay[37]));
        _b9908[2] = (uint8_t)((pay[84]));
        _b9908[3] = (uint8_t)((pay[85]));
        _b9908[4] = (uint8_t)((pay[86]));
        _b9908[5] = (uint8_t)((pay[87]));
        hex_of(_b9908, 6, _s0); }
        strcpy(_s1, _T10P856MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856Q mtab");
        }
        { uint8_t _b9909[4];
        _b9909[0] = (uint8_t)((pay[88]));
        _b9909[1] = (uint8_t)((pay[89]));
        _b9909[2] = (uint8_t)((pay[90]));
        _b9909[3] = (uint8_t)((pay[91]));
        hex_of(_b9909, 4, _s0); }
        strcpy(_s1, _T10P856RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856Q rtab");
        }
        for (long _i9910 = 0; _i9910 < _T10P856CQ_N; _i9910++) {
            b = _T10P856CQ[_i9910][0]; v = _T10P856CQ[_i9910][1];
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
        { uint8_t _b9911[9];
        _b9911[0] = (uint8_t)((pay[44]));
        _b9911[1] = (uint8_t)((pay[45]));
        _b9911[2] = (uint8_t)((pay[46]));
        _b9911[3] = (uint8_t)((pay[47]));
        _b9911[4] = (uint8_t)((pay[49]));
        _b9911[5] = (uint8_t)((pay[84]));
        _b9911[6] = (uint8_t)((pay[85]));
        _b9911[7] = (uint8_t)((pay[86]));
        _b9911[8] = (uint8_t)((pay[87]));
        hex_of(_b9911, 9, _s0); }
        strcpy(_s1, _T10P856MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856R mtab");
        }
        { uint8_t _b9912[6];
        _b9912[0] = (uint8_t)((pay[36]));
        _b9912[1] = (uint8_t)((pay[37]));
        _b9912[2] = (uint8_t)((pay[80]));
        _b9912[3] = (uint8_t)((pay[81]));
        _b9912[4] = (uint8_t)((pay[82]));
        _b9912[5] = (uint8_t)((pay[83]));
        hex_of(_b9912, 6, _s0); }
        strcpy(_s1, _T10P856RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P856R rtab");
        }
        for (long _i9913 = 0; _i9913 < _T10P856CR_N; _i9913++) {
            b = _T10P856CR[_i9913][0]; v = _T10P856CR[_i9913][1];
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
        { uint8_t _b9914[8];
        _b9914[0] = (uint8_t)((pay[52]));
        _b9914[1] = (uint8_t)((pay[53]));
        _b9914[2] = (uint8_t)((pay[54]));
        _b9914[3] = (uint8_t)((pay[55]));
        _b9914[4] = (uint8_t)((pay[84]));
        _b9914[5] = (uint8_t)((pay[85]));
        _b9914[6] = (uint8_t)((pay[86]));
        _b9914[7] = (uint8_t)((pay[87]));
        hex_of(_b9914, 8, _s0); }
        strcpy(_s1, _T10P857MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857A mtab");
        }
        for (long _i9915 = 0; _i9915 < _T10P857CA_N; _i9915++) {
            b = _T10P857CA[_i9915][0]; v = _T10P857CA[_i9915][1];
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
        { uint8_t _b9916[4];
        _b9916[0] = (uint8_t)((pay[88]));
        _b9916[1] = (uint8_t)((pay[89]));
        _b9916[2] = (uint8_t)((pay[90]));
        _b9916[3] = (uint8_t)((pay[91]));
        hex_of(_b9916, 4, _s0); }
        strcpy(_s1, _T10P857MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857C mtab");
        }
        for (long _i9917 = 0; _i9917 < _T10P857CC_N; _i9917++) {
            b = _T10P857CC[_i9917][0]; v = _T10P857CC[_i9917][1];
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
        { uint8_t _b9918[8];
        _b9918[0] = (uint8_t)((pay[56]));
        _b9918[1] = (uint8_t)((pay[57]));
        _b9918[2] = (uint8_t)((pay[58]));
        _b9918[3] = (uint8_t)((pay[59]));
        _b9918[4] = (uint8_t)((pay[84]));
        _b9918[5] = (uint8_t)((pay[85]));
        _b9918[6] = (uint8_t)((pay[86]));
        _b9918[7] = (uint8_t)((pay[87]));
        hex_of(_b9918, 8, _s0); }
        strcpy(_s1, _T10P857MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857Q mtab");
        }
        { uint8_t _b9919[4];
        _b9919[0] = (uint8_t)((pay[88]));
        _b9919[1] = (uint8_t)((pay[89]));
        _b9919[2] = (uint8_t)((pay[90]));
        _b9919[3] = (uint8_t)((pay[91]));
        hex_of(_b9919, 4, _s0); }
        strcpy(_s1, _T10P857RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857Q rtab");
        }
        for (long _i9920 = 0; _i9920 < _T10P857CQ_N; _i9920++) {
            b = _T10P857CQ[_i9920][0]; v = _T10P857CQ[_i9920][1];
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
        { uint8_t _b9921[10];
        _b9921[0] = (uint8_t)((pay[0]));
        _b9921[1] = (uint8_t)((pay[1]));
        _b9921[2] = (uint8_t)((pay[10]));
        _b9921[3] = (uint8_t)((pay[11]));
        _b9921[4] = (uint8_t)((pay[12]));
        _b9921[5] = (uint8_t)((pay[13]));
        _b9921[6] = (uint8_t)((pay[84]));
        _b9921[7] = (uint8_t)((pay[85]));
        _b9921[8] = (uint8_t)((pay[86]));
        _b9921[9] = (uint8_t)((pay[87]));
        hex_of(_b9921, 10, _s0); }
        strcpy(_s1, _T10P857MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857R mtab");
        }
        { uint8_t _b9922[8];
        _b9922[0] = (uint8_t)((pay[56]));
        _b9922[1] = (uint8_t)((pay[57]));
        _b9922[2] = (uint8_t)((pay[58]));
        _b9922[3] = (uint8_t)((pay[59]));
        _b9922[4] = (uint8_t)((pay[80]));
        _b9922[5] = (uint8_t)((pay[81]));
        _b9922[6] = (uint8_t)((pay[82]));
        _b9922[7] = (uint8_t)((pay[83]));
        hex_of(_b9922, 8, _s0); }
        strcpy(_s1, _T10P857RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P857R rtab");
        }
        for (long _i9923 = 0; _i9923 < _T10P857CR_N; _i9923++) {
            b = _T10P857CR[_i9923][0]; v = _T10P857CR[_i9923][1];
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
        { uint8_t _b9924[8];
        _b9924[0] = (uint8_t)((pay[12]));
        _b9924[1] = (uint8_t)((pay[13]));
        _b9924[2] = (uint8_t)((pay[14]));
        _b9924[3] = (uint8_t)((pay[15]));
        _b9924[4] = (uint8_t)((pay[84]));
        _b9924[5] = (uint8_t)((pay[85]));
        _b9924[6] = (uint8_t)((pay[86]));
        _b9924[7] = (uint8_t)((pay[87]));
        hex_of(_b9924, 8, _s0); }
        strcpy(_s1, _T10P858MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858A mtab");
        }
        for (long _i9925 = 0; _i9925 < _T10P858CA_N; _i9925++) {
            b = _T10P858CA[_i9925][0]; v = _T10P858CA[_i9925][1];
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
        { uint8_t _b9926[7];
        _b9926[0] = (uint8_t)((pay[12]));
        _b9926[1] = (uint8_t)((pay[13]));
        _b9926[2] = (uint8_t)((pay[14]));
        _b9926[3] = (uint8_t)((pay[84]));
        _b9926[4] = (uint8_t)((pay[85]));
        _b9926[5] = (uint8_t)((pay[86]));
        _b9926[6] = (uint8_t)((pay[87]));
        hex_of(_b9926, 7, _s0); }
        strcpy(_s1, _T10P858MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858A4 mtab");
        }
        for (long _i9927 = 0; _i9927 < _T10P858CA4_N; _i9927++) {
            b = _T10P858CA4[_i9927][0]; v = _T10P858CA4[_i9927][1];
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
        { uint8_t _b9928[4];
        _b9928[0] = (uint8_t)((pay[88]));
        _b9928[1] = (uint8_t)((pay[89]));
        _b9928[2] = (uint8_t)((pay[90]));
        _b9928[3] = (uint8_t)((pay[91]));
        hex_of(_b9928, 4, _s0); }
        strcpy(_s1, _T10P858MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858C mtab");
        }
        for (long _i9929 = 0; _i9929 < _T10P858CC_N; _i9929++) {
            b = _T10P858CC[_i9929][0]; v = _T10P858CC[_i9929][1];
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
        { uint8_t _b9930[7];
        _b9930[0] = (uint8_t)((pay[24]));
        _b9930[1] = (uint8_t)((pay[25]));
        _b9930[2] = (uint8_t)((pay[26]));
        _b9930[3] = (uint8_t)((pay[84]));
        _b9930[4] = (uint8_t)((pay[85]));
        _b9930[5] = (uint8_t)((pay[86]));
        _b9930[6] = (uint8_t)((pay[87]));
        hex_of(_b9930, 7, _s0); }
        strcpy(_s1, _T10P858MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858Q mtab");
        }
        { uint8_t _b9931[4];
        _b9931[0] = (uint8_t)((pay[88]));
        _b9931[1] = (uint8_t)((pay[89]));
        _b9931[2] = (uint8_t)((pay[90]));
        _b9931[3] = (uint8_t)((pay[91]));
        hex_of(_b9931, 4, _s0); }
        strcpy(_s1, _T10P858RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858Q rtab");
        }
        for (long _i9932 = 0; _i9932 < _T10P858CQ_N; _i9932++) {
            b = _T10P858CQ[_i9932][0]; v = _T10P858CQ[_i9932][1];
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
        { uint8_t _b9933[8];
        _b9933[0] = (uint8_t)((pay[32]));
        _b9933[1] = (uint8_t)((pay[33]));
        _b9933[2] = (uint8_t)((pay[34]));
        _b9933[3] = (uint8_t)((pay[35]));
        _b9933[4] = (uint8_t)((pay[80]));
        _b9933[5] = (uint8_t)((pay[81]));
        _b9933[6] = (uint8_t)((pay[82]));
        _b9933[7] = (uint8_t)((pay[83]));
        hex_of(_b9933, 8, _s0); }
        strcpy(_s1, _T10P858MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858R mtab");
        }
        { uint8_t _b9934[7];
        _b9934[0] = (uint8_t)((pay[24]));
        _b9934[1] = (uint8_t)((pay[25]));
        _b9934[2] = (uint8_t)((pay[26]));
        _b9934[3] = (uint8_t)((pay[84]));
        _b9934[4] = (uint8_t)((pay[85]));
        _b9934[5] = (uint8_t)((pay[86]));
        _b9934[6] = (uint8_t)((pay[87]));
        hex_of(_b9934, 7, _s0); }
        strcpy(_s1, _T10P858RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P858R rtab");
        }
        for (long _i9935 = 0; _i9935 < _T10P858CR_N; _i9935++) {
            b = _T10P858CR[_i9935][0]; v = _T10P858CR[_i9935][1];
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
        { uint8_t _b9936[9];
        _b9936[0] = (uint8_t)((pay[36]));
        _b9936[1] = (uint8_t)((pay[37]));
        _b9936[2] = (uint8_t)((pay[38]));
        _b9936[3] = (uint8_t)((pay[39]));
        _b9936[4] = (uint8_t)((pay[40]));
        _b9936[5] = (uint8_t)((pay[84]));
        _b9936[6] = (uint8_t)((pay[85]));
        _b9936[7] = (uint8_t)((pay[86]));
        _b9936[8] = (uint8_t)((pay[87]));
        hex_of(_b9936, 9, _s0); }
        strcpy(_s1, _T10P859MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859A mtab");
        }
        for (long _i9937 = 0; _i9937 < _T10P859CA_N; _i9937++) {
            b = _T10P859CA[_i9937][0]; v = _T10P859CA[_i9937][1];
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
        { uint8_t _b9938[5];
        _b9938[0] = (uint8_t)((pay[38]));
        _b9938[1] = (uint8_t)((pay[88]));
        _b9938[2] = (uint8_t)((pay[89]));
        _b9938[3] = (uint8_t)((pay[90]));
        _b9938[4] = (uint8_t)((pay[91]));
        hex_of(_b9938, 5, _s0); }
        strcpy(_s1, _T10P859MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859C mtab");
        }
        for (long _i9939 = 0; _i9939 < _T10P859CC_N; _i9939++) {
            b = _T10P859CC[_i9939][0]; v = _T10P859CC[_i9939][1];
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
        { uint8_t _b9940[9];
        _b9940[0] = (uint8_t)((pay[44]));
        _b9940[1] = (uint8_t)((pay[45]));
        _b9940[2] = (uint8_t)((pay[46]));
        _b9940[3] = (uint8_t)((pay[47]));
        _b9940[4] = (uint8_t)((pay[48]));
        _b9940[5] = (uint8_t)((pay[84]));
        _b9940[6] = (uint8_t)((pay[85]));
        _b9940[7] = (uint8_t)((pay[86]));
        _b9940[8] = (uint8_t)((pay[87]));
        hex_of(_b9940, 9, _s0); }
        strcpy(_s1, _T10P859MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859Q mtab");
        }
        { uint8_t _b9941[4];
        _b9941[0] = (uint8_t)((pay[88]));
        _b9941[1] = (uint8_t)((pay[89]));
        _b9941[2] = (uint8_t)((pay[90]));
        _b9941[3] = (uint8_t)((pay[91]));
        hex_of(_b9941, 4, _s0); }
        strcpy(_s1, _T10P859RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859Q rtab");
        }
        for (long _i9942 = 0; _i9942 < _T10P859CQ_N; _i9942++) {
            b = _T10P859CQ[_i9942][0]; v = _T10P859CQ[_i9942][1];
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
        { uint8_t _b9943[10];
        _b9943[0] = (uint8_t)((pay[43]));
        _b9943[1] = (uint8_t)((pay[51]));
        _b9943[2] = (uint8_t)((pay[52]));
        _b9943[3] = (uint8_t)((pay[53]));
        _b9943[4] = (uint8_t)((pay[54]));
        _b9943[5] = (uint8_t)((pay[55]));
        _b9943[6] = (uint8_t)((pay[80]));
        _b9943[7] = (uint8_t)((pay[81]));
        _b9943[8] = (uint8_t)((pay[82]));
        _b9943[9] = (uint8_t)((pay[83]));
        hex_of(_b9943, 10, _s0); }
        strcpy(_s1, _T10P859MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859R mtab");
        }
        { uint8_t _b9944[9];
        _b9944[0] = (uint8_t)((pay[44]));
        _b9944[1] = (uint8_t)((pay[45]));
        _b9944[2] = (uint8_t)((pay[46]));
        _b9944[3] = (uint8_t)((pay[47]));
        _b9944[4] = (uint8_t)((pay[48]));
        _b9944[5] = (uint8_t)((pay[84]));
        _b9944[6] = (uint8_t)((pay[85]));
        _b9944[7] = (uint8_t)((pay[86]));
        _b9944[8] = (uint8_t)((pay[87]));
        hex_of(_b9944, 9, _s0); }
        strcpy(_s1, _T10P859RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P859R rtab");
        }
        for (long _i9945 = 0; _i9945 < _T10P859CR_N; _i9945++) {
            b = _T10P859CR[_i9945][0]; v = _T10P859CR[_i9945][1];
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
        { uint8_t _b9946[7];
        _b9946[0] = (uint8_t)((pay[56]));
        _b9946[1] = (uint8_t)((pay[57]));
        _b9946[2] = (uint8_t)((pay[58]));
        _b9946[3] = (uint8_t)((pay[84]));
        _b9946[4] = (uint8_t)((pay[85]));
        _b9946[5] = (uint8_t)((pay[86]));
        _b9946[6] = (uint8_t)((pay[87]));
        hex_of(_b9946, 7, _s0); }
        strcpy(_s1, _T10P860MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860A mtab");
        }
        for (long _i9947 = 0; _i9947 < _T10P860CA_N; _i9947++) {
            b = _T10P860CA[_i9947][0]; v = _T10P860CA[_i9947][1];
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
        { uint8_t _b9948[4];
        _b9948[0] = (uint8_t)((pay[88]));
        _b9948[1] = (uint8_t)((pay[89]));
        _b9948[2] = (uint8_t)((pay[90]));
        _b9948[3] = (uint8_t)((pay[91]));
        hex_of(_b9948, 4, _s0); }
        strcpy(_s1, _T10P860MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860C mtab");
        }
        for (long _i9949 = 0; _i9949 < _T10P860CC_N; _i9949++) {
            b = _T10P860CC[_i9949][0]; v = _T10P860CC[_i9949][1];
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
        { uint8_t _b9950[6];
        _b9950[0] = (uint8_t)((pay[10]));
        _b9950[1] = (uint8_t)((pay[11]));
        _b9950[2] = (uint8_t)((pay[84]));
        _b9950[3] = (uint8_t)((pay[85]));
        _b9950[4] = (uint8_t)((pay[86]));
        _b9950[5] = (uint8_t)((pay[87]));
        hex_of(_b9950, 6, _s0); }
        strcpy(_s1, _T10P860MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q mtab");
        }
        for (long _i9951 = 0; _i9951 < _T10P860CQ_N; _i9951++) {
            b = _T10P860CQ[_i9951][0]; v = _T10P860CQ[_i9951][1];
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
        { uint8_t _b9952[6];
        _b9952[0] = (uint8_t)((pay[10]));
        _b9952[1] = (uint8_t)((pay[11]));
        _b9952[2] = (uint8_t)((pay[84]));
        _b9952[3] = (uint8_t)((pay[85]));
        _b9952[4] = (uint8_t)((pay[86]));
        _b9952[5] = (uint8_t)((pay[87]));
        hex_of(_b9952, 6, _s0); }
        strcpy(_s1, _T10P860MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q2 mtab");
        }
        for (long _i9953 = 0; _i9953 < _T10P860CQ2_N; _i9953++) {
            b = _T10P860CQ2[_i9953][0]; v = _T10P860CQ2[_i9953][1];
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
        { uint8_t _b9954[6];
        _b9954[0] = (uint8_t)((pay[10]));
        _b9954[1] = (uint8_t)((pay[11]));
        _b9954[2] = (uint8_t)((pay[84]));
        _b9954[3] = (uint8_t)((pay[85]));
        _b9954[4] = (uint8_t)((pay[86]));
        _b9954[5] = (uint8_t)((pay[87]));
        hex_of(_b9954, 6, _s0); }
        strcpy(_s1, _T10P860MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q3 mtab");
        }
        for (long _i9955 = 0; _i9955 < _T10P860CQ3_N; _i9955++) {
            b = _T10P860CQ3[_i9955][0]; v = _T10P860CQ3[_i9955][1];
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
        { uint8_t _b9956[6];
        _b9956[0] = (uint8_t)((pay[10]));
        _b9956[1] = (uint8_t)((pay[11]));
        _b9956[2] = (uint8_t)((pay[84]));
        _b9956[3] = (uint8_t)((pay[85]));
        _b9956[4] = (uint8_t)((pay[86]));
        _b9956[5] = (uint8_t)((pay[87]));
        hex_of(_b9956, 6, _s0); }
        strcpy(_s1, _T10P860MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q4 mtab");
        }
        for (long _i9957 = 0; _i9957 < _T10P860CQ4_N; _i9957++) {
            b = _T10P860CQ4[_i9957][0]; v = _T10P860CQ4[_i9957][1];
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
        { uint8_t _b9958[6];
        _b9958[0] = (uint8_t)((pay[10]));
        _b9958[1] = (uint8_t)((pay[11]));
        _b9958[2] = (uint8_t)((pay[84]));
        _b9958[3] = (uint8_t)((pay[85]));
        _b9958[4] = (uint8_t)((pay[86]));
        _b9958[5] = (uint8_t)((pay[87]));
        hex_of(_b9958, 6, _s0); }
        strcpy(_s1, _T10P860MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q5 mtab");
        }
        for (long _i9959 = 0; _i9959 < _T10P860CQ5_N; _i9959++) {
            b = _T10P860CQ5[_i9959][0]; v = _T10P860CQ5[_i9959][1];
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
        { uint8_t _b9960[6];
        _b9960[0] = (uint8_t)((pay[10]));
        _b9960[1] = (uint8_t)((pay[11]));
        _b9960[2] = (uint8_t)((pay[84]));
        _b9960[3] = (uint8_t)((pay[85]));
        _b9960[4] = (uint8_t)((pay[86]));
        _b9960[5] = (uint8_t)((pay[87]));
        hex_of(_b9960, 6, _s0); }
        strcpy(_s1, _T10P860MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q6 mtab");
        }
        for (long _i9961 = 0; _i9961 < _T10P860CQ6_N; _i9961++) {
            b = _T10P860CQ6[_i9961][0]; v = _T10P860CQ6[_i9961][1];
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
        { uint8_t _b9962[6];
        _b9962[0] = (uint8_t)((pay[10]));
        _b9962[1] = (uint8_t)((pay[11]));
        _b9962[2] = (uint8_t)((pay[84]));
        _b9962[3] = (uint8_t)((pay[85]));
        _b9962[4] = (uint8_t)((pay[86]));
        _b9962[5] = (uint8_t)((pay[87]));
        hex_of(_b9962, 6, _s0); }
        strcpy(_s1, _T10P860MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q7 mtab");
        }
        for (long _i9963 = 0; _i9963 < _T10P860CQ7_N; _i9963++) {
            b = _T10P860CQ7[_i9963][0]; v = _T10P860CQ7[_i9963][1];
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
        { uint8_t _b9964[6];
        _b9964[0] = (uint8_t)((pay[10]));
        _b9964[1] = (uint8_t)((pay[11]));
        _b9964[2] = (uint8_t)((pay[84]));
        _b9964[3] = (uint8_t)((pay[85]));
        _b9964[4] = (uint8_t)((pay[86]));
        _b9964[5] = (uint8_t)((pay[87]));
        hex_of(_b9964, 6, _s0); }
        strcpy(_s1, _T10P860MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q8 mtab");
        }
        for (long _i9965 = 0; _i9965 < _T10P860CQ8_N; _i9965++) {
            b = _T10P860CQ8[_i9965][0]; v = _T10P860CQ8[_i9965][1];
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
        { uint8_t _b9966[6];
        _b9966[0] = (uint8_t)((pay[10]));
        _b9966[1] = (uint8_t)((pay[11]));
        _b9966[2] = (uint8_t)((pay[84]));
        _b9966[3] = (uint8_t)((pay[85]));
        _b9966[4] = (uint8_t)((pay[86]));
        _b9966[5] = (uint8_t)((pay[87]));
        hex_of(_b9966, 6, _s0); }
        strcpy(_s1, _T10P860MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q9 mtab");
        }
        for (long _i9967 = 0; _i9967 < _T10P860CQ9_N; _i9967++) {
            b = _T10P860CQ9[_i9967][0]; v = _T10P860CQ9[_i9967][1];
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
        { uint8_t _b9968[6];
        _b9968[0] = (uint8_t)((pay[10]));
        _b9968[1] = (uint8_t)((pay[11]));
        _b9968[2] = (uint8_t)((pay[84]));
        _b9968[3] = (uint8_t)((pay[85]));
        _b9968[4] = (uint8_t)((pay[86]));
        _b9968[5] = (uint8_t)((pay[87]));
        hex_of(_b9968, 6, _s0); }
        strcpy(_s1, _T10P860MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q10 mtab");
        }
        for (long _i9969 = 0; _i9969 < _T10P860CQ10_N; _i9969++) {
            b = _T10P860CQ10[_i9969][0]; v = _T10P860CQ10[_i9969][1];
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
        { uint8_t _b9970[6];
        _b9970[0] = (uint8_t)((pay[10]));
        _b9970[1] = (uint8_t)((pay[11]));
        _b9970[2] = (uint8_t)((pay[84]));
        _b9970[3] = (uint8_t)((pay[85]));
        _b9970[4] = (uint8_t)((pay[86]));
        _b9970[5] = (uint8_t)((pay[87]));
        hex_of(_b9970, 6, _s0); }
        strcpy(_s1, _T10P860MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q11 mtab");
        }
        for (long _i9971 = 0; _i9971 < _T10P860CQ11_N; _i9971++) {
            b = _T10P860CQ11[_i9971][0]; v = _T10P860CQ11[_i9971][1];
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
        { uint8_t _b9972[6];
        _b9972[0] = (uint8_t)((pay[10]));
        _b9972[1] = (uint8_t)((pay[11]));
        _b9972[2] = (uint8_t)((pay[84]));
        _b9972[3] = (uint8_t)((pay[85]));
        _b9972[4] = (uint8_t)((pay[86]));
        _b9972[5] = (uint8_t)((pay[87]));
        hex_of(_b9972, 6, _s0); }
        strcpy(_s1, _T10P860MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q12 mtab");
        }
        for (long _i9973 = 0; _i9973 < _T10P860CQ12_N; _i9973++) {
            b = _T10P860CQ12[_i9973][0]; v = _T10P860CQ12[_i9973][1];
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
        { uint8_t _b9974[6];
        _b9974[0] = (uint8_t)((pay[10]));
        _b9974[1] = (uint8_t)((pay[11]));
        _b9974[2] = (uint8_t)((pay[84]));
        _b9974[3] = (uint8_t)((pay[85]));
        _b9974[4] = (uint8_t)((pay[86]));
        _b9974[5] = (uint8_t)((pay[87]));
        hex_of(_b9974, 6, _s0); }
        strcpy(_s1, _T10P860MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q13 mtab");
        }
        for (long _i9975 = 0; _i9975 < _T10P860CQ13_N; _i9975++) {
            b = _T10P860CQ13[_i9975][0]; v = _T10P860CQ13[_i9975][1];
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
        { uint8_t _b9976[6];
        _b9976[0] = (uint8_t)((pay[10]));
        _b9976[1] = (uint8_t)((pay[11]));
        _b9976[2] = (uint8_t)((pay[84]));
        _b9976[3] = (uint8_t)((pay[85]));
        _b9976[4] = (uint8_t)((pay[86]));
        _b9976[5] = (uint8_t)((pay[87]));
        hex_of(_b9976, 6, _s0); }
        strcpy(_s1, _T10P860MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q14 mtab");
        }
        for (long _i9977 = 0; _i9977 < _T10P860CQ14_N; _i9977++) {
            b = _T10P860CQ14[_i9977][0]; v = _T10P860CQ14[_i9977][1];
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
        { uint8_t _b9978[6];
        _b9978[0] = (uint8_t)((pay[10]));
        _b9978[1] = (uint8_t)((pay[11]));
        _b9978[2] = (uint8_t)((pay[84]));
        _b9978[3] = (uint8_t)((pay[85]));
        _b9978[4] = (uint8_t)((pay[86]));
        _b9978[5] = (uint8_t)((pay[87]));
        hex_of(_b9978, 6, _s0); }
        strcpy(_s1, _T10P860MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q15 mtab");
        }
        for (long _i9979 = 0; _i9979 < _T10P860CQ15_N; _i9979++) {
            b = _T10P860CQ15[_i9979][0]; v = _T10P860CQ15[_i9979][1];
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
        { uint8_t _b9980[6];
        _b9980[0] = (uint8_t)((pay[10]));
        _b9980[1] = (uint8_t)((pay[11]));
        _b9980[2] = (uint8_t)((pay[84]));
        _b9980[3] = (uint8_t)((pay[85]));
        _b9980[4] = (uint8_t)((pay[86]));
        _b9980[5] = (uint8_t)((pay[87]));
        hex_of(_b9980, 6, _s0); }
        strcpy(_s1, _T10P860MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860Q16 mtab");
        }
        for (long _i9981 = 0; _i9981 < _T10P860CQ16_N; _i9981++) {
            b = _T10P860CQ16[_i9981][0]; v = _T10P860CQ16[_i9981][1];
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
        { uint8_t _b9982[8];
        _b9982[0] = (uint8_t)((pay[16]));
        _b9982[1] = (uint8_t)((pay[17]));
        _b9982[2] = (uint8_t)((pay[18]));
        _b9982[3] = (uint8_t)((pay[19]));
        _b9982[4] = (uint8_t)((pay[84]));
        _b9982[5] = (uint8_t)((pay[85]));
        _b9982[6] = (uint8_t)((pay[86]));
        _b9982[7] = (uint8_t)((pay[87]));
        hex_of(_b9982, 8, _s0); }
        strcpy(_s1, _T10P860MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860R mtab");
        }
        { uint8_t _b9983[7];
        _b9983[0] = (uint8_t)((pay[0]));
        _b9983[1] = (uint8_t)((pay[10]));
        _b9983[2] = (uint8_t)((pay[11]));
        _b9983[3] = (uint8_t)((pay[80]));
        _b9983[4] = (uint8_t)((pay[81]));
        _b9983[5] = (uint8_t)((pay[82]));
        _b9983[6] = (uint8_t)((pay[83]));
        hex_of(_b9983, 7, _s0); }
        strcpy(_s1, _T10P860RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860R rtab");
        }
        for (long _i9984 = 0; _i9984 < _T10P860CR_N; _i9984++) {
            b = _T10P860CR[_i9984][0]; v = _T10P860CR[_i9984][1];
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
        { uint8_t _b9985[7];
        _b9985[0] = (uint8_t)((pay[24]));
        _b9985[1] = (uint8_t)((pay[25]));
        _b9985[2] = (uint8_t)((pay[26]));
        _b9985[3] = (uint8_t)((pay[84]));
        _b9985[4] = (uint8_t)((pay[85]));
        _b9985[5] = (uint8_t)((pay[86]));
        _b9985[6] = (uint8_t)((pay[87]));
        hex_of(_b9985, 7, _s0); }
        strcpy(_s1, _T10P861MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861A mtab");
        }
        for (long _i9986 = 0; _i9986 < _T10P861CA_N; _i9986++) {
            b = _T10P861CA[_i9986][0]; v = _T10P861CA[_i9986][1];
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
        { uint8_t _b9987[4];
        _b9987[0] = (uint8_t)((pay[88]));
        _b9987[1] = (uint8_t)((pay[89]));
        _b9987[2] = (uint8_t)((pay[90]));
        _b9987[3] = (uint8_t)((pay[91]));
        hex_of(_b9987, 4, _s0); }
        strcpy(_s1, _T10P861MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861C mtab");
        }
        for (long _i9988 = 0; _i9988 < _T10P861CC_N; _i9988++) {
            b = _T10P861CC[_i9988][0]; v = _T10P861CC[_i9988][1];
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
        { uint8_t _b9989[9];
        _b9989[0] = (uint8_t)((pay[32]));
        _b9989[1] = (uint8_t)((pay[33]));
        _b9989[2] = (uint8_t)((pay[34]));
        _b9989[3] = (uint8_t)((pay[35]));
        _b9989[4] = (uint8_t)((pay[36]));
        _b9989[5] = (uint8_t)((pay[84]));
        _b9989[6] = (uint8_t)((pay[85]));
        _b9989[7] = (uint8_t)((pay[86]));
        _b9989[8] = (uint8_t)((pay[87]));
        hex_of(_b9989, 9, _s0); }
        strcpy(_s1, _T10P861MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861Q mtab");
        }
        { uint8_t _b9990[4];
        _b9990[0] = (uint8_t)((pay[88]));
        _b9990[1] = (uint8_t)((pay[89]));
        _b9990[2] = (uint8_t)((pay[90]));
        _b9990[3] = (uint8_t)((pay[91]));
        hex_of(_b9990, 4, _s0); }
        strcpy(_s1, _T10P861RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861Q rtab");
        }
        for (long _i9991 = 0; _i9991 < _T10P861CQ_N; _i9991++) {
            b = _T10P861CQ[_i9991][0]; v = _T10P861CQ[_i9991][1];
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
        { uint8_t _b9992[8];
        _b9992[0] = (uint8_t)((pay[32]));
        _b9992[1] = (uint8_t)((pay[33]));
        _b9992[2] = (uint8_t)((pay[38]));
        _b9992[3] = (uint8_t)((pay[39]));
        _b9992[4] = (uint8_t)((pay[84]));
        _b9992[5] = (uint8_t)((pay[85]));
        _b9992[6] = (uint8_t)((pay[86]));
        _b9992[7] = (uint8_t)((pay[87]));
        hex_of(_b9992, 8, _s0); }
        strcpy(_s1, _T10P861MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861R mtab");
        }
        { uint8_t _b9993[10];
        _b9993[0] = (uint8_t)((pay[24]));
        _b9993[1] = (uint8_t)((pay[25]));
        _b9993[2] = (uint8_t)((pay[26]));
        _b9993[3] = (uint8_t)((pay[27]));
        _b9993[4] = (uint8_t)((pay[31]));
        _b9993[5] = (uint8_t)((pay[36]));
        _b9993[6] = (uint8_t)((pay[80]));
        _b9993[7] = (uint8_t)((pay[81]));
        _b9993[8] = (uint8_t)((pay[82]));
        _b9993[9] = (uint8_t)((pay[83]));
        hex_of(_b9993, 10, _s0); }
        strcpy(_s1, _T10P861RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861R rtab");
        }
        for (long _i9994 = 0; _i9994 < _T10P861CR_N; _i9994++) {
            b = _T10P861CR[_i9994][0]; v = _T10P861CR[_i9994][1];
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
        { uint8_t _b9995[7];
        _b9995[0] = (uint8_t)((pay[44]));
        _b9995[1] = (uint8_t)((pay[45]));
        _b9995[2] = (uint8_t)((pay[46]));
        _b9995[3] = (uint8_t)((pay[84]));
        _b9995[4] = (uint8_t)((pay[85]));
        _b9995[5] = (uint8_t)((pay[86]));
        _b9995[6] = (uint8_t)((pay[87]));
        hex_of(_b9995, 7, _s0); }
        strcpy(_s1, _T10P862MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862A mtab");
        }
        for (long _i9996 = 0; _i9996 < _T10P862CA_N; _i9996++) {
            b = _T10P862CA[_i9996][0]; v = _T10P862CA[_i9996][1];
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
        { uint8_t _b9997[4];
        _b9997[0] = (uint8_t)((pay[88]));
        _b9997[1] = (uint8_t)((pay[89]));
        _b9997[2] = (uint8_t)((pay[90]));
        _b9997[3] = (uint8_t)((pay[91]));
        hex_of(_b9997, 4, _s0); }
        strcpy(_s1, _T10P862MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862C mtab");
        }
        for (long _i9998 = 0; _i9998 < _T10P862CC_N; _i9998++) {
            b = _T10P862CC[_i9998][0]; v = _T10P862CC[_i9998][1];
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
        { uint8_t _b9999[8];
        _b9999[0] = (uint8_t)((pay[52]));
        _b9999[1] = (uint8_t)((pay[53]));
        _b9999[2] = (uint8_t)((pay[54]));
        _b9999[3] = (uint8_t)((pay[55]));
        _b9999[4] = (uint8_t)((pay[84]));
        _b9999[5] = (uint8_t)((pay[85]));
        _b9999[6] = (uint8_t)((pay[86]));
        _b9999[7] = (uint8_t)((pay[87]));
        hex_of(_b9999, 8, _s0); }
        strcpy(_s1, _T10P862MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862Q mtab");
        }
        { uint8_t _b10000[4];
        _b10000[0] = (uint8_t)((pay[88]));
        _b10000[1] = (uint8_t)((pay[89]));
        _b10000[2] = (uint8_t)((pay[90]));
        _b10000[3] = (uint8_t)((pay[91]));
        hex_of(_b10000, 4, _s0); }
        strcpy(_s1, _T10P862RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862Q rtab");
        }
        for (long _i10001 = 0; _i10001 < _T10P862CQ_N; _i10001++) {
            b = _T10P862CQ[_i10001][0]; v = _T10P862CQ[_i10001][1];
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
        { uint8_t _b10002[8];
        _b10002[0] = (uint8_t)((pay[56]));
        _b10002[1] = (uint8_t)((pay[57]));
        _b10002[2] = (uint8_t)((pay[58]));
        _b10002[3] = (uint8_t)((pay[59]));
        _b10002[4] = (uint8_t)((pay[84]));
        _b10002[5] = (uint8_t)((pay[85]));
        _b10002[6] = (uint8_t)((pay[86]));
        _b10002[7] = (uint8_t)((pay[87]));
        hex_of(_b10002, 8, _s0); }
        strcpy(_s1, _T10P862MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862R mtab");
        }
        { uint8_t _b10003[8];
        _b10003[0] = (uint8_t)((pay[52]));
        _b10003[1] = (uint8_t)((pay[53]));
        _b10003[2] = (uint8_t)((pay[54]));
        _b10003[3] = (uint8_t)((pay[55]));
        _b10003[4] = (uint8_t)((pay[80]));
        _b10003[5] = (uint8_t)((pay[81]));
        _b10003[6] = (uint8_t)((pay[82]));
        _b10003[7] = (uint8_t)((pay[83]));
        hex_of(_b10003, 8, _s0); }
        strcpy(_s1, _T10P862RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P862R rtab");
        }
        for (long _i10004 = 0; _i10004 < _T10P862CR_N; _i10004++) {
            b = _T10P862CR[_i10004][0]; v = _T10P862CR[_i10004][1];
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
        { uint8_t _b10005[6];
        _b10005[0] = (uint8_t)((pay[10]));
        _b10005[1] = (uint8_t)((pay[11]));
        _b10005[2] = (uint8_t)((pay[84]));
        _b10005[3] = (uint8_t)((pay[85]));
        _b10005[4] = (uint8_t)((pay[86]));
        _b10005[5] = (uint8_t)((pay[87]));
        hex_of(_b10005, 6, _s0); }
        strcpy(_s1, _T10P863MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863A mtab");
        }
        for (long _i10006 = 0; _i10006 < _T10P863CA_N; _i10006++) {
            b = _T10P863CA[_i10006][0]; v = _T10P863CA[_i10006][1];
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
        { uint8_t _b10007[5];
        _b10007[0] = (uint8_t)((pay[11]));
        _b10007[1] = (uint8_t)((pay[84]));
        _b10007[2] = (uint8_t)((pay[85]));
        _b10007[3] = (uint8_t)((pay[86]));
        _b10007[4] = (uint8_t)((pay[87]));
        hex_of(_b10007, 5, _s0); }
        strcpy(_s1, _T10P863MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863A2 mtab");
        }
        for (long _i10008 = 0; _i10008 < _T10P863CA2_N; _i10008++) {
            b = _T10P863CA2[_i10008][0]; v = _T10P863CA2[_i10008][1];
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
        { uint8_t _b10009[6];
        _b10009[0] = (uint8_t)((pay[10]));
        _b10009[1] = (uint8_t)((pay[11]));
        _b10009[2] = (uint8_t)((pay[84]));
        _b10009[3] = (uint8_t)((pay[85]));
        _b10009[4] = (uint8_t)((pay[86]));
        _b10009[5] = (uint8_t)((pay[87]));
        hex_of(_b10009, 6, _s0); }
        strcpy(_s1, _T10P863MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863A3 mtab");
        }
        for (long _i10010 = 0; _i10010 < _T10P863CA3_N; _i10010++) {
            b = _T10P863CA3[_i10010][0]; v = _T10P863CA3[_i10010][1];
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
        { uint8_t _b10011[6];
        _b10011[0] = (uint8_t)((pay[10]));
        _b10011[1] = (uint8_t)((pay[11]));
        _b10011[2] = (uint8_t)((pay[84]));
        _b10011[3] = (uint8_t)((pay[85]));
        _b10011[4] = (uint8_t)((pay[86]));
        _b10011[5] = (uint8_t)((pay[87]));
        hex_of(_b10011, 6, _s0); }
        strcpy(_s1, _T10P863MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863A5 mtab");
        }
        for (long _i10012 = 0; _i10012 < _T10P863CA5_N; _i10012++) {
            b = _T10P863CA5[_i10012][0]; v = _T10P863CA5[_i10012][1];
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
        { uint8_t _b10013[5];
        _b10013[0] = (uint8_t)((pay[56]));
        _b10013[1] = (uint8_t)((pay[88]));
        _b10013[2] = (uint8_t)((pay[89]));
        _b10013[3] = (uint8_t)((pay[90]));
        _b10013[4] = (uint8_t)((pay[91]));
        hex_of(_b10013, 5, _s0); }
        strcpy(_s1, _T10P863MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863C mtab");
        }
        for (long _i10014 = 0; _i10014 < _T10P863CC_N; _i10014++) {
            b = _T10P863CC[_i10014][0]; v = _T10P863CC[_i10014][1];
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
        { uint8_t _b10015[8];
        _b10015[0] = (uint8_t)((pay[12]));
        _b10015[1] = (uint8_t)((pay[13]));
        _b10015[2] = (uint8_t)((pay[14]));
        _b10015[3] = (uint8_t)((pay[15]));
        _b10015[4] = (uint8_t)((pay[84]));
        _b10015[5] = (uint8_t)((pay[85]));
        _b10015[6] = (uint8_t)((pay[86]));
        _b10015[7] = (uint8_t)((pay[87]));
        hex_of(_b10015, 8, _s0); }
        strcpy(_s1, _T10P863MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q mtab");
        }
        for (long _i10016 = 0; _i10016 < _T10P863CQ_N; _i10016++) {
            b = _T10P863CQ[_i10016][0]; v = _T10P863CQ[_i10016][1];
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
        { uint8_t _b10017[6];
        _b10017[0] = (uint8_t)((pay[12]));
        _b10017[1] = (uint8_t)((pay[13]));
        _b10017[2] = (uint8_t)((pay[84]));
        _b10017[3] = (uint8_t)((pay[85]));
        _b10017[4] = (uint8_t)((pay[86]));
        _b10017[5] = (uint8_t)((pay[87]));
        hex_of(_b10017, 6, _s0); }
        strcpy(_s1, _T10P863MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q2 mtab");
        }
        for (long _i10018 = 0; _i10018 < _T10P863CQ2_N; _i10018++) {
            b = _T10P863CQ2[_i10018][0]; v = _T10P863CQ2[_i10018][1];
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
        { uint8_t _b10019[8];
        _b10019[0] = (uint8_t)((pay[12]));
        _b10019[1] = (uint8_t)((pay[13]));
        _b10019[2] = (uint8_t)((pay[14]));
        _b10019[3] = (uint8_t)((pay[15]));
        _b10019[4] = (uint8_t)((pay[84]));
        _b10019[5] = (uint8_t)((pay[85]));
        _b10019[6] = (uint8_t)((pay[86]));
        _b10019[7] = (uint8_t)((pay[87]));
        hex_of(_b10019, 8, _s0); }
        strcpy(_s1, _T10P863MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q3 mtab");
        }
        for (long _i10020 = 0; _i10020 < _T10P863CQ3_N; _i10020++) {
            b = _T10P863CQ3[_i10020][0]; v = _T10P863CQ3[_i10020][1];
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
        { uint8_t _b10021[6];
        _b10021[0] = (uint8_t)((pay[12]));
        _b10021[1] = (uint8_t)((pay[13]));
        _b10021[2] = (uint8_t)((pay[84]));
        _b10021[3] = (uint8_t)((pay[85]));
        _b10021[4] = (uint8_t)((pay[86]));
        _b10021[5] = (uint8_t)((pay[87]));
        hex_of(_b10021, 6, _s0); }
        strcpy(_s1, _T10P863MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q4 mtab");
        }
        for (long _i10022 = 0; _i10022 < _T10P863CQ4_N; _i10022++) {
            b = _T10P863CQ4[_i10022][0]; v = _T10P863CQ4[_i10022][1];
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
        { uint8_t _b10023[8];
        _b10023[0] = (uint8_t)((pay[12]));
        _b10023[1] = (uint8_t)((pay[13]));
        _b10023[2] = (uint8_t)((pay[14]));
        _b10023[3] = (uint8_t)((pay[15]));
        _b10023[4] = (uint8_t)((pay[84]));
        _b10023[5] = (uint8_t)((pay[85]));
        _b10023[6] = (uint8_t)((pay[86]));
        _b10023[7] = (uint8_t)((pay[87]));
        hex_of(_b10023, 8, _s0); }
        strcpy(_s1, _T10P863MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q5 mtab");
        }
        for (long _i10024 = 0; _i10024 < _T10P863CQ5_N; _i10024++) {
            b = _T10P863CQ5[_i10024][0]; v = _T10P863CQ5[_i10024][1];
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
        { uint8_t _b10025[6];
        _b10025[0] = (uint8_t)((pay[12]));
        _b10025[1] = (uint8_t)((pay[13]));
        _b10025[2] = (uint8_t)((pay[84]));
        _b10025[3] = (uint8_t)((pay[85]));
        _b10025[4] = (uint8_t)((pay[86]));
        _b10025[5] = (uint8_t)((pay[87]));
        hex_of(_b10025, 6, _s0); }
        strcpy(_s1, _T10P863MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q6 mtab");
        }
        for (long _i10026 = 0; _i10026 < _T10P863CQ6_N; _i10026++) {
            b = _T10P863CQ6[_i10026][0]; v = _T10P863CQ6[_i10026][1];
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
        { uint8_t _b10027[8];
        _b10027[0] = (uint8_t)((pay[12]));
        _b10027[1] = (uint8_t)((pay[13]));
        _b10027[2] = (uint8_t)((pay[14]));
        _b10027[3] = (uint8_t)((pay[15]));
        _b10027[4] = (uint8_t)((pay[84]));
        _b10027[5] = (uint8_t)((pay[85]));
        _b10027[6] = (uint8_t)((pay[86]));
        _b10027[7] = (uint8_t)((pay[87]));
        hex_of(_b10027, 8, _s0); }
        strcpy(_s1, _T10P863MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q7 mtab");
        }
        for (long _i10028 = 0; _i10028 < _T10P863CQ7_N; _i10028++) {
            b = _T10P863CQ7[_i10028][0]; v = _T10P863CQ7[_i10028][1];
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
        { uint8_t _b10029[6];
        _b10029[0] = (uint8_t)((pay[12]));
        _b10029[1] = (uint8_t)((pay[13]));
        _b10029[2] = (uint8_t)((pay[84]));
        _b10029[3] = (uint8_t)((pay[85]));
        _b10029[4] = (uint8_t)((pay[86]));
        _b10029[5] = (uint8_t)((pay[87]));
        hex_of(_b10029, 6, _s0); }
        strcpy(_s1, _T10P863MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863Q8 mtab");
        }
        for (long _i10030 = 0; _i10030 < _T10P863CQ8_N; _i10030++) {
            b = _T10P863CQ8[_i10030][0]; v = _T10P863CQ8[_i10030][1];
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
        { uint8_t _b10031[9];
        _b10031[0] = (uint8_t)((pay[20]));
        _b10031[1] = (uint8_t)((pay[21]));
        _b10031[2] = (uint8_t)((pay[22]));
        _b10031[3] = (uint8_t)((pay[23]));
        _b10031[4] = (uint8_t)((pay[24]));
        _b10031[5] = (uint8_t)((pay[84]));
        _b10031[6] = (uint8_t)((pay[85]));
        _b10031[7] = (uint8_t)((pay[86]));
        _b10031[8] = (uint8_t)((pay[87]));
        hex_of(_b10031, 9, _s0); }
        strcpy(_s1, _T10P863MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863R mtab");
        }
        { uint8_t _b10032[10];
        _b10032[0] = (uint8_t)((pay[0]));
        _b10032[1] = (uint8_t)((pay[1]));
        _b10032[2] = (uint8_t)((pay[12]));
        _b10032[3] = (uint8_t)((pay[13]));
        _b10032[4] = (uint8_t)((pay[14]));
        _b10032[5] = (uint8_t)((pay[15]));
        _b10032[6] = (uint8_t)((pay[80]));
        _b10032[7] = (uint8_t)((pay[81]));
        _b10032[8] = (uint8_t)((pay[82]));
        _b10032[9] = (uint8_t)((pay[83]));
        hex_of(_b10032, 10, _s0); }
        strcpy(_s1, _T10P863RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P863R rtab");
        }
        for (long _i10033 = 0; _i10033 < _T10P863CR_N; _i10033++) {
            b = _T10P863CR[_i10033][0]; v = _T10P863CR[_i10033][1];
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
        { uint8_t _b10034[10];
        _b10034[0] = (uint8_t)((pay[32]));
        _b10034[1] = (uint8_t)((pay[33]));
        _b10034[2] = (uint8_t)((pay[34]));
        _b10034[3] = (uint8_t)((pay[35]));
        _b10034[4] = (uint8_t)((pay[36]));
        _b10034[5] = (uint8_t)((pay[37]));
        _b10034[6] = (uint8_t)((pay[84]));
        _b10034[7] = (uint8_t)((pay[85]));
        _b10034[8] = (uint8_t)((pay[86]));
        _b10034[9] = (uint8_t)((pay[87]));
        hex_of(_b10034, 10, _s0); }
        strcpy(_s1, _T10P864MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864A mtab");
        }
        for (long _i10035 = 0; _i10035 < _T10P864CA_N; _i10035++) {
            b = _T10P864CA[_i10035][0]; v = _T10P864CA[_i10035][1];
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
        { uint8_t _b10036[4];
        _b10036[0] = (uint8_t)((pay[88]));
        _b10036[1] = (uint8_t)((pay[89]));
        _b10036[2] = (uint8_t)((pay[90]));
        _b10036[3] = (uint8_t)((pay[91]));
        hex_of(_b10036, 4, _s0); }
        strcpy(_s1, _T10P864MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864C mtab");
        }
        for (long _i10037 = 0; _i10037 < _T10P864CC_N; _i10037++) {
            b = _T10P864CC[_i10037][0]; v = _T10P864CC[_i10037][1];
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
        { uint8_t _b10038[8];
        _b10038[0] = (uint8_t)((pay[36]));
        _b10038[1] = (uint8_t)((pay[37]));
        _b10038[2] = (uint8_t)((pay[38]));
        _b10038[3] = (uint8_t)((pay[39]));
        _b10038[4] = (uint8_t)((pay[84]));
        _b10038[5] = (uint8_t)((pay[85]));
        _b10038[6] = (uint8_t)((pay[86]));
        _b10038[7] = (uint8_t)((pay[87]));
        hex_of(_b10038, 8, _s0); }
        strcpy(_s1, _T10P864MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864Q mtab");
        }
        { uint8_t _b10039[4];
        _b10039[0] = (uint8_t)((pay[88]));
        _b10039[1] = (uint8_t)((pay[89]));
        _b10039[2] = (uint8_t)((pay[90]));
        _b10039[3] = (uint8_t)((pay[91]));
        hex_of(_b10039, 4, _s0); }
        strcpy(_s1, _T10P864RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864Q rtab");
        }
        for (long _i10040 = 0; _i10040 < _T10P864CQ_N; _i10040++) {
            b = _T10P864CQ[_i10040][0]; v = _T10P864CQ[_i10040][1];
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
        { uint8_t _b10041[8];
        _b10041[0] = (uint8_t)((pay[44]));
        _b10041[1] = (uint8_t)((pay[45]));
        _b10041[2] = (uint8_t)((pay[46]));
        _b10041[3] = (uint8_t)((pay[47]));
        _b10041[4] = (uint8_t)((pay[84]));
        _b10041[5] = (uint8_t)((pay[85]));
        _b10041[6] = (uint8_t)((pay[86]));
        _b10041[7] = (uint8_t)((pay[87]));
        hex_of(_b10041, 8, _s0); }
        strcpy(_s1, _T10P864MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864R mtab");
        }
        { uint8_t _b10042[8];
        _b10042[0] = (uint8_t)((pay[36]));
        _b10042[1] = (uint8_t)((pay[37]));
        _b10042[2] = (uint8_t)((pay[38]));
        _b10042[3] = (uint8_t)((pay[39]));
        _b10042[4] = (uint8_t)((pay[80]));
        _b10042[5] = (uint8_t)((pay[81]));
        _b10042[6] = (uint8_t)((pay[82]));
        _b10042[7] = (uint8_t)((pay[83]));
        hex_of(_b10042, 8, _s0); }
        strcpy(_s1, _T10P864RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P864R rtab");
        }
        for (long _i10043 = 0; _i10043 < _T10P864CR_N; _i10043++) {
            b = _T10P864CR[_i10043][0]; v = _T10P864CR[_i10043][1];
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
        { uint8_t _b10044[9];
        _b10044[0] = (uint8_t)((pay[42]));
        _b10044[1] = (uint8_t)((pay[52]));
        _b10044[2] = (uint8_t)((pay[53]));
        _b10044[3] = (uint8_t)((pay[54]));
        _b10044[4] = (uint8_t)((pay[55]));
        _b10044[5] = (uint8_t)((pay[84]));
        _b10044[6] = (uint8_t)((pay[85]));
        _b10044[7] = (uint8_t)((pay[86]));
        _b10044[8] = (uint8_t)((pay[87]));
        hex_of(_b10044, 9, _s0); }
        strcpy(_s1, _T10P865MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865A mtab");
        }
        for (long _i10045 = 0; _i10045 < _T10P865CA_N; _i10045++) {
            b = _T10P865CA[_i10045][0]; v = _T10P865CA[_i10045][1];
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
        { uint8_t _b10046[5];
        _b10046[0] = (uint8_t)((pay[52]));
        _b10046[1] = (uint8_t)((pay[88]));
        _b10046[2] = (uint8_t)((pay[89]));
        _b10046[3] = (uint8_t)((pay[90]));
        _b10046[4] = (uint8_t)((pay[91]));
        hex_of(_b10046, 5, _s0); }
        strcpy(_s1, _T10P865MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865C mtab");
        }
        for (long _i10047 = 0; _i10047 < _T10P865CC_N; _i10047++) {
            b = _T10P865CC[_i10047][0]; v = _T10P865CC[_i10047][1];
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
        { uint8_t _b10048[8];
        _b10048[0] = (uint8_t)((pay[56]));
        _b10048[1] = (uint8_t)((pay[57]));
        _b10048[2] = (uint8_t)((pay[58]));
        _b10048[3] = (uint8_t)((pay[59]));
        _b10048[4] = (uint8_t)((pay[84]));
        _b10048[5] = (uint8_t)((pay[85]));
        _b10048[6] = (uint8_t)((pay[86]));
        _b10048[7] = (uint8_t)((pay[87]));
        hex_of(_b10048, 8, _s0); }
        strcpy(_s1, _T10P865MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865Q mtab");
        }
        { uint8_t _b10049[4];
        _b10049[0] = (uint8_t)((pay[88]));
        _b10049[1] = (uint8_t)((pay[89]));
        _b10049[2] = (uint8_t)((pay[90]));
        _b10049[3] = (uint8_t)((pay[91]));
        hex_of(_b10049, 4, _s0); }
        strcpy(_s1, _T10P865RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865Q rtab");
        }
        for (long _i10050 = 0; _i10050 < _T10P865CQ_N; _i10050++) {
            b = _T10P865CQ[_i10050][0]; v = _T10P865CQ[_i10050][1];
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
        { uint8_t _b10051[10];
        _b10051[0] = (uint8_t)((pay[0]));
        _b10051[1] = (uint8_t)((pay[1]));
        _b10051[2] = (uint8_t)((pay[10]));
        _b10051[3] = (uint8_t)((pay[11]));
        _b10051[4] = (uint8_t)((pay[12]));
        _b10051[5] = (uint8_t)((pay[13]));
        _b10051[6] = (uint8_t)((pay[84]));
        _b10051[7] = (uint8_t)((pay[85]));
        _b10051[8] = (uint8_t)((pay[86]));
        _b10051[9] = (uint8_t)((pay[87]));
        hex_of(_b10051, 10, _s0); }
        strcpy(_s1, _T10P865MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865R mtab");
        }
        { uint8_t _b10052[8];
        _b10052[0] = (uint8_t)((pay[56]));
        _b10052[1] = (uint8_t)((pay[57]));
        _b10052[2] = (uint8_t)((pay[58]));
        _b10052[3] = (uint8_t)((pay[59]));
        _b10052[4] = (uint8_t)((pay[80]));
        _b10052[5] = (uint8_t)((pay[81]));
        _b10052[6] = (uint8_t)((pay[82]));
        _b10052[7] = (uint8_t)((pay[83]));
        hex_of(_b10052, 8, _s0); }
        strcpy(_s1, _T10P865RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P865R rtab");
        }
        for (long _i10053 = 0; _i10053 < _T10P865CR_N; _i10053++) {
            b = _T10P865CR[_i10053][0]; v = _T10P865CR[_i10053][1];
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
        { uint8_t _b10054[8];
        _b10054[0] = (uint8_t)((pay[12]));
        _b10054[1] = (uint8_t)((pay[13]));
        _b10054[2] = (uint8_t)((pay[14]));
        _b10054[3] = (uint8_t)((pay[15]));
        _b10054[4] = (uint8_t)((pay[84]));
        _b10054[5] = (uint8_t)((pay[85]));
        _b10054[6] = (uint8_t)((pay[86]));
        _b10054[7] = (uint8_t)((pay[87]));
        hex_of(_b10054, 8, _s0); }
        strcpy(_s1, _T10P866MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866A mtab");
        }
        for (long _i10055 = 0; _i10055 < _T10P866CA_N; _i10055++) {
            b = _T10P866CA[_i10055][0]; v = _T10P866CA[_i10055][1];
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
        { uint8_t _b10056[5];
        _b10056[0] = (uint8_t)((pay[16]));
        _b10056[1] = (uint8_t)((pay[88]));
        _b10056[2] = (uint8_t)((pay[89]));
        _b10056[3] = (uint8_t)((pay[90]));
        _b10056[4] = (uint8_t)((pay[91]));
        hex_of(_b10056, 5, _s0); }
        strcpy(_s1, _T10P866MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866C mtab");
        }
        for (long _i10057 = 0; _i10057 < _T10P866CC_N; _i10057++) {
            b = _T10P866CC[_i10057][0]; v = _T10P866CC[_i10057][1];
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
        { uint8_t _b10058[7];
        _b10058[0] = (uint8_t)((pay[24]));
        _b10058[1] = (uint8_t)((pay[25]));
        _b10058[2] = (uint8_t)((pay[26]));
        _b10058[3] = (uint8_t)((pay[84]));
        _b10058[4] = (uint8_t)((pay[85]));
        _b10058[5] = (uint8_t)((pay[86]));
        _b10058[6] = (uint8_t)((pay[87]));
        hex_of(_b10058, 7, _s0); }
        strcpy(_s1, _T10P866MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866Q mtab");
        }
        { uint8_t _b10059[4];
        _b10059[0] = (uint8_t)((pay[88]));
        _b10059[1] = (uint8_t)((pay[89]));
        _b10059[2] = (uint8_t)((pay[90]));
        _b10059[3] = (uint8_t)((pay[91]));
        hex_of(_b10059, 4, _s0); }
        strcpy(_s1, _T10P866RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866Q rtab");
        }
        for (long _i10060 = 0; _i10060 < _T10P866CQ_N; _i10060++) {
            b = _T10P866CQ[_i10060][0]; v = _T10P866CQ[_i10060][1];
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
        { uint8_t _b10061[10];
        _b10061[0] = (uint8_t)((pay[32]));
        _b10061[1] = (uint8_t)((pay[33]));
        _b10061[2] = (uint8_t)((pay[34]));
        _b10061[3] = (uint8_t)((pay[35]));
        _b10061[4] = (uint8_t)((pay[36]));
        _b10061[5] = (uint8_t)((pay[37]));
        _b10061[6] = (uint8_t)((pay[80]));
        _b10061[7] = (uint8_t)((pay[81]));
        _b10061[8] = (uint8_t)((pay[82]));
        _b10061[9] = (uint8_t)((pay[83]));
        hex_of(_b10061, 10, _s0); }
        strcpy(_s1, _T10P866MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866R mtab");
        }
        { uint8_t _b10062[7];
        _b10062[0] = (uint8_t)((pay[24]));
        _b10062[1] = (uint8_t)((pay[25]));
        _b10062[2] = (uint8_t)((pay[26]));
        _b10062[3] = (uint8_t)((pay[84]));
        _b10062[4] = (uint8_t)((pay[85]));
        _b10062[5] = (uint8_t)((pay[86]));
        _b10062[6] = (uint8_t)((pay[87]));
        hex_of(_b10062, 7, _s0); }
        strcpy(_s1, _T10P866RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P866R rtab");
        }
        for (long _i10063 = 0; _i10063 < _T10P866CR_N; _i10063++) {
            b = _T10P866CR[_i10063][0]; v = _T10P866CR[_i10063][1];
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
        { uint8_t _b10064[9];
        _b10064[0] = (uint8_t)((pay[36]));
        _b10064[1] = (uint8_t)((pay[37]));
        _b10064[2] = (uint8_t)((pay[38]));
        _b10064[3] = (uint8_t)((pay[39]));
        _b10064[4] = (uint8_t)((pay[40]));
        _b10064[5] = (uint8_t)((pay[84]));
        _b10064[6] = (uint8_t)((pay[85]));
        _b10064[7] = (uint8_t)((pay[86]));
        _b10064[8] = (uint8_t)((pay[87]));
        hex_of(_b10064, 9, _s0); }
        strcpy(_s1, _T10P867MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867A mtab");
        }
        for (long _i10065 = 0; _i10065 < _T10P867CA_N; _i10065++) {
            b = _T10P867CA[_i10065][0]; v = _T10P867CA[_i10065][1];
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
        { uint8_t _b10066[4];
        _b10066[0] = (uint8_t)((pay[88]));
        _b10066[1] = (uint8_t)((pay[89]));
        _b10066[2] = (uint8_t)((pay[90]));
        _b10066[3] = (uint8_t)((pay[91]));
        hex_of(_b10066, 4, _s0); }
        strcpy(_s1, _T10P867MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867C mtab");
        }
        for (long _i10067 = 0; _i10067 < _T10P867CC_N; _i10067++) {
            b = _T10P867CC[_i10067][0]; v = _T10P867CC[_i10067][1];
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
        { uint8_t _b10068[9];
        _b10068[0] = (uint8_t)((pay[44]));
        _b10068[1] = (uint8_t)((pay[45]));
        _b10068[2] = (uint8_t)((pay[46]));
        _b10068[3] = (uint8_t)((pay[47]));
        _b10068[4] = (uint8_t)((pay[49]));
        _b10068[5] = (uint8_t)((pay[84]));
        _b10068[6] = (uint8_t)((pay[85]));
        _b10068[7] = (uint8_t)((pay[86]));
        _b10068[8] = (uint8_t)((pay[87]));
        hex_of(_b10068, 9, _s0); }
        strcpy(_s1, _T10P867MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867Q mtab");
        }
        { uint8_t _b10069[4];
        _b10069[0] = (uint8_t)((pay[88]));
        _b10069[1] = (uint8_t)((pay[89]));
        _b10069[2] = (uint8_t)((pay[90]));
        _b10069[3] = (uint8_t)((pay[91]));
        hex_of(_b10069, 4, _s0); }
        strcpy(_s1, _T10P867RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867Q rtab");
        }
        for (long _i10070 = 0; _i10070 < _T10P867CQ_N; _i10070++) {
            b = _T10P867CQ[_i10070][0]; v = _T10P867CQ[_i10070][1];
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
        { uint8_t _b10071[8];
        _b10071[0] = (uint8_t)((pay[52]));
        _b10071[1] = (uint8_t)((pay[53]));
        _b10071[2] = (uint8_t)((pay[54]));
        _b10071[3] = (uint8_t)((pay[55]));
        _b10071[4] = (uint8_t)((pay[80]));
        _b10071[5] = (uint8_t)((pay[81]));
        _b10071[6] = (uint8_t)((pay[82]));
        _b10071[7] = (uint8_t)((pay[83]));
        hex_of(_b10071, 8, _s0); }
        strcpy(_s1, _T10P867MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867R mtab");
        }
        { uint8_t _b10072[9];
        _b10072[0] = (uint8_t)((pay[44]));
        _b10072[1] = (uint8_t)((pay[45]));
        _b10072[2] = (uint8_t)((pay[46]));
        _b10072[3] = (uint8_t)((pay[47]));
        _b10072[4] = (uint8_t)((pay[49]));
        _b10072[5] = (uint8_t)((pay[84]));
        _b10072[6] = (uint8_t)((pay[85]));
        _b10072[7] = (uint8_t)((pay[86]));
        _b10072[8] = (uint8_t)((pay[87]));
        hex_of(_b10072, 9, _s0); }
        strcpy(_s1, _T10P867RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P867R rtab");
        }
        for (long _i10073 = 0; _i10073 < _T10P867CR_N; _i10073++) {
            b = _T10P867CR[_i10073][0]; v = _T10P867CR[_i10073][1];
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
        { uint8_t _b10074[6];
        _b10074[0] = (uint8_t)((pay[56]));
        _b10074[1] = (uint8_t)((pay[57]));
        _b10074[2] = (uint8_t)((pay[84]));
        _b10074[3] = (uint8_t)((pay[85]));
        _b10074[4] = (uint8_t)((pay[86]));
        _b10074[5] = (uint8_t)((pay[87]));
        hex_of(_b10074, 6, _s0); }
        strcpy(_s1, _T10P868MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868A mtab");
        }
        for (long _i10075 = 0; _i10075 < _T10P868CA_N; _i10075++) {
            b = _T10P868CA[_i10075][0]; v = _T10P868CA[_i10075][1];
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
        { uint8_t _b10076[4];
        _b10076[0] = (uint8_t)((pay[88]));
        _b10076[1] = (uint8_t)((pay[89]));
        _b10076[2] = (uint8_t)((pay[90]));
        _b10076[3] = (uint8_t)((pay[91]));
        hex_of(_b10076, 4, _s0); }
        strcpy(_s1, _T10P868MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868C mtab");
        }
        for (long _i10077 = 0; _i10077 < _T10P868CC_N; _i10077++) {
            b = _T10P868CC[_i10077][0]; v = _T10P868CC[_i10077][1];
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
        { uint8_t _b10078[6];
        _b10078[0] = (uint8_t)((pay[10]));
        _b10078[1] = (uint8_t)((pay[11]));
        _b10078[2] = (uint8_t)((pay[84]));
        _b10078[3] = (uint8_t)((pay[85]));
        _b10078[4] = (uint8_t)((pay[86]));
        _b10078[5] = (uint8_t)((pay[87]));
        hex_of(_b10078, 6, _s0); }
        strcpy(_s1, _T10P868MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q3 mtab");
        }
        for (long _i10079 = 0; _i10079 < _T10P868CQ3_N; _i10079++) {
            b = _T10P868CQ3[_i10079][0]; v = _T10P868CQ3[_i10079][1];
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
        { uint8_t _b10080[6];
        _b10080[0] = (uint8_t)((pay[10]));
        _b10080[1] = (uint8_t)((pay[11]));
        _b10080[2] = (uint8_t)((pay[84]));
        _b10080[3] = (uint8_t)((pay[85]));
        _b10080[4] = (uint8_t)((pay[86]));
        _b10080[5] = (uint8_t)((pay[87]));
        hex_of(_b10080, 6, _s0); }
        strcpy(_s1, _T10P868MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q4 mtab");
        }
        for (long _i10081 = 0; _i10081 < _T10P868CQ4_N; _i10081++) {
            b = _T10P868CQ4[_i10081][0]; v = _T10P868CQ4[_i10081][1];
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
        { uint8_t _b10082[6];
        _b10082[0] = (uint8_t)((pay[10]));
        _b10082[1] = (uint8_t)((pay[11]));
        _b10082[2] = (uint8_t)((pay[84]));
        _b10082[3] = (uint8_t)((pay[85]));
        _b10082[4] = (uint8_t)((pay[86]));
        _b10082[5] = (uint8_t)((pay[87]));
        hex_of(_b10082, 6, _s0); }
        strcpy(_s1, _T10P868MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q5 mtab");
        }
        for (long _i10083 = 0; _i10083 < _T10P868CQ5_N; _i10083++) {
            b = _T10P868CQ5[_i10083][0]; v = _T10P868CQ5[_i10083][1];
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
        { uint8_t _b10084[6];
        _b10084[0] = (uint8_t)((pay[10]));
        _b10084[1] = (uint8_t)((pay[11]));
        _b10084[2] = (uint8_t)((pay[84]));
        _b10084[3] = (uint8_t)((pay[85]));
        _b10084[4] = (uint8_t)((pay[86]));
        _b10084[5] = (uint8_t)((pay[87]));
        hex_of(_b10084, 6, _s0); }
        strcpy(_s1, _T10P868MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q9 mtab");
        }
        for (long _i10085 = 0; _i10085 < _T10P868CQ9_N; _i10085++) {
            b = _T10P868CQ9[_i10085][0]; v = _T10P868CQ9[_i10085][1];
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
        { uint8_t _b10086[6];
        _b10086[0] = (uint8_t)((pay[10]));
        _b10086[1] = (uint8_t)((pay[11]));
        _b10086[2] = (uint8_t)((pay[84]));
        _b10086[3] = (uint8_t)((pay[85]));
        _b10086[4] = (uint8_t)((pay[86]));
        _b10086[5] = (uint8_t)((pay[87]));
        hex_of(_b10086, 6, _s0); }
        strcpy(_s1, _T10P868MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q10 mtab");
        }
        for (long _i10087 = 0; _i10087 < _T10P868CQ10_N; _i10087++) {
            b = _T10P868CQ10[_i10087][0]; v = _T10P868CQ10[_i10087][1];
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
        { uint8_t _b10088[6];
        _b10088[0] = (uint8_t)((pay[10]));
        _b10088[1] = (uint8_t)((pay[11]));
        _b10088[2] = (uint8_t)((pay[84]));
        _b10088[3] = (uint8_t)((pay[85]));
        _b10088[4] = (uint8_t)((pay[86]));
        _b10088[5] = (uint8_t)((pay[87]));
        hex_of(_b10088, 6, _s0); }
        strcpy(_s1, _T10P868MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q11 mtab");
        }
        for (long _i10089 = 0; _i10089 < _T10P868CQ11_N; _i10089++) {
            b = _T10P868CQ11[_i10089][0]; v = _T10P868CQ11[_i10089][1];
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
        { uint8_t _b10090[6];
        _b10090[0] = (uint8_t)((pay[10]));
        _b10090[1] = (uint8_t)((pay[11]));
        _b10090[2] = (uint8_t)((pay[84]));
        _b10090[3] = (uint8_t)((pay[85]));
        _b10090[4] = (uint8_t)((pay[86]));
        _b10090[5] = (uint8_t)((pay[87]));
        hex_of(_b10090, 6, _s0); }
        strcpy(_s1, _T10P868MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q15 mtab");
        }
        for (long _i10091 = 0; _i10091 < _T10P868CQ15_N; _i10091++) {
            b = _T10P868CQ15[_i10091][0]; v = _T10P868CQ15[_i10091][1];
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
        { uint8_t _b10092[6];
        _b10092[0] = (uint8_t)((pay[10]));
        _b10092[1] = (uint8_t)((pay[11]));
        _b10092[2] = (uint8_t)((pay[84]));
        _b10092[3] = (uint8_t)((pay[85]));
        _b10092[4] = (uint8_t)((pay[86]));
        _b10092[5] = (uint8_t)((pay[87]));
        hex_of(_b10092, 6, _s0); }
        strcpy(_s1, _T10P868MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q16 mtab");
        }
        for (long _i10093 = 0; _i10093 < _T10P868CQ16_N; _i10093++) {
            b = _T10P868CQ16[_i10093][0]; v = _T10P868CQ16[_i10093][1];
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
        { uint8_t _b10094[6];
        _b10094[0] = (uint8_t)((pay[10]));
        _b10094[1] = (uint8_t)((pay[11]));
        _b10094[2] = (uint8_t)((pay[84]));
        _b10094[3] = (uint8_t)((pay[85]));
        _b10094[4] = (uint8_t)((pay[86]));
        _b10094[5] = (uint8_t)((pay[87]));
        hex_of(_b10094, 6, _s0); }
        strcpy(_s1, _T10P868MQ17[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q17 mtab");
        }
        for (long _i10095 = 0; _i10095 < _T10P868CQ17_N; _i10095++) {
            b = _T10P868CQ17[_i10095][0]; v = _T10P868CQ17[_i10095][1];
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
        { uint8_t _b10096[6];
        _b10096[0] = (uint8_t)((pay[10]));
        _b10096[1] = (uint8_t)((pay[11]));
        _b10096[2] = (uint8_t)((pay[84]));
        _b10096[3] = (uint8_t)((pay[85]));
        _b10096[4] = (uint8_t)((pay[86]));
        _b10096[5] = (uint8_t)((pay[87]));
        hex_of(_b10096, 6, _s0); }
        strcpy(_s1, _T10P868MQ21[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q21 mtab");
        }
        for (long _i10097 = 0; _i10097 < _T10P868CQ21_N; _i10097++) {
            b = _T10P868CQ21[_i10097][0]; v = _T10P868CQ21[_i10097][1];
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
        { uint8_t _b10098[6];
        _b10098[0] = (uint8_t)((pay[10]));
        _b10098[1] = (uint8_t)((pay[11]));
        _b10098[2] = (uint8_t)((pay[84]));
        _b10098[3] = (uint8_t)((pay[85]));
        _b10098[4] = (uint8_t)((pay[86]));
        _b10098[5] = (uint8_t)((pay[87]));
        hex_of(_b10098, 6, _s0); }
        strcpy(_s1, _T10P868MQ22[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q22 mtab");
        }
        for (long _i10099 = 0; _i10099 < _T10P868CQ22_N; _i10099++) {
            b = _T10P868CQ22[_i10099][0]; v = _T10P868CQ22[_i10099][1];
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
        { uint8_t _b10100[6];
        _b10100[0] = (uint8_t)((pay[10]));
        _b10100[1] = (uint8_t)((pay[11]));
        _b10100[2] = (uint8_t)((pay[84]));
        _b10100[3] = (uint8_t)((pay[85]));
        _b10100[4] = (uint8_t)((pay[86]));
        _b10100[5] = (uint8_t)((pay[87]));
        hex_of(_b10100, 6, _s0); }
        strcpy(_s1, _T10P868MQ23[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868Q23 mtab");
        }
        for (long _i10101 = 0; _i10101 < _T10P868CQ23_N; _i10101++) {
            b = _T10P868CQ23[_i10101][0]; v = _T10P868CQ23[_i10101][1];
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
        { uint8_t _b10102[8];
        _b10102[0] = (uint8_t)((pay[16]));
        _b10102[1] = (uint8_t)((pay[17]));
        _b10102[2] = (uint8_t)((pay[18]));
        _b10102[3] = (uint8_t)((pay[19]));
        _b10102[4] = (uint8_t)((pay[84]));
        _b10102[5] = (uint8_t)((pay[85]));
        _b10102[6] = (uint8_t)((pay[86]));
        _b10102[7] = (uint8_t)((pay[87]));
        hex_of(_b10102, 8, _s0); }
        strcpy(_s1, _T10P868MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868R mtab");
        }
        { uint8_t _b10103[10];
        _b10103[0] = (uint8_t)((pay[0]));
        _b10103[1] = (uint8_t)((pay[1]));
        _b10103[2] = (uint8_t)((pay[10]));
        _b10103[3] = (uint8_t)((pay[11]));
        _b10103[4] = (uint8_t)((pay[12]));
        _b10103[5] = (uint8_t)((pay[13]));
        _b10103[6] = (uint8_t)((pay[80]));
        _b10103[7] = (uint8_t)((pay[81]));
        _b10103[8] = (uint8_t)((pay[82]));
        _b10103[9] = (uint8_t)((pay[83]));
        hex_of(_b10103, 10, _s0); }
        strcpy(_s1, _T10P868RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P868R rtab");
        }
        for (long _i10104 = 0; _i10104 < _T10P868CR_N; _i10104++) {
            b = _T10P868CR[_i10104][0]; v = _T10P868CR[_i10104][1];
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
        { uint8_t _b10105[10];
        _b10105[0] = (uint8_t)((pay[24]));
        _b10105[1] = (uint8_t)((pay[25]));
        _b10105[2] = (uint8_t)((pay[26]));
        _b10105[3] = (uint8_t)((pay[27]));
        _b10105[4] = (uint8_t)((pay[28]));
        _b10105[5] = (uint8_t)((pay[29]));
        _b10105[6] = (uint8_t)((pay[84]));
        _b10105[7] = (uint8_t)((pay[85]));
        _b10105[8] = (uint8_t)((pay[86]));
        _b10105[9] = (uint8_t)((pay[87]));
        hex_of(_b10105, 10, _s0); }
        strcpy(_s1, _T10P869MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869A mtab");
        }
        for (long _i10106 = 0; _i10106 < _T10P869CA_N; _i10106++) {
            b = _T10P869CA[_i10106][0]; v = _T10P869CA[_i10106][1];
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
        { uint8_t _b10107[4];
        _b10107[0] = (uint8_t)((pay[88]));
        _b10107[1] = (uint8_t)((pay[89]));
        _b10107[2] = (uint8_t)((pay[90]));
        _b10107[3] = (uint8_t)((pay[91]));
        hex_of(_b10107, 4, _s0); }
        strcpy(_s1, _T10P869MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869C mtab");
        }
        for (long _i10108 = 0; _i10108 < _T10P869CC_N; _i10108++) {
            b = _T10P869CC[_i10108][0]; v = _T10P869CC[_i10108][1];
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
        { uint8_t _b10109[8];
        _b10109[0] = (uint8_t)((pay[32]));
        _b10109[1] = (uint8_t)((pay[33]));
        _b10109[2] = (uint8_t)((pay[34]));
        _b10109[3] = (uint8_t)((pay[35]));
        _b10109[4] = (uint8_t)((pay[84]));
        _b10109[5] = (uint8_t)((pay[85]));
        _b10109[6] = (uint8_t)((pay[86]));
        _b10109[7] = (uint8_t)((pay[87]));
        hex_of(_b10109, 8, _s0); }
        strcpy(_s1, _T10P869MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869Q mtab");
        }
        { uint8_t _b10110[4];
        _b10110[0] = (uint8_t)((pay[88]));
        _b10110[1] = (uint8_t)((pay[89]));
        _b10110[2] = (uint8_t)((pay[90]));
        _b10110[3] = (uint8_t)((pay[91]));
        hex_of(_b10110, 4, _s0); }
        strcpy(_s1, _T10P869RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869Q rtab");
        }
        for (long _i10111 = 0; _i10111 < _T10P869CQ_N; _i10111++) {
            b = _T10P869CQ[_i10111][0]; v = _T10P869CQ[_i10111][1];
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
        { uint8_t _b10112[11];
        _b10112[0] = (uint8_t)((pay[32]));
        _b10112[1] = (uint8_t)((pay[33]));
        _b10112[2] = (uint8_t)((pay[34]));
        _b10112[3] = (uint8_t)((pay[35]));
        _b10112[4] = (uint8_t)((pay[38]));
        _b10112[5] = (uint8_t)((pay[39]));
        _b10112[6] = (uint8_t)((pay[40]));
        _b10112[7] = (uint8_t)((pay[84]));
        _b10112[8] = (uint8_t)((pay[85]));
        _b10112[9] = (uint8_t)((pay[86]));
        _b10112[10] = (uint8_t)((pay[87]));
        hex_of(_b10112, 11, _s0); }
        strcpy(_s1, _T10P869MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869R mtab");
        }
        { uint8_t _b10113[9];
        _b10113[0] = (uint8_t)((pay[24]));
        _b10113[1] = (uint8_t)((pay[25]));
        _b10113[2] = (uint8_t)((pay[26]));
        _b10113[3] = (uint8_t)((pay[27]));
        _b10113[4] = (uint8_t)((pay[31]));
        _b10113[5] = (uint8_t)((pay[80]));
        _b10113[6] = (uint8_t)((pay[81]));
        _b10113[7] = (uint8_t)((pay[82]));
        _b10113[8] = (uint8_t)((pay[83]));
        hex_of(_b10113, 9, _s0); }
        strcpy(_s1, _T10P869RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P869R rtab");
        }
        for (long _i10114 = 0; _i10114 < _T10P869CR_N; _i10114++) {
            b = _T10P869CR[_i10114][0]; v = _T10P869CR[_i10114][1];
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
        { uint8_t _b10115[8];
        _b10115[0] = (uint8_t)((pay[44]));
        _b10115[1] = (uint8_t)((pay[45]));
        _b10115[2] = (uint8_t)((pay[46]));
        _b10115[3] = (uint8_t)((pay[47]));
        _b10115[4] = (uint8_t)((pay[84]));
        _b10115[5] = (uint8_t)((pay[85]));
        _b10115[6] = (uint8_t)((pay[86]));
        _b10115[7] = (uint8_t)((pay[87]));
        hex_of(_b10115, 8, _s0); }
        strcpy(_s1, _T10P870MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870A mtab");
        }
        for (long _i10116 = 0; _i10116 < _T10P870CA_N; _i10116++) {
            b = _T10P870CA[_i10116][0]; v = _T10P870CA[_i10116][1];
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
        { uint8_t _b10117[5];
        _b10117[0] = (uint8_t)((pay[44]));
        _b10117[1] = (uint8_t)((pay[88]));
        _b10117[2] = (uint8_t)((pay[89]));
        _b10117[3] = (uint8_t)((pay[90]));
        _b10117[4] = (uint8_t)((pay[91]));
        hex_of(_b10117, 5, _s0); }
        strcpy(_s1, _T10P870MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870C mtab");
        }
        for (long _i10118 = 0; _i10118 < _T10P870CC_N; _i10118++) {
            b = _T10P870CC[_i10118][0]; v = _T10P870CC[_i10118][1];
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
        { uint8_t _b10119[10];
        _b10119[0] = (uint8_t)((pay[42]));
        _b10119[1] = (uint8_t)((pay[43]));
        _b10119[2] = (uint8_t)((pay[52]));
        _b10119[3] = (uint8_t)((pay[53]));
        _b10119[4] = (uint8_t)((pay[54]));
        _b10119[5] = (uint8_t)((pay[55]));
        _b10119[6] = (uint8_t)((pay[84]));
        _b10119[7] = (uint8_t)((pay[85]));
        _b10119[8] = (uint8_t)((pay[86]));
        _b10119[9] = (uint8_t)((pay[87]));
        hex_of(_b10119, 10, _s0); }
        strcpy(_s1, _T10P870MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870Q mtab");
        }
        { uint8_t _b10120[4];
        _b10120[0] = (uint8_t)((pay[88]));
        _b10120[1] = (uint8_t)((pay[89]));
        _b10120[2] = (uint8_t)((pay[90]));
        _b10120[3] = (uint8_t)((pay[91]));
        hex_of(_b10120, 4, _s0); }
        strcpy(_s1, _T10P870RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870Q rtab");
        }
        for (long _i10121 = 0; _i10121 < _T10P870CQ_N; _i10121++) {
            b = _T10P870CQ[_i10121][0]; v = _T10P870CQ[_i10121][1];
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
        { uint8_t _b10122[6];
        _b10122[0] = (uint8_t)((pay[56]));
        _b10122[1] = (uint8_t)((pay[57]));
        _b10122[2] = (uint8_t)((pay[84]));
        _b10122[3] = (uint8_t)((pay[85]));
        _b10122[4] = (uint8_t)((pay[86]));
        _b10122[5] = (uint8_t)((pay[87]));
        hex_of(_b10122, 6, _s0); }
        strcpy(_s1, _T10P870MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870R mtab");
        }
        { uint8_t _b10123[10];
        _b10123[0] = (uint8_t)((pay[42]));
        _b10123[1] = (uint8_t)((pay[43]));
        _b10123[2] = (uint8_t)((pay[52]));
        _b10123[3] = (uint8_t)((pay[53]));
        _b10123[4] = (uint8_t)((pay[54]));
        _b10123[5] = (uint8_t)((pay[55]));
        _b10123[6] = (uint8_t)((pay[80]));
        _b10123[7] = (uint8_t)((pay[81]));
        _b10123[8] = (uint8_t)((pay[82]));
        _b10123[9] = (uint8_t)((pay[83]));
        hex_of(_b10123, 10, _s0); }
        strcpy(_s1, _T10P870RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870R rtab");
        }
        for (long _i10124 = 0; _i10124 < _T10P870CR_N; _i10124++) {
            b = _T10P870CR[_i10124][0]; v = _T10P870CR[_i10124][1];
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
        { uint8_t _b10125[6];
        _b10125[0] = (uint8_t)((pay[10]));
        _b10125[1] = (uint8_t)((pay[11]));
        _b10125[2] = (uint8_t)((pay[84]));
        _b10125[3] = (uint8_t)((pay[85]));
        _b10125[4] = (uint8_t)((pay[86]));
        _b10125[5] = (uint8_t)((pay[87]));
        hex_of(_b10125, 6, _s0); }
        strcpy(_s1, _T10P871MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A mtab");
        }
        for (long _i10126 = 0; _i10126 < _T10P871CA_N; _i10126++) {
            b = _T10P871CA[_i10126][0]; v = _T10P871CA[_i10126][1];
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
        { uint8_t _b10127[6];
        _b10127[0] = (uint8_t)((pay[10]));
        _b10127[1] = (uint8_t)((pay[11]));
        _b10127[2] = (uint8_t)((pay[84]));
        _b10127[3] = (uint8_t)((pay[85]));
        _b10127[4] = (uint8_t)((pay[86]));
        _b10127[5] = (uint8_t)((pay[87]));
        hex_of(_b10127, 6, _s0); }
        strcpy(_s1, _T10P871MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A2 mtab");
        }
        for (long _i10128 = 0; _i10128 < _T10P871CA2_N; _i10128++) {
            b = _T10P871CA2[_i10128][0]; v = _T10P871CA2[_i10128][1];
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
        { uint8_t _b10129[6];
        _b10129[0] = (uint8_t)((pay[10]));
        _b10129[1] = (uint8_t)((pay[11]));
        _b10129[2] = (uint8_t)((pay[84]));
        _b10129[3] = (uint8_t)((pay[85]));
        _b10129[4] = (uint8_t)((pay[86]));
        _b10129[5] = (uint8_t)((pay[87]));
        hex_of(_b10129, 6, _s0); }
        strcpy(_s1, _T10P871MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A4 mtab");
        }
        for (long _i10130 = 0; _i10130 < _T10P871CA4_N; _i10130++) {
            b = _T10P871CA4[_i10130][0]; v = _T10P871CA4[_i10130][1];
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
        { uint8_t _b10131[6];
        _b10131[0] = (uint8_t)((pay[10]));
        _b10131[1] = (uint8_t)((pay[11]));
        _b10131[2] = (uint8_t)((pay[84]));
        _b10131[3] = (uint8_t)((pay[85]));
        _b10131[4] = (uint8_t)((pay[86]));
        _b10131[5] = (uint8_t)((pay[87]));
        hex_of(_b10131, 6, _s0); }
        strcpy(_s1, _T10P871MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A5 mtab");
        }
        for (long _i10132 = 0; _i10132 < _T10P871CA5_N; _i10132++) {
            b = _T10P871CA5[_i10132][0]; v = _T10P871CA5[_i10132][1];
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
        { uint8_t _b10133[6];
        _b10133[0] = (uint8_t)((pay[10]));
        _b10133[1] = (uint8_t)((pay[11]));
        _b10133[2] = (uint8_t)((pay[84]));
        _b10133[3] = (uint8_t)((pay[85]));
        _b10133[4] = (uint8_t)((pay[86]));
        _b10133[5] = (uint8_t)((pay[87]));
        hex_of(_b10133, 6, _s0); }
        strcpy(_s1, _T10P871MA6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871A6 mtab");
        }
        for (long _i10134 = 0; _i10134 < _T10P871CA6_N; _i10134++) {
            b = _T10P871CA6[_i10134][0]; v = _T10P871CA6[_i10134][1];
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
        { uint8_t _b10135[5];
        _b10135[0] = (uint8_t)((pay[56]));
        _b10135[1] = (uint8_t)((pay[88]));
        _b10135[2] = (uint8_t)((pay[89]));
        _b10135[3] = (uint8_t)((pay[90]));
        _b10135[4] = (uint8_t)((pay[91]));
        hex_of(_b10135, 5, _s0); }
        strcpy(_s1, _T10P871MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871C mtab");
        }
        for (long _i10136 = 0; _i10136 < _T10P871CC_N; _i10136++) {
            b = _T10P871CC[_i10136][0]; v = _T10P871CC[_i10136][1];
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
        { uint8_t _b10137[7];
        _b10137[0] = (uint8_t)((pay[12]));
        _b10137[1] = (uint8_t)((pay[13]));
        _b10137[2] = (uint8_t)((pay[14]));
        _b10137[3] = (uint8_t)((pay[84]));
        _b10137[4] = (uint8_t)((pay[85]));
        _b10137[5] = (uint8_t)((pay[86]));
        _b10137[6] = (uint8_t)((pay[87]));
        hex_of(_b10137, 7, _s0); }
        strcpy(_s1, _T10P871MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q mtab");
        }
        for (long _i10138 = 0; _i10138 < _T10P871CQ_N; _i10138++) {
            b = _T10P871CQ[_i10138][0]; v = _T10P871CQ[_i10138][1];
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
        { uint8_t _b10139[8];
        _b10139[0] = (uint8_t)((pay[12]));
        _b10139[1] = (uint8_t)((pay[13]));
        _b10139[2] = (uint8_t)((pay[14]));
        _b10139[3] = (uint8_t)((pay[15]));
        _b10139[4] = (uint8_t)((pay[84]));
        _b10139[5] = (uint8_t)((pay[85]));
        _b10139[6] = (uint8_t)((pay[86]));
        _b10139[7] = (uint8_t)((pay[87]));
        hex_of(_b10139, 8, _s0); }
        strcpy(_s1, _T10P871MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q2 mtab");
        }
        for (long _i10140 = 0; _i10140 < _T10P871CQ2_N; _i10140++) {
            b = _T10P871CQ2[_i10140][0]; v = _T10P871CQ2[_i10140][1];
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
        { uint8_t _b10141[7];
        _b10141[0] = (uint8_t)((pay[12]));
        _b10141[1] = (uint8_t)((pay[13]));
        _b10141[2] = (uint8_t)((pay[14]));
        _b10141[3] = (uint8_t)((pay[84]));
        _b10141[4] = (uint8_t)((pay[85]));
        _b10141[5] = (uint8_t)((pay[86]));
        _b10141[6] = (uint8_t)((pay[87]));
        hex_of(_b10141, 7, _s0); }
        strcpy(_s1, _T10P871MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q3 mtab");
        }
        for (long _i10142 = 0; _i10142 < _T10P871CQ3_N; _i10142++) {
            b = _T10P871CQ3[_i10142][0]; v = _T10P871CQ3[_i10142][1];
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
        { uint8_t _b10143[8];
        _b10143[0] = (uint8_t)((pay[12]));
        _b10143[1] = (uint8_t)((pay[13]));
        _b10143[2] = (uint8_t)((pay[14]));
        _b10143[3] = (uint8_t)((pay[15]));
        _b10143[4] = (uint8_t)((pay[84]));
        _b10143[5] = (uint8_t)((pay[85]));
        _b10143[6] = (uint8_t)((pay[86]));
        _b10143[7] = (uint8_t)((pay[87]));
        hex_of(_b10143, 8, _s0); }
        strcpy(_s1, _T10P871MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q4 mtab");
        }
        for (long _i10144 = 0; _i10144 < _T10P871CQ4_N; _i10144++) {
            b = _T10P871CQ4[_i10144][0]; v = _T10P871CQ4[_i10144][1];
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
        { uint8_t _b10145[7];
        _b10145[0] = (uint8_t)((pay[12]));
        _b10145[1] = (uint8_t)((pay[13]));
        _b10145[2] = (uint8_t)((pay[14]));
        _b10145[3] = (uint8_t)((pay[84]));
        _b10145[4] = (uint8_t)((pay[85]));
        _b10145[5] = (uint8_t)((pay[86]));
        _b10145[6] = (uint8_t)((pay[87]));
        hex_of(_b10145, 7, _s0); }
        strcpy(_s1, _T10P871MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q5 mtab");
        }
        for (long _i10146 = 0; _i10146 < _T10P871CQ5_N; _i10146++) {
            b = _T10P871CQ5[_i10146][0]; v = _T10P871CQ5[_i10146][1];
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
        { uint8_t _b10147[8];
        _b10147[0] = (uint8_t)((pay[12]));
        _b10147[1] = (uint8_t)((pay[13]));
        _b10147[2] = (uint8_t)((pay[14]));
        _b10147[3] = (uint8_t)((pay[15]));
        _b10147[4] = (uint8_t)((pay[84]));
        _b10147[5] = (uint8_t)((pay[85]));
        _b10147[6] = (uint8_t)((pay[86]));
        _b10147[7] = (uint8_t)((pay[87]));
        hex_of(_b10147, 8, _s0); }
        strcpy(_s1, _T10P871MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q6 mtab");
        }
        for (long _i10148 = 0; _i10148 < _T10P871CQ6_N; _i10148++) {
            b = _T10P871CQ6[_i10148][0]; v = _T10P871CQ6[_i10148][1];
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
        { uint8_t _b10149[7];
        _b10149[0] = (uint8_t)((pay[12]));
        _b10149[1] = (uint8_t)((pay[13]));
        _b10149[2] = (uint8_t)((pay[14]));
        _b10149[3] = (uint8_t)((pay[84]));
        _b10149[4] = (uint8_t)((pay[85]));
        _b10149[5] = (uint8_t)((pay[86]));
        _b10149[6] = (uint8_t)((pay[87]));
        hex_of(_b10149, 7, _s0); }
        strcpy(_s1, _T10P871MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q7 mtab");
        }
        for (long _i10150 = 0; _i10150 < _T10P871CQ7_N; _i10150++) {
            b = _T10P871CQ7[_i10150][0]; v = _T10P871CQ7[_i10150][1];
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
        { uint8_t _b10151[8];
        _b10151[0] = (uint8_t)((pay[12]));
        _b10151[1] = (uint8_t)((pay[13]));
        _b10151[2] = (uint8_t)((pay[14]));
        _b10151[3] = (uint8_t)((pay[15]));
        _b10151[4] = (uint8_t)((pay[84]));
        _b10151[5] = (uint8_t)((pay[85]));
        _b10151[6] = (uint8_t)((pay[86]));
        _b10151[7] = (uint8_t)((pay[87]));
        hex_of(_b10151, 8, _s0); }
        strcpy(_s1, _T10P871MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871Q8 mtab");
        }
        for (long _i10152 = 0; _i10152 < _T10P871CQ8_N; _i10152++) {
            b = _T10P871CQ8[_i10152][0]; v = _T10P871CQ8[_i10152][1];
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
        { uint8_t _b10153[10];
        _b10153[0] = (uint8_t)((pay[20]));
        _b10153[1] = (uint8_t)((pay[21]));
        _b10153[2] = (uint8_t)((pay[22]));
        _b10153[3] = (uint8_t)((pay[23]));
        _b10153[4] = (uint8_t)((pay[24]));
        _b10153[5] = (uint8_t)((pay[25]));
        _b10153[6] = (uint8_t)((pay[84]));
        _b10153[7] = (uint8_t)((pay[85]));
        _b10153[8] = (uint8_t)((pay[86]));
        _b10153[9] = (uint8_t)((pay[87]));
        hex_of(_b10153, 10, _s0); }
        strcpy(_s1, _T10P871MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871R mtab");
        }
        { uint8_t _b10154[9];
        _b10154[0] = (uint8_t)((pay[0]));
        _b10154[1] = (uint8_t)((pay[12]));
        _b10154[2] = (uint8_t)((pay[13]));
        _b10154[3] = (uint8_t)((pay[14]));
        _b10154[4] = (uint8_t)((pay[15]));
        _b10154[5] = (uint8_t)((pay[80]));
        _b10154[6] = (uint8_t)((pay[81]));
        _b10154[7] = (uint8_t)((pay[82]));
        _b10154[8] = (uint8_t)((pay[83]));
        hex_of(_b10154, 9, _s0); }
        strcpy(_s1, _T10P871RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871R rtab");
        }
        for (long _i10155 = 0; _i10155 < _T10P871CR_N; _i10155++) {
            b = _T10P871CR[_i10155][0]; v = _T10P871CR[_i10155][1];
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
        { uint8_t _b10156[9];
        _b10156[0] = (uint8_t)((pay[32]));
        _b10156[1] = (uint8_t)((pay[33]));
        _b10156[2] = (uint8_t)((pay[34]));
        _b10156[3] = (uint8_t)((pay[35]));
        _b10156[4] = (uint8_t)((pay[36]));
        _b10156[5] = (uint8_t)((pay[84]));
        _b10156[6] = (uint8_t)((pay[85]));
        _b10156[7] = (uint8_t)((pay[86]));
        _b10156[8] = (uint8_t)((pay[87]));
        hex_of(_b10156, 9, _s0); }
        strcpy(_s1, _T10P872MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872A mtab");
        }
        for (long _i10157 = 0; _i10157 < _T10P872CA_N; _i10157++) {
            b = _T10P872CA[_i10157][0]; v = _T10P872CA[_i10157][1];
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
        { uint8_t _b10158[4];
        _b10158[0] = (uint8_t)((pay[88]));
        _b10158[1] = (uint8_t)((pay[89]));
        _b10158[2] = (uint8_t)((pay[90]));
        _b10158[3] = (uint8_t)((pay[91]));
        hex_of(_b10158, 4, _s0); }
        strcpy(_s1, _T10P872MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872C mtab");
        }
        for (long _i10159 = 0; _i10159 < _T10P872CC_N; _i10159++) {
            b = _T10P872CC[_i10159][0]; v = _T10P872CC[_i10159][1];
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
        { uint8_t _b10160[7];
        _b10160[0] = (uint8_t)((pay[36]));
        _b10160[1] = (uint8_t)((pay[37]));
        _b10160[2] = (uint8_t)((pay[38]));
        _b10160[3] = (uint8_t)((pay[84]));
        _b10160[4] = (uint8_t)((pay[85]));
        _b10160[5] = (uint8_t)((pay[86]));
        _b10160[6] = (uint8_t)((pay[87]));
        hex_of(_b10160, 7, _s0); }
        strcpy(_s1, _T10P872MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872Q mtab");
        }
        { uint8_t _b10161[4];
        _b10161[0] = (uint8_t)((pay[88]));
        _b10161[1] = (uint8_t)((pay[89]));
        _b10161[2] = (uint8_t)((pay[90]));
        _b10161[3] = (uint8_t)((pay[91]));
        hex_of(_b10161, 4, _s0); }
        strcpy(_s1, _T10P872RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872Q rtab");
        }
        for (long _i10162 = 0; _i10162 < _T10P872CQ_N; _i10162++) {
            b = _T10P872CQ[_i10162][0]; v = _T10P872CQ[_i10162][1];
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
        { uint8_t _b10163[10];
        _b10163[0] = (uint8_t)((pay[44]));
        _b10163[1] = (uint8_t)((pay[45]));
        _b10163[2] = (uint8_t)((pay[46]));
        _b10163[3] = (uint8_t)((pay[47]));
        _b10163[4] = (uint8_t)((pay[48]));
        _b10163[5] = (uint8_t)((pay[49]));
        _b10163[6] = (uint8_t)((pay[84]));
        _b10163[7] = (uint8_t)((pay[85]));
        _b10163[8] = (uint8_t)((pay[86]));
        _b10163[9] = (uint8_t)((pay[87]));
        hex_of(_b10163, 10, _s0); }
        strcpy(_s1, _T10P872MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872R mtab");
        }
        { uint8_t _b10164[7];
        _b10164[0] = (uint8_t)((pay[36]));
        _b10164[1] = (uint8_t)((pay[37]));
        _b10164[2] = (uint8_t)((pay[38]));
        _b10164[3] = (uint8_t)((pay[80]));
        _b10164[4] = (uint8_t)((pay[81]));
        _b10164[5] = (uint8_t)((pay[82]));
        _b10164[6] = (uint8_t)((pay[83]));
        hex_of(_b10164, 7, _s0); }
        strcpy(_s1, _T10P872RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P872R rtab");
        }
        for (long _i10165 = 0; _i10165 < _T10P872CR_N; _i10165++) {
            b = _T10P872CR[_i10165][0]; v = _T10P872CR[_i10165][1];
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
        { uint8_t _b10166[10];
        _b10166[0] = (uint8_t)((pay[42]));
        _b10166[1] = (uint8_t)((pay[43]));
        _b10166[2] = (uint8_t)((pay[52]));
        _b10166[3] = (uint8_t)((pay[53]));
        _b10166[4] = (uint8_t)((pay[54]));
        _b10166[5] = (uint8_t)((pay[55]));
        _b10166[6] = (uint8_t)((pay[84]));
        _b10166[7] = (uint8_t)((pay[85]));
        _b10166[8] = (uint8_t)((pay[86]));
        _b10166[9] = (uint8_t)((pay[87]));
        hex_of(_b10166, 10, _s0); }
        strcpy(_s1, _T10P873MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873A mtab");
        }
        for (long _i10167 = 0; _i10167 < _T10P873CA_N; _i10167++) {
            b = _T10P873CA[_i10167][0]; v = _T10P873CA[_i10167][1];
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
        { uint8_t _b10168[4];
        _b10168[0] = (uint8_t)((pay[88]));
        _b10168[1] = (uint8_t)((pay[89]));
        _b10168[2] = (uint8_t)((pay[90]));
        _b10168[3] = (uint8_t)((pay[91]));
        hex_of(_b10168, 4, _s0); }
        strcpy(_s1, _T10P873MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873C mtab");
        }
        for (long _i10169 = 0; _i10169 < _T10P873CC_N; _i10169++) {
            b = _T10P873CC[_i10169][0]; v = _T10P873CC[_i10169][1];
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
        { uint8_t _b10170[8];
        _b10170[0] = (uint8_t)((pay[56]));
        _b10170[1] = (uint8_t)((pay[57]));
        _b10170[2] = (uint8_t)((pay[58]));
        _b10170[3] = (uint8_t)((pay[59]));
        _b10170[4] = (uint8_t)((pay[84]));
        _b10170[5] = (uint8_t)((pay[85]));
        _b10170[6] = (uint8_t)((pay[86]));
        _b10170[7] = (uint8_t)((pay[87]));
        hex_of(_b10170, 8, _s0); }
        strcpy(_s1, _T10P873MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873Q mtab");
        }
        { uint8_t _b10171[4];
        _b10171[0] = (uint8_t)((pay[88]));
        _b10171[1] = (uint8_t)((pay[89]));
        _b10171[2] = (uint8_t)((pay[90]));
        _b10171[3] = (uint8_t)((pay[91]));
        hex_of(_b10171, 4, _s0); }
        strcpy(_s1, _T10P873RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873Q rtab");
        }
        for (long _i10172 = 0; _i10172 < _T10P873CQ_N; _i10172++) {
            b = _T10P873CQ[_i10172][0]; v = _T10P873CQ[_i10172][1];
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
        { uint8_t _b10173[10];
        _b10173[0] = (uint8_t)((pay[0]));
        _b10173[1] = (uint8_t)((pay[1]));
        _b10173[2] = (uint8_t)((pay[10]));
        _b10173[3] = (uint8_t)((pay[11]));
        _b10173[4] = (uint8_t)((pay[12]));
        _b10173[5] = (uint8_t)((pay[13]));
        _b10173[6] = (uint8_t)((pay[84]));
        _b10173[7] = (uint8_t)((pay[85]));
        _b10173[8] = (uint8_t)((pay[86]));
        _b10173[9] = (uint8_t)((pay[87]));
        hex_of(_b10173, 10, _s0); }
        strcpy(_s1, _T10P873MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873R mtab");
        }
        { uint8_t _b10174[8];
        _b10174[0] = (uint8_t)((pay[56]));
        _b10174[1] = (uint8_t)((pay[57]));
        _b10174[2] = (uint8_t)((pay[58]));
        _b10174[3] = (uint8_t)((pay[59]));
        _b10174[4] = (uint8_t)((pay[80]));
        _b10174[5] = (uint8_t)((pay[81]));
        _b10174[6] = (uint8_t)((pay[82]));
        _b10174[7] = (uint8_t)((pay[83]));
        hex_of(_b10174, 8, _s0); }
        strcpy(_s1, _T10P873RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P873R rtab");
        }
        for (long _i10175 = 0; _i10175 < _T10P873CR_N; _i10175++) {
            b = _T10P873CR[_i10175][0]; v = _T10P873CR[_i10175][1];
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
        { uint8_t _b10176[5];
        _b10176[0] = (uint8_t)((pay[13]));
        _b10176[1] = (uint8_t)((pay[84]));
        _b10176[2] = (uint8_t)((pay[85]));
        _b10176[3] = (uint8_t)((pay[86]));
        _b10176[4] = (uint8_t)((pay[87]));
        hex_of(_b10176, 5, _s0); }
        strcpy(_s1, _T10P874MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874A mtab");
        }
        for (long _i10177 = 0; _i10177 < _T10P874CA_N; _i10177++) {
            b = _T10P874CA[_i10177][0]; v = _T10P874CA[_i10177][1];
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
        { uint8_t _b10178[8];
        _b10178[0] = (uint8_t)((pay[12]));
        _b10178[1] = (uint8_t)((pay[13]));
        _b10178[2] = (uint8_t)((pay[14]));
        _b10178[3] = (uint8_t)((pay[15]));
        _b10178[4] = (uint8_t)((pay[84]));
        _b10178[5] = (uint8_t)((pay[85]));
        _b10178[6] = (uint8_t)((pay[86]));
        _b10178[7] = (uint8_t)((pay[87]));
        hex_of(_b10178, 8, _s0); }
        strcpy(_s1, _T10P874MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874A2 mtab");
        }
        for (long _i10179 = 0; _i10179 < _T10P874CA2_N; _i10179++) {
            b = _T10P874CA2[_i10179][0]; v = _T10P874CA2[_i10179][1];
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
        { uint8_t _b10180[4];
        _b10180[0] = (uint8_t)((pay[88]));
        _b10180[1] = (uint8_t)((pay[89]));
        _b10180[2] = (uint8_t)((pay[90]));
        _b10180[3] = (uint8_t)((pay[91]));
        hex_of(_b10180, 4, _s0); }
        strcpy(_s1, _T10P874MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874C mtab");
        }
        for (long _i10181 = 0; _i10181 < _T10P874CC_N; _i10181++) {
            b = _T10P874CC[_i10181][0]; v = _T10P874CC[_i10181][1];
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
        { uint8_t _b10182[8];
        _b10182[0] = (uint8_t)((pay[24]));
        _b10182[1] = (uint8_t)((pay[25]));
        _b10182[2] = (uint8_t)((pay[26]));
        _b10182[3] = (uint8_t)((pay[27]));
        _b10182[4] = (uint8_t)((pay[84]));
        _b10182[5] = (uint8_t)((pay[85]));
        _b10182[6] = (uint8_t)((pay[86]));
        _b10182[7] = (uint8_t)((pay[87]));
        hex_of(_b10182, 8, _s0); }
        strcpy(_s1, _T10P874MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874Q mtab");
        }
        { uint8_t _b10183[4];
        _b10183[0] = (uint8_t)((pay[88]));
        _b10183[1] = (uint8_t)((pay[89]));
        _b10183[2] = (uint8_t)((pay[90]));
        _b10183[3] = (uint8_t)((pay[91]));
        hex_of(_b10183, 4, _s0); }
        strcpy(_s1, _T10P874RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874Q rtab");
        }
        for (long _i10184 = 0; _i10184 < _T10P874CQ_N; _i10184++) {
            b = _T10P874CQ[_i10184][0]; v = _T10P874CQ[_i10184][1];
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
        { uint8_t _b10185[7];
        _b10185[0] = (uint8_t)((pay[32]));
        _b10185[1] = (uint8_t)((pay[33]));
        _b10185[2] = (uint8_t)((pay[34]));
        _b10185[3] = (uint8_t)((pay[80]));
        _b10185[4] = (uint8_t)((pay[81]));
        _b10185[5] = (uint8_t)((pay[82]));
        _b10185[6] = (uint8_t)((pay[83]));
        hex_of(_b10185, 7, _s0); }
        strcpy(_s1, _T10P874MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874R mtab");
        }
        { uint8_t _b10186[8];
        _b10186[0] = (uint8_t)((pay[24]));
        _b10186[1] = (uint8_t)((pay[25]));
        _b10186[2] = (uint8_t)((pay[26]));
        _b10186[3] = (uint8_t)((pay[27]));
        _b10186[4] = (uint8_t)((pay[84]));
        _b10186[5] = (uint8_t)((pay[85]));
        _b10186[6] = (uint8_t)((pay[86]));
        _b10186[7] = (uint8_t)((pay[87]));
        hex_of(_b10186, 8, _s0); }
        strcpy(_s1, _T10P874RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P874R rtab");
        }
        for (long _i10187 = 0; _i10187 < _T10P874CR_N; _i10187++) {
            b = _T10P874CR[_i10187][0]; v = _T10P874CR[_i10187][1];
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
        { uint8_t _b10188[8];
        _b10188[0] = (uint8_t)((pay[36]));
        _b10188[1] = (uint8_t)((pay[37]));
        _b10188[2] = (uint8_t)((pay[38]));
        _b10188[3] = (uint8_t)((pay[39]));
        _b10188[4] = (uint8_t)((pay[84]));
        _b10188[5] = (uint8_t)((pay[85]));
        _b10188[6] = (uint8_t)((pay[86]));
        _b10188[7] = (uint8_t)((pay[87]));
        hex_of(_b10188, 8, _s0); }
        strcpy(_s1, _T10P875MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875A mtab");
        }
        for (long _i10189 = 0; _i10189 < _T10P875CA_N; _i10189++) {
            b = _T10P875CA[_i10189][0]; v = _T10P875CA[_i10189][1];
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
        { uint8_t _b10190[4];
        _b10190[0] = (uint8_t)((pay[88]));
        _b10190[1] = (uint8_t)((pay[89]));
        _b10190[2] = (uint8_t)((pay[90]));
        _b10190[3] = (uint8_t)((pay[91]));
        hex_of(_b10190, 4, _s0); }
        strcpy(_s1, _T10P875MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875C mtab");
        }
        for (long _i10191 = 0; _i10191 < _T10P875CC_N; _i10191++) {
            b = _T10P875CC[_i10191][0]; v = _T10P875CC[_i10191][1];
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
        { uint8_t _b10192[8];
        _b10192[0] = (uint8_t)((pay[44]));
        _b10192[1] = (uint8_t)((pay[45]));
        _b10192[2] = (uint8_t)((pay[46]));
        _b10192[3] = (uint8_t)((pay[47]));
        _b10192[4] = (uint8_t)((pay[84]));
        _b10192[5] = (uint8_t)((pay[85]));
        _b10192[6] = (uint8_t)((pay[86]));
        _b10192[7] = (uint8_t)((pay[87]));
        hex_of(_b10192, 8, _s0); }
        strcpy(_s1, _T10P875MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875Q mtab");
        }
        { uint8_t _b10193[4];
        _b10193[0] = (uint8_t)((pay[88]));
        _b10193[1] = (uint8_t)((pay[89]));
        _b10193[2] = (uint8_t)((pay[90]));
        _b10193[3] = (uint8_t)((pay[91]));
        hex_of(_b10193, 4, _s0); }
        strcpy(_s1, _T10P875RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875Q rtab");
        }
        for (long _i10194 = 0; _i10194 < _T10P875CQ_N; _i10194++) {
            b = _T10P875CQ[_i10194][0]; v = _T10P875CQ[_i10194][1];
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
        { uint8_t _b10195[11];
        _b10195[0] = (uint8_t)((pay[35]));
        _b10195[1] = (uint8_t)((pay[43]));
        _b10195[2] = (uint8_t)((pay[51]));
        _b10195[3] = (uint8_t)((pay[52]));
        _b10195[4] = (uint8_t)((pay[53]));
        _b10195[5] = (uint8_t)((pay[54]));
        _b10195[6] = (uint8_t)((pay[55]));
        _b10195[7] = (uint8_t)((pay[80]));
        _b10195[8] = (uint8_t)((pay[81]));
        _b10195[9] = (uint8_t)((pay[82]));
        _b10195[10] = (uint8_t)((pay[83]));
        hex_of(_b10195, 11, _s0); }
        strcpy(_s1, _T10P875MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875R mtab");
        }
        { uint8_t _b10196[8];
        _b10196[0] = (uint8_t)((pay[44]));
        _b10196[1] = (uint8_t)((pay[45]));
        _b10196[2] = (uint8_t)((pay[46]));
        _b10196[3] = (uint8_t)((pay[47]));
        _b10196[4] = (uint8_t)((pay[84]));
        _b10196[5] = (uint8_t)((pay[85]));
        _b10196[6] = (uint8_t)((pay[86]));
        _b10196[7] = (uint8_t)((pay[87]));
        hex_of(_b10196, 8, _s0); }
        strcpy(_s1, _T10P875RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P875R rtab");
        }
        for (long _i10197 = 0; _i10197 < _T10P875CR_N; _i10197++) {
            b = _T10P875CR[_i10197][0]; v = _T10P875CR[_i10197][1];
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
        { uint8_t _b10198[8];
        _b10198[0] = (uint8_t)((pay[56]));
        _b10198[1] = (uint8_t)((pay[57]));
        _b10198[2] = (uint8_t)((pay[58]));
        _b10198[3] = (uint8_t)((pay[59]));
        _b10198[4] = (uint8_t)((pay[84]));
        _b10198[5] = (uint8_t)((pay[85]));
        _b10198[6] = (uint8_t)((pay[86]));
        _b10198[7] = (uint8_t)((pay[87]));
        hex_of(_b10198, 8, _s0); }
        strcpy(_s1, _T10P876MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876A mtab");
        }
        for (long _i10199 = 0; _i10199 < _T10P876CA_N; _i10199++) {
            b = _T10P876CA[_i10199][0]; v = _T10P876CA[_i10199][1];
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
        { uint8_t _b10200[4];
        _b10200[0] = (uint8_t)((pay[88]));
        _b10200[1] = (uint8_t)((pay[89]));
        _b10200[2] = (uint8_t)((pay[90]));
        _b10200[3] = (uint8_t)((pay[91]));
        hex_of(_b10200, 4, _s0); }
        strcpy(_s1, _T10P876MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876C mtab");
        }
        for (long _i10201 = 0; _i10201 < _T10P876CC_N; _i10201++) {
            b = _T10P876CC[_i10201][0]; v = _T10P876CC[_i10201][1];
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
        { uint8_t _b10202[6];
        _b10202[0] = (uint8_t)((pay[10]));
        _b10202[1] = (uint8_t)((pay[11]));
        _b10202[2] = (uint8_t)((pay[84]));
        _b10202[3] = (uint8_t)((pay[85]));
        _b10202[4] = (uint8_t)((pay[86]));
        _b10202[5] = (uint8_t)((pay[87]));
        hex_of(_b10202, 6, _s0); }
        strcpy(_s1, _T10P876MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q mtab");
        }
        for (long _i10203 = 0; _i10203 < _T10P876CQ_N; _i10203++) {
            b = _T10P876CQ[_i10203][0]; v = _T10P876CQ[_i10203][1];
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
        { uint8_t _b10204[6];
        _b10204[0] = (uint8_t)((pay[10]));
        _b10204[1] = (uint8_t)((pay[11]));
        _b10204[2] = (uint8_t)((pay[84]));
        _b10204[3] = (uint8_t)((pay[85]));
        _b10204[4] = (uint8_t)((pay[86]));
        _b10204[5] = (uint8_t)((pay[87]));
        hex_of(_b10204, 6, _s0); }
        strcpy(_s1, _T10P876MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q2 mtab");
        }
        for (long _i10205 = 0; _i10205 < _T10P876CQ2_N; _i10205++) {
            b = _T10P876CQ2[_i10205][0]; v = _T10P876CQ2[_i10205][1];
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
        { uint8_t _b10206[6];
        _b10206[0] = (uint8_t)((pay[10]));
        _b10206[1] = (uint8_t)((pay[11]));
        _b10206[2] = (uint8_t)((pay[84]));
        _b10206[3] = (uint8_t)((pay[85]));
        _b10206[4] = (uint8_t)((pay[86]));
        _b10206[5] = (uint8_t)((pay[87]));
        hex_of(_b10206, 6, _s0); }
        strcpy(_s1, _T10P876MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q3 mtab");
        }
        for (long _i10207 = 0; _i10207 < _T10P876CQ3_N; _i10207++) {
            b = _T10P876CQ3[_i10207][0]; v = _T10P876CQ3[_i10207][1];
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
        { uint8_t _b10208[6];
        _b10208[0] = (uint8_t)((pay[10]));
        _b10208[1] = (uint8_t)((pay[11]));
        _b10208[2] = (uint8_t)((pay[84]));
        _b10208[3] = (uint8_t)((pay[85]));
        _b10208[4] = (uint8_t)((pay[86]));
        _b10208[5] = (uint8_t)((pay[87]));
        hex_of(_b10208, 6, _s0); }
        strcpy(_s1, _T10P876MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q4 mtab");
        }
        for (long _i10209 = 0; _i10209 < _T10P876CQ4_N; _i10209++) {
            b = _T10P876CQ4[_i10209][0]; v = _T10P876CQ4[_i10209][1];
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
        { uint8_t _b10210[6];
        _b10210[0] = (uint8_t)((pay[10]));
        _b10210[1] = (uint8_t)((pay[11]));
        _b10210[2] = (uint8_t)((pay[84]));
        _b10210[3] = (uint8_t)((pay[85]));
        _b10210[4] = (uint8_t)((pay[86]));
        _b10210[5] = (uint8_t)((pay[87]));
        hex_of(_b10210, 6, _s0); }
        strcpy(_s1, _T10P876MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q5 mtab");
        }
        for (long _i10211 = 0; _i10211 < _T10P876CQ5_N; _i10211++) {
            b = _T10P876CQ5[_i10211][0]; v = _T10P876CQ5[_i10211][1];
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
        { uint8_t _b10212[6];
        _b10212[0] = (uint8_t)((pay[10]));
        _b10212[1] = (uint8_t)((pay[11]));
        _b10212[2] = (uint8_t)((pay[84]));
        _b10212[3] = (uint8_t)((pay[85]));
        _b10212[4] = (uint8_t)((pay[86]));
        _b10212[5] = (uint8_t)((pay[87]));
        hex_of(_b10212, 6, _s0); }
        strcpy(_s1, _T10P876MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q6 mtab");
        }
        for (long _i10213 = 0; _i10213 < _T10P876CQ6_N; _i10213++) {
            b = _T10P876CQ6[_i10213][0]; v = _T10P876CQ6[_i10213][1];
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
        { uint8_t _b10214[6];
        _b10214[0] = (uint8_t)((pay[10]));
        _b10214[1] = (uint8_t)((pay[11]));
        _b10214[2] = (uint8_t)((pay[84]));
        _b10214[3] = (uint8_t)((pay[85]));
        _b10214[4] = (uint8_t)((pay[86]));
        _b10214[5] = (uint8_t)((pay[87]));
        hex_of(_b10214, 6, _s0); }
        strcpy(_s1, _T10P876MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q7 mtab");
        }
        for (long _i10215 = 0; _i10215 < _T10P876CQ7_N; _i10215++) {
            b = _T10P876CQ7[_i10215][0]; v = _T10P876CQ7[_i10215][1];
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
        { uint8_t _b10216[6];
        _b10216[0] = (uint8_t)((pay[10]));
        _b10216[1] = (uint8_t)((pay[11]));
        _b10216[2] = (uint8_t)((pay[84]));
        _b10216[3] = (uint8_t)((pay[85]));
        _b10216[4] = (uint8_t)((pay[86]));
        _b10216[5] = (uint8_t)((pay[87]));
        hex_of(_b10216, 6, _s0); }
        strcpy(_s1, _T10P876MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876Q8 mtab");
        }
        for (long _i10217 = 0; _i10217 < _T10P876CQ8_N; _i10217++) {
            b = _T10P876CQ8[_i10217][0]; v = _T10P876CQ8[_i10217][1];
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
        { uint8_t _b10218[7];
        _b10218[0] = (uint8_t)((pay[16]));
        _b10218[1] = (uint8_t)((pay[17]));
        _b10218[2] = (uint8_t)((pay[18]));
        _b10218[3] = (uint8_t)((pay[80]));
        _b10218[4] = (uint8_t)((pay[81]));
        _b10218[5] = (uint8_t)((pay[82]));
        _b10218[6] = (uint8_t)((pay[83]));
        hex_of(_b10218, 7, _s0); }
        strcpy(_s1, _T10P876MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876R mtab");
        }
        { uint8_t _b10219[7];
        _b10219[0] = (uint8_t)((pay[0]));
        _b10219[1] = (uint8_t)((pay[10]));
        _b10219[2] = (uint8_t)((pay[11]));
        _b10219[3] = (uint8_t)((pay[84]));
        _b10219[4] = (uint8_t)((pay[85]));
        _b10219[5] = (uint8_t)((pay[86]));
        _b10219[6] = (uint8_t)((pay[87]));
        hex_of(_b10219, 7, _s0); }
        strcpy(_s1, _T10P876RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P876R rtab");
        }
        for (long _i10220 = 0; _i10220 < _T10P876CR_N; _i10220++) {
            b = _T10P876CR[_i10220][0]; v = _T10P876CR[_i10220][1];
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
        { uint8_t _b10221[7];
        _b10221[0] = (uint8_t)((pay[24]));
        _b10221[1] = (uint8_t)((pay[25]));
        _b10221[2] = (uint8_t)((pay[26]));
        _b10221[3] = (uint8_t)((pay[84]));
        _b10221[4] = (uint8_t)((pay[85]));
        _b10221[5] = (uint8_t)((pay[86]));
        _b10221[6] = (uint8_t)((pay[87]));
        hex_of(_b10221, 7, _s0); }
        strcpy(_s1, _T10P877MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P877A mtab");
        }
        for (long _i10222 = 0; _i10222 < _T10P877CA_N; _i10222++) {
            b = _T10P877CA[_i10222][0]; v = _T10P877CA[_i10222][1];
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
        { uint8_t _b10223[4];
        _b10223[0] = (uint8_t)((pay[88]));
        _b10223[1] = (uint8_t)((pay[89]));
        _b10223[2] = (uint8_t)((pay[90]));
        _b10223[3] = (uint8_t)((pay[91]));
        hex_of(_b10223, 4, _s0); }
        strcpy(_s1, _T10P877MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P877C mtab");
        }
        for (long _i10224 = 0; _i10224 < _T10P877CC_N; _i10224++) {
            b = _T10P877CC[_i10224][0]; v = _T10P877CC[_i10224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
