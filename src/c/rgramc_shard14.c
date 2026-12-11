/* rgramc_shard14.c -- generated verify shard 14/19 (rgram_gen.py; tier bodies verbatim). */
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
    /* T234775: T10P7930 singleton 92B (sig 0e000000) */
    if ((n) == (292701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P793S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7930 const");
        }
        printf("CLOSED T10P7930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234780: T10P7931 singleton 92B (sig 14190000) */
    if ((n) == (292702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P793S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7931 const");
        }
        printf("CLOSED T10P7931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234785: T10P793A: 16x92B sig b4a40100 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 */
    if ((292703) <= (n) && (n) <= (292718)) {
        off = (((n) - (292703)));
        if ((paylen) != (92)) {
            return failf("T10P793A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793A lencode");
        }
        { uint8_t _b8895[10];
        _b8895[0] = (uint8_t)((pay[42]));
        _b8895[1] = (uint8_t)((pay[51]));
        _b8895[2] = (uint8_t)((pay[52]));
        _b8895[3] = (uint8_t)((pay[53]));
        _b8895[4] = (uint8_t)((pay[54]));
        _b8895[5] = (uint8_t)((pay[55]));
        _b8895[6] = (uint8_t)((pay[84]));
        _b8895[7] = (uint8_t)((pay[85]));
        _b8895[8] = (uint8_t)((pay[86]));
        _b8895[9] = (uint8_t)((pay[87]));
        hex_of(_b8895, 10, _s0); }
        strcpy(_s1, _T10P793MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793A mtab");
        }
        for (long _i8896 = 0; _i8896 < _T10P793CA_N; _i8896++) {
            b = _T10P793CA[_i8896][0]; v = _T10P793CA[_i8896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234801: T10P793C: 10x92B sig 14190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((292719) <= (n) && (n) <= (292728)) {
        off = (((n) - (292719)));
        if ((paylen) != (92)) {
            return failf("T10P793C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793C lencode");
        }
        { uint8_t _b8897[4];
        _b8897[0] = (uint8_t)((pay[88]));
        _b8897[1] = (uint8_t)((pay[89]));
        _b8897[2] = (uint8_t)((pay[90]));
        _b8897[3] = (uint8_t)((pay[91]));
        hex_of(_b8897, 4, _s0); }
        strcpy(_s1, _T10P793MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793C mtab");
        }
        for (long _i8898 = 0; _i8898 < _T10P793CC_N; _i8898++) {
            b = _T10P793CC[_i8898][0]; v = _T10P793CC[_i8898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234815: T10P793Q: 64x92B sig 43910100 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((292729) <= (n) && (n) <= (292792)) {
        off = (((n) - (292729)));
        if ((paylen) != (92)) {
            return failf("T10P793Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8899[7];
        _b8899[0] = (uint8_t)((pay[56]));
        _b8899[1] = (uint8_t)((pay[57]));
        _b8899[2] = (uint8_t)((pay[58]));
        _b8899[3] = (uint8_t)((pay[84]));
        _b8899[4] = (uint8_t)((pay[85]));
        _b8899[5] = (uint8_t)((pay[86]));
        _b8899[6] = (uint8_t)((pay[87]));
        hex_of(_b8899, 7, _s0); }
        strcpy(_s1, _T10P793MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793Q mtab");
        }
        { uint8_t _b8900[4];
        _b8900[0] = (uint8_t)((pay[88]));
        _b8900[1] = (uint8_t)((pay[89]));
        _b8900[2] = (uint8_t)((pay[90]));
        _b8900[3] = (uint8_t)((pay[91]));
        hex_of(_b8900, 4, _s0); }
        strcpy(_s1, _T10P793RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793Q rtab");
        }
        for (long _i8901 = 0; _i8901 < _T10P793CQ_N; _i8901++) {
            b = _T10P793CQ[_i8901][0]; v = _T10P793CQ[_i8901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234834: T10P793R: 256x92B sig multi(48) const, raw lencode exact l16, M9 b0,10,11,12,13,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((292793) <= (n) && (n) <= (293048)) {
        off = (((n) - (292793)));
        if ((paylen) != (92)) {
            return failf("T10P793R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8902[9];
        _b8902[0] = (uint8_t)((pay[0]));
        _b8902[1] = (uint8_t)((pay[10]));
        _b8902[2] = (uint8_t)((pay[11]));
        _b8902[3] = (uint8_t)((pay[12]));
        _b8902[4] = (uint8_t)((pay[13]));
        _b8902[5] = (uint8_t)((pay[80]));
        _b8902[6] = (uint8_t)((pay[81]));
        _b8902[7] = (uint8_t)((pay[82]));
        _b8902[8] = (uint8_t)((pay[83]));
        hex_of(_b8902, 9, _s0); }
        strcpy(_s1, _T10P793MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793R mtab");
        }
        { uint8_t _b8903[7];
        _b8903[0] = (uint8_t)((pay[56]));
        _b8903[1] = (uint8_t)((pay[57]));
        _b8903[2] = (uint8_t)((pay[58]));
        _b8903[3] = (uint8_t)((pay[84]));
        _b8903[4] = (uint8_t)((pay[85]));
        _b8903[5] = (uint8_t)((pay[86]));
        _b8903[6] = (uint8_t)((pay[87]));
        hex_of(_b8903, 7, _s0); }
        strcpy(_s1, _T10P793RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P793R rtab");
        }
        for (long _i8904 = 0; _i8904 < _T10P793CR_N; _i8904++) {
            b = _T10P793CR[_i8904][0]; v = _T10P793CR[_i8904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234855: T10P7940 singleton 92B (sig 0e000000) */
    if ((n) == (293049)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P794S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7940 const");
        }
        printf("CLOSED T10P7940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234860: T10P7941 singleton 92B (sig 521c0000) */
    if ((n) == (293050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P794S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7941 const");
        }
        printf("CLOSED T10P7941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234865: T10P794A: 16x92B sig 72990100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((293051) <= (n) && (n) <= (293066)) {
        off = (((n) - (293051)));
        if ((paylen) != (92)) {
            return failf("T10P794A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794A lencode");
        }
        { uint8_t _b8905[8];
        _b8905[0] = (uint8_t)((pay[12]));
        _b8905[1] = (uint8_t)((pay[13]));
        _b8905[2] = (uint8_t)((pay[14]));
        _b8905[3] = (uint8_t)((pay[15]));
        _b8905[4] = (uint8_t)((pay[84]));
        _b8905[5] = (uint8_t)((pay[85]));
        _b8905[6] = (uint8_t)((pay[86]));
        _b8905[7] = (uint8_t)((pay[87]));
        hex_of(_b8905, 8, _s0); }
        strcpy(_s1, _T10P794MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794A mtab");
        }
        for (long _i8906 = 0; _i8906 < _T10P794CA_N; _i8906++) {
            b = _T10P794CA[_i8906][0]; v = _T10P794CA[_i8906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234880: T10P794C: 10x92B sig da190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293067) <= (n) && (n) <= (293076)) {
        off = (((n) - (293067)));
        if ((paylen) != (92)) {
            return failf("T10P794C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794C lencode");
        }
        { uint8_t _b8907[4];
        _b8907[0] = (uint8_t)((pay[88]));
        _b8907[1] = (uint8_t)((pay[89]));
        _b8907[2] = (uint8_t)((pay[90]));
        _b8907[3] = (uint8_t)((pay[91]));
        hex_of(_b8907, 4, _s0); }
        strcpy(_s1, _T10P794MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794C mtab");
        }
        for (long _i8908 = 0; _i8908 < _T10P794CC_N; _i8908++) {
            b = _T10P794CC[_i8908][0]; v = _T10P794CC[_i8908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234894: T10P794Q: 64x92B sig 7a9c0100 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((293077) <= (n) && (n) <= (293140)) {
        off = (((n) - (293077)));
        if ((paylen) != (92)) {
            return failf("T10P794Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8909[9];
        _b8909[0] = (uint8_t)((pay[24]));
        _b8909[1] = (uint8_t)((pay[25]));
        _b8909[2] = (uint8_t)((pay[26]));
        _b8909[3] = (uint8_t)((pay[27]));
        _b8909[4] = (uint8_t)((pay[28]));
        _b8909[5] = (uint8_t)((pay[84]));
        _b8909[6] = (uint8_t)((pay[85]));
        _b8909[7] = (uint8_t)((pay[86]));
        _b8909[8] = (uint8_t)((pay[87]));
        hex_of(_b8909, 9, _s0); }
        strcpy(_s1, _T10P794MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794Q mtab");
        }
        { uint8_t _b8910[4];
        _b8910[0] = (uint8_t)((pay[88]));
        _b8910[1] = (uint8_t)((pay[89]));
        _b8910[2] = (uint8_t)((pay[90]));
        _b8910[3] = (uint8_t)((pay[91]));
        hex_of(_b8910, 4, _s0); }
        strcpy(_s1, _T10P794RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794Q rtab");
        }
        for (long _i8911 = 0; _i8911 < _T10P794CQ_N; _i8911++) {
            b = _T10P794CQ[_i8911][0]; v = _T10P794CQ[_i8911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234914: T10P794R: 256x92B sig fac71900 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R9 b24,25,26,27,28,80,81,82,83 by row */
    if ((293141) <= (n) && (n) <= (293396)) {
        off = (((n) - (293141)));
        if ((paylen) != (92)) {
            return failf("T10P794R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8912[7];
        _b8912[0] = (uint8_t)((pay[32]));
        _b8912[1] = (uint8_t)((pay[33]));
        _b8912[2] = (uint8_t)((pay[34]));
        _b8912[3] = (uint8_t)((pay[84]));
        _b8912[4] = (uint8_t)((pay[85]));
        _b8912[5] = (uint8_t)((pay[86]));
        _b8912[6] = (uint8_t)((pay[87]));
        hex_of(_b8912, 7, _s0); }
        strcpy(_s1, _T10P794MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794R mtab");
        }
        { uint8_t _b8913[9];
        _b8913[0] = (uint8_t)((pay[24]));
        _b8913[1] = (uint8_t)((pay[25]));
        _b8913[2] = (uint8_t)((pay[26]));
        _b8913[3] = (uint8_t)((pay[27]));
        _b8913[4] = (uint8_t)((pay[28]));
        _b8913[5] = (uint8_t)((pay[80]));
        _b8913[6] = (uint8_t)((pay[81]));
        _b8913[7] = (uint8_t)((pay[82]));
        _b8913[8] = (uint8_t)((pay[83]));
        hex_of(_b8913, 9, _s0); }
        strcpy(_s1, _T10P794RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P794R rtab");
        }
        for (long _i8914 = 0; _i8914 < _T10P794CR_N; _i8914++) {
            b = _T10P794CR[_i8914][0]; v = _T10P794CR[_i8914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234935: T10P7950 singleton 92B (sig 0f000000) */
    if ((n) == (293397)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P795S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7950 const");
        }
        printf("CLOSED T10P7950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234940: T10P7951 singleton 92B (sig da190000) */
    if ((n) == (293398)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P795S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7951 const");
        }
        printf("CLOSED T10P7951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234945: T10P795A: 16x92B sig dabf0100 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((293399) <= (n) && (n) <= (293414)) {
        off = (((n) - (293399)));
        if ((paylen) != (92)) {
            return failf("T10P795A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795A lencode");
        }
        { uint8_t _b8915[9];
        _b8915[0] = (uint8_t)((pay[32]));
        _b8915[1] = (uint8_t)((pay[33]));
        _b8915[2] = (uint8_t)((pay[34]));
        _b8915[3] = (uint8_t)((pay[35]));
        _b8915[4] = (uint8_t)((pay[39]));
        _b8915[5] = (uint8_t)((pay[84]));
        _b8915[6] = (uint8_t)((pay[85]));
        _b8915[7] = (uint8_t)((pay[86]));
        _b8915[8] = (uint8_t)((pay[87]));
        hex_of(_b8915, 9, _s0); }
        strcpy(_s1, _T10P795MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795A mtab");
        }
        for (long _i8916 = 0; _i8916 < _T10P795CA_N; _i8916++) {
            b = _T10P795CA[_i8916][0]; v = _T10P795CA[_i8916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234961: T10P795C: 10x92B sig da190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293415) <= (n) && (n) <= (293424)) {
        off = (((n) - (293415)));
        if ((paylen) != (92)) {
            return failf("T10P795C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795C lencode");
        }
        { uint8_t _b8917[4];
        _b8917[0] = (uint8_t)((pay[88]));
        _b8917[1] = (uint8_t)((pay[89]));
        _b8917[2] = (uint8_t)((pay[90]));
        _b8917[3] = (uint8_t)((pay[91]));
        hex_of(_b8917, 4, _s0); }
        strcpy(_s1, _T10P795MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795C mtab");
        }
        for (long _i8918 = 0; _i8918 < _T10P795CC_N; _i8918++) {
            b = _T10P795CC[_i8918][0]; v = _T10P795CC[_i8918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234975: T10P795Q: 64x92B sig 3a940100 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((293425) <= (n) && (n) <= (293488)) {
        off = (((n) - (293425)));
        if ((paylen) != (92)) {
            return failf("T10P795Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8919[9];
        _b8919[0] = (uint8_t)((pay[44]));
        _b8919[1] = (uint8_t)((pay[45]));
        _b8919[2] = (uint8_t)((pay[46]));
        _b8919[3] = (uint8_t)((pay[47]));
        _b8919[4] = (uint8_t)((pay[48]));
        _b8919[5] = (uint8_t)((pay[84]));
        _b8919[6] = (uint8_t)((pay[85]));
        _b8919[7] = (uint8_t)((pay[86]));
        _b8919[8] = (uint8_t)((pay[87]));
        hex_of(_b8919, 9, _s0); }
        strcpy(_s1, _T10P795MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795Q mtab");
        }
        { uint8_t _b8920[4];
        _b8920[0] = (uint8_t)((pay[88]));
        _b8920[1] = (uint8_t)((pay[89]));
        _b8920[2] = (uint8_t)((pay[90]));
        _b8920[3] = (uint8_t)((pay[91]));
        hex_of(_b8920, 4, _s0); }
        strcpy(_s1, _T10P795RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795Q rtab");
        }
        for (long _i8921 = 0; _i8921 < _T10P795CQ_N; _i8921++) {
            b = _T10P795CQ[_i8921][0]; v = _T10P795CQ[_i8921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234995: T10P795R: 256x92B sig 3ad41900 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((293489) <= (n) && (n) <= (293744)) {
        off = (((n) - (293489)));
        if ((paylen) != (92)) {
            return failf("T10P795R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8922[9];
        _b8922[0] = (uint8_t)((pay[51]));
        _b8922[1] = (uint8_t)((pay[52]));
        _b8922[2] = (uint8_t)((pay[53]));
        _b8922[3] = (uint8_t)((pay[54]));
        _b8922[4] = (uint8_t)((pay[55]));
        _b8922[5] = (uint8_t)((pay[84]));
        _b8922[6] = (uint8_t)((pay[85]));
        _b8922[7] = (uint8_t)((pay[86]));
        _b8922[8] = (uint8_t)((pay[87]));
        hex_of(_b8922, 9, _s0); }
        strcpy(_s1, _T10P795MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795R mtab");
        }
        { uint8_t _b8923[9];
        _b8923[0] = (uint8_t)((pay[44]));
        _b8923[1] = (uint8_t)((pay[45]));
        _b8923[2] = (uint8_t)((pay[46]));
        _b8923[3] = (uint8_t)((pay[47]));
        _b8923[4] = (uint8_t)((pay[48]));
        _b8923[5] = (uint8_t)((pay[80]));
        _b8923[6] = (uint8_t)((pay[81]));
        _b8923[7] = (uint8_t)((pay[82]));
        _b8923[8] = (uint8_t)((pay[83]));
        hex_of(_b8923, 9, _s0); }
        strcpy(_s1, _T10P795RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P795R rtab");
        }
        for (long _i8924 = 0; _i8924 < _T10P795CR_N; _i8924++) {
            b = _T10P795CR[_i8924][0]; v = _T10P795CR[_i8924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235017: T10P7960 singleton 92B (sig 0f000000) */
    if ((n) == (293745)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P796S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7960 const");
        }
        printf("CLOSED T10P7960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235022: T10P7961 singleton 92B (sig da190000) */
    if ((n) == (293746)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P796S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7961 const");
        }
        printf("CLOSED T10P7961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235027: T10P796A: 16x92B sig a99d0100 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((293747) <= (n) && (n) <= (293762)) {
        off = (((n) - (293747)));
        if ((paylen) != (92)) {
            return failf("T10P796A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796A lencode");
        }
        { uint8_t _b8925[9];
        _b8925[0] = (uint8_t)((pay[6]));
        _b8925[1] = (uint8_t)((pay[56]));
        _b8925[2] = (uint8_t)((pay[57]));
        _b8925[3] = (uint8_t)((pay[58]));
        _b8925[4] = (uint8_t)((pay[59]));
        _b8925[5] = (uint8_t)((pay[84]));
        _b8925[6] = (uint8_t)((pay[85]));
        _b8925[7] = (uint8_t)((pay[86]));
        _b8925[8] = (uint8_t)((pay[87]));
        hex_of(_b8925, 9, _s0); }
        strcpy(_s1, _T10P796MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796A mtab");
        }
        for (long _i8926 = 0; _i8926 < _T10P796CA_N; _i8926++) {
            b = _T10P796CA[_i8926][0]; v = _T10P796CA[_i8926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235043: T10P796C: 10x92B sig b61e0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293763) <= (n) && (n) <= (293772)) {
        off = (((n) - (293763)));
        if ((paylen) != (92)) {
            return failf("T10P796C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796C lencode");
        }
        { uint8_t _b8927[4];
        _b8927[0] = (uint8_t)((pay[88]));
        _b8927[1] = (uint8_t)((pay[89]));
        _b8927[2] = (uint8_t)((pay[90]));
        _b8927[3] = (uint8_t)((pay[91]));
        hex_of(_b8927, 4, _s0); }
        strcpy(_s1, _T10P796MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796C mtab");
        }
        for (long _i8928 = 0; _i8928 < _T10P796CC_N; _i8928++) {
            b = _T10P796CC[_i8928][0]; v = _T10P796CC[_i8928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235057: T10P796Q: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293773) <= (n) && (n) <= (293774)) {
        off = (((n) - (293773)));
        if ((paylen) != (92)) {
            return failf("T10P796Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q lencode");
        }
        { uint8_t _b8929[6];
        _b8929[0] = (uint8_t)((pay[10]));
        _b8929[1] = (uint8_t)((pay[11]));
        _b8929[2] = (uint8_t)((pay[84]));
        _b8929[3] = (uint8_t)((pay[85]));
        _b8929[4] = (uint8_t)((pay[86]));
        _b8929[5] = (uint8_t)((pay[87]));
        hex_of(_b8929, 6, _s0); }
        strcpy(_s1, _T10P796MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q mtab");
        }
        for (long _i8930 = 0; _i8930 < _T10P796CQ_N; _i8930++) {
            b = _T10P796CQ[_i8930][0]; v = _T10P796CQ[_i8930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235072: T10P796Q2: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293775) <= (n) && (n) <= (293780)) {
        off = (((n) - (293775)));
        if ((paylen) != (92)) {
            return failf("T10P796Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q2 lencode");
        }
        { uint8_t _b8931[6];
        _b8931[0] = (uint8_t)((pay[10]));
        _b8931[1] = (uint8_t)((pay[11]));
        _b8931[2] = (uint8_t)((pay[84]));
        _b8931[3] = (uint8_t)((pay[85]));
        _b8931[4] = (uint8_t)((pay[86]));
        _b8931[5] = (uint8_t)((pay[87]));
        hex_of(_b8931, 6, _s0); }
        strcpy(_s1, _T10P796MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q2 mtab");
        }
        for (long _i8932 = 0; _i8932 < _T10P796CQ2_N; _i8932++) {
            b = _T10P796CQ2[_i8932][0]; v = _T10P796CQ2[_i8932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235087: T10P796Q3: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293781) <= (n) && (n) <= (293785)) {
        off = (((n) - (293781)));
        if ((paylen) != (92)) {
            return failf("T10P796Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q3 lencode");
        }
        { uint8_t _b8933[6];
        _b8933[0] = (uint8_t)((pay[10]));
        _b8933[1] = (uint8_t)((pay[11]));
        _b8933[2] = (uint8_t)((pay[84]));
        _b8933[3] = (uint8_t)((pay[85]));
        _b8933[4] = (uint8_t)((pay[86]));
        _b8933[5] = (uint8_t)((pay[87]));
        hex_of(_b8933, 6, _s0); }
        strcpy(_s1, _T10P796MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q3 mtab");
        }
        for (long _i8934 = 0; _i8934 < _T10P796CQ3_N; _i8934++) {
            b = _T10P796CQ3[_i8934][0]; v = _T10P796CQ3[_i8934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235102: T10P796Q4: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293786) <= (n) && (n) <= (293788)) {
        off = (((n) - (293786)));
        if ((paylen) != (92)) {
            return failf("T10P796Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q4 lencode");
        }
        { uint8_t _b8935[6];
        _b8935[0] = (uint8_t)((pay[10]));
        _b8935[1] = (uint8_t)((pay[11]));
        _b8935[2] = (uint8_t)((pay[84]));
        _b8935[3] = (uint8_t)((pay[85]));
        _b8935[4] = (uint8_t)((pay[86]));
        _b8935[5] = (uint8_t)((pay[87]));
        hex_of(_b8935, 6, _s0); }
        strcpy(_s1, _T10P796MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q4 mtab");
        }
        for (long _i8936 = 0; _i8936 < _T10P796CQ4_N; _i8936++) {
            b = _T10P796CQ4[_i8936][0]; v = _T10P796CQ4[_i8936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235117: T10P796Q5: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293789) <= (n) && (n) <= (293790)) {
        off = (((n) - (293789)));
        if ((paylen) != (92)) {
            return failf("T10P796Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q5 lencode");
        }
        { uint8_t _b8937[6];
        _b8937[0] = (uint8_t)((pay[10]));
        _b8937[1] = (uint8_t)((pay[11]));
        _b8937[2] = (uint8_t)((pay[84]));
        _b8937[3] = (uint8_t)((pay[85]));
        _b8937[4] = (uint8_t)((pay[86]));
        _b8937[5] = (uint8_t)((pay[87]));
        hex_of(_b8937, 6, _s0); }
        strcpy(_s1, _T10P796MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q5 mtab");
        }
        for (long _i8938 = 0; _i8938 < _T10P796CQ5_N; _i8938++) {
            b = _T10P796CQ5[_i8938][0]; v = _T10P796CQ5[_i8938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235132: T10P796Q6: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293791) <= (n) && (n) <= (293796)) {
        off = (((n) - (293791)));
        if ((paylen) != (92)) {
            return failf("T10P796Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q6 lencode");
        }
        { uint8_t _b8939[6];
        _b8939[0] = (uint8_t)((pay[10]));
        _b8939[1] = (uint8_t)((pay[11]));
        _b8939[2] = (uint8_t)((pay[84]));
        _b8939[3] = (uint8_t)((pay[85]));
        _b8939[4] = (uint8_t)((pay[86]));
        _b8939[5] = (uint8_t)((pay[87]));
        hex_of(_b8939, 6, _s0); }
        strcpy(_s1, _T10P796MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q6 mtab");
        }
        for (long _i8940 = 0; _i8940 < _T10P796CQ6_N; _i8940++) {
            b = _T10P796CQ6[_i8940][0]; v = _T10P796CQ6[_i8940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235147: T10P796Q7: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293797) <= (n) && (n) <= (293801)) {
        off = (((n) - (293797)));
        if ((paylen) != (92)) {
            return failf("T10P796Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q7 lencode");
        }
        { uint8_t _b8941[6];
        _b8941[0] = (uint8_t)((pay[10]));
        _b8941[1] = (uint8_t)((pay[11]));
        _b8941[2] = (uint8_t)((pay[84]));
        _b8941[3] = (uint8_t)((pay[85]));
        _b8941[4] = (uint8_t)((pay[86]));
        _b8941[5] = (uint8_t)((pay[87]));
        hex_of(_b8941, 6, _s0); }
        strcpy(_s1, _T10P796MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q7 mtab");
        }
        for (long _i8942 = 0; _i8942 < _T10P796CQ7_N; _i8942++) {
            b = _T10P796CQ7[_i8942][0]; v = _T10P796CQ7[_i8942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235162: T10P796Q8: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293802) <= (n) && (n) <= (293804)) {
        off = (((n) - (293802)));
        if ((paylen) != (92)) {
            return failf("T10P796Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q8 lencode");
        }
        { uint8_t _b8943[6];
        _b8943[0] = (uint8_t)((pay[10]));
        _b8943[1] = (uint8_t)((pay[11]));
        _b8943[2] = (uint8_t)((pay[84]));
        _b8943[3] = (uint8_t)((pay[85]));
        _b8943[4] = (uint8_t)((pay[86]));
        _b8943[5] = (uint8_t)((pay[87]));
        hex_of(_b8943, 6, _s0); }
        strcpy(_s1, _T10P796MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q8 mtab");
        }
        for (long _i8944 = 0; _i8944 < _T10P796CQ8_N; _i8944++) {
            b = _T10P796CQ8[_i8944][0]; v = _T10P796CQ8[_i8944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235177: T10P796Q9: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293805) <= (n) && (n) <= (293806)) {
        off = (((n) - (293805)));
        if ((paylen) != (92)) {
            return failf("T10P796Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q9 lencode");
        }
        { uint8_t _b8945[6];
        _b8945[0] = (uint8_t)((pay[10]));
        _b8945[1] = (uint8_t)((pay[11]));
        _b8945[2] = (uint8_t)((pay[84]));
        _b8945[3] = (uint8_t)((pay[85]));
        _b8945[4] = (uint8_t)((pay[86]));
        _b8945[5] = (uint8_t)((pay[87]));
        hex_of(_b8945, 6, _s0); }
        strcpy(_s1, _T10P796MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q9 mtab");
        }
        for (long _i8946 = 0; _i8946 < _T10P796CQ9_N; _i8946++) {
            b = _T10P796CQ9[_i8946][0]; v = _T10P796CQ9[_i8946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235192: T10P796Q10: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293807) <= (n) && (n) <= (293812)) {
        off = (((n) - (293807)));
        if ((paylen) != (92)) {
            return failf("T10P796Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q10 lencode");
        }
        { uint8_t _b8947[6];
        _b8947[0] = (uint8_t)((pay[10]));
        _b8947[1] = (uint8_t)((pay[11]));
        _b8947[2] = (uint8_t)((pay[84]));
        _b8947[3] = (uint8_t)((pay[85]));
        _b8947[4] = (uint8_t)((pay[86]));
        _b8947[5] = (uint8_t)((pay[87]));
        hex_of(_b8947, 6, _s0); }
        strcpy(_s1, _T10P796MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q10 mtab");
        }
        for (long _i8948 = 0; _i8948 < _T10P796CQ10_N; _i8948++) {
            b = _T10P796CQ10[_i8948][0]; v = _T10P796CQ10[_i8948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235207: T10P796Q11: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293813) <= (n) && (n) <= (293817)) {
        off = (((n) - (293813)));
        if ((paylen) != (92)) {
            return failf("T10P796Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q11 lencode");
        }
        { uint8_t _b8949[6];
        _b8949[0] = (uint8_t)((pay[10]));
        _b8949[1] = (uint8_t)((pay[11]));
        _b8949[2] = (uint8_t)((pay[84]));
        _b8949[3] = (uint8_t)((pay[85]));
        _b8949[4] = (uint8_t)((pay[86]));
        _b8949[5] = (uint8_t)((pay[87]));
        hex_of(_b8949, 6, _s0); }
        strcpy(_s1, _T10P796MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q11 mtab");
        }
        for (long _i8950 = 0; _i8950 < _T10P796CQ11_N; _i8950++) {
            b = _T10P796CQ11[_i8950][0]; v = _T10P796CQ11[_i8950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235222: T10P796Q12: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293818) <= (n) && (n) <= (293820)) {
        off = (((n) - (293818)));
        if ((paylen) != (92)) {
            return failf("T10P796Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q12 lencode");
        }
        { uint8_t _b8951[6];
        _b8951[0] = (uint8_t)((pay[10]));
        _b8951[1] = (uint8_t)((pay[11]));
        _b8951[2] = (uint8_t)((pay[84]));
        _b8951[3] = (uint8_t)((pay[85]));
        _b8951[4] = (uint8_t)((pay[86]));
        _b8951[5] = (uint8_t)((pay[87]));
        hex_of(_b8951, 6, _s0); }
        strcpy(_s1, _T10P796MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q12 mtab");
        }
        for (long _i8952 = 0; _i8952 < _T10P796CQ12_N; _i8952++) {
            b = _T10P796CQ12[_i8952][0]; v = _T10P796CQ12[_i8952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235237: T10P796Q13: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293821) <= (n) && (n) <= (293822)) {
        off = (((n) - (293821)));
        if ((paylen) != (92)) {
            return failf("T10P796Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q13 lencode");
        }
        { uint8_t _b8953[6];
        _b8953[0] = (uint8_t)((pay[10]));
        _b8953[1] = (uint8_t)((pay[11]));
        _b8953[2] = (uint8_t)((pay[84]));
        _b8953[3] = (uint8_t)((pay[85]));
        _b8953[4] = (uint8_t)((pay[86]));
        _b8953[5] = (uint8_t)((pay[87]));
        hex_of(_b8953, 6, _s0); }
        strcpy(_s1, _T10P796MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q13 mtab");
        }
        for (long _i8954 = 0; _i8954 < _T10P796CQ13_N; _i8954++) {
            b = _T10P796CQ13[_i8954][0]; v = _T10P796CQ13[_i8954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235252: T10P796Q14: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293823) <= (n) && (n) <= (293828)) {
        off = (((n) - (293823)));
        if ((paylen) != (92)) {
            return failf("T10P796Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q14 lencode");
        }
        { uint8_t _b8955[6];
        _b8955[0] = (uint8_t)((pay[10]));
        _b8955[1] = (uint8_t)((pay[11]));
        _b8955[2] = (uint8_t)((pay[84]));
        _b8955[3] = (uint8_t)((pay[85]));
        _b8955[4] = (uint8_t)((pay[86]));
        _b8955[5] = (uint8_t)((pay[87]));
        hex_of(_b8955, 6, _s0); }
        strcpy(_s1, _T10P796MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q14 mtab");
        }
        for (long _i8956 = 0; _i8956 < _T10P796CQ14_N; _i8956++) {
            b = _T10P796CQ14[_i8956][0]; v = _T10P796CQ14[_i8956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235267: T10P796Q15: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293829) <= (n) && (n) <= (293833)) {
        off = (((n) - (293829)));
        if ((paylen) != (92)) {
            return failf("T10P796Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q15 lencode");
        }
        { uint8_t _b8957[6];
        _b8957[0] = (uint8_t)((pay[10]));
        _b8957[1] = (uint8_t)((pay[11]));
        _b8957[2] = (uint8_t)((pay[84]));
        _b8957[3] = (uint8_t)((pay[85]));
        _b8957[4] = (uint8_t)((pay[86]));
        _b8957[5] = (uint8_t)((pay[87]));
        hex_of(_b8957, 6, _s0); }
        strcpy(_s1, _T10P796MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q15 mtab");
        }
        for (long _i8958 = 0; _i8958 < _T10P796CQ15_N; _i8958++) {
            b = _T10P796CQ15[_i8958][0]; v = _T10P796CQ15[_i8958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235282: T10P796Q16: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293834) <= (n) && (n) <= (293836)) {
        off = (((n) - (293834)));
        if ((paylen) != (92)) {
            return failf("T10P796Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q16 lencode");
        }
        { uint8_t _b8959[6];
        _b8959[0] = (uint8_t)((pay[10]));
        _b8959[1] = (uint8_t)((pay[11]));
        _b8959[2] = (uint8_t)((pay[84]));
        _b8959[3] = (uint8_t)((pay[85]));
        _b8959[4] = (uint8_t)((pay[86]));
        _b8959[5] = (uint8_t)((pay[87]));
        hex_of(_b8959, 6, _s0); }
        strcpy(_s1, _T10P796MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796Q16 mtab");
        }
        for (long _i8960 = 0; _i8960 < _T10P796CQ16_N; _i8960++) {
            b = _T10P796CQ16[_i8960][0]; v = _T10P796CQ16[_i8960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235297: T10P796R: 256x92B sig multi(4) const, raw lencode exact l16, M9 b16,17,18,19,20,84,85,86,87 + R9 b0,1,10,11,12,80,81,82,83 by row */
    if ((293837) <= (n) && (n) <= (294092)) {
        off = (((n) - (293837)));
        if ((paylen) != (92)) {
            return failf("T10P796R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8961[9];
        _b8961[0] = (uint8_t)((pay[16]));
        _b8961[1] = (uint8_t)((pay[17]));
        _b8961[2] = (uint8_t)((pay[18]));
        _b8961[3] = (uint8_t)((pay[19]));
        _b8961[4] = (uint8_t)((pay[20]));
        _b8961[5] = (uint8_t)((pay[84]));
        _b8961[6] = (uint8_t)((pay[85]));
        _b8961[7] = (uint8_t)((pay[86]));
        _b8961[8] = (uint8_t)((pay[87]));
        hex_of(_b8961, 9, _s0); }
        strcpy(_s1, _T10P796MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796R mtab");
        }
        { uint8_t _b8962[9];
        _b8962[0] = (uint8_t)((pay[0]));
        _b8962[1] = (uint8_t)((pay[1]));
        _b8962[2] = (uint8_t)((pay[10]));
        _b8962[3] = (uint8_t)((pay[11]));
        _b8962[4] = (uint8_t)((pay[12]));
        _b8962[5] = (uint8_t)((pay[80]));
        _b8962[6] = (uint8_t)((pay[81]));
        _b8962[7] = (uint8_t)((pay[82]));
        _b8962[8] = (uint8_t)((pay[83]));
        hex_of(_b8962, 9, _s0); }
        strcpy(_s1, _T10P796RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P796R rtab");
        }
        for (long _i8963 = 0; _i8963 < _T10P796CR_N; _i8963++) {
            b = _T10P796CR[_i8963][0]; v = _T10P796CR[_i8963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235319: T10P7970 singleton 92B (sig 0f000000) */
    if ((n) == (294093)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P797S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7970 const");
        }
        printf("CLOSED T10P7970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235324: T10P7971 singleton 92B (sig 9e1a0000) */
    if ((n) == (294094)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P797S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7971 const");
        }
        printf("CLOSED T10P7971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235329: T10P797A: 16x92B sig fea80100 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((294095) <= (n) && (n) <= (294110)) {
        off = (((n) - (294095)));
        if ((paylen) != (92)) {
            return failf("T10P797A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797A lencode");
        }
        { uint8_t _b8964[8];
        _b8964[0] = (uint8_t)((pay[24]));
        _b8964[1] = (uint8_t)((pay[25]));
        _b8964[2] = (uint8_t)((pay[26]));
        _b8964[3] = (uint8_t)((pay[27]));
        _b8964[4] = (uint8_t)((pay[84]));
        _b8964[5] = (uint8_t)((pay[85]));
        _b8964[6] = (uint8_t)((pay[86]));
        _b8964[7] = (uint8_t)((pay[87]));
        hex_of(_b8964, 8, _s0); }
        strcpy(_s1, _T10P797MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797A mtab");
        }
        for (long _i8965 = 0; _i8965 < _T10P797CA_N; _i8965++) {
            b = _T10P797CA[_i8965][0]; v = _T10P797CA[_i8965][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235344: T10P797C: 10x92B sig 9e1a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((294111) <= (n) && (n) <= (294120)) {
        off = (((n) - (294111)));
        if ((paylen) != (92)) {
            return failf("T10P797C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797C lencode");
        }
        { uint8_t _b8966[4];
        _b8966[0] = (uint8_t)((pay[88]));
        _b8966[1] = (uint8_t)((pay[89]));
        _b8966[2] = (uint8_t)((pay[90]));
        _b8966[3] = (uint8_t)((pay[91]));
        hex_of(_b8966, 4, _s0); }
        strcpy(_s1, _T10P797MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797C mtab");
        }
        for (long _i8967 = 0; _i8967 < _T10P797CC_N; _i8967++) {
            b = _T10P797CC[_i8967][0]; v = _T10P797CC[_i8967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235358: T10P797Q: 64x92B sig fea80100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294121) <= (n) && (n) <= (294184)) {
        off = (((n) - (294121)));
        if ((paylen) != (92)) {
            return failf("T10P797Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8968[7];
        _b8968[0] = (uint8_t)((pay[32]));
        _b8968[1] = (uint8_t)((pay[33]));
        _b8968[2] = (uint8_t)((pay[34]));
        _b8968[3] = (uint8_t)((pay[84]));
        _b8968[4] = (uint8_t)((pay[85]));
        _b8968[5] = (uint8_t)((pay[86]));
        _b8968[6] = (uint8_t)((pay[87]));
        hex_of(_b8968, 7, _s0); }
        strcpy(_s1, _T10P797MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797Q mtab");
        }
        { uint8_t _b8969[4];
        _b8969[0] = (uint8_t)((pay[88]));
        _b8969[1] = (uint8_t)((pay[89]));
        _b8969[2] = (uint8_t)((pay[90]));
        _b8969[3] = (uint8_t)((pay[91]));
        hex_of(_b8969, 4, _s0); }
        strcpy(_s1, _T10P797RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797Q rtab");
        }
        for (long _i8970 = 0; _i8970 < _T10P797CQ_N; _i8970++) {
            b = _T10P797CQ[_i8970][0]; v = _T10P797CQ[_i8970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235377: T10P797R: 256x92B sig multi(32) const, raw lencode exact l16, M9 b0,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((294185) <= (n) && (n) <= (294440)) {
        off = (((n) - (294185)));
        if ((paylen) != (92)) {
            return failf("T10P797R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8971[9];
        _b8971[0] = (uint8_t)((pay[0]));
        _b8971[1] = (uint8_t)((pay[15]));
        _b8971[2] = (uint8_t)((pay[22]));
        _b8971[3] = (uint8_t)((pay[23]));
        _b8971[4] = (uint8_t)((pay[39]));
        _b8971[5] = (uint8_t)((pay[84]));
        _b8971[6] = (uint8_t)((pay[85]));
        _b8971[7] = (uint8_t)((pay[86]));
        _b8971[8] = (uint8_t)((pay[87]));
        hex_of(_b8971, 9, _s0); }
        strcpy(_s1, _T10P797MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797R mtab");
        }
        { uint8_t _b8972[7];
        _b8972[0] = (uint8_t)((pay[32]));
        _b8972[1] = (uint8_t)((pay[33]));
        _b8972[2] = (uint8_t)((pay[34]));
        _b8972[3] = (uint8_t)((pay[80]));
        _b8972[4] = (uint8_t)((pay[81]));
        _b8972[5] = (uint8_t)((pay[82]));
        _b8972[6] = (uint8_t)((pay[83]));
        hex_of(_b8972, 7, _s0); }
        strcpy(_s1, _T10P797RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P797R rtab");
        }
        for (long _i8973 = 0; _i8973 < _T10P797CR_N; _i8973++) {
            b = _T10P797CR[_i8973][0]; v = _T10P797CR[_i8973][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235398: T10P7980 singleton 92B (sig 0d000000) */
    if ((n) == (294441)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P798S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7980 const");
        }
        printf("CLOSED T10P7980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235403: T10P7981 singleton 92B (sig 9e1a0000) */
    if ((n) == (294442)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P798S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7981 const");
        }
        printf("CLOSED T10P7981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235408: T10P798A: 16x92B sig 3eb50100 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((294443) <= (n) && (n) <= (294458)) {
        off = (((n) - (294443)));
        if ((paylen) != (92)) {
            return failf("T10P798A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798A lencode");
        }
        { uint8_t _b8974[7];
        _b8974[0] = (uint8_t)((pay[44]));
        _b8974[1] = (uint8_t)((pay[45]));
        _b8974[2] = (uint8_t)((pay[46]));
        _b8974[3] = (uint8_t)((pay[84]));
        _b8974[4] = (uint8_t)((pay[85]));
        _b8974[5] = (uint8_t)((pay[86]));
        _b8974[6] = (uint8_t)((pay[87]));
        hex_of(_b8974, 7, _s0); }
        strcpy(_s1, _T10P798MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798A mtab");
        }
        for (long _i8975 = 0; _i8975 < _T10P798CA_N; _i8975++) {
            b = _T10P798CA[_i8975][0]; v = _T10P798CA[_i8975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235423: T10P798C: 10x92B sig 9e1a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((294459) <= (n) && (n) <= (294468)) {
        off = (((n) - (294459)));
        if ((paylen) != (92)) {
            return failf("T10P798C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798C lencode");
        }
        { uint8_t _b8976[4];
        _b8976[0] = (uint8_t)((pay[88]));
        _b8976[1] = (uint8_t)((pay[89]));
        _b8976[2] = (uint8_t)((pay[90]));
        _b8976[3] = (uint8_t)((pay[91]));
        hex_of(_b8976, 4, _s0); }
        strcpy(_s1, _T10P798MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798C mtab");
        }
        for (long _i8977 = 0; _i8977 < _T10P798CC_N; _i8977++) {
            b = _T10P798CC[_i8977][0]; v = _T10P798CC[_i8977][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235437: T10P798Q: 64x92B sig 3eb50100 const, raw lencode exact l16, M11 b42,43,51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294469) <= (n) && (n) <= (294532)) {
        off = (((n) - (294469)));
        if ((paylen) != (92)) {
            return failf("T10P798Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8978[11];
        _b8978[0] = (uint8_t)((pay[42]));
        _b8978[1] = (uint8_t)((pay[43]));
        _b8978[2] = (uint8_t)((pay[51]));
        _b8978[3] = (uint8_t)((pay[52]));
        _b8978[4] = (uint8_t)((pay[53]));
        _b8978[5] = (uint8_t)((pay[54]));
        _b8978[6] = (uint8_t)((pay[55]));
        _b8978[7] = (uint8_t)((pay[84]));
        _b8978[8] = (uint8_t)((pay[85]));
        _b8978[9] = (uint8_t)((pay[86]));
        _b8978[10] = (uint8_t)((pay[87]));
        hex_of(_b8978, 11, _s0); }
        strcpy(_s1, _T10P798MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798Q mtab");
        }
        { uint8_t _b8979[4];
        _b8979[0] = (uint8_t)((pay[88]));
        _b8979[1] = (uint8_t)((pay[89]));
        _b8979[2] = (uint8_t)((pay[90]));
        _b8979[3] = (uint8_t)((pay[91]));
        hex_of(_b8979, 4, _s0); }
        strcpy(_s1, _T10P798RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798Q rtab");
        }
        for (long _i8980 = 0; _i8980 < _T10P798CQ_N; _i8980++) {
            b = _T10P798CQ[_i8980][0]; v = _T10P798CQ[_i8980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235457: T10P798R: 256x92B sig e8531b00 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R11 b42,43,51,52,53,54,55,80,81,82,83 by row */
    if ((294533) <= (n) && (n) <= (294788)) {
        off = (((n) - (294533)));
        if ((paylen) != (92)) {
            return failf("T10P798R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8981[6];
        _b8981[0] = (uint8_t)((pay[56]));
        _b8981[1] = (uint8_t)((pay[57]));
        _b8981[2] = (uint8_t)((pay[84]));
        _b8981[3] = (uint8_t)((pay[85]));
        _b8981[4] = (uint8_t)((pay[86]));
        _b8981[5] = (uint8_t)((pay[87]));
        hex_of(_b8981, 6, _s0); }
        strcpy(_s1, _T10P798MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798R mtab");
        }
        { uint8_t _b8982[11];
        _b8982[0] = (uint8_t)((pay[42]));
        _b8982[1] = (uint8_t)((pay[43]));
        _b8982[2] = (uint8_t)((pay[51]));
        _b8982[3] = (uint8_t)((pay[52]));
        _b8982[4] = (uint8_t)((pay[53]));
        _b8982[5] = (uint8_t)((pay[54]));
        _b8982[6] = (uint8_t)((pay[55]));
        _b8982[7] = (uint8_t)((pay[80]));
        _b8982[8] = (uint8_t)((pay[81]));
        _b8982[9] = (uint8_t)((pay[82]));
        _b8982[10] = (uint8_t)((pay[83]));
        hex_of(_b8982, 11, _s0); }
        strcpy(_s1, _T10P798RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P798R rtab");
        }
        for (long _i8983 = 0; _i8983 < _T10P798CR_N; _i8983++) {
            b = _T10P798CR[_i8983][0]; v = _T10P798CR[_i8983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235478: T10P7990 singleton 92B (sig 0d000000) */
    if ((n) == (294789)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7990 const");
        }
        printf("CLOSED T10P7990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235483: T10P7991 singleton 92B (sig 481b0000) */
    if ((n) == (294790)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7991 const");
        }
        printf("CLOSED T10P7991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235488: T10P799A: IDENTICAL literal 92B (sig 7f990100) */
    if ((294791) <= (n) && (n) <= (294791)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799A const");
        }
        printf("CLOSED T10P799A N=%ld off=%ld\n", (long)(n), (long)(((n) - (294791))));
        return 0;
    }

    /* T235493: T10P799A2: 5x92B sig 8f990100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294792) <= (n) && (n) <= (294796)) {
        off = (((n) - (294792)));
        if ((paylen) != (92)) {
            return failf("T10P799A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A2 lencode");
        }
        { uint8_t _b8984[6];
        _b8984[0] = (uint8_t)((pay[10]));
        _b8984[1] = (uint8_t)((pay[11]));
        _b8984[2] = (uint8_t)((pay[84]));
        _b8984[3] = (uint8_t)((pay[85]));
        _b8984[4] = (uint8_t)((pay[86]));
        _b8984[5] = (uint8_t)((pay[87]));
        hex_of(_b8984, 6, _s0); }
        strcpy(_s1, _T10P799MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799A2 mtab");
        }
        for (long _i8985 = 0; _i8985 < _T10P799CA2_N; _i8985++) {
            b = _T10P799CA2[_i8985][0]; v = _T10P799CA2[_i8985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235508: T10P799A3: 7x92B sig 4f950100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294797) <= (n) && (n) <= (294803)) {
        off = (((n) - (294797)));
        if ((paylen) != (92)) {
            return failf("T10P799A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A3 lencode");
        }
        { uint8_t _b8986[6];
        _b8986[0] = (uint8_t)((pay[10]));
        _b8986[1] = (uint8_t)((pay[11]));
        _b8986[2] = (uint8_t)((pay[84]));
        _b8986[3] = (uint8_t)((pay[85]));
        _b8986[4] = (uint8_t)((pay[86]));
        _b8986[5] = (uint8_t)((pay[87]));
        hex_of(_b8986, 6, _s0); }
        strcpy(_s1, _T10P799MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799A3 mtab");
        }
        for (long _i8987 = 0; _i8987 < _T10P799CA3_N; _i8987++) {
            b = _T10P799CA3[_i8987][0]; v = _T10P799CA3[_i8987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235523: T10P799A4: 3x92B sig 5f950100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294804) <= (n) && (n) <= (294806)) {
        off = (((n) - (294804)));
        if ((paylen) != (92)) {
            return failf("T10P799A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A4 lencode");
        }
        { uint8_t _b8988[6];
        _b8988[0] = (uint8_t)((pay[10]));
        _b8988[1] = (uint8_t)((pay[11]));
        _b8988[2] = (uint8_t)((pay[84]));
        _b8988[3] = (uint8_t)((pay[85]));
        _b8988[4] = (uint8_t)((pay[86]));
        _b8988[5] = (uint8_t)((pay[87]));
        hex_of(_b8988, 6, _s0); }
        strcpy(_s1, _T10P799MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799A4 mtab");
        }
        for (long _i8989 = 0; _i8989 < _T10P799CA4_N; _i8989++) {
            b = _T10P799CA4[_i8989][0]; v = _T10P799CA4[_i8989][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235538: T10P799C: 10x92B sig 541b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((294807) <= (n) && (n) <= (294816)) {
        off = (((n) - (294807)));
        if ((paylen) != (92)) {
            return failf("T10P799C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799C lencode");
        }
        { uint8_t _b8990[5];
        _b8990[0] = (uint8_t)((pay[56]));
        _b8990[1] = (uint8_t)((pay[88]));
        _b8990[2] = (uint8_t)((pay[89]));
        _b8990[3] = (uint8_t)((pay[90]));
        _b8990[4] = (uint8_t)((pay[91]));
        hex_of(_b8990, 5, _s0); }
        strcpy(_s1, _T10P799MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799C mtab");
        }
        for (long _i8991 = 0; _i8991 < _T10P799CC_N; _i8991++) {
            b = _T10P799CC[_i8991][0]; v = _T10P799CC[_i8991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235553: T10P799Q: 64x92B sig 14ad0100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294817) <= (n) && (n) <= (294880)) {
        off = (((n) - (294817)));
        if ((paylen) != (92)) {
            return failf("T10P799Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8992[8];
        _b8992[0] = (uint8_t)((pay[12]));
        _b8992[1] = (uint8_t)((pay[13]));
        _b8992[2] = (uint8_t)((pay[14]));
        _b8992[3] = (uint8_t)((pay[15]));
        _b8992[4] = (uint8_t)((pay[84]));
        _b8992[5] = (uint8_t)((pay[85]));
        _b8992[6] = (uint8_t)((pay[86]));
        _b8992[7] = (uint8_t)((pay[87]));
        hex_of(_b8992, 8, _s0); }
        strcpy(_s1, _T10P799MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799Q mtab");
        }
        { uint8_t _b8993[4];
        _b8993[0] = (uint8_t)((pay[88]));
        _b8993[1] = (uint8_t)((pay[89]));
        _b8993[2] = (uint8_t)((pay[90]));
        _b8993[3] = (uint8_t)((pay[91]));
        hex_of(_b8993, 4, _s0); }
        strcpy(_s1, _T10P799RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799Q rtab");
        }
        for (long _i8994 = 0; _i8994 < _T10P799CQ_N; _i8994++) {
            b = _T10P799CQ[_i8994][0]; v = _T10P799CQ[_i8994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235572: T10P799R: 256x92B sig 149d1a00 const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row + XRAW b6 per-row */
    if ((294881) <= (n) && (n) <= (295136)) {
        off = (((n) - (294881)));
        if ((paylen) != (92)) {
            return failf("T10P799R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b8995[8];
        _b8995[0] = (uint8_t)((pay[20]));
        _b8995[1] = (uint8_t)((pay[21]));
        _b8995[2] = (uint8_t)((pay[22]));
        _b8995[3] = (uint8_t)((pay[23]));
        _b8995[4] = (uint8_t)((pay[84]));
        _b8995[5] = (uint8_t)((pay[85]));
        _b8995[6] = (uint8_t)((pay[86]));
        _b8995[7] = (uint8_t)((pay[87]));
        hex_of(_b8995, 8, _s0); }
        strcpy(_s1, _T10P799MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799R mtab");
        }
        { uint8_t _b8996[8];
        _b8996[0] = (uint8_t)((pay[12]));
        _b8996[1] = (uint8_t)((pay[13]));
        _b8996[2] = (uint8_t)((pay[14]));
        _b8996[3] = (uint8_t)((pay[15]));
        _b8996[4] = (uint8_t)((pay[80]));
        _b8996[5] = (uint8_t)((pay[81]));
        _b8996[6] = (uint8_t)((pay[82]));
        _b8996[7] = (uint8_t)((pay[83]));
        hex_of(_b8996, 8, _s0); }
        strcpy(_s1, _T10P799RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799R rtab");
        }
        { uint8_t _b8997[1];
        _b8997[0] = (uint8_t)((pay[6]));
        hex_of(_b8997, 1, _s0); }
        strcpy(_s1, _T10P799XR[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799R xtab");
        }
        for (long _i8998 = 0; _i8998 < _T10P799CR_N; _i8998++) {
            b = _T10P799CR[_i8998][0]; v = _T10P799CR[_i8998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235594: T10P8000 singleton 92B (sig 0d000000) */
    if ((n) == (295137)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P800S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8000 const");
        }
        printf("CLOSED T10P8000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235599: T10P8001 singleton 92B (sig 901a0000) */
    if ((n) == (295138)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P800S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8001 const");
        }
        printf("CLOSED T10P8001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235604: T10P800A: 16x92B sig b0a90100 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((295139) <= (n) && (n) <= (295154)) {
        off = (((n) - (295139)));
        if ((paylen) != (92)) {
            return failf("T10P800A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800A lencode");
        }
        { uint8_t _b8999[10];
        _b8999[0] = (uint8_t)((pay[32]));
        _b8999[1] = (uint8_t)((pay[33]));
        _b8999[2] = (uint8_t)((pay[34]));
        _b8999[3] = (uint8_t)((pay[35]));
        _b8999[4] = (uint8_t)((pay[36]));
        _b8999[5] = (uint8_t)((pay[37]));
        _b8999[6] = (uint8_t)((pay[84]));
        _b8999[7] = (uint8_t)((pay[85]));
        _b8999[8] = (uint8_t)((pay[86]));
        _b8999[9] = (uint8_t)((pay[87]));
        hex_of(_b8999, 10, _s0); }
        strcpy(_s1, _T10P800MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800A mtab");
        }
        for (long _i9000 = 0; _i9000 < _T10P800CA_N; _i9000++) {
            b = _T10P800CA[_i9000][0]; v = _T10P800CA[_i9000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235620: T10P800C: 10x92B sig 901a0000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((295155) <= (n) && (n) <= (295164)) {
        off = (((n) - (295155)));
        if ((paylen) != (92)) {
            return failf("T10P800C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800C lencode");
        }
        { uint8_t _b9001[5];
        _b9001[0] = (uint8_t)((pay[32]));
        _b9001[1] = (uint8_t)((pay[88]));
        _b9001[2] = (uint8_t)((pay[89]));
        _b9001[3] = (uint8_t)((pay[90]));
        _b9001[4] = (uint8_t)((pay[91]));
        hex_of(_b9001, 5, _s0); }
        strcpy(_s1, _T10P800MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800C mtab");
        }
        for (long _i9002 = 0; _i9002 < _T10P800CC_N; _i9002++) {
            b = _T10P800CC[_i9002][0]; v = _T10P800CC[_i9002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235635: T10P800Q: 64x92B sig 308c0100 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295165) <= (n) && (n) <= (295228)) {
        off = (((n) - (295165)));
        if ((paylen) != (92)) {
            return failf("T10P800Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9003[8];
        _b9003[0] = (uint8_t)((pay[32]));
        _b9003[1] = (uint8_t)((pay[33]));
        _b9003[2] = (uint8_t)((pay[34]));
        _b9003[3] = (uint8_t)((pay[39]));
        _b9003[4] = (uint8_t)((pay[84]));
        _b9003[5] = (uint8_t)((pay[85]));
        _b9003[6] = (uint8_t)((pay[86]));
        _b9003[7] = (uint8_t)((pay[87]));
        hex_of(_b9003, 8, _s0); }
        strcpy(_s1, _T10P800MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800Q mtab");
        }
        { uint8_t _b9004[4];
        _b9004[0] = (uint8_t)((pay[88]));
        _b9004[1] = (uint8_t)((pay[89]));
        _b9004[2] = (uint8_t)((pay[90]));
        _b9004[3] = (uint8_t)((pay[91]));
        hex_of(_b9004, 4, _s0); }
        strcpy(_s1, _T10P800RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800Q rtab");
        }
        for (long _i9005 = 0; _i9005 < _T10P800CQ_N; _i9005++) {
            b = _T10P800CQ[_i9005][0]; v = _T10P800CQ[_i9005][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235654: T10P800R: 256x92B sig 308c1a00 const, raw lencode exact l16, M8 b44,45,46,47,80,81,82,83 + R7 b36,37,38,84,85,86,87 by row */
    if ((295229) <= (n) && (n) <= (295484)) {
        off = (((n) - (295229)));
        if ((paylen) != (92)) {
            return failf("T10P800R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9006[8];
        _b9006[0] = (uint8_t)((pay[44]));
        _b9006[1] = (uint8_t)((pay[45]));
        _b9006[2] = (uint8_t)((pay[46]));
        _b9006[3] = (uint8_t)((pay[47]));
        _b9006[4] = (uint8_t)((pay[80]));
        _b9006[5] = (uint8_t)((pay[81]));
        _b9006[6] = (uint8_t)((pay[82]));
        _b9006[7] = (uint8_t)((pay[83]));
        hex_of(_b9006, 8, _s0); }
        strcpy(_s1, _T10P800MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800R mtab");
        }
        { uint8_t _b9007[7];
        _b9007[0] = (uint8_t)((pay[36]));
        _b9007[1] = (uint8_t)((pay[37]));
        _b9007[2] = (uint8_t)((pay[38]));
        _b9007[3] = (uint8_t)((pay[84]));
        _b9007[4] = (uint8_t)((pay[85]));
        _b9007[5] = (uint8_t)((pay[86]));
        _b9007[6] = (uint8_t)((pay[87]));
        hex_of(_b9007, 7, _s0); }
        strcpy(_s1, _T10P800RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800R rtab");
        }
        for (long _i9008 = 0; _i9008 < _T10P800CR_N; _i9008++) {
            b = _T10P800CR[_i9008][0]; v = _T10P800CR[_i9008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235674: T10P8010 singleton 92B (sig 0c000000) */
    if ((n) == (295485)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P801S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8010 const");
        }
        printf("CLOSED T10P8010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235679: T10P8011 singleton 92B (sig 901a0000) */
    if ((n) == (295486)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P801S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8011 const");
        }
        printf("CLOSED T10P8011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235684: T10P801A: 16x92B sig 30910100 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((295487) <= (n) && (n) <= (295502)) {
        off = (((n) - (295487)));
        if ((paylen) != (92)) {
            return failf("T10P801A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801A lencode");
        }
        { uint8_t _b9009[8];
        _b9009[0] = (uint8_t)((pay[52]));
        _b9009[1] = (uint8_t)((pay[53]));
        _b9009[2] = (uint8_t)((pay[54]));
        _b9009[3] = (uint8_t)((pay[55]));
        _b9009[4] = (uint8_t)((pay[84]));
        _b9009[5] = (uint8_t)((pay[85]));
        _b9009[6] = (uint8_t)((pay[86]));
        _b9009[7] = (uint8_t)((pay[87]));
        hex_of(_b9009, 8, _s0); }
        strcpy(_s1, _T10P801MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801A mtab");
        }
        for (long _i9010 = 0; _i9010 < _T10P801CA_N; _i9010++) {
            b = _T10P801CA[_i9010][0]; v = _T10P801CA[_i9010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235699: T10P801C: 10x92B sig 901a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((295503) <= (n) && (n) <= (295512)) {
        off = (((n) - (295503)));
        if ((paylen) != (92)) {
            return failf("T10P801C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801C lencode");
        }
        { uint8_t _b9011[4];
        _b9011[0] = (uint8_t)((pay[88]));
        _b9011[1] = (uint8_t)((pay[89]));
        _b9011[2] = (uint8_t)((pay[90]));
        _b9011[3] = (uint8_t)((pay[91]));
        hex_of(_b9011, 4, _s0); }
        strcpy(_s1, _T10P801MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801C mtab");
        }
        for (long _i9012 = 0; _i9012 < _T10P801CC_N; _i9012++) {
            b = _T10P801CC[_i9012][0]; v = _T10P801CC[_i9012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235713: T10P801Q: 64x92B sig 0aa90100 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295513) <= (n) && (n) <= (295576)) {
        off = (((n) - (295513)));
        if ((paylen) != (92)) {
            return failf("T10P801Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9013[6];
        _b9013[0] = (uint8_t)((pay[56]));
        _b9013[1] = (uint8_t)((pay[57]));
        _b9013[2] = (uint8_t)((pay[84]));
        _b9013[3] = (uint8_t)((pay[85]));
        _b9013[4] = (uint8_t)((pay[86]));
        _b9013[5] = (uint8_t)((pay[87]));
        hex_of(_b9013, 6, _s0); }
        strcpy(_s1, _T10P801MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801Q mtab");
        }
        { uint8_t _b9014[4];
        _b9014[0] = (uint8_t)((pay[88]));
        _b9014[1] = (uint8_t)((pay[89]));
        _b9014[2] = (uint8_t)((pay[90]));
        _b9014[3] = (uint8_t)((pay[91]));
        hex_of(_b9014, 4, _s0); }
        strcpy(_s1, _T10P801RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801Q rtab");
        }
        for (long _i9015 = 0; _i9015 < _T10P801CQ_N; _i9015++) {
            b = _T10P801CQ[_i9015][0]; v = _T10P801CQ[_i9015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235732: T10P801R: 256x92B sig multi(64) const, raw lencode exact l16, M10 b0,10,11,12,13,14,80,81,82,83 + R6 b56,57,84,85,86,87 by row */
    if ((295577) <= (n) && (n) <= (295832)) {
        off = (((n) - (295577)));
        if ((paylen) != (92)) {
            return failf("T10P801R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9016[10];
        _b9016[0] = (uint8_t)((pay[0]));
        _b9016[1] = (uint8_t)((pay[10]));
        _b9016[2] = (uint8_t)((pay[11]));
        _b9016[3] = (uint8_t)((pay[12]));
        _b9016[4] = (uint8_t)((pay[13]));
        _b9016[5] = (uint8_t)((pay[14]));
        _b9016[6] = (uint8_t)((pay[80]));
        _b9016[7] = (uint8_t)((pay[81]));
        _b9016[8] = (uint8_t)((pay[82]));
        _b9016[9] = (uint8_t)((pay[83]));
        hex_of(_b9016, 10, _s0); }
        strcpy(_s1, _T10P801MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801R mtab");
        }
        { uint8_t _b9017[6];
        _b9017[0] = (uint8_t)((pay[56]));
        _b9017[1] = (uint8_t)((pay[57]));
        _b9017[2] = (uint8_t)((pay[84]));
        _b9017[3] = (uint8_t)((pay[85]));
        _b9017[4] = (uint8_t)((pay[86]));
        _b9017[5] = (uint8_t)((pay[87]));
        hex_of(_b9017, 6, _s0); }
        strcpy(_s1, _T10P801RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801R rtab");
        }
        for (long _i9018 = 0; _i9018 < _T10P801CR_N; _i9018++) {
            b = _T10P801CR[_i9018][0]; v = _T10P801CR[_i9018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235753: T10P8020 singleton 92B (sig 0c000000) */
    if ((n) == (295833)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P802S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8020 const");
        }
        printf("CLOSED T10P8020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235758: T10P8021 singleton 92B (sig 37180000) */
    if ((n) == (295834)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P802S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8021 const");
        }
        printf("CLOSED T10P8021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235763: T10P802A: 16x92B sig b7b40100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((295835) <= (n) && (n) <= (295850)) {
        off = (((n) - (295835)));
        if ((paylen) != (92)) {
            return failf("T10P802A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802A lencode");
        }
        { uint8_t _b9019[8];
        _b9019[0] = (uint8_t)((pay[12]));
        _b9019[1] = (uint8_t)((pay[13]));
        _b9019[2] = (uint8_t)((pay[14]));
        _b9019[3] = (uint8_t)((pay[15]));
        _b9019[4] = (uint8_t)((pay[84]));
        _b9019[5] = (uint8_t)((pay[85]));
        _b9019[6] = (uint8_t)((pay[86]));
        _b9019[7] = (uint8_t)((pay[87]));
        hex_of(_b9019, 8, _s0); }
        strcpy(_s1, _T10P802MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802A mtab");
        }
        for (long _i9020 = 0; _i9020 < _T10P802CA_N; _i9020++) {
            b = _T10P802CA[_i9020][0]; v = _T10P802CA[_i9020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235778: T10P802C: 10x92B sig 681b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((295851) <= (n) && (n) <= (295860)) {
        off = (((n) - (295851)));
        if ((paylen) != (92)) {
            return failf("T10P802C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802C lencode");
        }
        { uint8_t _b9021[4];
        _b9021[0] = (uint8_t)((pay[88]));
        _b9021[1] = (uint8_t)((pay[89]));
        _b9021[2] = (uint8_t)((pay[90]));
        _b9021[3] = (uint8_t)((pay[91]));
        hex_of(_b9021, 4, _s0); }
        strcpy(_s1, _T10P802MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802C mtab");
        }
        for (long _i9022 = 0; _i9022 < _T10P802CC_N; _i9022++) {
            b = _T10P802CC[_i9022][0]; v = _T10P802CC[_i9022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235792: T10P802Q: 64x92B sig 88b60100 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295861) <= (n) && (n) <= (295924)) {
        off = (((n) - (295861)));
        if ((paylen) != (92)) {
            return failf("T10P802Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9023[8];
        _b9023[0] = (uint8_t)((pay[24]));
        _b9023[1] = (uint8_t)((pay[25]));
        _b9023[2] = (uint8_t)((pay[26]));
        _b9023[3] = (uint8_t)((pay[27]));
        _b9023[4] = (uint8_t)((pay[84]));
        _b9023[5] = (uint8_t)((pay[85]));
        _b9023[6] = (uint8_t)((pay[86]));
        _b9023[7] = (uint8_t)((pay[87]));
        hex_of(_b9023, 8, _s0); }
        strcpy(_s1, _T10P802MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802Q mtab");
        }
        { uint8_t _b9024[4];
        _b9024[0] = (uint8_t)((pay[88]));
        _b9024[1] = (uint8_t)((pay[89]));
        _b9024[2] = (uint8_t)((pay[90]));
        _b9024[3] = (uint8_t)((pay[91]));
        hex_of(_b9024, 4, _s0); }
        strcpy(_s1, _T10P802RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802Q rtab");
        }
        for (long _i9025 = 0; _i9025 < _T10P802CQ_N; _i9025++) {
            b = _T10P802CQ[_i9025][0]; v = _T10P802CQ[_i9025][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235811: T10P802R: 256x92B sig 08681b00 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((295925) <= (n) && (n) <= (296180)) {
        off = (((n) - (295925)));
        if ((paylen) != (92)) {
            return failf("T10P802R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9026[7];
        _b9026[0] = (uint8_t)((pay[32]));
        _b9026[1] = (uint8_t)((pay[33]));
        _b9026[2] = (uint8_t)((pay[34]));
        _b9026[3] = (uint8_t)((pay[80]));
        _b9026[4] = (uint8_t)((pay[81]));
        _b9026[5] = (uint8_t)((pay[82]));
        _b9026[6] = (uint8_t)((pay[83]));
        hex_of(_b9026, 7, _s0); }
        strcpy(_s1, _T10P802MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802R mtab");
        }
        { uint8_t _b9027[8];
        _b9027[0] = (uint8_t)((pay[24]));
        _b9027[1] = (uint8_t)((pay[25]));
        _b9027[2] = (uint8_t)((pay[26]));
        _b9027[3] = (uint8_t)((pay[27]));
        _b9027[4] = (uint8_t)((pay[84]));
        _b9027[5] = (uint8_t)((pay[85]));
        _b9027[6] = (uint8_t)((pay[86]));
        _b9027[7] = (uint8_t)((pay[87]));
        hex_of(_b9027, 8, _s0); }
        strcpy(_s1, _T10P802RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P802R rtab");
        }
        for (long _i9028 = 0; _i9028 < _T10P802CR_N; _i9028++) {
            b = _T10P802CR[_i9028][0]; v = _T10P802CR[_i9028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235831: T10P8030 singleton 92B (sig 0d000000) */
    if ((n) == (296181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P803S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8030 const");
        }
        printf("CLOSED T10P8030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235836: T10P8031 singleton 92B (sig 681b0000) */
    if ((n) == (296182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P803S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8031 const");
        }
        printf("CLOSED T10P8031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235841: T10P803A: 16x92B sig c8bb0100 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 */
    if ((296183) <= (n) && (n) <= (296198)) {
        off = (((n) - (296183)));
        if ((paylen) != (92)) {
            return failf("T10P803A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803A lencode");
        }
        { uint8_t _b9029[7];
        _b9029[0] = (uint8_t)((pay[32]));
        _b9029[1] = (uint8_t)((pay[33]));
        _b9029[2] = (uint8_t)((pay[39]));
        _b9029[3] = (uint8_t)((pay[84]));
        _b9029[4] = (uint8_t)((pay[85]));
        _b9029[5] = (uint8_t)((pay[86]));
        _b9029[6] = (uint8_t)((pay[87]));
        hex_of(_b9029, 7, _s0); }
        strcpy(_s1, _T10P803MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803A mtab");
        }
        for (long _i9030 = 0; _i9030 < _T10P803CA_N; _i9030++) {
            b = _T10P803CA[_i9030][0]; v = _T10P803CA[_i9030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235856: T10P803C: 10x92B sig 681b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((296199) <= (n) && (n) <= (296208)) {
        off = (((n) - (296199)));
        if ((paylen) != (92)) {
            return failf("T10P803C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803C lencode");
        }
        { uint8_t _b9031[4];
        _b9031[0] = (uint8_t)((pay[88]));
        _b9031[1] = (uint8_t)((pay[89]));
        _b9031[2] = (uint8_t)((pay[90]));
        _b9031[3] = (uint8_t)((pay[91]));
        hex_of(_b9031, 4, _s0); }
        strcpy(_s1, _T10P803MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803C mtab");
        }
        for (long _i9032 = 0; _i9032 < _T10P803CC_N; _i9032++) {
            b = _T10P803CC[_i9032][0]; v = _T10P803CC[_i9032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235870: T10P803Q: 64x92B sig 08ad0100 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((296209) <= (n) && (n) <= (296272)) {
        off = (((n) - (296209)));
        if ((paylen) != (92)) {
            return failf("T10P803Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9033[8];
        _b9033[0] = (uint8_t)((pay[44]));
        _b9033[1] = (uint8_t)((pay[45]));
        _b9033[2] = (uint8_t)((pay[46]));
        _b9033[3] = (uint8_t)((pay[47]));
        _b9033[4] = (uint8_t)((pay[84]));
        _b9033[5] = (uint8_t)((pay[85]));
        _b9033[6] = (uint8_t)((pay[86]));
        _b9033[7] = (uint8_t)((pay[87]));
        hex_of(_b9033, 8, _s0); }
        strcpy(_s1, _T10P803MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803Q mtab");
        }
        { uint8_t _b9034[4];
        _b9034[0] = (uint8_t)((pay[88]));
        _b9034[1] = (uint8_t)((pay[89]));
        _b9034[2] = (uint8_t)((pay[90]));
        _b9034[3] = (uint8_t)((pay[91]));
        hex_of(_b9034, 4, _s0); }
        strcpy(_s1, _T10P803RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803Q rtab");
        }
        for (long _i9035 = 0; _i9035 < _T10P803CQ_N; _i9035++) {
            b = _T10P803CQ[_i9035][0]; v = _T10P803CQ[_i9035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235889: T10P803R: 256x92B sig 086d1b00 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R8 b44,45,46,47,80,81,82,83 by row */
    if ((296273) <= (n) && (n) <= (296528)) {
        off = (((n) - (296273)));
        if ((paylen) != (92)) {
            return failf("T10P803R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9036[8];
        _b9036[0] = (uint8_t)((pay[52]));
        _b9036[1] = (uint8_t)((pay[53]));
        _b9036[2] = (uint8_t)((pay[54]));
        _b9036[3] = (uint8_t)((pay[55]));
        _b9036[4] = (uint8_t)((pay[84]));
        _b9036[5] = (uint8_t)((pay[85]));
        _b9036[6] = (uint8_t)((pay[86]));
        _b9036[7] = (uint8_t)((pay[87]));
        hex_of(_b9036, 8, _s0); }
        strcpy(_s1, _T10P803MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803R mtab");
        }
        { uint8_t _b9037[8];
        _b9037[0] = (uint8_t)((pay[44]));
        _b9037[1] = (uint8_t)((pay[45]));
        _b9037[2] = (uint8_t)((pay[46]));
        _b9037[3] = (uint8_t)((pay[47]));
        _b9037[4] = (uint8_t)((pay[80]));
        _b9037[5] = (uint8_t)((pay[81]));
        _b9037[6] = (uint8_t)((pay[82]));
        _b9037[7] = (uint8_t)((pay[83]));
        hex_of(_b9037, 8, _s0); }
        strcpy(_s1, _T10P803RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P803R rtab");
        }
        for (long _i9038 = 0; _i9038 < _T10P803CR_N; _i9038++) {
            b = _T10P803CR[_i9038][0]; v = _T10P803CR[_i9038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235909: T10P8040 singleton 92B (sig 0d000000) */
    if ((n) == (296529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8040 const");
        }
        printf("CLOSED T10P8040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235914: T10P8041 singleton 92B (sig 681b0000) */
    if ((n) == (296530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8041 const");
        }
        printf("CLOSED T10P8041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235919: T10P804A: 16x92B sig 83b60100 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((296531) <= (n) && (n) <= (296546)) {
        off = (((n) - (296531)));
        if ((paylen) != (92)) {
            return failf("T10P804A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804A lencode");
        }
        { uint8_t _b9039[8];
        _b9039[0] = (uint8_t)((pay[56]));
        _b9039[1] = (uint8_t)((pay[57]));
        _b9039[2] = (uint8_t)((pay[58]));
        _b9039[3] = (uint8_t)((pay[59]));
        _b9039[4] = (uint8_t)((pay[84]));
        _b9039[5] = (uint8_t)((pay[85]));
        _b9039[6] = (uint8_t)((pay[86]));
        _b9039[7] = (uint8_t)((pay[87]));
        hex_of(_b9039, 8, _s0); }
        strcpy(_s1, _T10P804MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804A mtab");
        }
        for (long _i9040 = 0; _i9040 < _T10P804CA_N; _i9040++) {
            b = _T10P804CA[_i9040][0]; v = _T10P804CA[_i9040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235934: T10P804C: 10x92B sig a91b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((296547) <= (n) && (n) <= (296556)) {
        off = (((n) - (296547)));
        if ((paylen) != (92)) {
            return failf("T10P804C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804C lencode");
        }
        { uint8_t _b9041[5];
        _b9041[0] = (uint8_t)((pay[56]));
        _b9041[1] = (uint8_t)((pay[88]));
        _b9041[2] = (uint8_t)((pay[89]));
        _b9041[3] = (uint8_t)((pay[90]));
        _b9041[4] = (uint8_t)((pay[91]));
        hex_of(_b9041, 5, _s0); }
        strcpy(_s1, _T10P804MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804C mtab");
        }
        for (long _i9042 = 0; _i9042 < _T10P804CC_N; _i9042++) {
            b = _T10P804CC[_i9042][0]; v = _T10P804CC[_i9042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235949: T10P804Q: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296557) <= (n) && (n) <= (296560)) {
        off = (((n) - (296557)));
        if ((paylen) != (92)) {
            return failf("T10P804Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q lencode");
        }
        { uint8_t _b9043[6];
        _b9043[0] = (uint8_t)((pay[10]));
        _b9043[1] = (uint8_t)((pay[11]));
        _b9043[2] = (uint8_t)((pay[84]));
        _b9043[3] = (uint8_t)((pay[85]));
        _b9043[4] = (uint8_t)((pay[86]));
        _b9043[5] = (uint8_t)((pay[87]));
        hex_of(_b9043, 6, _s0); }
        strcpy(_s1, _T10P804MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q mtab");
        }
        for (long _i9044 = 0; _i9044 < _T10P804CQ_N; _i9044++) {
            b = _T10P804CQ[_i9044][0]; v = _T10P804CQ[_i9044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235964: T10P804Q2: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296561) <= (n) && (n) <= (296566)) {
        off = (((n) - (296561)));
        if ((paylen) != (92)) {
            return failf("T10P804Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q2 lencode");
        }
        { uint8_t _b9045[6];
        _b9045[0] = (uint8_t)((pay[10]));
        _b9045[1] = (uint8_t)((pay[11]));
        _b9045[2] = (uint8_t)((pay[84]));
        _b9045[3] = (uint8_t)((pay[85]));
        _b9045[4] = (uint8_t)((pay[86]));
        _b9045[5] = (uint8_t)((pay[87]));
        hex_of(_b9045, 6, _s0); }
        strcpy(_s1, _T10P804MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q2 mtab");
        }
        for (long _i9046 = 0; _i9046 < _T10P804CQ2_N; _i9046++) {
            b = _T10P804CQ2[_i9046][0]; v = _T10P804CQ2[_i9046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235979: T10P804Q3: IDENTICAL literal 92B (sig bfa00100) */
    if ((296567) <= (n) && (n) <= (296567)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q3 const");
        }
        printf("CLOSED T10P804Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296567))));
        return 0;
    }

    /* T235984: T10P804Q4: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296568) <= (n) && (n) <= (296572)) {
        off = (((n) - (296568)));
        if ((paylen) != (92)) {
            return failf("T10P804Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q4 lencode");
        }
        { uint8_t _b9047[6];
        _b9047[0] = (uint8_t)((pay[10]));
        _b9047[1] = (uint8_t)((pay[11]));
        _b9047[2] = (uint8_t)((pay[84]));
        _b9047[3] = (uint8_t)((pay[85]));
        _b9047[4] = (uint8_t)((pay[86]));
        _b9047[5] = (uint8_t)((pay[87]));
        hex_of(_b9047, 6, _s0); }
        strcpy(_s1, _T10P804MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q4 mtab");
        }
        for (long _i9048 = 0; _i9048 < _T10P804CQ4_N; _i9048++) {
            b = _T10P804CQ4[_i9048][0]; v = _T10P804CQ4[_i9048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235999: T10P804Q5: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296573) <= (n) && (n) <= (296576)) {
        off = (((n) - (296573)));
        if ((paylen) != (92)) {
            return failf("T10P804Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q5 lencode");
        }
        { uint8_t _b9049[6];
        _b9049[0] = (uint8_t)((pay[10]));
        _b9049[1] = (uint8_t)((pay[11]));
        _b9049[2] = (uint8_t)((pay[84]));
        _b9049[3] = (uint8_t)((pay[85]));
        _b9049[4] = (uint8_t)((pay[86]));
        _b9049[5] = (uint8_t)((pay[87]));
        hex_of(_b9049, 6, _s0); }
        strcpy(_s1, _T10P804MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q5 mtab");
        }
        for (long _i9050 = 0; _i9050 < _T10P804CQ5_N; _i9050++) {
            b = _T10P804CQ5[_i9050][0]; v = _T10P804CQ5[_i9050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236014: T10P804Q6: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296577) <= (n) && (n) <= (296582)) {
        off = (((n) - (296577)));
        if ((paylen) != (92)) {
            return failf("T10P804Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q6 lencode");
        }
        { uint8_t _b9051[6];
        _b9051[0] = (uint8_t)((pay[10]));
        _b9051[1] = (uint8_t)((pay[11]));
        _b9051[2] = (uint8_t)((pay[84]));
        _b9051[3] = (uint8_t)((pay[85]));
        _b9051[4] = (uint8_t)((pay[86]));
        _b9051[5] = (uint8_t)((pay[87]));
        hex_of(_b9051, 6, _s0); }
        strcpy(_s1, _T10P804MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q6 mtab");
        }
        for (long _i9052 = 0; _i9052 < _T10P804CQ6_N; _i9052++) {
            b = _T10P804CQ6[_i9052][0]; v = _T10P804CQ6[_i9052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236029: T10P804Q7: IDENTICAL literal 92B (sig bfa00100) */
    if ((296583) <= (n) && (n) <= (296583)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q7 const");
        }
        printf("CLOSED T10P804Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296583))));
        return 0;
    }

    /* T236034: T10P804Q8: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296584) <= (n) && (n) <= (296588)) {
        off = (((n) - (296584)));
        if ((paylen) != (92)) {
            return failf("T10P804Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q8 lencode");
        }
        { uint8_t _b9053[6];
        _b9053[0] = (uint8_t)((pay[10]));
        _b9053[1] = (uint8_t)((pay[11]));
        _b9053[2] = (uint8_t)((pay[84]));
        _b9053[3] = (uint8_t)((pay[85]));
        _b9053[4] = (uint8_t)((pay[86]));
        _b9053[5] = (uint8_t)((pay[87]));
        hex_of(_b9053, 6, _s0); }
        strcpy(_s1, _T10P804MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q8 mtab");
        }
        for (long _i9054 = 0; _i9054 < _T10P804CQ8_N; _i9054++) {
            b = _T10P804CQ8[_i9054][0]; v = _T10P804CQ8[_i9054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236049: T10P804Q9: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296589) <= (n) && (n) <= (296592)) {
        off = (((n) - (296589)));
        if ((paylen) != (92)) {
            return failf("T10P804Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q9 lencode");
        }
        { uint8_t _b9055[6];
        _b9055[0] = (uint8_t)((pay[10]));
        _b9055[1] = (uint8_t)((pay[11]));
        _b9055[2] = (uint8_t)((pay[84]));
        _b9055[3] = (uint8_t)((pay[85]));
        _b9055[4] = (uint8_t)((pay[86]));
        _b9055[5] = (uint8_t)((pay[87]));
        hex_of(_b9055, 6, _s0); }
        strcpy(_s1, _T10P804MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q9 mtab");
        }
        for (long _i9056 = 0; _i9056 < _T10P804CQ9_N; _i9056++) {
            b = _T10P804CQ9[_i9056][0]; v = _T10P804CQ9[_i9056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236064: T10P804Q10: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296593) <= (n) && (n) <= (296598)) {
        off = (((n) - (296593)));
        if ((paylen) != (92)) {
            return failf("T10P804Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q10 lencode");
        }
        { uint8_t _b9057[6];
        _b9057[0] = (uint8_t)((pay[10]));
        _b9057[1] = (uint8_t)((pay[11]));
        _b9057[2] = (uint8_t)((pay[84]));
        _b9057[3] = (uint8_t)((pay[85]));
        _b9057[4] = (uint8_t)((pay[86]));
        _b9057[5] = (uint8_t)((pay[87]));
        hex_of(_b9057, 6, _s0); }
        strcpy(_s1, _T10P804MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q10 mtab");
        }
        for (long _i9058 = 0; _i9058 < _T10P804CQ10_N; _i9058++) {
            b = _T10P804CQ10[_i9058][0]; v = _T10P804CQ10[_i9058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236079: T10P804Q11: IDENTICAL literal 92B (sig bfa00100) */
    if ((296599) <= (n) && (n) <= (296599)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ11);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q11 const");
        }
        printf("CLOSED T10P804Q11 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296599))));
        return 0;
    }

    /* T236084: T10P804Q12: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296600) <= (n) && (n) <= (296604)) {
        off = (((n) - (296600)));
        if ((paylen) != (92)) {
            return failf("T10P804Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q12 lencode");
        }
        { uint8_t _b9059[6];
        _b9059[0] = (uint8_t)((pay[10]));
        _b9059[1] = (uint8_t)((pay[11]));
        _b9059[2] = (uint8_t)((pay[84]));
        _b9059[3] = (uint8_t)((pay[85]));
        _b9059[4] = (uint8_t)((pay[86]));
        _b9059[5] = (uint8_t)((pay[87]));
        hex_of(_b9059, 6, _s0); }
        strcpy(_s1, _T10P804MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q12 mtab");
        }
        for (long _i9060 = 0; _i9060 < _T10P804CQ12_N; _i9060++) {
            b = _T10P804CQ12[_i9060][0]; v = _T10P804CQ12[_i9060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236099: T10P804Q13: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296605) <= (n) && (n) <= (296608)) {
        off = (((n) - (296605)));
        if ((paylen) != (92)) {
            return failf("T10P804Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q13 lencode");
        }
        { uint8_t _b9061[6];
        _b9061[0] = (uint8_t)((pay[10]));
        _b9061[1] = (uint8_t)((pay[11]));
        _b9061[2] = (uint8_t)((pay[84]));
        _b9061[3] = (uint8_t)((pay[85]));
        _b9061[4] = (uint8_t)((pay[86]));
        _b9061[5] = (uint8_t)((pay[87]));
        hex_of(_b9061, 6, _s0); }
        strcpy(_s1, _T10P804MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q13 mtab");
        }
        for (long _i9062 = 0; _i9062 < _T10P804CQ13_N; _i9062++) {
            b = _T10P804CQ13[_i9062][0]; v = _T10P804CQ13[_i9062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236114: T10P804Q14: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296609) <= (n) && (n) <= (296614)) {
        off = (((n) - (296609)));
        if ((paylen) != (92)) {
            return failf("T10P804Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q14 lencode");
        }
        { uint8_t _b9063[6];
        _b9063[0] = (uint8_t)((pay[10]));
        _b9063[1] = (uint8_t)((pay[11]));
        _b9063[2] = (uint8_t)((pay[84]));
        _b9063[3] = (uint8_t)((pay[85]));
        _b9063[4] = (uint8_t)((pay[86]));
        _b9063[5] = (uint8_t)((pay[87]));
        hex_of(_b9063, 6, _s0); }
        strcpy(_s1, _T10P804MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q14 mtab");
        }
        for (long _i9064 = 0; _i9064 < _T10P804CQ14_N; _i9064++) {
            b = _T10P804CQ14[_i9064][0]; v = _T10P804CQ14[_i9064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236129: T10P804Q15: IDENTICAL literal 92B (sig bfa00100) */
    if ((296615) <= (n) && (n) <= (296615)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ15);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q15 const");
        }
        printf("CLOSED T10P804Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296615))));
        return 0;
    }

    /* T236134: T10P804Q16: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296616) <= (n) && (n) <= (296620)) {
        off = (((n) - (296616)));
        if ((paylen) != (92)) {
            return failf("T10P804Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q16 lencode");
        }
        { uint8_t _b9065[6];
        _b9065[0] = (uint8_t)((pay[10]));
        _b9065[1] = (uint8_t)((pay[11]));
        _b9065[2] = (uint8_t)((pay[84]));
        _b9065[3] = (uint8_t)((pay[85]));
        _b9065[4] = (uint8_t)((pay[86]));
        _b9065[5] = (uint8_t)((pay[87]));
        hex_of(_b9065, 6, _s0); }
        strcpy(_s1, _T10P804MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q16 mtab");
        }
        for (long _i9066 = 0; _i9066 < _T10P804CQ16_N; _i9066++) {
            b = _T10P804CQ16[_i9066][0]; v = _T10P804CQ16[_i9066][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236149: T10P804R: 256x92B sig multi(4) const, raw lencode exact l16, M7 b16,17,18,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((296621) <= (n) && (n) <= (296876)) {
        off = (((n) - (296621)));
        if ((paylen) != (92)) {
            return failf("T10P804R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9067[7];
        _b9067[0] = (uint8_t)((pay[16]));
        _b9067[1] = (uint8_t)((pay[17]));
        _b9067[2] = (uint8_t)((pay[18]));
        _b9067[3] = (uint8_t)((pay[84]));
        _b9067[4] = (uint8_t)((pay[85]));
        _b9067[5] = (uint8_t)((pay[86]));
        _b9067[6] = (uint8_t)((pay[87]));
        hex_of(_b9067, 7, _s0); }
        strcpy(_s1, _T10P804MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804R mtab");
        }
        { uint8_t _b9068[10];
        _b9068[0] = (uint8_t)((pay[0]));
        _b9068[1] = (uint8_t)((pay[1]));
        _b9068[2] = (uint8_t)((pay[10]));
        _b9068[3] = (uint8_t)((pay[11]));
        _b9068[4] = (uint8_t)((pay[12]));
        _b9068[5] = (uint8_t)((pay[13]));
        _b9068[6] = (uint8_t)((pay[80]));
        _b9068[7] = (uint8_t)((pay[81]));
        _b9068[8] = (uint8_t)((pay[82]));
        _b9068[9] = (uint8_t)((pay[83]));
        hex_of(_b9068, 10, _s0); }
        strcpy(_s1, _T10P804RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804R rtab");
        }
        for (long _i9069 = 0; _i9069 < _T10P804CR_N; _i9069++) {
            b = _T10P804CR[_i9069][0]; v = _T10P804CR[_i9069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236170: T10P8050 singleton 92B (sig 0d000000) */
    if ((n) == (296877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P805S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8050 const");
        }
        printf("CLOSED T10P8050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236175: T10P8051 singleton 92B (sig 341c0000) */
    if ((n) == (296878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P805S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8051 const");
        }
        printf("CLOSED T10P8051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236180: T10P805A: 16x92B sig d4c30100 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((296879) <= (n) && (n) <= (296894)) {
        off = (((n) - (296879)));
        if ((paylen) != (92)) {
            return failf("T10P805A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805A lencode");
        }
        { uint8_t _b9070[10];
        _b9070[0] = (uint8_t)((pay[24]));
        _b9070[1] = (uint8_t)((pay[25]));
        _b9070[2] = (uint8_t)((pay[26]));
        _b9070[3] = (uint8_t)((pay[27]));
        _b9070[4] = (uint8_t)((pay[28]));
        _b9070[5] = (uint8_t)((pay[29]));
        _b9070[6] = (uint8_t)((pay[84]));
        _b9070[7] = (uint8_t)((pay[85]));
        _b9070[8] = (uint8_t)((pay[86]));
        _b9070[9] = (uint8_t)((pay[87]));
        hex_of(_b9070, 10, _s0); }
        strcpy(_s1, _T10P805MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805A mtab");
        }
        for (long _i9071 = 0; _i9071 < _T10P805CA_N; _i9071++) {
            b = _T10P805CA[_i9071][0]; v = _T10P805CA[_i9071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236196: T10P805C: 10x92B sig 341c0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((296895) <= (n) && (n) <= (296904)) {
        off = (((n) - (296895)));
        if ((paylen) != (92)) {
            return failf("T10P805C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805C lencode");
        }
        { uint8_t _b9072[4];
        _b9072[0] = (uint8_t)((pay[88]));
        _b9072[1] = (uint8_t)((pay[89]));
        _b9072[2] = (uint8_t)((pay[90]));
        _b9072[3] = (uint8_t)((pay[91]));
        hex_of(_b9072, 4, _s0); }
        strcpy(_s1, _T10P805MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805C mtab");
        }
        for (long _i9073 = 0; _i9073 < _T10P805CC_N; _i9073++) {
            b = _T10P805CC[_i9073][0]; v = _T10P805CC[_i9073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236210: T10P805Q: 64x92B sig d4c30100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((296905) <= (n) && (n) <= (296968)) {
        off = (((n) - (296905)));
        if ((paylen) != (92)) {
            return failf("T10P805Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9074[7];
        _b9074[0] = (uint8_t)((pay[32]));
        _b9074[1] = (uint8_t)((pay[33]));
        _b9074[2] = (uint8_t)((pay[34]));
        _b9074[3] = (uint8_t)((pay[84]));
        _b9074[4] = (uint8_t)((pay[85]));
        _b9074[5] = (uint8_t)((pay[86]));
        _b9074[6] = (uint8_t)((pay[87]));
        hex_of(_b9074, 7, _s0); }
        strcpy(_s1, _T10P805MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805Q mtab");
        }
        { uint8_t _b9075[4];
        _b9075[0] = (uint8_t)((pay[88]));
        _b9075[1] = (uint8_t)((pay[89]));
        _b9075[2] = (uint8_t)((pay[90]));
        _b9075[3] = (uint8_t)((pay[91]));
        hex_of(_b9075, 4, _s0); }
        strcpy(_s1, _T10P805RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805Q rtab");
        }
        for (long _i9076 = 0; _i9076 < _T10P805CQ_N; _i9076++) {
            b = _T10P805CQ[_i9076][0]; v = _T10P805CQ[_i9076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236229: T10P805R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((296969) <= (n) && (n) <= (297224)) {
        off = (((n) - (296969)));
        if ((paylen) != (92)) {
            return failf("T10P805R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9077[10];
        _b9077[0] = (uint8_t)((pay[0]));
        _b9077[1] = (uint8_t)((pay[1]));
        _b9077[2] = (uint8_t)((pay[15]));
        _b9077[3] = (uint8_t)((pay[22]));
        _b9077[4] = (uint8_t)((pay[23]));
        _b9077[5] = (uint8_t)((pay[39]));
        _b9077[6] = (uint8_t)((pay[84]));
        _b9077[7] = (uint8_t)((pay[85]));
        _b9077[8] = (uint8_t)((pay[86]));
        _b9077[9] = (uint8_t)((pay[87]));
        hex_of(_b9077, 10, _s0); }
        strcpy(_s1, _T10P805MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805R mtab");
        }
        { uint8_t _b9078[7];
        _b9078[0] = (uint8_t)((pay[32]));
        _b9078[1] = (uint8_t)((pay[33]));
        _b9078[2] = (uint8_t)((pay[34]));
        _b9078[3] = (uint8_t)((pay[80]));
        _b9078[4] = (uint8_t)((pay[81]));
        _b9078[5] = (uint8_t)((pay[82]));
        _b9078[6] = (uint8_t)((pay[83]));
        hex_of(_b9078, 7, _s0); }
        strcpy(_s1, _T10P805RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P805R rtab");
        }
        for (long _i9079 = 0; _i9079 < _T10P805CR_N; _i9079++) {
            b = _T10P805CR[_i9079][0]; v = _T10P805CR[_i9079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236250: T10P8060 singleton 92B (sig 0d000000) */
    if ((n) == (297225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P806S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8060 const");
        }
        printf("CLOSED T10P8060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236255: T10P8061 singleton 92B (sig 341c0000) */
    if ((n) == (297226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P806S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8061 const");
        }
        printf("CLOSED T10P8061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236260: T10P806A: 16x92B sig 34f90100 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 */
    if ((297227) <= (n) && (n) <= (297242)) {
        off = (((n) - (297227)));
        if ((paylen) != (92)) {
            return failf("T10P806A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806A lencode");
        }
        { uint8_t _b9080[10];
        _b9080[0] = (uint8_t)((pay[44]));
        _b9080[1] = (uint8_t)((pay[45]));
        _b9080[2] = (uint8_t)((pay[46]));
        _b9080[3] = (uint8_t)((pay[47]));
        _b9080[4] = (uint8_t)((pay[48]));
        _b9080[5] = (uint8_t)((pay[49]));
        _b9080[6] = (uint8_t)((pay[84]));
        _b9080[7] = (uint8_t)((pay[85]));
        _b9080[8] = (uint8_t)((pay[86]));
        _b9080[9] = (uint8_t)((pay[87]));
        hex_of(_b9080, 10, _s0); }
        strcpy(_s1, _T10P806MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806A mtab");
        }
        for (long _i9081 = 0; _i9081 < _T10P806CA_N; _i9081++) {
            b = _T10P806CA[_i9081][0]; v = _T10P806CA[_i9081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236276: T10P806C: 10x92B sig 74380000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((297243) <= (n) && (n) <= (297252)) {
        off = (((n) - (297243)));
        if ((paylen) != (92)) {
            return failf("T10P806C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806C lencode");
        }
        { uint8_t _b9082[4];
        _b9082[0] = (uint8_t)((pay[88]));
        _b9082[1] = (uint8_t)((pay[89]));
        _b9082[2] = (uint8_t)((pay[90]));
        _b9082[3] = (uint8_t)((pay[91]));
        hex_of(_b9082, 4, _s0); }
        strcpy(_s1, _T10P806MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806C mtab");
        }
        for (long _i9083 = 0; _i9083 < _T10P806CC_N; _i9083++) {
            b = _T10P806CC[_i9083][0]; v = _T10P806CC[_i9083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236290: T10P806Q: 64x92B sig 34b90300 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((297253) <= (n) && (n) <= (297316)) {
        off = (((n) - (297253)));
        if ((paylen) != (92)) {
            return failf("T10P806Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9084[8];
        _b9084[0] = (uint8_t)((pay[52]));
        _b9084[1] = (uint8_t)((pay[53]));
        _b9084[2] = (uint8_t)((pay[54]));
        _b9084[3] = (uint8_t)((pay[55]));
        _b9084[4] = (uint8_t)((pay[84]));
        _b9084[5] = (uint8_t)((pay[85]));
        _b9084[6] = (uint8_t)((pay[86]));
        _b9084[7] = (uint8_t)((pay[87]));
        hex_of(_b9084, 8, _s0); }
        strcpy(_s1, _T10P806MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806Q mtab");
        }
        { uint8_t _b9085[4];
        _b9085[0] = (uint8_t)((pay[88]));
        _b9085[1] = (uint8_t)((pay[89]));
        _b9085[2] = (uint8_t)((pay[90]));
        _b9085[3] = (uint8_t)((pay[91]));
        hex_of(_b9085, 4, _s0); }
        strcpy(_s1, _T10P806RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806Q rtab");
        }
        for (long _i9086 = 0; _i9086 < _T10P806CQ_N; _i9086++) {
            b = _T10P806CQ[_i9086][0]; v = _T10P806CQ[_i9086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236309: T10P806R: 256x92B sig 4a933b00 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((297317) <= (n) && (n) <= (297572)) {
        off = (((n) - (297317)));
        if ((paylen) != (92)) {
            return failf("T10P806R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9087[8];
        _b9087[0] = (uint8_t)((pay[56]));
        _b9087[1] = (uint8_t)((pay[57]));
        _b9087[2] = (uint8_t)((pay[58]));
        _b9087[3] = (uint8_t)((pay[59]));
        _b9087[4] = (uint8_t)((pay[84]));
        _b9087[5] = (uint8_t)((pay[85]));
        _b9087[6] = (uint8_t)((pay[86]));
        _b9087[7] = (uint8_t)((pay[87]));
        hex_of(_b9087, 8, _s0); }
        strcpy(_s1, _T10P806MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806R mtab");
        }
        { uint8_t _b9088[8];
        _b9088[0] = (uint8_t)((pay[52]));
        _b9088[1] = (uint8_t)((pay[53]));
        _b9088[2] = (uint8_t)((pay[54]));
        _b9088[3] = (uint8_t)((pay[55]));
        _b9088[4] = (uint8_t)((pay[80]));
        _b9088[5] = (uint8_t)((pay[81]));
        _b9088[6] = (uint8_t)((pay[82]));
        _b9088[7] = (uint8_t)((pay[83]));
        hex_of(_b9088, 8, _s0); }
        strcpy(_s1, _T10P806RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P806R rtab");
        }
        for (long _i9089 = 0; _i9089 < _T10P806CR_N; _i9089++) {
            b = _T10P806CR[_i9089][0]; v = _T10P806CR[_i9089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236329: T10P8070 singleton 92B (sig 1d000000) */
    if ((n) == (297573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8070 const");
        }
        printf("CLOSED T10P8070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236334: T10P8071 singleton 92B (sig 8f3b0000) */
    if ((n) == (297574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8071 const");
        }
        printf("CLOSED T10P8071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236339: T10P807A: 2x92B sig 3fac0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297575) <= (n) && (n) <= (297576)) {
        off = (((n) - (297575)));
        if ((paylen) != (92)) {
            return failf("T10P807A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A lencode");
        }
        { uint8_t _b9090[6];
        _b9090[0] = (uint8_t)((pay[10]));
        _b9090[1] = (uint8_t)((pay[11]));
        _b9090[2] = (uint8_t)((pay[84]));
        _b9090[3] = (uint8_t)((pay[85]));
        _b9090[4] = (uint8_t)((pay[86]));
        _b9090[5] = (uint8_t)((pay[87]));
        hex_of(_b9090, 6, _s0); }
        strcpy(_s1, _T10P807MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A mtab");
        }
        for (long _i9091 = 0; _i9091 < _T10P807CA_N; _i9091++) {
            b = _T10P807CA[_i9091][0]; v = _T10P807CA[_i9091][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236354: T10P807A2: 4x92B sig 8f890300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297577) <= (n) && (n) <= (297580)) {
        off = (((n) - (297577)));
        if ((paylen) != (92)) {
            return failf("T10P807A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A2 lencode");
        }
        { uint8_t _b9092[6];
        _b9092[0] = (uint8_t)((pay[10]));
        _b9092[1] = (uint8_t)((pay[11]));
        _b9092[2] = (uint8_t)((pay[84]));
        _b9092[3] = (uint8_t)((pay[85]));
        _b9092[4] = (uint8_t)((pay[86]));
        _b9092[5] = (uint8_t)((pay[87]));
        hex_of(_b9092, 6, _s0); }
        strcpy(_s1, _T10P807MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A2 mtab");
        }
        for (long _i9093 = 0; _i9093 < _T10P807CA2_N; _i9093++) {
            b = _T10P807CA2[_i9093][0]; v = _T10P807CA2[_i9093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236369: T10P807A3: 5x92B sig 9f890300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297581) <= (n) && (n) <= (297585)) {
        off = (((n) - (297581)));
        if ((paylen) != (92)) {
            return failf("T10P807A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A3 lencode");
        }
        { uint8_t _b9094[6];
        _b9094[0] = (uint8_t)((pay[10]));
        _b9094[1] = (uint8_t)((pay[11]));
        _b9094[2] = (uint8_t)((pay[84]));
        _b9094[3] = (uint8_t)((pay[85]));
        _b9094[4] = (uint8_t)((pay[86]));
        _b9094[5] = (uint8_t)((pay[87]));
        hex_of(_b9094, 6, _s0); }
        strcpy(_s1, _T10P807MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A3 mtab");
        }
        for (long _i9095 = 0; _i9095 < _T10P807CA3_N; _i9095++) {
            b = _T10P807CA3[_i9095][0]; v = _T10P807CA3[_i9095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236384: T10P807A4: 4x92B sig 5fb50300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297586) <= (n) && (n) <= (297589)) {
        off = (((n) - (297586)));
        if ((paylen) != (92)) {
            return failf("T10P807A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A4 lencode");
        }
        { uint8_t _b9096[6];
        _b9096[0] = (uint8_t)((pay[10]));
        _b9096[1] = (uint8_t)((pay[11]));
        _b9096[2] = (uint8_t)((pay[84]));
        _b9096[3] = (uint8_t)((pay[85]));
        _b9096[4] = (uint8_t)((pay[86]));
        _b9096[5] = (uint8_t)((pay[87]));
        hex_of(_b9096, 6, _s0); }
        strcpy(_s1, _T10P807MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A4 mtab");
        }
        for (long _i9097 = 0; _i9097 < _T10P807CA4_N; _i9097++) {
            b = _T10P807CA4[_i9097][0]; v = _T10P807CA4[_i9097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236399: T10P807A5: IDENTICAL literal 92B (sig 8fa10300) */
    if ((297590) <= (n) && (n) <= (297590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A5 const");
        }
        printf("CLOSED T10P807A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (297590))));
        return 0;
    }

    /* T236404: T10P807C: 10x92B sig 9a3b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((297591) <= (n) && (n) <= (297600)) {
        off = (((n) - (297591)));
        if ((paylen) != (92)) {
            return failf("T10P807C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807C lencode");
        }
        { uint8_t _b9098[5];
        _b9098[0] = (uint8_t)((pay[56]));
        _b9098[1] = (uint8_t)((pay[88]));
        _b9098[2] = (uint8_t)((pay[89]));
        _b9098[3] = (uint8_t)((pay[90]));
        _b9098[4] = (uint8_t)((pay[91]));
        hex_of(_b9098, 5, _s0); }
        strcpy(_s1, _T10P807MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807C mtab");
        }
        for (long _i9099 = 0; _i9099 < _T10P807CC_N; _i9099++) {
            b = _T10P807CC[_i9099][0]; v = _T10P807CC[_i9099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236419: T10P807Q: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297601) <= (n) && (n) <= (297613)) {
        off = (((n) - (297601)));
        if ((paylen) != (92)) {
            return failf("T10P807Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q lencode");
        }
        { uint8_t _b9100[8];
        _b9100[0] = (uint8_t)((pay[12]));
        _b9100[1] = (uint8_t)((pay[13]));
        _b9100[2] = (uint8_t)((pay[14]));
        _b9100[3] = (uint8_t)((pay[15]));
        _b9100[4] = (uint8_t)((pay[84]));
        _b9100[5] = (uint8_t)((pay[85]));
        _b9100[6] = (uint8_t)((pay[86]));
        _b9100[7] = (uint8_t)((pay[87]));
        hex_of(_b9100, 8, _s0); }
        strcpy(_s1, _T10P807MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q mtab");
        }
        for (long _i9101 = 0; _i9101 < _T10P807CQ_N; _i9101++) {
            b = _T10P807CQ[_i9101][0]; v = _T10P807CQ[_i9101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236434: T10P807Q2: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297614) <= (n) && (n) <= (297616)) {
        off = (((n) - (297614)));
        if ((paylen) != (92)) {
            return failf("T10P807Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q2 lencode");
        }
        { uint8_t _b9102[6];
        _b9102[0] = (uint8_t)((pay[12]));
        _b9102[1] = (uint8_t)((pay[13]));
        _b9102[2] = (uint8_t)((pay[84]));
        _b9102[3] = (uint8_t)((pay[85]));
        _b9102[4] = (uint8_t)((pay[86]));
        _b9102[5] = (uint8_t)((pay[87]));
        hex_of(_b9102, 6, _s0); }
        strcpy(_s1, _T10P807MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q2 mtab");
        }
        for (long _i9103 = 0; _i9103 < _T10P807CQ2_N; _i9103++) {
            b = _T10P807CQ2[_i9103][0]; v = _T10P807CQ2[_i9103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236449: T10P807Q3: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297617) <= (n) && (n) <= (297629)) {
        off = (((n) - (297617)));
        if ((paylen) != (92)) {
            return failf("T10P807Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q3 lencode");
        }
        { uint8_t _b9104[8];
        _b9104[0] = (uint8_t)((pay[12]));
        _b9104[1] = (uint8_t)((pay[13]));
        _b9104[2] = (uint8_t)((pay[14]));
        _b9104[3] = (uint8_t)((pay[15]));
        _b9104[4] = (uint8_t)((pay[84]));
        _b9104[5] = (uint8_t)((pay[85]));
        _b9104[6] = (uint8_t)((pay[86]));
        _b9104[7] = (uint8_t)((pay[87]));
        hex_of(_b9104, 8, _s0); }
        strcpy(_s1, _T10P807MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q3 mtab");
        }
        for (long _i9105 = 0; _i9105 < _T10P807CQ3_N; _i9105++) {
            b = _T10P807CQ3[_i9105][0]; v = _T10P807CQ3[_i9105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236464: T10P807Q4: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297630) <= (n) && (n) <= (297632)) {
        off = (((n) - (297630)));
        if ((paylen) != (92)) {
            return failf("T10P807Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q4 lencode");
        }
        { uint8_t _b9106[6];
        _b9106[0] = (uint8_t)((pay[12]));
        _b9106[1] = (uint8_t)((pay[13]));
        _b9106[2] = (uint8_t)((pay[84]));
        _b9106[3] = (uint8_t)((pay[85]));
        _b9106[4] = (uint8_t)((pay[86]));
        _b9106[5] = (uint8_t)((pay[87]));
        hex_of(_b9106, 6, _s0); }
        strcpy(_s1, _T10P807MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q4 mtab");
        }
        for (long _i9107 = 0; _i9107 < _T10P807CQ4_N; _i9107++) {
            b = _T10P807CQ4[_i9107][0]; v = _T10P807CQ4[_i9107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236479: T10P807Q5: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297633) <= (n) && (n) <= (297645)) {
        off = (((n) - (297633)));
        if ((paylen) != (92)) {
            return failf("T10P807Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q5 lencode");
        }
        { uint8_t _b9108[8];
        _b9108[0] = (uint8_t)((pay[12]));
        _b9108[1] = (uint8_t)((pay[13]));
        _b9108[2] = (uint8_t)((pay[14]));
        _b9108[3] = (uint8_t)((pay[15]));
        _b9108[4] = (uint8_t)((pay[84]));
        _b9108[5] = (uint8_t)((pay[85]));
        _b9108[6] = (uint8_t)((pay[86]));
        _b9108[7] = (uint8_t)((pay[87]));
        hex_of(_b9108, 8, _s0); }
        strcpy(_s1, _T10P807MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q5 mtab");
        }
        for (long _i9109 = 0; _i9109 < _T10P807CQ5_N; _i9109++) {
            b = _T10P807CQ5[_i9109][0]; v = _T10P807CQ5[_i9109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236494: T10P807Q6: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297646) <= (n) && (n) <= (297648)) {
        off = (((n) - (297646)));
        if ((paylen) != (92)) {
            return failf("T10P807Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q6 lencode");
        }
        { uint8_t _b9110[6];
        _b9110[0] = (uint8_t)((pay[12]));
        _b9110[1] = (uint8_t)((pay[13]));
        _b9110[2] = (uint8_t)((pay[84]));
        _b9110[3] = (uint8_t)((pay[85]));
        _b9110[4] = (uint8_t)((pay[86]));
        _b9110[5] = (uint8_t)((pay[87]));
        hex_of(_b9110, 6, _s0); }
        strcpy(_s1, _T10P807MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q6 mtab");
        }
        for (long _i9111 = 0; _i9111 < _T10P807CQ6_N; _i9111++) {
            b = _T10P807CQ6[_i9111][0]; v = _T10P807CQ6[_i9111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236509: T10P807Q7: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297649) <= (n) && (n) <= (297661)) {
        off = (((n) - (297649)));
        if ((paylen) != (92)) {
            return failf("T10P807Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q7 lencode");
        }
        { uint8_t _b9112[8];
        _b9112[0] = (uint8_t)((pay[12]));
        _b9112[1] = (uint8_t)((pay[13]));
        _b9112[2] = (uint8_t)((pay[14]));
        _b9112[3] = (uint8_t)((pay[15]));
        _b9112[4] = (uint8_t)((pay[84]));
        _b9112[5] = (uint8_t)((pay[85]));
        _b9112[6] = (uint8_t)((pay[86]));
        _b9112[7] = (uint8_t)((pay[87]));
        hex_of(_b9112, 8, _s0); }
        strcpy(_s1, _T10P807MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q7 mtab");
        }
        for (long _i9113 = 0; _i9113 < _T10P807CQ7_N; _i9113++) {
            b = _T10P807CQ7[_i9113][0]; v = _T10P807CQ7[_i9113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236524: T10P807Q8: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297662) <= (n) && (n) <= (297664)) {
        off = (((n) - (297662)));
        if ((paylen) != (92)) {
            return failf("T10P807Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q8 lencode");
        }
        { uint8_t _b9114[6];
        _b9114[0] = (uint8_t)((pay[12]));
        _b9114[1] = (uint8_t)((pay[13]));
        _b9114[2] = (uint8_t)((pay[84]));
        _b9114[3] = (uint8_t)((pay[85]));
        _b9114[4] = (uint8_t)((pay[86]));
        _b9114[5] = (uint8_t)((pay[87]));
        hex_of(_b9114, 6, _s0); }
        strcpy(_s1, _T10P807MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807Q8 mtab");
        }
        for (long _i9115 = 0; _i9115 < _T10P807CQ8_N; _i9115++) {
            b = _T10P807CQ8[_i9115][0]; v = _T10P807CQ8[_i9115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236539: T10P807R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((297665) <= (n) && (n) <= (297920)) {
        off = (((n) - (297665)));
        if ((paylen) != (92)) {
            return failf("T10P807R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9116[10];
        _b9116[0] = (uint8_t)((pay[20]));
        _b9116[1] = (uint8_t)((pay[21]));
        _b9116[2] = (uint8_t)((pay[22]));
        _b9116[3] = (uint8_t)((pay[23]));
        _b9116[4] = (uint8_t)((pay[24]));
        _b9116[5] = (uint8_t)((pay[25]));
        _b9116[6] = (uint8_t)((pay[84]));
        _b9116[7] = (uint8_t)((pay[85]));
        _b9116[8] = (uint8_t)((pay[86]));
        _b9116[9] = (uint8_t)((pay[87]));
        hex_of(_b9116, 10, _s0); }
        strcpy(_s1, _T10P807MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807R mtab");
        }
        { uint8_t _b9117[10];
        _b9117[0] = (uint8_t)((pay[0]));
        _b9117[1] = (uint8_t)((pay[1]));
        _b9117[2] = (uint8_t)((pay[12]));
        _b9117[3] = (uint8_t)((pay[13]));
        _b9117[4] = (uint8_t)((pay[14]));
        _b9117[5] = (uint8_t)((pay[15]));
        _b9117[6] = (uint8_t)((pay[80]));
        _b9117[7] = (uint8_t)((pay[81]));
        _b9117[8] = (uint8_t)((pay[82]));
        _b9117[9] = (uint8_t)((pay[83]));
        hex_of(_b9117, 10, _s0); }
        strcpy(_s1, _T10P807RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807R rtab");
        }
        for (long _i9118 = 0; _i9118 < _T10P807CR_N; _i9118++) {
            b = _T10P807CR[_i9118][0]; v = _T10P807CR[_i9118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236561: T10P8080 singleton 92B (sig 1d000000) */
    if ((n) == (297921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P808S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8080 const");
        }
        printf("CLOSED T10P8080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236566: T10P8081 singleton 92B (sig 8e380000) */
    if ((n) == (297922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P808S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8081 const");
        }
        printf("CLOSED T10P8081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236571: T10P808A: 16x92B sig 6e890300 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((297923) <= (n) && (n) <= (297938)) {
        off = (((n) - (297923)));
        if ((paylen) != (92)) {
            return failf("T10P808A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808A lencode");
        }
        { uint8_t _b9119[10];
        _b9119[0] = (uint8_t)((pay[32]));
        _b9119[1] = (uint8_t)((pay[33]));
        _b9119[2] = (uint8_t)((pay[34]));
        _b9119[3] = (uint8_t)((pay[35]));
        _b9119[4] = (uint8_t)((pay[36]));
        _b9119[5] = (uint8_t)((pay[37]));
        _b9119[6] = (uint8_t)((pay[84]));
        _b9119[7] = (uint8_t)((pay[85]));
        _b9119[8] = (uint8_t)((pay[86]));
        _b9119[9] = (uint8_t)((pay[87]));
        hex_of(_b9119, 10, _s0); }
        strcpy(_s1, _T10P808MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808A mtab");
        }
        for (long _i9120 = 0; _i9120 < _T10P808CA_N; _i9120++) {
            b = _T10P808CA[_i9120][0]; v = _T10P808CA[_i9120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236587: T10P808C: 10x92B sig 8e380000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((297939) <= (n) && (n) <= (297948)) {
        off = (((n) - (297939)));
        if ((paylen) != (92)) {
            return failf("T10P808C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808C lencode");
        }
        { uint8_t _b9121[4];
        _b9121[0] = (uint8_t)((pay[88]));
        _b9121[1] = (uint8_t)((pay[89]));
        _b9121[2] = (uint8_t)((pay[90]));
        _b9121[3] = (uint8_t)((pay[91]));
        hex_of(_b9121, 4, _s0); }
        strcpy(_s1, _T10P808MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808C mtab");
        }
        for (long _i9122 = 0; _i9122 < _T10P808CC_N; _i9122++) {
            b = _T10P808CC[_i9122][0]; v = _T10P808CC[_i9122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236601: T10P808Q: 64x92B sig ae810300 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((297949) <= (n) && (n) <= (298012)) {
        off = (((n) - (297949)));
        if ((paylen) != (92)) {
            return failf("T10P808Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9123[8];
        _b9123[0] = (uint8_t)((pay[32]));
        _b9123[1] = (uint8_t)((pay[33]));
        _b9123[2] = (uint8_t)((pay[34]));
        _b9123[3] = (uint8_t)((pay[39]));
        _b9123[4] = (uint8_t)((pay[84]));
        _b9123[5] = (uint8_t)((pay[85]));
        _b9123[6] = (uint8_t)((pay[86]));
        _b9123[7] = (uint8_t)((pay[87]));
        hex_of(_b9123, 8, _s0); }
        strcpy(_s1, _T10P808MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808Q mtab");
        }
        { uint8_t _b9124[4];
        _b9124[0] = (uint8_t)((pay[88]));
        _b9124[1] = (uint8_t)((pay[89]));
        _b9124[2] = (uint8_t)((pay[90]));
        _b9124[3] = (uint8_t)((pay[91]));
        hex_of(_b9124, 4, _s0); }
        strcpy(_s1, _T10P808RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808Q rtab");
        }
        for (long _i9125 = 0; _i9125 < _T10P808CQ_N; _i9125++) {
            b = _T10P808CQ[_i9125][0]; v = _T10P808CQ[_i9125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236620: T10P808R: 256x92B sig ae813800 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R7 b36,37,38,80,81,82,83 by row */
    if ((298013) <= (n) && (n) <= (298268)) {
        off = (((n) - (298013)));
        if ((paylen) != (92)) {
            return failf("T10P808R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b9126[9];
        _b9126[0] = (uint8_t)((pay[44]));
        _b9126[1] = (uint8_t)((pay[45]));
        _b9126[2] = (uint8_t)((pay[46]));
        _b9126[3] = (uint8_t)((pay[47]));
        _b9126[4] = (uint8_t)((pay[48]));
        _b9126[5] = (uint8_t)((pay[84]));
        _b9126[6] = (uint8_t)((pay[85]));
        _b9126[7] = (uint8_t)((pay[86]));
        _b9126[8] = (uint8_t)((pay[87]));
        hex_of(_b9126, 9, _s0); }
        strcpy(_s1, _T10P808MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808R mtab");
        }
        { uint8_t _b9127[7];
        _b9127[0] = (uint8_t)((pay[36]));
        _b9127[1] = (uint8_t)((pay[37]));
        _b9127[2] = (uint8_t)((pay[38]));
        _b9127[3] = (uint8_t)((pay[80]));
        _b9127[4] = (uint8_t)((pay[81]));
        _b9127[5] = (uint8_t)((pay[82]));
        _b9127[6] = (uint8_t)((pay[83]));
        hex_of(_b9127, 7, _s0); }
        strcpy(_s1, _T10P808RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P808R rtab");
        }
        for (long _i9128 = 0; _i9128 < _T10P808CR_N; _i9128++) {
            b = _T10P808CR[_i9128][0]; v = _T10P808CR[_i9128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236641: T10P8090 singleton 92B (sig 1d000000) */
    if ((n) == (298269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P809S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8090 const");
        }
        printf("CLOSED T10P8090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236646: T10P8091 singleton 92B (sig 8e380000) */
    if ((n) == (298270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P809S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8091 const");
        }
        printf("CLOSED T10P8091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236651: T10P809A: 16x92B sig aea40300 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((298271) <= (n) && (n) <= (298286)) {
        off = (((n) - (298271)));
        if ((paylen) != (92)) {
            return failf("T10P809A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P809A lencode");
        }
        { uint8_t _b9129[7];
        _b9129[0] = (uint8_t)((pay[52]));
        _b9129[1] = (uint8_t)((pay[53]));
        _b9129[2] = (uint8_t)((pay[54]));
        _b9129[3] = (uint8_t)((pay[84]));
        _b9129[4] = (uint8_t)((pay[85]));
        _b9129[5] = (uint8_t)((pay[86]));
        _b9129[6] = (uint8_t)((pay[87]));
        hex_of(_b9129, 7, _s0); }
        strcpy(_s1, _T10P809MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809A mtab");
        }
        for (long _i9130 = 0; _i9130 < _T10P809CA_N; _i9130++) {
            b = _T10P809CA[_i9130][0]; v = _T10P809CA[_i9130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P809A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P809A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        { uint8_t _b9131[4];
        _b9131[0] = (uint8_t)((pay[88]));
        _b9131[1] = (uint8_t)((pay[89]));
        _b9131[2] = (uint8_t)((pay[90]));
        _b9131[3] = (uint8_t)((pay[91]));
        hex_of(_b9131, 4, _s0); }
        strcpy(_s1, _T10P809MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809C mtab");
        }
        for (long _i9132 = 0; _i9132 < _T10P809CC_N; _i9132++) {
            b = _T10P809CC[_i9132][0]; v = _T10P809CC[_i9132][1];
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
        { uint8_t _b9133[8];
        _b9133[0] = (uint8_t)((pay[56]));
        _b9133[1] = (uint8_t)((pay[57]));
        _b9133[2] = (uint8_t)((pay[58]));
        _b9133[3] = (uint8_t)((pay[59]));
        _b9133[4] = (uint8_t)((pay[84]));
        _b9133[5] = (uint8_t)((pay[85]));
        _b9133[6] = (uint8_t)((pay[86]));
        _b9133[7] = (uint8_t)((pay[87]));
        hex_of(_b9133, 8, _s0); }
        strcpy(_s1, _T10P809MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809Q mtab");
        }
        { uint8_t _b9134[4];
        _b9134[0] = (uint8_t)((pay[88]));
        _b9134[1] = (uint8_t)((pay[89]));
        _b9134[2] = (uint8_t)((pay[90]));
        _b9134[3] = (uint8_t)((pay[91]));
        hex_of(_b9134, 4, _s0); }
        strcpy(_s1, _T10P809RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809Q rtab");
        }
        for (long _i9135 = 0; _i9135 < _T10P809CQ_N; _i9135++) {
            b = _T10P809CQ[_i9135][0]; v = _T10P809CQ[_i9135][1];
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
        { uint8_t _b9136[9];
        _b9136[0] = (uint8_t)((pay[0]));
        _b9136[1] = (uint8_t)((pay[10]));
        _b9136[2] = (uint8_t)((pay[11]));
        _b9136[3] = (uint8_t)((pay[12]));
        _b9136[4] = (uint8_t)((pay[13]));
        _b9136[5] = (uint8_t)((pay[80]));
        _b9136[6] = (uint8_t)((pay[81]));
        _b9136[7] = (uint8_t)((pay[82]));
        _b9136[8] = (uint8_t)((pay[83]));
        hex_of(_b9136, 9, _s0); }
        strcpy(_s1, _T10P809MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809R mtab");
        }
        { uint8_t _b9137[8];
        _b9137[0] = (uint8_t)((pay[56]));
        _b9137[1] = (uint8_t)((pay[57]));
        _b9137[2] = (uint8_t)((pay[58]));
        _b9137[3] = (uint8_t)((pay[59]));
        _b9137[4] = (uint8_t)((pay[84]));
        _b9137[5] = (uint8_t)((pay[85]));
        _b9137[6] = (uint8_t)((pay[86]));
        _b9137[7] = (uint8_t)((pay[87]));
        hex_of(_b9137, 8, _s0); }
        strcpy(_s1, _T10P809RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P809R rtab");
        }
        for (long _i9138 = 0; _i9138 < _T10P809CR_N; _i9138++) {
            b = _T10P809CR[_i9138][0]; v = _T10P809CR[_i9138][1];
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
        { uint8_t _b9139[8];
        _b9139[0] = (uint8_t)((pay[12]));
        _b9139[1] = (uint8_t)((pay[13]));
        _b9139[2] = (uint8_t)((pay[14]));
        _b9139[3] = (uint8_t)((pay[15]));
        _b9139[4] = (uint8_t)((pay[84]));
        _b9139[5] = (uint8_t)((pay[85]));
        _b9139[6] = (uint8_t)((pay[86]));
        _b9139[7] = (uint8_t)((pay[87]));
        hex_of(_b9139, 8, _s0); }
        strcpy(_s1, _T10P810MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810A mtab");
        }
        for (long _i9140 = 0; _i9140 < _T10P810CA_N; _i9140++) {
            b = _T10P810CA[_i9140][0]; v = _T10P810CA[_i9140][1];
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
        { uint8_t _b9141[8];
        _b9141[0] = (uint8_t)((pay[12]));
        _b9141[1] = (uint8_t)((pay[13]));
        _b9141[2] = (uint8_t)((pay[14]));
        _b9141[3] = (uint8_t)((pay[15]));
        _b9141[4] = (uint8_t)((pay[84]));
        _b9141[5] = (uint8_t)((pay[85]));
        _b9141[6] = (uint8_t)((pay[86]));
        _b9141[7] = (uint8_t)((pay[87]));
        hex_of(_b9141, 8, _s0); }
        strcpy(_s1, _T10P810MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810A2 mtab");
        }
        for (long _i9142 = 0; _i9142 < _T10P810CA2_N; _i9142++) {
            b = _T10P810CA2[_i9142][0]; v = _T10P810CA2[_i9142][1];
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
        { uint8_t _b9143[5];
        _b9143[0] = (uint8_t)((pay[16]));
        _b9143[1] = (uint8_t)((pay[88]));
        _b9143[2] = (uint8_t)((pay[89]));
        _b9143[3] = (uint8_t)((pay[90]));
        _b9143[4] = (uint8_t)((pay[91]));
        hex_of(_b9143, 5, _s0); }
        strcpy(_s1, _T10P810MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810C mtab");
        }
        for (long _i9144 = 0; _i9144 < _T10P810CC_N; _i9144++) {
            b = _T10P810CC[_i9144][0]; v = _T10P810CC[_i9144][1];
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
        { uint8_t _b9145[6];
        _b9145[0] = (uint8_t)((pay[24]));
        _b9145[1] = (uint8_t)((pay[25]));
        _b9145[2] = (uint8_t)((pay[84]));
        _b9145[3] = (uint8_t)((pay[85]));
        _b9145[4] = (uint8_t)((pay[86]));
        _b9145[5] = (uint8_t)((pay[87]));
        hex_of(_b9145, 6, _s0); }
        strcpy(_s1, _T10P810MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810Q mtab");
        }
        { uint8_t _b9146[4];
        _b9146[0] = (uint8_t)((pay[88]));
        _b9146[1] = (uint8_t)((pay[89]));
        _b9146[2] = (uint8_t)((pay[90]));
        _b9146[3] = (uint8_t)((pay[91]));
        hex_of(_b9146, 4, _s0); }
        strcpy(_s1, _T10P810RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810Q rtab");
        }
        for (long _i9147 = 0; _i9147 < _T10P810CQ_N; _i9147++) {
            b = _T10P810CQ[_i9147][0]; v = _T10P810CQ[_i9147][1];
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
        { uint8_t _b9148[9];
        _b9148[0] = (uint8_t)((pay[32]));
        _b9148[1] = (uint8_t)((pay[33]));
        _b9148[2] = (uint8_t)((pay[34]));
        _b9148[3] = (uint8_t)((pay[35]));
        _b9148[4] = (uint8_t)((pay[36]));
        _b9148[5] = (uint8_t)((pay[80]));
        _b9148[6] = (uint8_t)((pay[81]));
        _b9148[7] = (uint8_t)((pay[82]));
        _b9148[8] = (uint8_t)((pay[83]));
        hex_of(_b9148, 9, _s0); }
        strcpy(_s1, _T10P810MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810R mtab");
        }
        { uint8_t _b9149[6];
        _b9149[0] = (uint8_t)((pay[24]));
        _b9149[1] = (uint8_t)((pay[25]));
        _b9149[2] = (uint8_t)((pay[84]));
        _b9149[3] = (uint8_t)((pay[85]));
        _b9149[4] = (uint8_t)((pay[86]));
        _b9149[5] = (uint8_t)((pay[87]));
        hex_of(_b9149, 6, _s0); }
        strcpy(_s1, _T10P810RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810R rtab");
        }
        for (long _i9150 = 0; _i9150 < _T10P810CR_N; _i9150++) {
            b = _T10P810CR[_i9150][0]; v = _T10P810CR[_i9150][1];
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
        { uint8_t _b9151[9];
        _b9151[0] = (uint8_t)((pay[32]));
        _b9151[1] = (uint8_t)((pay[33]));
        _b9151[2] = (uint8_t)((pay[34]));
        _b9151[3] = (uint8_t)((pay[35]));
        _b9151[4] = (uint8_t)((pay[39]));
        _b9151[5] = (uint8_t)((pay[84]));
        _b9151[6] = (uint8_t)((pay[85]));
        _b9151[7] = (uint8_t)((pay[86]));
        _b9151[8] = (uint8_t)((pay[87]));
        hex_of(_b9151, 9, _s0); }
        strcpy(_s1, _T10P811MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811A mtab");
        }
        for (long _i9152 = 0; _i9152 < _T10P811CA_N; _i9152++) {
            b = _T10P811CA[_i9152][0]; v = _T10P811CA[_i9152][1];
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
        { uint8_t _b9153[4];
        _b9153[0] = (uint8_t)((pay[88]));
        _b9153[1] = (uint8_t)((pay[89]));
        _b9153[2] = (uint8_t)((pay[90]));
        _b9153[3] = (uint8_t)((pay[91]));
        hex_of(_b9153, 4, _s0); }
        strcpy(_s1, _T10P811MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811C mtab");
        }
        for (long _i9154 = 0; _i9154 < _T10P811CC_N; _i9154++) {
            b = _T10P811CC[_i9154][0]; v = _T10P811CC[_i9154][1];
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
        { uint8_t _b9155[8];
        _b9155[0] = (uint8_t)((pay[44]));
        _b9155[1] = (uint8_t)((pay[45]));
        _b9155[2] = (uint8_t)((pay[46]));
        _b9155[3] = (uint8_t)((pay[47]));
        _b9155[4] = (uint8_t)((pay[84]));
        _b9155[5] = (uint8_t)((pay[85]));
        _b9155[6] = (uint8_t)((pay[86]));
        _b9155[7] = (uint8_t)((pay[87]));
        hex_of(_b9155, 8, _s0); }
        strcpy(_s1, _T10P811MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811Q mtab");
        }
        { uint8_t _b9156[4];
        _b9156[0] = (uint8_t)((pay[88]));
        _b9156[1] = (uint8_t)((pay[89]));
        _b9156[2] = (uint8_t)((pay[90]));
        _b9156[3] = (uint8_t)((pay[91]));
        hex_of(_b9156, 4, _s0); }
        strcpy(_s1, _T10P811RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811Q rtab");
        }
        for (long _i9157 = 0; _i9157 < _T10P811CQ_N; _i9157++) {
            b = _T10P811CQ[_i9157][0]; v = _T10P811CQ[_i9157][1];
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
        { uint8_t _b9158[8];
        _b9158[0] = (uint8_t)((pay[52]));
        _b9158[1] = (uint8_t)((pay[53]));
        _b9158[2] = (uint8_t)((pay[54]));
        _b9158[3] = (uint8_t)((pay[55]));
        _b9158[4] = (uint8_t)((pay[84]));
        _b9158[5] = (uint8_t)((pay[85]));
        _b9158[6] = (uint8_t)((pay[86]));
        _b9158[7] = (uint8_t)((pay[87]));
        hex_of(_b9158, 8, _s0); }
        strcpy(_s1, _T10P811MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811R mtab");
        }
        { uint8_t _b9159[8];
        _b9159[0] = (uint8_t)((pay[44]));
        _b9159[1] = (uint8_t)((pay[45]));
        _b9159[2] = (uint8_t)((pay[46]));
        _b9159[3] = (uint8_t)((pay[47]));
        _b9159[4] = (uint8_t)((pay[80]));
        _b9159[5] = (uint8_t)((pay[81]));
        _b9159[6] = (uint8_t)((pay[82]));
        _b9159[7] = (uint8_t)((pay[83]));
        hex_of(_b9159, 8, _s0); }
        strcpy(_s1, _T10P811RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811R rtab");
        }
        for (long _i9160 = 0; _i9160 < _T10P811CR_N; _i9160++) {
            b = _T10P811CR[_i9160][0]; v = _T10P811CR[_i9160][1];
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
        { uint8_t _b9161[8];
        _b9161[0] = (uint8_t)((pay[56]));
        _b9161[1] = (uint8_t)((pay[57]));
        _b9161[2] = (uint8_t)((pay[58]));
        _b9161[3] = (uint8_t)((pay[59]));
        _b9161[4] = (uint8_t)((pay[84]));
        _b9161[5] = (uint8_t)((pay[85]));
        _b9161[6] = (uint8_t)((pay[86]));
        _b9161[7] = (uint8_t)((pay[87]));
        hex_of(_b9161, 8, _s0); }
        strcpy(_s1, _T10P812MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812A mtab");
        }
        for (long _i9162 = 0; _i9162 < _T10P812CA_N; _i9162++) {
            b = _T10P812CA[_i9162][0]; v = _T10P812CA[_i9162][1];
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
        { uint8_t _b9163[4];
        _b9163[0] = (uint8_t)((pay[88]));
        _b9163[1] = (uint8_t)((pay[89]));
        _b9163[2] = (uint8_t)((pay[90]));
        _b9163[3] = (uint8_t)((pay[91]));
        hex_of(_b9163, 4, _s0); }
        strcpy(_s1, _T10P812MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812C mtab");
        }
        for (long _i9164 = 0; _i9164 < _T10P812CC_N; _i9164++) {
            b = _T10P812CC[_i9164][0]; v = _T10P812CC[_i9164][1];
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
        { uint8_t _b9165[6];
        _b9165[0] = (uint8_t)((pay[10]));
        _b9165[1] = (uint8_t)((pay[11]));
        _b9165[2] = (uint8_t)((pay[84]));
        _b9165[3] = (uint8_t)((pay[85]));
        _b9165[4] = (uint8_t)((pay[86]));
        _b9165[5] = (uint8_t)((pay[87]));
        hex_of(_b9165, 6, _s0); }
        strcpy(_s1, _T10P812MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q mtab");
        }
        for (long _i9166 = 0; _i9166 < _T10P812CQ_N; _i9166++) {
            b = _T10P812CQ[_i9166][0]; v = _T10P812CQ[_i9166][1];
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
        { uint8_t _b9167[6];
        _b9167[0] = (uint8_t)((pay[10]));
        _b9167[1] = (uint8_t)((pay[11]));
        _b9167[2] = (uint8_t)((pay[84]));
        _b9167[3] = (uint8_t)((pay[85]));
        _b9167[4] = (uint8_t)((pay[86]));
        _b9167[5] = (uint8_t)((pay[87]));
        hex_of(_b9167, 6, _s0); }
        strcpy(_s1, _T10P812MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q3 mtab");
        }
        for (long _i9168 = 0; _i9168 < _T10P812CQ3_N; _i9168++) {
            b = _T10P812CQ3[_i9168][0]; v = _T10P812CQ3[_i9168][1];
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
        { uint8_t _b9169[6];
        _b9169[0] = (uint8_t)((pay[10]));
        _b9169[1] = (uint8_t)((pay[11]));
        _b9169[2] = (uint8_t)((pay[84]));
        _b9169[3] = (uint8_t)((pay[85]));
        _b9169[4] = (uint8_t)((pay[86]));
        _b9169[5] = (uint8_t)((pay[87]));
        hex_of(_b9169, 6, _s0); }
        strcpy(_s1, _T10P812MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q4 mtab");
        }
        for (long _i9170 = 0; _i9170 < _T10P812CQ4_N; _i9170++) {
            b = _T10P812CQ4[_i9170][0]; v = _T10P812CQ4[_i9170][1];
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
        { uint8_t _b9171[6];
        _b9171[0] = (uint8_t)((pay[10]));
        _b9171[1] = (uint8_t)((pay[11]));
        _b9171[2] = (uint8_t)((pay[84]));
        _b9171[3] = (uint8_t)((pay[85]));
        _b9171[4] = (uint8_t)((pay[86]));
        _b9171[5] = (uint8_t)((pay[87]));
        hex_of(_b9171, 6, _s0); }
        strcpy(_s1, _T10P812MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q5 mtab");
        }
        for (long _i9172 = 0; _i9172 < _T10P812CQ5_N; _i9172++) {
            b = _T10P812CQ5[_i9172][0]; v = _T10P812CQ5[_i9172][1];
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
        { uint8_t _b9173[6];
        _b9173[0] = (uint8_t)((pay[10]));
        _b9173[1] = (uint8_t)((pay[11]));
        _b9173[2] = (uint8_t)((pay[84]));
        _b9173[3] = (uint8_t)((pay[85]));
        _b9173[4] = (uint8_t)((pay[86]));
        _b9173[5] = (uint8_t)((pay[87]));
        hex_of(_b9173, 6, _s0); }
        strcpy(_s1, _T10P812MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q6 mtab");
        }
        for (long _i9174 = 0; _i9174 < _T10P812CQ6_N; _i9174++) {
            b = _T10P812CQ6[_i9174][0]; v = _T10P812CQ6[_i9174][1];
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
        { uint8_t _b9175[6];
        _b9175[0] = (uint8_t)((pay[10]));
        _b9175[1] = (uint8_t)((pay[11]));
        _b9175[2] = (uint8_t)((pay[84]));
        _b9175[3] = (uint8_t)((pay[85]));
        _b9175[4] = (uint8_t)((pay[86]));
        _b9175[5] = (uint8_t)((pay[87]));
        hex_of(_b9175, 6, _s0); }
        strcpy(_s1, _T10P812MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q8 mtab");
        }
        for (long _i9176 = 0; _i9176 < _T10P812CQ8_N; _i9176++) {
            b = _T10P812CQ8[_i9176][0]; v = _T10P812CQ8[_i9176][1];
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
        { uint8_t _b9177[6];
        _b9177[0] = (uint8_t)((pay[10]));
        _b9177[1] = (uint8_t)((pay[11]));
        _b9177[2] = (uint8_t)((pay[84]));
        _b9177[3] = (uint8_t)((pay[85]));
        _b9177[4] = (uint8_t)((pay[86]));
        _b9177[5] = (uint8_t)((pay[87]));
        hex_of(_b9177, 6, _s0); }
        strcpy(_s1, _T10P812MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q9 mtab");
        }
        for (long _i9178 = 0; _i9178 < _T10P812CQ9_N; _i9178++) {
            b = _T10P812CQ9[_i9178][0]; v = _T10P812CQ9[_i9178][1];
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
        { uint8_t _b9179[6];
        _b9179[0] = (uint8_t)((pay[10]));
        _b9179[1] = (uint8_t)((pay[11]));
        _b9179[2] = (uint8_t)((pay[84]));
        _b9179[3] = (uint8_t)((pay[85]));
        _b9179[4] = (uint8_t)((pay[86]));
        _b9179[5] = (uint8_t)((pay[87]));
        hex_of(_b9179, 6, _s0); }
        strcpy(_s1, _T10P812MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q10 mtab");
        }
        for (long _i9180 = 0; _i9180 < _T10P812CQ10_N; _i9180++) {
            b = _T10P812CQ10[_i9180][0]; v = _T10P812CQ10[_i9180][1];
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
        { uint8_t _b9181[6];
        _b9181[0] = (uint8_t)((pay[10]));
        _b9181[1] = (uint8_t)((pay[11]));
        _b9181[2] = (uint8_t)((pay[84]));
        _b9181[3] = (uint8_t)((pay[85]));
        _b9181[4] = (uint8_t)((pay[86]));
        _b9181[5] = (uint8_t)((pay[87]));
        hex_of(_b9181, 6, _s0); }
        strcpy(_s1, _T10P812MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q11 mtab");
        }
        for (long _i9182 = 0; _i9182 < _T10P812CQ11_N; _i9182++) {
            b = _T10P812CQ11[_i9182][0]; v = _T10P812CQ11[_i9182][1];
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
        { uint8_t _b9183[6];
        _b9183[0] = (uint8_t)((pay[10]));
        _b9183[1] = (uint8_t)((pay[11]));
        _b9183[2] = (uint8_t)((pay[84]));
        _b9183[3] = (uint8_t)((pay[85]));
        _b9183[4] = (uint8_t)((pay[86]));
        _b9183[5] = (uint8_t)((pay[87]));
        hex_of(_b9183, 6, _s0); }
        strcpy(_s1, _T10P812MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q13 mtab");
        }
        for (long _i9184 = 0; _i9184 < _T10P812CQ13_N; _i9184++) {
            b = _T10P812CQ13[_i9184][0]; v = _T10P812CQ13[_i9184][1];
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
        { uint8_t _b9185[6];
        _b9185[0] = (uint8_t)((pay[10]));
        _b9185[1] = (uint8_t)((pay[11]));
        _b9185[2] = (uint8_t)((pay[84]));
        _b9185[3] = (uint8_t)((pay[85]));
        _b9185[4] = (uint8_t)((pay[86]));
        _b9185[5] = (uint8_t)((pay[87]));
        hex_of(_b9185, 6, _s0); }
        strcpy(_s1, _T10P812MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q14 mtab");
        }
        for (long _i9186 = 0; _i9186 < _T10P812CQ14_N; _i9186++) {
            b = _T10P812CQ14[_i9186][0]; v = _T10P812CQ14[_i9186][1];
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
        { uint8_t _b9187[6];
        _b9187[0] = (uint8_t)((pay[10]));
        _b9187[1] = (uint8_t)((pay[11]));
        _b9187[2] = (uint8_t)((pay[84]));
        _b9187[3] = (uint8_t)((pay[85]));
        _b9187[4] = (uint8_t)((pay[86]));
        _b9187[5] = (uint8_t)((pay[87]));
        hex_of(_b9187, 6, _s0); }
        strcpy(_s1, _T10P812MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q15 mtab");
        }
        for (long _i9188 = 0; _i9188 < _T10P812CQ15_N; _i9188++) {
            b = _T10P812CQ15[_i9188][0]; v = _T10P812CQ15[_i9188][1];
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
        { uint8_t _b9189[6];
        _b9189[0] = (uint8_t)((pay[10]));
        _b9189[1] = (uint8_t)((pay[11]));
        _b9189[2] = (uint8_t)((pay[84]));
        _b9189[3] = (uint8_t)((pay[85]));
        _b9189[4] = (uint8_t)((pay[86]));
        _b9189[5] = (uint8_t)((pay[87]));
        hex_of(_b9189, 6, _s0); }
        strcpy(_s1, _T10P812MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q16 mtab");
        }
        for (long _i9190 = 0; _i9190 < _T10P812CQ16_N; _i9190++) {
            b = _T10P812CQ16[_i9190][0]; v = _T10P812CQ16[_i9190][1];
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
        { uint8_t _b9191[6];
        _b9191[0] = (uint8_t)((pay[10]));
        _b9191[1] = (uint8_t)((pay[11]));
        _b9191[2] = (uint8_t)((pay[84]));
        _b9191[3] = (uint8_t)((pay[85]));
        _b9191[4] = (uint8_t)((pay[86]));
        _b9191[5] = (uint8_t)((pay[87]));
        hex_of(_b9191, 6, _s0); }
        strcpy(_s1, _T10P812MQ18[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q18 mtab");
        }
        for (long _i9192 = 0; _i9192 < _T10P812CQ18_N; _i9192++) {
            b = _T10P812CQ18[_i9192][0]; v = _T10P812CQ18[_i9192][1];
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
        { uint8_t _b9193[6];
        _b9193[0] = (uint8_t)((pay[10]));
        _b9193[1] = (uint8_t)((pay[11]));
        _b9193[2] = (uint8_t)((pay[84]));
        _b9193[3] = (uint8_t)((pay[85]));
        _b9193[4] = (uint8_t)((pay[86]));
        _b9193[5] = (uint8_t)((pay[87]));
        hex_of(_b9193, 6, _s0); }
        strcpy(_s1, _T10P812MQ19[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q19 mtab");
        }
        for (long _i9194 = 0; _i9194 < _T10P812CQ19_N; _i9194++) {
            b = _T10P812CQ19[_i9194][0]; v = _T10P812CQ19[_i9194][1];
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
        { uint8_t _b9195[6];
        _b9195[0] = (uint8_t)((pay[10]));
        _b9195[1] = (uint8_t)((pay[11]));
        _b9195[2] = (uint8_t)((pay[84]));
        _b9195[3] = (uint8_t)((pay[85]));
        _b9195[4] = (uint8_t)((pay[86]));
        _b9195[5] = (uint8_t)((pay[87]));
        hex_of(_b9195, 6, _s0); }
        strcpy(_s1, _T10P812MQ20[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812Q20 mtab");
        }
        for (long _i9196 = 0; _i9196 < _T10P812CQ20_N; _i9196++) {
            b = _T10P812CQ20[_i9196][0]; v = _T10P812CQ20[_i9196][1];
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
        { uint8_t _b9197[8];
        _b9197[0] = (uint8_t)((pay[16]));
        _b9197[1] = (uint8_t)((pay[17]));
        _b9197[2] = (uint8_t)((pay[18]));
        _b9197[3] = (uint8_t)((pay[19]));
        _b9197[4] = (uint8_t)((pay[84]));
        _b9197[5] = (uint8_t)((pay[85]));
        _b9197[6] = (uint8_t)((pay[86]));
        _b9197[7] = (uint8_t)((pay[87]));
        hex_of(_b9197, 8, _s0); }
        strcpy(_s1, _T10P812MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812R mtab");
        }
        { uint8_t _b9198[10];
        _b9198[0] = (uint8_t)((pay[0]));
        _b9198[1] = (uint8_t)((pay[1]));
        _b9198[2] = (uint8_t)((pay[10]));
        _b9198[3] = (uint8_t)((pay[11]));
        _b9198[4] = (uint8_t)((pay[12]));
        _b9198[5] = (uint8_t)((pay[13]));
        _b9198[6] = (uint8_t)((pay[80]));
        _b9198[7] = (uint8_t)((pay[81]));
        _b9198[8] = (uint8_t)((pay[82]));
        _b9198[9] = (uint8_t)((pay[83]));
        hex_of(_b9198, 10, _s0); }
        strcpy(_s1, _T10P812RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P812R rtab");
        }
        for (long _i9199 = 0; _i9199 < _T10P812CR_N; _i9199++) {
            b = _T10P812CR[_i9199][0]; v = _T10P812CR[_i9199][1];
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
        { uint8_t _b9200[6];
        _b9200[0] = (uint8_t)((pay[24]));
        _b9200[1] = (uint8_t)((pay[25]));
        _b9200[2] = (uint8_t)((pay[84]));
        _b9200[3] = (uint8_t)((pay[85]));
        _b9200[4] = (uint8_t)((pay[86]));
        _b9200[5] = (uint8_t)((pay[87]));
        hex_of(_b9200, 6, _s0); }
        strcpy(_s1, _T10P813MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813A mtab");
        }
        for (long _i9201 = 0; _i9201 < _T10P813CA_N; _i9201++) {
            b = _T10P813CA[_i9201][0]; v = _T10P813CA[_i9201][1];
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
        { uint8_t _b9202[4];
        _b9202[0] = (uint8_t)((pay[88]));
        _b9202[1] = (uint8_t)((pay[89]));
        _b9202[2] = (uint8_t)((pay[90]));
        _b9202[3] = (uint8_t)((pay[91]));
        hex_of(_b9202, 4, _s0); }
        strcpy(_s1, _T10P813MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813C mtab");
        }
        for (long _i9203 = 0; _i9203 < _T10P813CC_N; _i9203++) {
            b = _T10P813CC[_i9203][0]; v = _T10P813CC[_i9203][1];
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
        { uint8_t _b9204[7];
        _b9204[0] = (uint8_t)((pay[32]));
        _b9204[1] = (uint8_t)((pay[33]));
        _b9204[2] = (uint8_t)((pay[34]));
        _b9204[3] = (uint8_t)((pay[84]));
        _b9204[4] = (uint8_t)((pay[85]));
        _b9204[5] = (uint8_t)((pay[86]));
        _b9204[6] = (uint8_t)((pay[87]));
        hex_of(_b9204, 7, _s0); }
        strcpy(_s1, _T10P813MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813Q mtab");
        }
        { uint8_t _b9205[4];
        _b9205[0] = (uint8_t)((pay[88]));
        _b9205[1] = (uint8_t)((pay[89]));
        _b9205[2] = (uint8_t)((pay[90]));
        _b9205[3] = (uint8_t)((pay[91]));
        hex_of(_b9205, 4, _s0); }
        strcpy(_s1, _T10P813RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813Q rtab");
        }
        for (long _i9206 = 0; _i9206 < _T10P813CQ_N; _i9206++) {
            b = _T10P813CQ[_i9206][0]; v = _T10P813CQ[_i9206][1];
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
        { uint8_t _b9207[10];
        _b9207[0] = (uint8_t)((pay[0]));
        _b9207[1] = (uint8_t)((pay[1]));
        _b9207[2] = (uint8_t)((pay[15]));
        _b9207[3] = (uint8_t)((pay[22]));
        _b9207[4] = (uint8_t)((pay[23]));
        _b9207[5] = (uint8_t)((pay[39]));
        _b9207[6] = (uint8_t)((pay[84]));
        _b9207[7] = (uint8_t)((pay[85]));
        _b9207[8] = (uint8_t)((pay[86]));
        _b9207[9] = (uint8_t)((pay[87]));
        hex_of(_b9207, 10, _s0); }
        strcpy(_s1, _T10P813MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813R mtab");
        }
        { uint8_t _b9208[7];
        _b9208[0] = (uint8_t)((pay[32]));
        _b9208[1] = (uint8_t)((pay[33]));
        _b9208[2] = (uint8_t)((pay[34]));
        _b9208[3] = (uint8_t)((pay[80]));
        _b9208[4] = (uint8_t)((pay[81]));
        _b9208[5] = (uint8_t)((pay[82]));
        _b9208[6] = (uint8_t)((pay[83]));
        hex_of(_b9208, 7, _s0); }
        strcpy(_s1, _T10P813RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P813R rtab");
        }
        for (long _i9209 = 0; _i9209 < _T10P813CR_N; _i9209++) {
            b = _T10P813CR[_i9209][0]; v = _T10P813CR[_i9209][1];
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
        { uint8_t _b9210[9];
        _b9210[0] = (uint8_t)((pay[44]));
        _b9210[1] = (uint8_t)((pay[45]));
        _b9210[2] = (uint8_t)((pay[46]));
        _b9210[3] = (uint8_t)((pay[47]));
        _b9210[4] = (uint8_t)((pay[48]));
        _b9210[5] = (uint8_t)((pay[84]));
        _b9210[6] = (uint8_t)((pay[85]));
        _b9210[7] = (uint8_t)((pay[86]));
        _b9210[8] = (uint8_t)((pay[87]));
        hex_of(_b9210, 9, _s0); }
        strcpy(_s1, _T10P814MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814A mtab");
        }
        for (long _i9211 = 0; _i9211 < _T10P814CA_N; _i9211++) {
            b = _T10P814CA[_i9211][0]; v = _T10P814CA[_i9211][1];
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
        { uint8_t _b9212[5];
        _b9212[0] = (uint8_t)((pay[44]));
        _b9212[1] = (uint8_t)((pay[88]));
        _b9212[2] = (uint8_t)((pay[89]));
        _b9212[3] = (uint8_t)((pay[90]));
        _b9212[4] = (uint8_t)((pay[91]));
        hex_of(_b9212, 5, _s0); }
        strcpy(_s1, _T10P814MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814C mtab");
        }
        for (long _i9213 = 0; _i9213 < _T10P814CC_N; _i9213++) {
            b = _T10P814CC[_i9213][0]; v = _T10P814CC[_i9213][1];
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
        { uint8_t _b9214[8];
        _b9214[0] = (uint8_t)((pay[52]));
        _b9214[1] = (uint8_t)((pay[53]));
        _b9214[2] = (uint8_t)((pay[54]));
        _b9214[3] = (uint8_t)((pay[55]));
        _b9214[4] = (uint8_t)((pay[84]));
        _b9214[5] = (uint8_t)((pay[85]));
        _b9214[6] = (uint8_t)((pay[86]));
        _b9214[7] = (uint8_t)((pay[87]));
        hex_of(_b9214, 8, _s0); }
        strcpy(_s1, _T10P814MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814Q mtab");
        }
        { uint8_t _b9215[4];
        _b9215[0] = (uint8_t)((pay[88]));
        _b9215[1] = (uint8_t)((pay[89]));
        _b9215[2] = (uint8_t)((pay[90]));
        _b9215[3] = (uint8_t)((pay[91]));
        hex_of(_b9215, 4, _s0); }
        strcpy(_s1, _T10P814RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814Q rtab");
        }
        for (long _i9216 = 0; _i9216 < _T10P814CQ_N; _i9216++) {
            b = _T10P814CQ[_i9216][0]; v = _T10P814CQ[_i9216][1];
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
        { uint8_t _b9217[8];
        _b9217[0] = (uint8_t)((pay[56]));
        _b9217[1] = (uint8_t)((pay[57]));
        _b9217[2] = (uint8_t)((pay[58]));
        _b9217[3] = (uint8_t)((pay[59]));
        _b9217[4] = (uint8_t)((pay[84]));
        _b9217[5] = (uint8_t)((pay[85]));
        _b9217[6] = (uint8_t)((pay[86]));
        _b9217[7] = (uint8_t)((pay[87]));
        hex_of(_b9217, 8, _s0); }
        strcpy(_s1, _T10P814MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814R mtab");
        }
        { uint8_t _b9218[8];
        _b9218[0] = (uint8_t)((pay[52]));
        _b9218[1] = (uint8_t)((pay[53]));
        _b9218[2] = (uint8_t)((pay[54]));
        _b9218[3] = (uint8_t)((pay[55]));
        _b9218[4] = (uint8_t)((pay[80]));
        _b9218[5] = (uint8_t)((pay[81]));
        _b9218[6] = (uint8_t)((pay[82]));
        _b9218[7] = (uint8_t)((pay[83]));
        hex_of(_b9218, 8, _s0); }
        strcpy(_s1, _T10P814RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P814R rtab");
        }
        for (long _i9219 = 0; _i9219 < _T10P814CR_N; _i9219++) {
            b = _T10P814CR[_i9219][0]; v = _T10P814CR[_i9219][1];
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
        { uint8_t _b9220[6];
        _b9220[0] = (uint8_t)((pay[10]));
        _b9220[1] = (uint8_t)((pay[11]));
        _b9220[2] = (uint8_t)((pay[84]));
        _b9220[3] = (uint8_t)((pay[85]));
        _b9220[4] = (uint8_t)((pay[86]));
        _b9220[5] = (uint8_t)((pay[87]));
        hex_of(_b9220, 6, _s0); }
        strcpy(_s1, _T10P815MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A3 mtab");
        }
        for (long _i9221 = 0; _i9221 < _T10P815CA3_N; _i9221++) {
            b = _T10P815CA3[_i9221][0]; v = _T10P815CA3[_i9221][1];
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
        { uint8_t _b9222[6];
        _b9222[0] = (uint8_t)((pay[10]));
        _b9222[1] = (uint8_t)((pay[11]));
        _b9222[2] = (uint8_t)((pay[84]));
        _b9222[3] = (uint8_t)((pay[85]));
        _b9222[4] = (uint8_t)((pay[86]));
        _b9222[5] = (uint8_t)((pay[87]));
        hex_of(_b9222, 6, _s0); }
        strcpy(_s1, _T10P815MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A4 mtab");
        }
        for (long _i9223 = 0; _i9223 < _T10P815CA4_N; _i9223++) {
            b = _T10P815CA4[_i9223][0]; v = _T10P815CA4[_i9223][1];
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
        { uint8_t _b9224[6];
        _b9224[0] = (uint8_t)((pay[10]));
        _b9224[1] = (uint8_t)((pay[11]));
        _b9224[2] = (uint8_t)((pay[84]));
        _b9224[3] = (uint8_t)((pay[85]));
        _b9224[4] = (uint8_t)((pay[86]));
        _b9224[5] = (uint8_t)((pay[87]));
        hex_of(_b9224, 6, _s0); }
        strcpy(_s1, _T10P815MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815A5 mtab");
        }
        for (long _i9225 = 0; _i9225 < _T10P815CA5_N; _i9225++) {
            b = _T10P815CA5[_i9225][0]; v = _T10P815CA5[_i9225][1];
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
        { uint8_t _b9226[4];
        _b9226[0] = (uint8_t)((pay[88]));
        _b9226[1] = (uint8_t)((pay[89]));
        _b9226[2] = (uint8_t)((pay[90]));
        _b9226[3] = (uint8_t)((pay[91]));
        hex_of(_b9226, 4, _s0); }
        strcpy(_s1, _T10P815MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815C mtab");
        }
        for (long _i9227 = 0; _i9227 < _T10P815CC_N; _i9227++) {
            b = _T10P815CC[_i9227][0]; v = _T10P815CC[_i9227][1];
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
        { uint8_t _b9228[6];
        _b9228[0] = (uint8_t)((pay[12]));
        _b9228[1] = (uint8_t)((pay[13]));
        _b9228[2] = (uint8_t)((pay[84]));
        _b9228[3] = (uint8_t)((pay[85]));
        _b9228[4] = (uint8_t)((pay[86]));
        _b9228[5] = (uint8_t)((pay[87]));
        hex_of(_b9228, 6, _s0); }
        strcpy(_s1, _T10P815MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q mtab");
        }
        for (long _i9229 = 0; _i9229 < _T10P815CQ_N; _i9229++) {
            b = _T10P815CQ[_i9229][0]; v = _T10P815CQ[_i9229][1];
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
        { uint8_t _b9230[6];
        _b9230[0] = (uint8_t)((pay[12]));
        _b9230[1] = (uint8_t)((pay[13]));
        _b9230[2] = (uint8_t)((pay[84]));
        _b9230[3] = (uint8_t)((pay[85]));
        _b9230[4] = (uint8_t)((pay[86]));
        _b9230[5] = (uint8_t)((pay[87]));
        hex_of(_b9230, 6, _s0); }
        strcpy(_s1, _T10P815MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q2 mtab");
        }
        for (long _i9231 = 0; _i9231 < _T10P815CQ2_N; _i9231++) {
            b = _T10P815CQ2[_i9231][0]; v = _T10P815CQ2[_i9231][1];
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
        { uint8_t _b9232[6];
        _b9232[0] = (uint8_t)((pay[12]));
        _b9232[1] = (uint8_t)((pay[13]));
        _b9232[2] = (uint8_t)((pay[84]));
        _b9232[3] = (uint8_t)((pay[85]));
        _b9232[4] = (uint8_t)((pay[86]));
        _b9232[5] = (uint8_t)((pay[87]));
        hex_of(_b9232, 6, _s0); }
        strcpy(_s1, _T10P815MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q3 mtab");
        }
        for (long _i9233 = 0; _i9233 < _T10P815CQ3_N; _i9233++) {
            b = _T10P815CQ3[_i9233][0]; v = _T10P815CQ3[_i9233][1];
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
        { uint8_t _b9234[6];
        _b9234[0] = (uint8_t)((pay[12]));
        _b9234[1] = (uint8_t)((pay[13]));
        _b9234[2] = (uint8_t)((pay[84]));
        _b9234[3] = (uint8_t)((pay[85]));
        _b9234[4] = (uint8_t)((pay[86]));
        _b9234[5] = (uint8_t)((pay[87]));
        hex_of(_b9234, 6, _s0); }
        strcpy(_s1, _T10P815MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q4 mtab");
        }
        for (long _i9235 = 0; _i9235 < _T10P815CQ4_N; _i9235++) {
            b = _T10P815CQ4[_i9235][0]; v = _T10P815CQ4[_i9235][1];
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
        { uint8_t _b9236[6];
        _b9236[0] = (uint8_t)((pay[12]));
        _b9236[1] = (uint8_t)((pay[13]));
        _b9236[2] = (uint8_t)((pay[84]));
        _b9236[3] = (uint8_t)((pay[85]));
        _b9236[4] = (uint8_t)((pay[86]));
        _b9236[5] = (uint8_t)((pay[87]));
        hex_of(_b9236, 6, _s0); }
        strcpy(_s1, _T10P815MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q5 mtab");
        }
        for (long _i9237 = 0; _i9237 < _T10P815CQ5_N; _i9237++) {
            b = _T10P815CQ5[_i9237][0]; v = _T10P815CQ5[_i9237][1];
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
        { uint8_t _b9238[6];
        _b9238[0] = (uint8_t)((pay[12]));
        _b9238[1] = (uint8_t)((pay[13]));
        _b9238[2] = (uint8_t)((pay[84]));
        _b9238[3] = (uint8_t)((pay[85]));
        _b9238[4] = (uint8_t)((pay[86]));
        _b9238[5] = (uint8_t)((pay[87]));
        hex_of(_b9238, 6, _s0); }
        strcpy(_s1, _T10P815MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q6 mtab");
        }
        for (long _i9239 = 0; _i9239 < _T10P815CQ6_N; _i9239++) {
            b = _T10P815CQ6[_i9239][0]; v = _T10P815CQ6[_i9239][1];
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
        { uint8_t _b9240[6];
        _b9240[0] = (uint8_t)((pay[12]));
        _b9240[1] = (uint8_t)((pay[13]));
        _b9240[2] = (uint8_t)((pay[84]));
        _b9240[3] = (uint8_t)((pay[85]));
        _b9240[4] = (uint8_t)((pay[86]));
        _b9240[5] = (uint8_t)((pay[87]));
        hex_of(_b9240, 6, _s0); }
        strcpy(_s1, _T10P815MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q7 mtab");
        }
        for (long _i9241 = 0; _i9241 < _T10P815CQ7_N; _i9241++) {
            b = _T10P815CQ7[_i9241][0]; v = _T10P815CQ7[_i9241][1];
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
        { uint8_t _b9242[6];
        _b9242[0] = (uint8_t)((pay[12]));
        _b9242[1] = (uint8_t)((pay[13]));
        _b9242[2] = (uint8_t)((pay[84]));
        _b9242[3] = (uint8_t)((pay[85]));
        _b9242[4] = (uint8_t)((pay[86]));
        _b9242[5] = (uint8_t)((pay[87]));
        hex_of(_b9242, 6, _s0); }
        strcpy(_s1, _T10P815MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q8 mtab");
        }
        for (long _i9243 = 0; _i9243 < _T10P815CQ8_N; _i9243++) {
            b = _T10P815CQ8[_i9243][0]; v = _T10P815CQ8[_i9243][1];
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
        { uint8_t _b9244[6];
        _b9244[0] = (uint8_t)((pay[12]));
        _b9244[1] = (uint8_t)((pay[13]));
        _b9244[2] = (uint8_t)((pay[84]));
        _b9244[3] = (uint8_t)((pay[85]));
        _b9244[4] = (uint8_t)((pay[86]));
        _b9244[5] = (uint8_t)((pay[87]));
        hex_of(_b9244, 6, _s0); }
        strcpy(_s1, _T10P815MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q9 mtab");
        }
        for (long _i9245 = 0; _i9245 < _T10P815CQ9_N; _i9245++) {
            b = _T10P815CQ9[_i9245][0]; v = _T10P815CQ9[_i9245][1];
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
        { uint8_t _b9246[6];
        _b9246[0] = (uint8_t)((pay[12]));
        _b9246[1] = (uint8_t)((pay[13]));
        _b9246[2] = (uint8_t)((pay[84]));
        _b9246[3] = (uint8_t)((pay[85]));
        _b9246[4] = (uint8_t)((pay[86]));
        _b9246[5] = (uint8_t)((pay[87]));
        hex_of(_b9246, 6, _s0); }
        strcpy(_s1, _T10P815MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q10 mtab");
        }
        for (long _i9247 = 0; _i9247 < _T10P815CQ10_N; _i9247++) {
            b = _T10P815CQ10[_i9247][0]; v = _T10P815CQ10[_i9247][1];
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
        { uint8_t _b9248[6];
        _b9248[0] = (uint8_t)((pay[12]));
        _b9248[1] = (uint8_t)((pay[13]));
        _b9248[2] = (uint8_t)((pay[84]));
        _b9248[3] = (uint8_t)((pay[85]));
        _b9248[4] = (uint8_t)((pay[86]));
        _b9248[5] = (uint8_t)((pay[87]));
        hex_of(_b9248, 6, _s0); }
        strcpy(_s1, _T10P815MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q11 mtab");
        }
        for (long _i9249 = 0; _i9249 < _T10P815CQ11_N; _i9249++) {
            b = _T10P815CQ11[_i9249][0]; v = _T10P815CQ11[_i9249][1];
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
        { uint8_t _b9250[6];
        _b9250[0] = (uint8_t)((pay[12]));
        _b9250[1] = (uint8_t)((pay[13]));
        _b9250[2] = (uint8_t)((pay[84]));
        _b9250[3] = (uint8_t)((pay[85]));
        _b9250[4] = (uint8_t)((pay[86]));
        _b9250[5] = (uint8_t)((pay[87]));
        hex_of(_b9250, 6, _s0); }
        strcpy(_s1, _T10P815MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815Q12 mtab");
        }
        for (long _i9251 = 0; _i9251 < _T10P815CQ12_N; _i9251++) {
            b = _T10P815CQ12[_i9251][0]; v = _T10P815CQ12[_i9251][1];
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
        { uint8_t _b9252[6];
        _b9252[0] = (uint8_t)((pay[20]));
        _b9252[1] = (uint8_t)((pay[21]));
        _b9252[2] = (uint8_t)((pay[84]));
        _b9252[3] = (uint8_t)((pay[85]));
        _b9252[4] = (uint8_t)((pay[86]));
        _b9252[5] = (uint8_t)((pay[87]));
        hex_of(_b9252, 6, _s0); }
        strcpy(_s1, _T10P815MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815R mtab");
        }
        { uint8_t _b9253[11];
        _b9253[0] = (uint8_t)((pay[0]));
        _b9253[1] = (uint8_t)((pay[1]));
        _b9253[2] = (uint8_t)((pay[12]));
        _b9253[3] = (uint8_t)((pay[13]));
        _b9253[4] = (uint8_t)((pay[14]));
        _b9253[5] = (uint8_t)((pay[15]));
        _b9253[6] = (uint8_t)((pay[16]));
        _b9253[7] = (uint8_t)((pay[80]));
        _b9253[8] = (uint8_t)((pay[81]));
        _b9253[9] = (uint8_t)((pay[82]));
        _b9253[10] = (uint8_t)((pay[83]));
        hex_of(_b9253, 11, _s0); }
        strcpy(_s1, _T10P815RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P815R rtab");
        }
        for (long _i9254 = 0; _i9254 < _T10P815CR_N; _i9254++) {
            b = _T10P815CR[_i9254][0]; v = _T10P815CR[_i9254][1];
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
        { uint8_t _b9255[7];
        _b9255[0] = (uint8_t)((pay[32]));
        _b9255[1] = (uint8_t)((pay[33]));
        _b9255[2] = (uint8_t)((pay[34]));
        _b9255[3] = (uint8_t)((pay[84]));
        _b9255[4] = (uint8_t)((pay[85]));
        _b9255[5] = (uint8_t)((pay[86]));
        _b9255[6] = (uint8_t)((pay[87]));
        hex_of(_b9255, 7, _s0); }
        strcpy(_s1, _T10P816MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816A mtab");
        }
        for (long _i9256 = 0; _i9256 < _T10P816CA_N; _i9256++) {
            b = _T10P816CA[_i9256][0]; v = _T10P816CA[_i9256][1];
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
        { uint8_t _b9257[5];
        _b9257[0] = (uint8_t)((pay[32]));
        _b9257[1] = (uint8_t)((pay[88]));
        _b9257[2] = (uint8_t)((pay[89]));
        _b9257[3] = (uint8_t)((pay[90]));
        _b9257[4] = (uint8_t)((pay[91]));
        hex_of(_b9257, 5, _s0); }
        strcpy(_s1, _T10P816MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816C mtab");
        }
        for (long _i9258 = 0; _i9258 < _T10P816CC_N; _i9258++) {
            b = _T10P816CC[_i9258][0]; v = _T10P816CC[_i9258][1];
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
        { uint8_t _b9259[7];
        _b9259[0] = (uint8_t)((pay[32]));
        _b9259[1] = (uint8_t)((pay[33]));
        _b9259[2] = (uint8_t)((pay[39]));
        _b9259[3] = (uint8_t)((pay[84]));
        _b9259[4] = (uint8_t)((pay[85]));
        _b9259[5] = (uint8_t)((pay[86]));
        _b9259[6] = (uint8_t)((pay[87]));
        hex_of(_b9259, 7, _s0); }
        strcpy(_s1, _T10P816MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816Q mtab");
        }
        { uint8_t _b9260[4];
        _b9260[0] = (uint8_t)((pay[88]));
        _b9260[1] = (uint8_t)((pay[89]));
        _b9260[2] = (uint8_t)((pay[90]));
        _b9260[3] = (uint8_t)((pay[91]));
        hex_of(_b9260, 4, _s0); }
        strcpy(_s1, _T10P816RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816Q rtab");
        }
        for (long _i9261 = 0; _i9261 < _T10P816CQ_N; _i9261++) {
            b = _T10P816CQ[_i9261][0]; v = _T10P816CQ[_i9261][1];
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
        { uint8_t _b9262[8];
        _b9262[0] = (uint8_t)((pay[44]));
        _b9262[1] = (uint8_t)((pay[45]));
        _b9262[2] = (uint8_t)((pay[46]));
        _b9262[3] = (uint8_t)((pay[47]));
        _b9262[4] = (uint8_t)((pay[84]));
        _b9262[5] = (uint8_t)((pay[85]));
        _b9262[6] = (uint8_t)((pay[86]));
        _b9262[7] = (uint8_t)((pay[87]));
        hex_of(_b9262, 8, _s0); }
        strcpy(_s1, _T10P816MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816R mtab");
        }
        { uint8_t _b9263[6];
        _b9263[0] = (uint8_t)((pay[36]));
        _b9263[1] = (uint8_t)((pay[37]));
        _b9263[2] = (uint8_t)((pay[80]));
        _b9263[3] = (uint8_t)((pay[81]));
        _b9263[4] = (uint8_t)((pay[82]));
        _b9263[5] = (uint8_t)((pay[83]));
        hex_of(_b9263, 6, _s0); }
        strcpy(_s1, _T10P816RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P816R rtab");
        }
        for (long _i9264 = 0; _i9264 < _T10P816CR_N; _i9264++) {
            b = _T10P816CR[_i9264][0]; v = _T10P816CR[_i9264][1];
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
        { uint8_t _b9265[10];
        _b9265[0] = (uint8_t)((pay[42]));
        _b9265[1] = (uint8_t)((pay[43]));
        _b9265[2] = (uint8_t)((pay[52]));
        _b9265[3] = (uint8_t)((pay[53]));
        _b9265[4] = (uint8_t)((pay[54]));
        _b9265[5] = (uint8_t)((pay[55]));
        _b9265[6] = (uint8_t)((pay[84]));
        _b9265[7] = (uint8_t)((pay[85]));
        _b9265[8] = (uint8_t)((pay[86]));
        _b9265[9] = (uint8_t)((pay[87]));
        hex_of(_b9265, 10, _s0); }
        strcpy(_s1, _T10P817MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817A mtab");
        }
        for (long _i9266 = 0; _i9266 < _T10P817CA_N; _i9266++) {
            b = _T10P817CA[_i9266][0]; v = _T10P817CA[_i9266][1];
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
        { uint8_t _b9267[5];
        _b9267[0] = (uint8_t)((pay[52]));
        _b9267[1] = (uint8_t)((pay[88]));
        _b9267[2] = (uint8_t)((pay[89]));
        _b9267[3] = (uint8_t)((pay[90]));
        _b9267[4] = (uint8_t)((pay[91]));
        hex_of(_b9267, 5, _s0); }
        strcpy(_s1, _T10P817MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817C mtab");
        }
        for (long _i9268 = 0; _i9268 < _T10P817CC_N; _i9268++) {
            b = _T10P817CC[_i9268][0]; v = _T10P817CC[_i9268][1];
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
        { uint8_t _b9269[8];
        _b9269[0] = (uint8_t)((pay[56]));
        _b9269[1] = (uint8_t)((pay[57]));
        _b9269[2] = (uint8_t)((pay[58]));
        _b9269[3] = (uint8_t)((pay[59]));
        _b9269[4] = (uint8_t)((pay[84]));
        _b9269[5] = (uint8_t)((pay[85]));
        _b9269[6] = (uint8_t)((pay[86]));
        _b9269[7] = (uint8_t)((pay[87]));
        hex_of(_b9269, 8, _s0); }
        strcpy(_s1, _T10P817MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817Q mtab");
        }
        { uint8_t _b9270[4];
        _b9270[0] = (uint8_t)((pay[88]));
        _b9270[1] = (uint8_t)((pay[89]));
        _b9270[2] = (uint8_t)((pay[90]));
        _b9270[3] = (uint8_t)((pay[91]));
        hex_of(_b9270, 4, _s0); }
        strcpy(_s1, _T10P817RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817Q rtab");
        }
        for (long _i9271 = 0; _i9271 < _T10P817CQ_N; _i9271++) {
            b = _T10P817CQ[_i9271][0]; v = _T10P817CQ[_i9271][1];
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
        { uint8_t _b9272[10];
        _b9272[0] = (uint8_t)((pay[0]));
        _b9272[1] = (uint8_t)((pay[1]));
        _b9272[2] = (uint8_t)((pay[10]));
        _b9272[3] = (uint8_t)((pay[11]));
        _b9272[4] = (uint8_t)((pay[12]));
        _b9272[5] = (uint8_t)((pay[13]));
        _b9272[6] = (uint8_t)((pay[80]));
        _b9272[7] = (uint8_t)((pay[81]));
        _b9272[8] = (uint8_t)((pay[82]));
        _b9272[9] = (uint8_t)((pay[83]));
        hex_of(_b9272, 10, _s0); }
        strcpy(_s1, _T10P817MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817R mtab");
        }
        { uint8_t _b9273[8];
        _b9273[0] = (uint8_t)((pay[56]));
        _b9273[1] = (uint8_t)((pay[57]));
        _b9273[2] = (uint8_t)((pay[58]));
        _b9273[3] = (uint8_t)((pay[59]));
        _b9273[4] = (uint8_t)((pay[84]));
        _b9273[5] = (uint8_t)((pay[85]));
        _b9273[6] = (uint8_t)((pay[86]));
        _b9273[7] = (uint8_t)((pay[87]));
        hex_of(_b9273, 8, _s0); }
        strcpy(_s1, _T10P817RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P817R rtab");
        }
        for (long _i9274 = 0; _i9274 < _T10P817CR_N; _i9274++) {
            b = _T10P817CR[_i9274][0]; v = _T10P817CR[_i9274][1];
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
        { uint8_t _b9275[8];
        _b9275[0] = (uint8_t)((pay[12]));
        _b9275[1] = (uint8_t)((pay[13]));
        _b9275[2] = (uint8_t)((pay[14]));
        _b9275[3] = (uint8_t)((pay[15]));
        _b9275[4] = (uint8_t)((pay[84]));
        _b9275[5] = (uint8_t)((pay[85]));
        _b9275[6] = (uint8_t)((pay[86]));
        _b9275[7] = (uint8_t)((pay[87]));
        hex_of(_b9275, 8, _s0); }
        strcpy(_s1, _T10P818MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818A mtab");
        }
        for (long _i9276 = 0; _i9276 < _T10P818CA_N; _i9276++) {
            b = _T10P818CA[_i9276][0]; v = _T10P818CA[_i9276][1];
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
        { uint8_t _b9277[4];
        _b9277[0] = (uint8_t)((pay[88]));
        _b9277[1] = (uint8_t)((pay[89]));
        _b9277[2] = (uint8_t)((pay[90]));
        _b9277[3] = (uint8_t)((pay[91]));
        hex_of(_b9277, 4, _s0); }
        strcpy(_s1, _T10P818MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818C mtab");
        }
        for (long _i9278 = 0; _i9278 < _T10P818CC_N; _i9278++) {
            b = _T10P818CC[_i9278][0]; v = _T10P818CC[_i9278][1];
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
        { uint8_t _b9279[8];
        _b9279[0] = (uint8_t)((pay[24]));
        _b9279[1] = (uint8_t)((pay[25]));
        _b9279[2] = (uint8_t)((pay[26]));
        _b9279[3] = (uint8_t)((pay[27]));
        _b9279[4] = (uint8_t)((pay[84]));
        _b9279[5] = (uint8_t)((pay[85]));
        _b9279[6] = (uint8_t)((pay[86]));
        _b9279[7] = (uint8_t)((pay[87]));
        hex_of(_b9279, 8, _s0); }
        strcpy(_s1, _T10P818MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818Q mtab");
        }
        { uint8_t _b9280[4];
        _b9280[0] = (uint8_t)((pay[88]));
        _b9280[1] = (uint8_t)((pay[89]));
        _b9280[2] = (uint8_t)((pay[90]));
        _b9280[3] = (uint8_t)((pay[91]));
        hex_of(_b9280, 4, _s0); }
        strcpy(_s1, _T10P818RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818Q rtab");
        }
        for (long _i9281 = 0; _i9281 < _T10P818CQ_N; _i9281++) {
            b = _T10P818CQ[_i9281][0]; v = _T10P818CQ[_i9281][1];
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
        { uint8_t _b9282[7];
        _b9282[0] = (uint8_t)((pay[32]));
        _b9282[1] = (uint8_t)((pay[33]));
        _b9282[2] = (uint8_t)((pay[34]));
        _b9282[3] = (uint8_t)((pay[80]));
        _b9282[4] = (uint8_t)((pay[81]));
        _b9282[5] = (uint8_t)((pay[82]));
        _b9282[6] = (uint8_t)((pay[83]));
        hex_of(_b9282, 7, _s0); }
        strcpy(_s1, _T10P818MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818R mtab");
        }
        { uint8_t _b9283[8];
        _b9283[0] = (uint8_t)((pay[24]));
        _b9283[1] = (uint8_t)((pay[25]));
        _b9283[2] = (uint8_t)((pay[26]));
        _b9283[3] = (uint8_t)((pay[27]));
        _b9283[4] = (uint8_t)((pay[84]));
        _b9283[5] = (uint8_t)((pay[85]));
        _b9283[6] = (uint8_t)((pay[86]));
        _b9283[7] = (uint8_t)((pay[87]));
        hex_of(_b9283, 8, _s0); }
        strcpy(_s1, _T10P818RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P818R rtab");
        }
        for (long _i9284 = 0; _i9284 < _T10P818CR_N; _i9284++) {
            b = _T10P818CR[_i9284][0]; v = _T10P818CR[_i9284][1];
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
        { uint8_t _b9285[9];
        _b9285[0] = (uint8_t)((pay[32]));
        _b9285[1] = (uint8_t)((pay[33]));
        _b9285[2] = (uint8_t)((pay[34]));
        _b9285[3] = (uint8_t)((pay[35]));
        _b9285[4] = (uint8_t)((pay[39]));
        _b9285[5] = (uint8_t)((pay[84]));
        _b9285[6] = (uint8_t)((pay[85]));
        _b9285[7] = (uint8_t)((pay[86]));
        _b9285[8] = (uint8_t)((pay[87]));
        hex_of(_b9285, 9, _s0); }
        strcpy(_s1, _T10P819MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819A mtab");
        }
        for (long _i9286 = 0; _i9286 < _T10P819CA_N; _i9286++) {
            b = _T10P819CA[_i9286][0]; v = _T10P819CA[_i9286][1];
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
        { uint8_t _b9287[4];
        _b9287[0] = (uint8_t)((pay[88]));
        _b9287[1] = (uint8_t)((pay[89]));
        _b9287[2] = (uint8_t)((pay[90]));
        _b9287[3] = (uint8_t)((pay[91]));
        hex_of(_b9287, 4, _s0); }
        strcpy(_s1, _T10P819MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819C mtab");
        }
        for (long _i9288 = 0; _i9288 < _T10P819CC_N; _i9288++) {
            b = _T10P819CC[_i9288][0]; v = _T10P819CC[_i9288][1];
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
        { uint8_t _b9289[9];
        _b9289[0] = (uint8_t)((pay[44]));
        _b9289[1] = (uint8_t)((pay[45]));
        _b9289[2] = (uint8_t)((pay[46]));
        _b9289[3] = (uint8_t)((pay[47]));
        _b9289[4] = (uint8_t)((pay[48]));
        _b9289[5] = (uint8_t)((pay[84]));
        _b9289[6] = (uint8_t)((pay[85]));
        _b9289[7] = (uint8_t)((pay[86]));
        _b9289[8] = (uint8_t)((pay[87]));
        hex_of(_b9289, 9, _s0); }
        strcpy(_s1, _T10P819MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819Q mtab");
        }
        { uint8_t _b9290[4];
        _b9290[0] = (uint8_t)((pay[88]));
        _b9290[1] = (uint8_t)((pay[89]));
        _b9290[2] = (uint8_t)((pay[90]));
        _b9290[3] = (uint8_t)((pay[91]));
        hex_of(_b9290, 4, _s0); }
        strcpy(_s1, _T10P819RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819Q rtab");
        }
        for (long _i9291 = 0; _i9291 < _T10P819CQ_N; _i9291++) {
            b = _T10P819CQ[_i9291][0]; v = _T10P819CQ[_i9291][1];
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
        { uint8_t _b9292[7];
        _b9292[0] = (uint8_t)((pay[52]));
        _b9292[1] = (uint8_t)((pay[53]));
        _b9292[2] = (uint8_t)((pay[54]));
        _b9292[3] = (uint8_t)((pay[84]));
        _b9292[4] = (uint8_t)((pay[85]));
        _b9292[5] = (uint8_t)((pay[86]));
        _b9292[6] = (uint8_t)((pay[87]));
        hex_of(_b9292, 7, _s0); }
        strcpy(_s1, _T10P819MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819R mtab");
        }
        { uint8_t _b9293[9];
        _b9293[0] = (uint8_t)((pay[44]));
        _b9293[1] = (uint8_t)((pay[45]));
        _b9293[2] = (uint8_t)((pay[46]));
        _b9293[3] = (uint8_t)((pay[47]));
        _b9293[4] = (uint8_t)((pay[48]));
        _b9293[5] = (uint8_t)((pay[80]));
        _b9293[6] = (uint8_t)((pay[81]));
        _b9293[7] = (uint8_t)((pay[82]));
        _b9293[8] = (uint8_t)((pay[83]));
        hex_of(_b9293, 9, _s0); }
        strcpy(_s1, _T10P819RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P819R rtab");
        }
        for (long _i9294 = 0; _i9294 < _T10P819CR_N; _i9294++) {
            b = _T10P819CR[_i9294][0]; v = _T10P819CR[_i9294][1];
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
        { uint8_t _b9295[6];
        _b9295[0] = (uint8_t)((pay[56]));
        _b9295[1] = (uint8_t)((pay[57]));
        _b9295[2] = (uint8_t)((pay[84]));
        _b9295[3] = (uint8_t)((pay[85]));
        _b9295[4] = (uint8_t)((pay[86]));
        _b9295[5] = (uint8_t)((pay[87]));
        hex_of(_b9295, 6, _s0); }
        strcpy(_s1, _T10P820MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820A mtab");
        }
        for (long _i9296 = 0; _i9296 < _T10P820CA_N; _i9296++) {
            b = _T10P820CA[_i9296][0]; v = _T10P820CA[_i9296][1];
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
        { uint8_t _b9297[5];
        _b9297[0] = (uint8_t)((pay[56]));
        _b9297[1] = (uint8_t)((pay[88]));
        _b9297[2] = (uint8_t)((pay[89]));
        _b9297[3] = (uint8_t)((pay[90]));
        _b9297[4] = (uint8_t)((pay[91]));
        hex_of(_b9297, 5, _s0); }
        strcpy(_s1, _T10P820MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820C mtab");
        }
        for (long _i9298 = 0; _i9298 < _T10P820CC_N; _i9298++) {
            b = _T10P820CC[_i9298][0]; v = _T10P820CC[_i9298][1];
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
        { uint8_t _b9299[6];
        _b9299[0] = (uint8_t)((pay[10]));
        _b9299[1] = (uint8_t)((pay[11]));
        _b9299[2] = (uint8_t)((pay[84]));
        _b9299[3] = (uint8_t)((pay[85]));
        _b9299[4] = (uint8_t)((pay[86]));
        _b9299[5] = (uint8_t)((pay[87]));
        hex_of(_b9299, 6, _s0); }
        strcpy(_s1, _T10P820MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q mtab");
        }
        for (long _i9300 = 0; _i9300 < _T10P820CQ_N; _i9300++) {
            b = _T10P820CQ[_i9300][0]; v = _T10P820CQ[_i9300][1];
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
        { uint8_t _b9301[6];
        _b9301[0] = (uint8_t)((pay[10]));
        _b9301[1] = (uint8_t)((pay[11]));
        _b9301[2] = (uint8_t)((pay[84]));
        _b9301[3] = (uint8_t)((pay[85]));
        _b9301[4] = (uint8_t)((pay[86]));
        _b9301[5] = (uint8_t)((pay[87]));
        hex_of(_b9301, 6, _s0); }
        strcpy(_s1, _T10P820MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q2 mtab");
        }
        for (long _i9302 = 0; _i9302 < _T10P820CQ2_N; _i9302++) {
            b = _T10P820CQ2[_i9302][0]; v = _T10P820CQ2[_i9302][1];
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
        { uint8_t _b9303[6];
        _b9303[0] = (uint8_t)((pay[10]));
        _b9303[1] = (uint8_t)((pay[11]));
        _b9303[2] = (uint8_t)((pay[84]));
        _b9303[3] = (uint8_t)((pay[85]));
        _b9303[4] = (uint8_t)((pay[86]));
        _b9303[5] = (uint8_t)((pay[87]));
        hex_of(_b9303, 6, _s0); }
        strcpy(_s1, _T10P820MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q3 mtab");
        }
        for (long _i9304 = 0; _i9304 < _T10P820CQ3_N; _i9304++) {
            b = _T10P820CQ3[_i9304][0]; v = _T10P820CQ3[_i9304][1];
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
        { uint8_t _b9305[6];
        _b9305[0] = (uint8_t)((pay[10]));
        _b9305[1] = (uint8_t)((pay[11]));
        _b9305[2] = (uint8_t)((pay[84]));
        _b9305[3] = (uint8_t)((pay[85]));
        _b9305[4] = (uint8_t)((pay[86]));
        _b9305[5] = (uint8_t)((pay[87]));
        hex_of(_b9305, 6, _s0); }
        strcpy(_s1, _T10P820MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q4 mtab");
        }
        for (long _i9306 = 0; _i9306 < _T10P820CQ4_N; _i9306++) {
            b = _T10P820CQ4[_i9306][0]; v = _T10P820CQ4[_i9306][1];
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
        { uint8_t _b9307[6];
        _b9307[0] = (uint8_t)((pay[10]));
        _b9307[1] = (uint8_t)((pay[11]));
        _b9307[2] = (uint8_t)((pay[84]));
        _b9307[3] = (uint8_t)((pay[85]));
        _b9307[4] = (uint8_t)((pay[86]));
        _b9307[5] = (uint8_t)((pay[87]));
        hex_of(_b9307, 6, _s0); }
        strcpy(_s1, _T10P820MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q5 mtab");
        }
        for (long _i9308 = 0; _i9308 < _T10P820CQ5_N; _i9308++) {
            b = _T10P820CQ5[_i9308][0]; v = _T10P820CQ5[_i9308][1];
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
        { uint8_t _b9309[6];
        _b9309[0] = (uint8_t)((pay[10]));
        _b9309[1] = (uint8_t)((pay[11]));
        _b9309[2] = (uint8_t)((pay[84]));
        _b9309[3] = (uint8_t)((pay[85]));
        _b9309[4] = (uint8_t)((pay[86]));
        _b9309[5] = (uint8_t)((pay[87]));
        hex_of(_b9309, 6, _s0); }
        strcpy(_s1, _T10P820MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q6 mtab");
        }
        for (long _i9310 = 0; _i9310 < _T10P820CQ6_N; _i9310++) {
            b = _T10P820CQ6[_i9310][0]; v = _T10P820CQ6[_i9310][1];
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
        { uint8_t _b9311[6];
        _b9311[0] = (uint8_t)((pay[10]));
        _b9311[1] = (uint8_t)((pay[11]));
        _b9311[2] = (uint8_t)((pay[84]));
        _b9311[3] = (uint8_t)((pay[85]));
        _b9311[4] = (uint8_t)((pay[86]));
        _b9311[5] = (uint8_t)((pay[87]));
        hex_of(_b9311, 6, _s0); }
        strcpy(_s1, _T10P820MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q7 mtab");
        }
        for (long _i9312 = 0; _i9312 < _T10P820CQ7_N; _i9312++) {
            b = _T10P820CQ7[_i9312][0]; v = _T10P820CQ7[_i9312][1];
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
        { uint8_t _b9313[6];
        _b9313[0] = (uint8_t)((pay[10]));
        _b9313[1] = (uint8_t)((pay[11]));
        _b9313[2] = (uint8_t)((pay[84]));
        _b9313[3] = (uint8_t)((pay[85]));
        _b9313[4] = (uint8_t)((pay[86]));
        _b9313[5] = (uint8_t)((pay[87]));
        hex_of(_b9313, 6, _s0); }
        strcpy(_s1, _T10P820MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q8 mtab");
        }
        for (long _i9314 = 0; _i9314 < _T10P820CQ8_N; _i9314++) {
            b = _T10P820CQ8[_i9314][0]; v = _T10P820CQ8[_i9314][1];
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
        { uint8_t _b9315[6];
        _b9315[0] = (uint8_t)((pay[10]));
        _b9315[1] = (uint8_t)((pay[11]));
        _b9315[2] = (uint8_t)((pay[84]));
        _b9315[3] = (uint8_t)((pay[85]));
        _b9315[4] = (uint8_t)((pay[86]));
        _b9315[5] = (uint8_t)((pay[87]));
        hex_of(_b9315, 6, _s0); }
        strcpy(_s1, _T10P820MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q9 mtab");
        }
        for (long _i9316 = 0; _i9316 < _T10P820CQ9_N; _i9316++) {
            b = _T10P820CQ9[_i9316][0]; v = _T10P820CQ9[_i9316][1];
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
        { uint8_t _b9317[6];
        _b9317[0] = (uint8_t)((pay[10]));
        _b9317[1] = (uint8_t)((pay[11]));
        _b9317[2] = (uint8_t)((pay[84]));
        _b9317[3] = (uint8_t)((pay[85]));
        _b9317[4] = (uint8_t)((pay[86]));
        _b9317[5] = (uint8_t)((pay[87]));
        hex_of(_b9317, 6, _s0); }
        strcpy(_s1, _T10P820MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q10 mtab");
        }
        for (long _i9318 = 0; _i9318 < _T10P820CQ10_N; _i9318++) {
            b = _T10P820CQ10[_i9318][0]; v = _T10P820CQ10[_i9318][1];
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
        { uint8_t _b9319[6];
        _b9319[0] = (uint8_t)((pay[10]));
        _b9319[1] = (uint8_t)((pay[11]));
        _b9319[2] = (uint8_t)((pay[84]));
        _b9319[3] = (uint8_t)((pay[85]));
        _b9319[4] = (uint8_t)((pay[86]));
        _b9319[5] = (uint8_t)((pay[87]));
        hex_of(_b9319, 6, _s0); }
        strcpy(_s1, _T10P820MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q11 mtab");
        }
        for (long _i9320 = 0; _i9320 < _T10P820CQ11_N; _i9320++) {
            b = _T10P820CQ11[_i9320][0]; v = _T10P820CQ11[_i9320][1];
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
        { uint8_t _b9321[6];
        _b9321[0] = (uint8_t)((pay[10]));
        _b9321[1] = (uint8_t)((pay[11]));
        _b9321[2] = (uint8_t)((pay[84]));
        _b9321[3] = (uint8_t)((pay[85]));
        _b9321[4] = (uint8_t)((pay[86]));
        _b9321[5] = (uint8_t)((pay[87]));
        hex_of(_b9321, 6, _s0); }
        strcpy(_s1, _T10P820MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q12 mtab");
        }
        for (long _i9322 = 0; _i9322 < _T10P820CQ12_N; _i9322++) {
            b = _T10P820CQ12[_i9322][0]; v = _T10P820CQ12[_i9322][1];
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
        { uint8_t _b9323[6];
        _b9323[0] = (uint8_t)((pay[10]));
        _b9323[1] = (uint8_t)((pay[11]));
        _b9323[2] = (uint8_t)((pay[84]));
        _b9323[3] = (uint8_t)((pay[85]));
        _b9323[4] = (uint8_t)((pay[86]));
        _b9323[5] = (uint8_t)((pay[87]));
        hex_of(_b9323, 6, _s0); }
        strcpy(_s1, _T10P820MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q13 mtab");
        }
        for (long _i9324 = 0; _i9324 < _T10P820CQ13_N; _i9324++) {
            b = _T10P820CQ13[_i9324][0]; v = _T10P820CQ13[_i9324][1];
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
        { uint8_t _b9325[6];
        _b9325[0] = (uint8_t)((pay[10]));
        _b9325[1] = (uint8_t)((pay[11]));
        _b9325[2] = (uint8_t)((pay[84]));
        _b9325[3] = (uint8_t)((pay[85]));
        _b9325[4] = (uint8_t)((pay[86]));
        _b9325[5] = (uint8_t)((pay[87]));
        hex_of(_b9325, 6, _s0); }
        strcpy(_s1, _T10P820MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q14 mtab");
        }
        for (long _i9326 = 0; _i9326 < _T10P820CQ14_N; _i9326++) {
            b = _T10P820CQ14[_i9326][0]; v = _T10P820CQ14[_i9326][1];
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
        { uint8_t _b9327[6];
        _b9327[0] = (uint8_t)((pay[10]));
        _b9327[1] = (uint8_t)((pay[11]));
        _b9327[2] = (uint8_t)((pay[84]));
        _b9327[3] = (uint8_t)((pay[85]));
        _b9327[4] = (uint8_t)((pay[86]));
        _b9327[5] = (uint8_t)((pay[87]));
        hex_of(_b9327, 6, _s0); }
        strcpy(_s1, _T10P820MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q15 mtab");
        }
        for (long _i9328 = 0; _i9328 < _T10P820CQ15_N; _i9328++) {
            b = _T10P820CQ15[_i9328][0]; v = _T10P820CQ15[_i9328][1];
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
        { uint8_t _b9329[6];
        _b9329[0] = (uint8_t)((pay[10]));
        _b9329[1] = (uint8_t)((pay[11]));
        _b9329[2] = (uint8_t)((pay[84]));
        _b9329[3] = (uint8_t)((pay[85]));
        _b9329[4] = (uint8_t)((pay[86]));
        _b9329[5] = (uint8_t)((pay[87]));
        hex_of(_b9329, 6, _s0); }
        strcpy(_s1, _T10P820MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820Q16 mtab");
        }
        for (long _i9330 = 0; _i9330 < _T10P820CQ16_N; _i9330++) {
            b = _T10P820CQ16[_i9330][0]; v = _T10P820CQ16[_i9330][1];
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
        { uint8_t _b9331[6];
        _b9331[0] = (uint8_t)((pay[16]));
        _b9331[1] = (uint8_t)((pay[17]));
        _b9331[2] = (uint8_t)((pay[84]));
        _b9331[3] = (uint8_t)((pay[85]));
        _b9331[4] = (uint8_t)((pay[86]));
        _b9331[5] = (uint8_t)((pay[87]));
        hex_of(_b9331, 6, _s0); }
        strcpy(_s1, _T10P820MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820R mtab");
        }
        { uint8_t _b9332[10];
        _b9332[0] = (uint8_t)((pay[0]));
        _b9332[1] = (uint8_t)((pay[1]));
        _b9332[2] = (uint8_t)((pay[10]));
        _b9332[3] = (uint8_t)((pay[11]));
        _b9332[4] = (uint8_t)((pay[12]));
        _b9332[5] = (uint8_t)((pay[13]));
        _b9332[6] = (uint8_t)((pay[80]));
        _b9332[7] = (uint8_t)((pay[81]));
        _b9332[8] = (uint8_t)((pay[82]));
        _b9332[9] = (uint8_t)((pay[83]));
        hex_of(_b9332, 10, _s0); }
        strcpy(_s1, _T10P820RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820R rtab");
        }
        for (long _i9333 = 0; _i9333 < _T10P820CR_N; _i9333++) {
            b = _T10P820CR[_i9333][0]; v = _T10P820CR[_i9333][1];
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
        { uint8_t _b9334[9];
        _b9334[0] = (uint8_t)((pay[24]));
        _b9334[1] = (uint8_t)((pay[25]));
        _b9334[2] = (uint8_t)((pay[26]));
        _b9334[3] = (uint8_t)((pay[27]));
        _b9334[4] = (uint8_t)((pay[28]));
        _b9334[5] = (uint8_t)((pay[84]));
        _b9334[6] = (uint8_t)((pay[85]));
        _b9334[7] = (uint8_t)((pay[86]));
        _b9334[8] = (uint8_t)((pay[87]));
        hex_of(_b9334, 9, _s0); }
        strcpy(_s1, _T10P821MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821A mtab");
        }
        for (long _i9335 = 0; _i9335 < _T10P821CA_N; _i9335++) {
            b = _T10P821CA[_i9335][0]; v = _T10P821CA[_i9335][1];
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
        { uint8_t _b9336[5];
        _b9336[0] = (uint8_t)((pay[24]));
        _b9336[1] = (uint8_t)((pay[88]));
        _b9336[2] = (uint8_t)((pay[89]));
        _b9336[3] = (uint8_t)((pay[90]));
        _b9336[4] = (uint8_t)((pay[91]));
        hex_of(_b9336, 5, _s0); }
        strcpy(_s1, _T10P821MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821C mtab");
        }
        for (long _i9337 = 0; _i9337 < _T10P821CC_N; _i9337++) {
            b = _T10P821CC[_i9337][0]; v = _T10P821CC[_i9337][1];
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
        { uint8_t _b9338[7];
        _b9338[0] = (uint8_t)((pay[32]));
        _b9338[1] = (uint8_t)((pay[33]));
        _b9338[2] = (uint8_t)((pay[34]));
        _b9338[3] = (uint8_t)((pay[84]));
        _b9338[4] = (uint8_t)((pay[85]));
        _b9338[5] = (uint8_t)((pay[86]));
        _b9338[6] = (uint8_t)((pay[87]));
        hex_of(_b9338, 7, _s0); }
        strcpy(_s1, _T10P821MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821Q mtab");
        }
        { uint8_t _b9339[4];
        _b9339[0] = (uint8_t)((pay[88]));
        _b9339[1] = (uint8_t)((pay[89]));
        _b9339[2] = (uint8_t)((pay[90]));
        _b9339[3] = (uint8_t)((pay[91]));
        hex_of(_b9339, 4, _s0); }
        strcpy(_s1, _T10P821RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821Q rtab");
        }
        for (long _i9340 = 0; _i9340 < _T10P821CQ_N; _i9340++) {
            b = _T10P821CQ[_i9340][0]; v = _T10P821CQ[_i9340][1];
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
        { uint8_t _b9341[11];
        _b9341[0] = (uint8_t)((pay[0]));
        _b9341[1] = (uint8_t)((pay[1]));
        _b9341[2] = (uint8_t)((pay[2]));
        _b9341[3] = (uint8_t)((pay[15]));
        _b9341[4] = (uint8_t)((pay[22]));
        _b9341[5] = (uint8_t)((pay[23]));
        _b9341[6] = (uint8_t)((pay[39]));
        _b9341[7] = (uint8_t)((pay[84]));
        _b9341[8] = (uint8_t)((pay[85]));
        _b9341[9] = (uint8_t)((pay[86]));
        _b9341[10] = (uint8_t)((pay[87]));
        hex_of(_b9341, 11, _s0); }
        strcpy(_s1, _T10P821MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821R mtab");
        }
        { uint8_t _b9342[7];
        _b9342[0] = (uint8_t)((pay[32]));
        _b9342[1] = (uint8_t)((pay[33]));
        _b9342[2] = (uint8_t)((pay[34]));
        _b9342[3] = (uint8_t)((pay[80]));
        _b9342[4] = (uint8_t)((pay[81]));
        _b9342[5] = (uint8_t)((pay[82]));
        _b9342[6] = (uint8_t)((pay[83]));
        hex_of(_b9342, 7, _s0); }
        strcpy(_s1, _T10P821RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821R rtab");
        }
        for (long _i9343 = 0; _i9343 < _T10P821CR_N; _i9343++) {
            b = _T10P821CR[_i9343][0]; v = _T10P821CR[_i9343][1];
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
        { uint8_t _b9344[10];
        _b9344[0] = (uint8_t)((pay[44]));
        _b9344[1] = (uint8_t)((pay[45]));
        _b9344[2] = (uint8_t)((pay[46]));
        _b9344[3] = (uint8_t)((pay[47]));
        _b9344[4] = (uint8_t)((pay[48]));
        _b9344[5] = (uint8_t)((pay[49]));
        _b9344[6] = (uint8_t)((pay[84]));
        _b9344[7] = (uint8_t)((pay[85]));
        _b9344[8] = (uint8_t)((pay[86]));
        _b9344[9] = (uint8_t)((pay[87]));
        hex_of(_b9344, 10, _s0); }
        strcpy(_s1, _T10P822MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822A mtab");
        }
        for (long _i9345 = 0; _i9345 < _T10P822CA_N; _i9345++) {
            b = _T10P822CA[_i9345][0]; v = _T10P822CA[_i9345][1];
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
        { uint8_t _b9346[4];
        _b9346[0] = (uint8_t)((pay[88]));
        _b9346[1] = (uint8_t)((pay[89]));
        _b9346[2] = (uint8_t)((pay[90]));
        _b9346[3] = (uint8_t)((pay[91]));
        hex_of(_b9346, 4, _s0); }
        strcpy(_s1, _T10P822MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822C mtab");
        }
        for (long _i9347 = 0; _i9347 < _T10P822CC_N; _i9347++) {
            b = _T10P822CC[_i9347][0]; v = _T10P822CC[_i9347][1];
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
        { uint8_t _b9348[8];
        _b9348[0] = (uint8_t)((pay[52]));
        _b9348[1] = (uint8_t)((pay[53]));
        _b9348[2] = (uint8_t)((pay[54]));
        _b9348[3] = (uint8_t)((pay[55]));
        _b9348[4] = (uint8_t)((pay[84]));
        _b9348[5] = (uint8_t)((pay[85]));
        _b9348[6] = (uint8_t)((pay[86]));
        _b9348[7] = (uint8_t)((pay[87]));
        hex_of(_b9348, 8, _s0); }
        strcpy(_s1, _T10P822MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822Q mtab");
        }
        { uint8_t _b9349[4];
        _b9349[0] = (uint8_t)((pay[88]));
        _b9349[1] = (uint8_t)((pay[89]));
        _b9349[2] = (uint8_t)((pay[90]));
        _b9349[3] = (uint8_t)((pay[91]));
        hex_of(_b9349, 4, _s0); }
        strcpy(_s1, _T10P822RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822Q rtab");
        }
        for (long _i9350 = 0; _i9350 < _T10P822CQ_N; _i9350++) {
            b = _T10P822CQ[_i9350][0]; v = _T10P822CQ[_i9350][1];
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
        { uint8_t _b9351[7];
        _b9351[0] = (uint8_t)((pay[56]));
        _b9351[1] = (uint8_t)((pay[57]));
        _b9351[2] = (uint8_t)((pay[58]));
        _b9351[3] = (uint8_t)((pay[84]));
        _b9351[4] = (uint8_t)((pay[85]));
        _b9351[5] = (uint8_t)((pay[86]));
        _b9351[6] = (uint8_t)((pay[87]));
        hex_of(_b9351, 7, _s0); }
        strcpy(_s1, _T10P822MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822R mtab");
        }
        { uint8_t _b9352[8];
        _b9352[0] = (uint8_t)((pay[52]));
        _b9352[1] = (uint8_t)((pay[53]));
        _b9352[2] = (uint8_t)((pay[54]));
        _b9352[3] = (uint8_t)((pay[55]));
        _b9352[4] = (uint8_t)((pay[80]));
        _b9352[5] = (uint8_t)((pay[81]));
        _b9352[6] = (uint8_t)((pay[82]));
        _b9352[7] = (uint8_t)((pay[83]));
        hex_of(_b9352, 8, _s0); }
        strcpy(_s1, _T10P822RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P822R rtab");
        }
        for (long _i9353 = 0; _i9353 < _T10P822CR_N; _i9353++) {
            b = _T10P822CR[_i9353][0]; v = _T10P822CR[_i9353][1];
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
        { uint8_t _b9354[6];
        _b9354[0] = (uint8_t)((pay[10]));
        _b9354[1] = (uint8_t)((pay[11]));
        _b9354[2] = (uint8_t)((pay[84]));
        _b9354[3] = (uint8_t)((pay[85]));
        _b9354[4] = (uint8_t)((pay[86]));
        _b9354[5] = (uint8_t)((pay[87]));
        hex_of(_b9354, 6, _s0); }
        strcpy(_s1, _T10P823MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823A mtab");
        }
        for (long _i9355 = 0; _i9355 < _T10P823CA_N; _i9355++) {
            b = _T10P823CA[_i9355][0]; v = _T10P823CA[_i9355][1];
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
        { uint8_t _b9356[6];
        _b9356[0] = (uint8_t)((pay[10]));
        _b9356[1] = (uint8_t)((pay[11]));
        _b9356[2] = (uint8_t)((pay[84]));
        _b9356[3] = (uint8_t)((pay[85]));
        _b9356[4] = (uint8_t)((pay[86]));
        _b9356[5] = (uint8_t)((pay[87]));
        hex_of(_b9356, 6, _s0); }
        strcpy(_s1, _T10P823MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823A2 mtab");
        }
        for (long _i9357 = 0; _i9357 < _T10P823CA2_N; _i9357++) {
            b = _T10P823CA2[_i9357][0]; v = _T10P823CA2[_i9357][1];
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
        { uint8_t _b9358[6];
        _b9358[0] = (uint8_t)((pay[10]));
        _b9358[1] = (uint8_t)((pay[11]));
        _b9358[2] = (uint8_t)((pay[84]));
        _b9358[3] = (uint8_t)((pay[85]));
        _b9358[4] = (uint8_t)((pay[86]));
        _b9358[5] = (uint8_t)((pay[87]));
        hex_of(_b9358, 6, _s0); }
        strcpy(_s1, _T10P823MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823A3 mtab");
        }
        for (long _i9359 = 0; _i9359 < _T10P823CA3_N; _i9359++) {
            b = _T10P823CA3[_i9359][0]; v = _T10P823CA3[_i9359][1];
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
        { uint8_t _b9360[6];
        _b9360[0] = (uint8_t)((pay[10]));
        _b9360[1] = (uint8_t)((pay[11]));
        _b9360[2] = (uint8_t)((pay[84]));
        _b9360[3] = (uint8_t)((pay[85]));
        _b9360[4] = (uint8_t)((pay[86]));
        _b9360[5] = (uint8_t)((pay[87]));
        hex_of(_b9360, 6, _s0); }
        strcpy(_s1, _T10P823MA4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823A4 mtab");
        }
        for (long _i9361 = 0; _i9361 < _T10P823CA4_N; _i9361++) {
            b = _T10P823CA4[_i9361][0]; v = _T10P823CA4[_i9361][1];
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
        { uint8_t _b9362[4];
        _b9362[0] = (uint8_t)((pay[88]));
        _b9362[1] = (uint8_t)((pay[89]));
        _b9362[2] = (uint8_t)((pay[90]));
        _b9362[3] = (uint8_t)((pay[91]));
        hex_of(_b9362, 4, _s0); }
        strcpy(_s1, _T10P823MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823C mtab");
        }
        for (long _i9363 = 0; _i9363 < _T10P823CC_N; _i9363++) {
            b = _T10P823CC[_i9363][0]; v = _T10P823CC[_i9363][1];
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
        { uint8_t _b9364[7];
        _b9364[0] = (uint8_t)((pay[12]));
        _b9364[1] = (uint8_t)((pay[13]));
        _b9364[2] = (uint8_t)((pay[14]));
        _b9364[3] = (uint8_t)((pay[84]));
        _b9364[4] = (uint8_t)((pay[85]));
        _b9364[5] = (uint8_t)((pay[86]));
        _b9364[6] = (uint8_t)((pay[87]));
        hex_of(_b9364, 7, _s0); }
        strcpy(_s1, _T10P823MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823Q mtab");
        }
        { uint8_t _b9365[4];
        _b9365[0] = (uint8_t)((pay[88]));
        _b9365[1] = (uint8_t)((pay[89]));
        _b9365[2] = (uint8_t)((pay[90]));
        _b9365[3] = (uint8_t)((pay[91]));
        hex_of(_b9365, 4, _s0); }
        strcpy(_s1, _T10P823RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823Q rtab");
        }
        for (long _i9366 = 0; _i9366 < _T10P823CQ_N; _i9366++) {
            b = _T10P823CQ[_i9366][0]; v = _T10P823CQ[_i9366][1];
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
        { uint8_t _b9367[10];
        _b9367[0] = (uint8_t)((pay[20]));
        _b9367[1] = (uint8_t)((pay[21]));
        _b9367[2] = (uint8_t)((pay[22]));
        _b9367[3] = (uint8_t)((pay[23]));
        _b9367[4] = (uint8_t)((pay[24]));
        _b9367[5] = (uint8_t)((pay[25]));
        _b9367[6] = (uint8_t)((pay[84]));
        _b9367[7] = (uint8_t)((pay[85]));
        _b9367[8] = (uint8_t)((pay[86]));
        _b9367[9] = (uint8_t)((pay[87]));
        hex_of(_b9367, 10, _s0); }
        strcpy(_s1, _T10P823MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823R mtab");
        }
        { uint8_t _b9368[7];
        _b9368[0] = (uint8_t)((pay[12]));
        _b9368[1] = (uint8_t)((pay[13]));
        _b9368[2] = (uint8_t)((pay[14]));
        _b9368[3] = (uint8_t)((pay[80]));
        _b9368[4] = (uint8_t)((pay[81]));
        _b9368[5] = (uint8_t)((pay[82]));
        _b9368[6] = (uint8_t)((pay[83]));
        hex_of(_b9368, 7, _s0); }
        strcpy(_s1, _T10P823RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P823R rtab");
        }
        for (long _i9369 = 0; _i9369 < _T10P823CR_N; _i9369++) {
            b = _T10P823CR[_i9369][0]; v = _T10P823CR[_i9369][1];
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
        { uint8_t _b9370[8];
        _b9370[0] = (uint8_t)((pay[32]));
        _b9370[1] = (uint8_t)((pay[33]));
        _b9370[2] = (uint8_t)((pay[34]));
        _b9370[3] = (uint8_t)((pay[35]));
        _b9370[4] = (uint8_t)((pay[84]));
        _b9370[5] = (uint8_t)((pay[85]));
        _b9370[6] = (uint8_t)((pay[86]));
        _b9370[7] = (uint8_t)((pay[87]));
        hex_of(_b9370, 8, _s0); }
        strcpy(_s1, _T10P824MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824A mtab");
        }
        for (long _i9371 = 0; _i9371 < _T10P824CA_N; _i9371++) {
            b = _T10P824CA[_i9371][0]; v = _T10P824CA[_i9371][1];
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
        { uint8_t _b9372[4];
        _b9372[0] = (uint8_t)((pay[88]));
        _b9372[1] = (uint8_t)((pay[89]));
        _b9372[2] = (uint8_t)((pay[90]));
        _b9372[3] = (uint8_t)((pay[91]));
        hex_of(_b9372, 4, _s0); }
        strcpy(_s1, _T10P824MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824C mtab");
        }
        for (long _i9373 = 0; _i9373 < _T10P824CC_N; _i9373++) {
            b = _T10P824CC[_i9373][0]; v = _T10P824CC[_i9373][1];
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
        { uint8_t _b9374[8];
        _b9374[0] = (uint8_t)((pay[32]));
        _b9374[1] = (uint8_t)((pay[33]));
        _b9374[2] = (uint8_t)((pay[34]));
        _b9374[3] = (uint8_t)((pay[39]));
        _b9374[4] = (uint8_t)((pay[84]));
        _b9374[5] = (uint8_t)((pay[85]));
        _b9374[6] = (uint8_t)((pay[86]));
        _b9374[7] = (uint8_t)((pay[87]));
        hex_of(_b9374, 8, _s0); }
        strcpy(_s1, _T10P824MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824Q mtab");
        }
        { uint8_t _b9375[4];
        _b9375[0] = (uint8_t)((pay[88]));
        _b9375[1] = (uint8_t)((pay[89]));
        _b9375[2] = (uint8_t)((pay[90]));
        _b9375[3] = (uint8_t)((pay[91]));
        hex_of(_b9375, 4, _s0); }
        strcpy(_s1, _T10P824RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824Q rtab");
        }
        for (long _i9376 = 0; _i9376 < _T10P824CQ_N; _i9376++) {
            b = _T10P824CQ[_i9376][0]; v = _T10P824CQ[_i9376][1];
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
        { uint8_t _b9377[8];
        _b9377[0] = (uint8_t)((pay[44]));
        _b9377[1] = (uint8_t)((pay[45]));
        _b9377[2] = (uint8_t)((pay[46]));
        _b9377[3] = (uint8_t)((pay[47]));
        _b9377[4] = (uint8_t)((pay[84]));
        _b9377[5] = (uint8_t)((pay[85]));
        _b9377[6] = (uint8_t)((pay[86]));
        _b9377[7] = (uint8_t)((pay[87]));
        hex_of(_b9377, 8, _s0); }
        strcpy(_s1, _T10P824MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824R mtab");
        }
        { uint8_t _b9378[7];
        _b9378[0] = (uint8_t)((pay[36]));
        _b9378[1] = (uint8_t)((pay[37]));
        _b9378[2] = (uint8_t)((pay[38]));
        _b9378[3] = (uint8_t)((pay[80]));
        _b9378[4] = (uint8_t)((pay[81]));
        _b9378[5] = (uint8_t)((pay[82]));
        _b9378[6] = (uint8_t)((pay[83]));
        hex_of(_b9378, 7, _s0); }
        strcpy(_s1, _T10P824RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P824R rtab");
        }
        for (long _i9379 = 0; _i9379 < _T10P824CR_N; _i9379++) {
            b = _T10P824CR[_i9379][0]; v = _T10P824CR[_i9379][1];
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
        { uint8_t _b9380[6];
        _b9380[0] = (uint8_t)((pay[52]));
        _b9380[1] = (uint8_t)((pay[53]));
        _b9380[2] = (uint8_t)((pay[84]));
        _b9380[3] = (uint8_t)((pay[85]));
        _b9380[4] = (uint8_t)((pay[86]));
        _b9380[5] = (uint8_t)((pay[87]));
        hex_of(_b9380, 6, _s0); }
        strcpy(_s1, _T10P825MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825A mtab");
        }
        for (long _i9381 = 0; _i9381 < _T10P825CA_N; _i9381++) {
            b = _T10P825CA[_i9381][0]; v = _T10P825CA[_i9381][1];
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
        { uint8_t _b9382[5];
        _b9382[0] = (uint8_t)((pay[52]));
        _b9382[1] = (uint8_t)((pay[88]));
        _b9382[2] = (uint8_t)((pay[89]));
        _b9382[3] = (uint8_t)((pay[90]));
        _b9382[4] = (uint8_t)((pay[91]));
        hex_of(_b9382, 5, _s0); }
        strcpy(_s1, _T10P825MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825C mtab");
        }
        for (long _i9383 = 0; _i9383 < _T10P825CC_N; _i9383++) {
            b = _T10P825CC[_i9383][0]; v = _T10P825CC[_i9383][1];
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
        { uint8_t _b9384[7];
        _b9384[0] = (uint8_t)((pay[56]));
        _b9384[1] = (uint8_t)((pay[57]));
        _b9384[2] = (uint8_t)((pay[59]));
        _b9384[3] = (uint8_t)((pay[84]));
        _b9384[4] = (uint8_t)((pay[85]));
        _b9384[5] = (uint8_t)((pay[86]));
        _b9384[6] = (uint8_t)((pay[87]));
        hex_of(_b9384, 7, _s0); }
        strcpy(_s1, _T10P825MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825Q mtab");
        }
        { uint8_t _b9385[4];
        _b9385[0] = (uint8_t)((pay[88]));
        _b9385[1] = (uint8_t)((pay[89]));
        _b9385[2] = (uint8_t)((pay[90]));
        _b9385[3] = (uint8_t)((pay[91]));
        hex_of(_b9385, 4, _s0); }
        strcpy(_s1, _T10P825RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825Q rtab");
        }
        for (long _i9386 = 0; _i9386 < _T10P825CQ_N; _i9386++) {
            b = _T10P825CQ[_i9386][0]; v = _T10P825CQ[_i9386][1];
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
        { uint8_t _b9387[11];
        _b9387[0] = (uint8_t)((pay[0]));
        _b9387[1] = (uint8_t)((pay[1]));
        _b9387[2] = (uint8_t)((pay[10]));
        _b9387[3] = (uint8_t)((pay[11]));
        _b9387[4] = (uint8_t)((pay[12]));
        _b9387[5] = (uint8_t)((pay[13]));
        _b9387[6] = (uint8_t)((pay[14]));
        _b9387[7] = (uint8_t)((pay[80]));
        _b9387[8] = (uint8_t)((pay[81]));
        _b9387[9] = (uint8_t)((pay[82]));
        _b9387[10] = (uint8_t)((pay[83]));
        hex_of(_b9387, 11, _s0); }
        strcpy(_s1, _T10P825MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825R mtab");
        }
        { uint8_t _b9388[7];
        _b9388[0] = (uint8_t)((pay[56]));
        _b9388[1] = (uint8_t)((pay[57]));
        _b9388[2] = (uint8_t)((pay[59]));
        _b9388[3] = (uint8_t)((pay[84]));
        _b9388[4] = (uint8_t)((pay[85]));
        _b9388[5] = (uint8_t)((pay[86]));
        _b9388[6] = (uint8_t)((pay[87]));
        hex_of(_b9388, 7, _s0); }
        strcpy(_s1, _T10P825RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P825R rtab");
        }
        for (long _i9389 = 0; _i9389 < _T10P825CR_N; _i9389++) {
            b = _T10P825CR[_i9389][0]; v = _T10P825CR[_i9389][1];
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
        { uint8_t _b9390[6];
        _b9390[0] = (uint8_t)((pay[12]));
        _b9390[1] = (uint8_t)((pay[13]));
        _b9390[2] = (uint8_t)((pay[84]));
        _b9390[3] = (uint8_t)((pay[85]));
        _b9390[4] = (uint8_t)((pay[86]));
        _b9390[5] = (uint8_t)((pay[87]));
        hex_of(_b9390, 6, _s0); }
        strcpy(_s1, _T10P826MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826A mtab");
        }
        for (long _i9391 = 0; _i9391 < _T10P826CA_N; _i9391++) {
            b = _T10P826CA[_i9391][0]; v = _T10P826CA[_i9391][1];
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
        { uint8_t _b9392[4];
        _b9392[0] = (uint8_t)((pay[88]));
        _b9392[1] = (uint8_t)((pay[89]));
        _b9392[2] = (uint8_t)((pay[90]));
        _b9392[3] = (uint8_t)((pay[91]));
        hex_of(_b9392, 4, _s0); }
        strcpy(_s1, _T10P826MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826C mtab");
        }
        for (long _i9393 = 0; _i9393 < _T10P826CC_N; _i9393++) {
            b = _T10P826CC[_i9393][0]; v = _T10P826CC[_i9393][1];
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
        { uint8_t _b9394[6];
        _b9394[0] = (uint8_t)((pay[24]));
        _b9394[1] = (uint8_t)((pay[25]));
        _b9394[2] = (uint8_t)((pay[84]));
        _b9394[3] = (uint8_t)((pay[85]));
        _b9394[4] = (uint8_t)((pay[86]));
        _b9394[5] = (uint8_t)((pay[87]));
        hex_of(_b9394, 6, _s0); }
        strcpy(_s1, _T10P826MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826Q mtab");
        }
        { uint8_t _b9395[4];
        _b9395[0] = (uint8_t)((pay[88]));
        _b9395[1] = (uint8_t)((pay[89]));
        _b9395[2] = (uint8_t)((pay[90]));
        _b9395[3] = (uint8_t)((pay[91]));
        hex_of(_b9395, 4, _s0); }
        strcpy(_s1, _T10P826RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826Q rtab");
        }
        for (long _i9396 = 0; _i9396 < _T10P826CQ_N; _i9396++) {
            b = _T10P826CQ[_i9396][0]; v = _T10P826CQ[_i9396][1];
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
        { uint8_t _b9397[9];
        _b9397[0] = (uint8_t)((pay[32]));
        _b9397[1] = (uint8_t)((pay[33]));
        _b9397[2] = (uint8_t)((pay[34]));
        _b9397[3] = (uint8_t)((pay[35]));
        _b9397[4] = (uint8_t)((pay[36]));
        _b9397[5] = (uint8_t)((pay[80]));
        _b9397[6] = (uint8_t)((pay[81]));
        _b9397[7] = (uint8_t)((pay[82]));
        _b9397[8] = (uint8_t)((pay[83]));
        hex_of(_b9397, 9, _s0); }
        strcpy(_s1, _T10P826MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826R mtab");
        }
        { uint8_t _b9398[6];
        _b9398[0] = (uint8_t)((pay[24]));
        _b9398[1] = (uint8_t)((pay[25]));
        _b9398[2] = (uint8_t)((pay[84]));
        _b9398[3] = (uint8_t)((pay[85]));
        _b9398[4] = (uint8_t)((pay[86]));
        _b9398[5] = (uint8_t)((pay[87]));
        hex_of(_b9398, 6, _s0); }
        strcpy(_s1, _T10P826RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P826R rtab");
        }
        for (long _i9399 = 0; _i9399 < _T10P826CR_N; _i9399++) {
            b = _T10P826CR[_i9399][0]; v = _T10P826CR[_i9399][1];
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
        { uint8_t _b9400[8];
        _b9400[0] = (uint8_t)((pay[32]));
        _b9400[1] = (uint8_t)((pay[33]));
        _b9400[2] = (uint8_t)((pay[34]));
        _b9400[3] = (uint8_t)((pay[39]));
        _b9400[4] = (uint8_t)((pay[84]));
        _b9400[5] = (uint8_t)((pay[85]));
        _b9400[6] = (uint8_t)((pay[86]));
        _b9400[7] = (uint8_t)((pay[87]));
        hex_of(_b9400, 8, _s0); }
        strcpy(_s1, _T10P827MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827A mtab");
        }
        for (long _i9401 = 0; _i9401 < _T10P827CA_N; _i9401++) {
            b = _T10P827CA[_i9401][0]; v = _T10P827CA[_i9401][1];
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
        { uint8_t _b9402[5];
        _b9402[0] = (uint8_t)((pay[38]));
        _b9402[1] = (uint8_t)((pay[88]));
        _b9402[2] = (uint8_t)((pay[89]));
        _b9402[3] = (uint8_t)((pay[90]));
        _b9402[4] = (uint8_t)((pay[91]));
        hex_of(_b9402, 5, _s0); }
        strcpy(_s1, _T10P827MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827C mtab");
        }
        for (long _i9403 = 0; _i9403 < _T10P827CC_N; _i9403++) {
            b = _T10P827CC[_i9403][0]; v = _T10P827CC[_i9403][1];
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
        { uint8_t _b9404[10];
        _b9404[0] = (uint8_t)((pay[44]));
        _b9404[1] = (uint8_t)((pay[45]));
        _b9404[2] = (uint8_t)((pay[46]));
        _b9404[3] = (uint8_t)((pay[47]));
        _b9404[4] = (uint8_t)((pay[48]));
        _b9404[5] = (uint8_t)((pay[49]));
        _b9404[6] = (uint8_t)((pay[84]));
        _b9404[7] = (uint8_t)((pay[85]));
        _b9404[8] = (uint8_t)((pay[86]));
        _b9404[9] = (uint8_t)((pay[87]));
        hex_of(_b9404, 10, _s0); }
        strcpy(_s1, _T10P827MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827Q mtab");
        }
        { uint8_t _b9405[4];
        _b9405[0] = (uint8_t)((pay[88]));
        _b9405[1] = (uint8_t)((pay[89]));
        _b9405[2] = (uint8_t)((pay[90]));
        _b9405[3] = (uint8_t)((pay[91]));
        hex_of(_b9405, 4, _s0); }
        strcpy(_s1, _T10P827RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827Q rtab");
        }
        for (long _i9406 = 0; _i9406 < _T10P827CQ_N; _i9406++) {
            b = _T10P827CQ[_i9406][0]; v = _T10P827CQ[_i9406][1];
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
        { uint8_t _b9407[8];
        _b9407[0] = (uint8_t)((pay[52]));
        _b9407[1] = (uint8_t)((pay[53]));
        _b9407[2] = (uint8_t)((pay[54]));
        _b9407[3] = (uint8_t)((pay[55]));
        _b9407[4] = (uint8_t)((pay[84]));
        _b9407[5] = (uint8_t)((pay[85]));
        _b9407[6] = (uint8_t)((pay[86]));
        _b9407[7] = (uint8_t)((pay[87]));
        hex_of(_b9407, 8, _s0); }
        strcpy(_s1, _T10P827MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827R mtab");
        }
        { uint8_t _b9408[10];
        _b9408[0] = (uint8_t)((pay[44]));
        _b9408[1] = (uint8_t)((pay[45]));
        _b9408[2] = (uint8_t)((pay[46]));
        _b9408[3] = (uint8_t)((pay[47]));
        _b9408[4] = (uint8_t)((pay[48]));
        _b9408[5] = (uint8_t)((pay[49]));
        _b9408[6] = (uint8_t)((pay[80]));
        _b9408[7] = (uint8_t)((pay[81]));
        _b9408[8] = (uint8_t)((pay[82]));
        _b9408[9] = (uint8_t)((pay[83]));
        hex_of(_b9408, 10, _s0); }
        strcpy(_s1, _T10P827RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P827R rtab");
        }
        for (long _i9409 = 0; _i9409 < _T10P827CR_N; _i9409++) {
            b = _T10P827CR[_i9409][0]; v = _T10P827CR[_i9409][1];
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
        { uint8_t _b9410[8];
        _b9410[0] = (uint8_t)((pay[56]));
        _b9410[1] = (uint8_t)((pay[57]));
        _b9410[2] = (uint8_t)((pay[58]));
        _b9410[3] = (uint8_t)((pay[59]));
        _b9410[4] = (uint8_t)((pay[84]));
        _b9410[5] = (uint8_t)((pay[85]));
        _b9410[6] = (uint8_t)((pay[86]));
        _b9410[7] = (uint8_t)((pay[87]));
        hex_of(_b9410, 8, _s0); }
        strcpy(_s1, _T10P828MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828A mtab");
        }
        for (long _i9411 = 0; _i9411 < _T10P828CA_N; _i9411++) {
            b = _T10P828CA[_i9411][0]; v = _T10P828CA[_i9411][1];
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
        { uint8_t _b9412[4];
        _b9412[0] = (uint8_t)((pay[88]));
        _b9412[1] = (uint8_t)((pay[89]));
        _b9412[2] = (uint8_t)((pay[90]));
        _b9412[3] = (uint8_t)((pay[91]));
        hex_of(_b9412, 4, _s0); }
        strcpy(_s1, _T10P828MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828C mtab");
        }
        for (long _i9413 = 0; _i9413 < _T10P828CC_N; _i9413++) {
            b = _T10P828CC[_i9413][0]; v = _T10P828CC[_i9413][1];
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
        { uint8_t _b9414[6];
        _b9414[0] = (uint8_t)((pay[10]));
        _b9414[1] = (uint8_t)((pay[11]));
        _b9414[2] = (uint8_t)((pay[84]));
        _b9414[3] = (uint8_t)((pay[85]));
        _b9414[4] = (uint8_t)((pay[86]));
        _b9414[5] = (uint8_t)((pay[87]));
        hex_of(_b9414, 6, _s0); }
        strcpy(_s1, _T10P828MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q mtab");
        }
        for (long _i9415 = 0; _i9415 < _T10P828CQ_N; _i9415++) {
            b = _T10P828CQ[_i9415][0]; v = _T10P828CQ[_i9415][1];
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
        { uint8_t _b9416[6];
        _b9416[0] = (uint8_t)((pay[10]));
        _b9416[1] = (uint8_t)((pay[11]));
        _b9416[2] = (uint8_t)((pay[84]));
        _b9416[3] = (uint8_t)((pay[85]));
        _b9416[4] = (uint8_t)((pay[86]));
        _b9416[5] = (uint8_t)((pay[87]));
        hex_of(_b9416, 6, _s0); }
        strcpy(_s1, _T10P828MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q2 mtab");
        }
        for (long _i9417 = 0; _i9417 < _T10P828CQ2_N; _i9417++) {
            b = _T10P828CQ2[_i9417][0]; v = _T10P828CQ2[_i9417][1];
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
        { uint8_t _b9418[6];
        _b9418[0] = (uint8_t)((pay[10]));
        _b9418[1] = (uint8_t)((pay[11]));
        _b9418[2] = (uint8_t)((pay[84]));
        _b9418[3] = (uint8_t)((pay[85]));
        _b9418[4] = (uint8_t)((pay[86]));
        _b9418[5] = (uint8_t)((pay[87]));
        hex_of(_b9418, 6, _s0); }
        strcpy(_s1, _T10P828MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q3 mtab");
        }
        for (long _i9419 = 0; _i9419 < _T10P828CQ3_N; _i9419++) {
            b = _T10P828CQ3[_i9419][0]; v = _T10P828CQ3[_i9419][1];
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
        { uint8_t _b9420[6];
        _b9420[0] = (uint8_t)((pay[10]));
        _b9420[1] = (uint8_t)((pay[11]));
        _b9420[2] = (uint8_t)((pay[84]));
        _b9420[3] = (uint8_t)((pay[85]));
        _b9420[4] = (uint8_t)((pay[86]));
        _b9420[5] = (uint8_t)((pay[87]));
        hex_of(_b9420, 6, _s0); }
        strcpy(_s1, _T10P828MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q4 mtab");
        }
        for (long _i9421 = 0; _i9421 < _T10P828CQ4_N; _i9421++) {
            b = _T10P828CQ4[_i9421][0]; v = _T10P828CQ4[_i9421][1];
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
        { uint8_t _b9422[6];
        _b9422[0] = (uint8_t)((pay[10]));
        _b9422[1] = (uint8_t)((pay[11]));
        _b9422[2] = (uint8_t)((pay[84]));
        _b9422[3] = (uint8_t)((pay[85]));
        _b9422[4] = (uint8_t)((pay[86]));
        _b9422[5] = (uint8_t)((pay[87]));
        hex_of(_b9422, 6, _s0); }
        strcpy(_s1, _T10P828MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q5 mtab");
        }
        for (long _i9423 = 0; _i9423 < _T10P828CQ5_N; _i9423++) {
            b = _T10P828CQ5[_i9423][0]; v = _T10P828CQ5[_i9423][1];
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
        { uint8_t _b9424[6];
        _b9424[0] = (uint8_t)((pay[10]));
        _b9424[1] = (uint8_t)((pay[11]));
        _b9424[2] = (uint8_t)((pay[84]));
        _b9424[3] = (uint8_t)((pay[85]));
        _b9424[4] = (uint8_t)((pay[86]));
        _b9424[5] = (uint8_t)((pay[87]));
        hex_of(_b9424, 6, _s0); }
        strcpy(_s1, _T10P828MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q6 mtab");
        }
        for (long _i9425 = 0; _i9425 < _T10P828CQ6_N; _i9425++) {
            b = _T10P828CQ6[_i9425][0]; v = _T10P828CQ6[_i9425][1];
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
        { uint8_t _b9426[6];
        _b9426[0] = (uint8_t)((pay[10]));
        _b9426[1] = (uint8_t)((pay[11]));
        _b9426[2] = (uint8_t)((pay[84]));
        _b9426[3] = (uint8_t)((pay[85]));
        _b9426[4] = (uint8_t)((pay[86]));
        _b9426[5] = (uint8_t)((pay[87]));
        hex_of(_b9426, 6, _s0); }
        strcpy(_s1, _T10P828MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q7 mtab");
        }
        for (long _i9427 = 0; _i9427 < _T10P828CQ7_N; _i9427++) {
            b = _T10P828CQ7[_i9427][0]; v = _T10P828CQ7[_i9427][1];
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
        { uint8_t _b9428[6];
        _b9428[0] = (uint8_t)((pay[10]));
        _b9428[1] = (uint8_t)((pay[11]));
        _b9428[2] = (uint8_t)((pay[84]));
        _b9428[3] = (uint8_t)((pay[85]));
        _b9428[4] = (uint8_t)((pay[86]));
        _b9428[5] = (uint8_t)((pay[87]));
        hex_of(_b9428, 6, _s0); }
        strcpy(_s1, _T10P828MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q8 mtab");
        }
        for (long _i9429 = 0; _i9429 < _T10P828CQ8_N; _i9429++) {
            b = _T10P828CQ8[_i9429][0]; v = _T10P828CQ8[_i9429][1];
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
        { uint8_t _b9430[6];
        _b9430[0] = (uint8_t)((pay[10]));
        _b9430[1] = (uint8_t)((pay[11]));
        _b9430[2] = (uint8_t)((pay[84]));
        _b9430[3] = (uint8_t)((pay[85]));
        _b9430[4] = (uint8_t)((pay[86]));
        _b9430[5] = (uint8_t)((pay[87]));
        hex_of(_b9430, 6, _s0); }
        strcpy(_s1, _T10P828MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q9 mtab");
        }
        for (long _i9431 = 0; _i9431 < _T10P828CQ9_N; _i9431++) {
            b = _T10P828CQ9[_i9431][0]; v = _T10P828CQ9[_i9431][1];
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
        { uint8_t _b9432[6];
        _b9432[0] = (uint8_t)((pay[10]));
        _b9432[1] = (uint8_t)((pay[11]));
        _b9432[2] = (uint8_t)((pay[84]));
        _b9432[3] = (uint8_t)((pay[85]));
        _b9432[4] = (uint8_t)((pay[86]));
        _b9432[5] = (uint8_t)((pay[87]));
        hex_of(_b9432, 6, _s0); }
        strcpy(_s1, _T10P828MQ10[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q10 mtab");
        }
        for (long _i9433 = 0; _i9433 < _T10P828CQ10_N; _i9433++) {
            b = _T10P828CQ10[_i9433][0]; v = _T10P828CQ10[_i9433][1];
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
        { uint8_t _b9434[6];
        _b9434[0] = (uint8_t)((pay[10]));
        _b9434[1] = (uint8_t)((pay[11]));
        _b9434[2] = (uint8_t)((pay[84]));
        _b9434[3] = (uint8_t)((pay[85]));
        _b9434[4] = (uint8_t)((pay[86]));
        _b9434[5] = (uint8_t)((pay[87]));
        hex_of(_b9434, 6, _s0); }
        strcpy(_s1, _T10P828MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q11 mtab");
        }
        for (long _i9435 = 0; _i9435 < _T10P828CQ11_N; _i9435++) {
            b = _T10P828CQ11[_i9435][0]; v = _T10P828CQ11[_i9435][1];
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
        { uint8_t _b9436[6];
        _b9436[0] = (uint8_t)((pay[10]));
        _b9436[1] = (uint8_t)((pay[11]));
        _b9436[2] = (uint8_t)((pay[84]));
        _b9436[3] = (uint8_t)((pay[85]));
        _b9436[4] = (uint8_t)((pay[86]));
        _b9436[5] = (uint8_t)((pay[87]));
        hex_of(_b9436, 6, _s0); }
        strcpy(_s1, _T10P828MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q12 mtab");
        }
        for (long _i9437 = 0; _i9437 < _T10P828CQ12_N; _i9437++) {
            b = _T10P828CQ12[_i9437][0]; v = _T10P828CQ12[_i9437][1];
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
        { uint8_t _b9438[6];
        _b9438[0] = (uint8_t)((pay[10]));
        _b9438[1] = (uint8_t)((pay[11]));
        _b9438[2] = (uint8_t)((pay[84]));
        _b9438[3] = (uint8_t)((pay[85]));
        _b9438[4] = (uint8_t)((pay[86]));
        _b9438[5] = (uint8_t)((pay[87]));
        hex_of(_b9438, 6, _s0); }
        strcpy(_s1, _T10P828MQ13[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q13 mtab");
        }
        for (long _i9439 = 0; _i9439 < _T10P828CQ13_N; _i9439++) {
            b = _T10P828CQ13[_i9439][0]; v = _T10P828CQ13[_i9439][1];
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
        { uint8_t _b9440[6];
        _b9440[0] = (uint8_t)((pay[10]));
        _b9440[1] = (uint8_t)((pay[11]));
        _b9440[2] = (uint8_t)((pay[84]));
        _b9440[3] = (uint8_t)((pay[85]));
        _b9440[4] = (uint8_t)((pay[86]));
        _b9440[5] = (uint8_t)((pay[87]));
        hex_of(_b9440, 6, _s0); }
        strcpy(_s1, _T10P828MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q14 mtab");
        }
        for (long _i9441 = 0; _i9441 < _T10P828CQ14_N; _i9441++) {
            b = _T10P828CQ14[_i9441][0]; v = _T10P828CQ14[_i9441][1];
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
        { uint8_t _b9442[6];
        _b9442[0] = (uint8_t)((pay[10]));
        _b9442[1] = (uint8_t)((pay[11]));
        _b9442[2] = (uint8_t)((pay[84]));
        _b9442[3] = (uint8_t)((pay[85]));
        _b9442[4] = (uint8_t)((pay[86]));
        _b9442[5] = (uint8_t)((pay[87]));
        hex_of(_b9442, 6, _s0); }
        strcpy(_s1, _T10P828MQ15[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q15 mtab");
        }
        for (long _i9443 = 0; _i9443 < _T10P828CQ15_N; _i9443++) {
            b = _T10P828CQ15[_i9443][0]; v = _T10P828CQ15[_i9443][1];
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
        { uint8_t _b9444[6];
        _b9444[0] = (uint8_t)((pay[10]));
        _b9444[1] = (uint8_t)((pay[11]));
        _b9444[2] = (uint8_t)((pay[84]));
        _b9444[3] = (uint8_t)((pay[85]));
        _b9444[4] = (uint8_t)((pay[86]));
        _b9444[5] = (uint8_t)((pay[87]));
        hex_of(_b9444, 6, _s0); }
        strcpy(_s1, _T10P828MQ16[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q16 mtab");
        }
        for (long _i9445 = 0; _i9445 < _T10P828CQ16_N; _i9445++) {
            b = _T10P828CQ16[_i9445][0]; v = _T10P828CQ16[_i9445][1];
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
        { uint8_t _b9446[6];
        _b9446[0] = (uint8_t)((pay[10]));
        _b9446[1] = (uint8_t)((pay[11]));
        _b9446[2] = (uint8_t)((pay[84]));
        _b9446[3] = (uint8_t)((pay[85]));
        _b9446[4] = (uint8_t)((pay[86]));
        _b9446[5] = (uint8_t)((pay[87]));
        hex_of(_b9446, 6, _s0); }
        strcpy(_s1, _T10P828MQ17[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q17 mtab");
        }
        for (long _i9447 = 0; _i9447 < _T10P828CQ17_N; _i9447++) {
            b = _T10P828CQ17[_i9447][0]; v = _T10P828CQ17[_i9447][1];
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
        { uint8_t _b9448[6];
        _b9448[0] = (uint8_t)((pay[10]));
        _b9448[1] = (uint8_t)((pay[11]));
        _b9448[2] = (uint8_t)((pay[84]));
        _b9448[3] = (uint8_t)((pay[85]));
        _b9448[4] = (uint8_t)((pay[86]));
        _b9448[5] = (uint8_t)((pay[87]));
        hex_of(_b9448, 6, _s0); }
        strcpy(_s1, _T10P828MQ18[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q18 mtab");
        }
        for (long _i9449 = 0; _i9449 < _T10P828CQ18_N; _i9449++) {
            b = _T10P828CQ18[_i9449][0]; v = _T10P828CQ18[_i9449][1];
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
        { uint8_t _b9450[6];
        _b9450[0] = (uint8_t)((pay[10]));
        _b9450[1] = (uint8_t)((pay[11]));
        _b9450[2] = (uint8_t)((pay[84]));
        _b9450[3] = (uint8_t)((pay[85]));
        _b9450[4] = (uint8_t)((pay[86]));
        _b9450[5] = (uint8_t)((pay[87]));
        hex_of(_b9450, 6, _s0); }
        strcpy(_s1, _T10P828MQ19[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q19 mtab");
        }
        for (long _i9451 = 0; _i9451 < _T10P828CQ19_N; _i9451++) {
            b = _T10P828CQ19[_i9451][0]; v = _T10P828CQ19[_i9451][1];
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
        { uint8_t _b9452[6];
        _b9452[0] = (uint8_t)((pay[10]));
        _b9452[1] = (uint8_t)((pay[11]));
        _b9452[2] = (uint8_t)((pay[84]));
        _b9452[3] = (uint8_t)((pay[85]));
        _b9452[4] = (uint8_t)((pay[86]));
        _b9452[5] = (uint8_t)((pay[87]));
        hex_of(_b9452, 6, _s0); }
        strcpy(_s1, _T10P828MQ20[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828Q20 mtab");
        }
        for (long _i9453 = 0; _i9453 < _T10P828CQ20_N; _i9453++) {
            b = _T10P828CQ20[_i9453][0]; v = _T10P828CQ20[_i9453][1];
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
        { uint8_t _b9454[8];
        _b9454[0] = (uint8_t)((pay[16]));
        _b9454[1] = (uint8_t)((pay[17]));
        _b9454[2] = (uint8_t)((pay[18]));
        _b9454[3] = (uint8_t)((pay[19]));
        _b9454[4] = (uint8_t)((pay[84]));
        _b9454[5] = (uint8_t)((pay[85]));
        _b9454[6] = (uint8_t)((pay[86]));
        _b9454[7] = (uint8_t)((pay[87]));
        hex_of(_b9454, 8, _s0); }
        strcpy(_s1, _T10P828MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828R mtab");
        }
        { uint8_t _b9455[10];
        _b9455[0] = (uint8_t)((pay[0]));
        _b9455[1] = (uint8_t)((pay[1]));
        _b9455[2] = (uint8_t)((pay[10]));
        _b9455[3] = (uint8_t)((pay[11]));
        _b9455[4] = (uint8_t)((pay[12]));
        _b9455[5] = (uint8_t)((pay[13]));
        _b9455[6] = (uint8_t)((pay[80]));
        _b9455[7] = (uint8_t)((pay[81]));
        _b9455[8] = (uint8_t)((pay[82]));
        _b9455[9] = (uint8_t)((pay[83]));
        hex_of(_b9455, 10, _s0); }
        strcpy(_s1, _T10P828RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P828R rtab");
        }
        for (long _i9456 = 0; _i9456 < _T10P828CR_N; _i9456++) {
            b = _T10P828CR[_i9456][0]; v = _T10P828CR[_i9456][1];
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
        { uint8_t _b9457[10];
        _b9457[0] = (uint8_t)((pay[24]));
        _b9457[1] = (uint8_t)((pay[25]));
        _b9457[2] = (uint8_t)((pay[26]));
        _b9457[3] = (uint8_t)((pay[27]));
        _b9457[4] = (uint8_t)((pay[28]));
        _b9457[5] = (uint8_t)((pay[29]));
        _b9457[6] = (uint8_t)((pay[84]));
        _b9457[7] = (uint8_t)((pay[85]));
        _b9457[8] = (uint8_t)((pay[86]));
        _b9457[9] = (uint8_t)((pay[87]));
        hex_of(_b9457, 10, _s0); }
        strcpy(_s1, _T10P829MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829A mtab");
        }
        for (long _i9458 = 0; _i9458 < _T10P829CA_N; _i9458++) {
            b = _T10P829CA[_i9458][0]; v = _T10P829CA[_i9458][1];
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
        { uint8_t _b9459[4];
        _b9459[0] = (uint8_t)((pay[88]));
        _b9459[1] = (uint8_t)((pay[89]));
        _b9459[2] = (uint8_t)((pay[90]));
        _b9459[3] = (uint8_t)((pay[91]));
        hex_of(_b9459, 4, _s0); }
        strcpy(_s1, _T10P829MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829C mtab");
        }
        for (long _i9460 = 0; _i9460 < _T10P829CC_N; _i9460++) {
            b = _T10P829CC[_i9460][0]; v = _T10P829CC[_i9460][1];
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
        { uint8_t _b9461[7];
        _b9461[0] = (uint8_t)((pay[32]));
        _b9461[1] = (uint8_t)((pay[33]));
        _b9461[2] = (uint8_t)((pay[34]));
        _b9461[3] = (uint8_t)((pay[84]));
        _b9461[4] = (uint8_t)((pay[85]));
        _b9461[5] = (uint8_t)((pay[86]));
        _b9461[6] = (uint8_t)((pay[87]));
        hex_of(_b9461, 7, _s0); }
        strcpy(_s1, _T10P829MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829Q mtab");
        }
        { uint8_t _b9462[4];
        _b9462[0] = (uint8_t)((pay[88]));
        _b9462[1] = (uint8_t)((pay[89]));
        _b9462[2] = (uint8_t)((pay[90]));
        _b9462[3] = (uint8_t)((pay[91]));
        hex_of(_b9462, 4, _s0); }
        strcpy(_s1, _T10P829RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829Q rtab");
        }
        for (long _i9463 = 0; _i9463 < _T10P829CQ_N; _i9463++) {
            b = _T10P829CQ[_i9463][0]; v = _T10P829CQ[_i9463][1];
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
        { uint8_t _b9464[9];
        _b9464[0] = (uint8_t)((pay[1]));
        _b9464[1] = (uint8_t)((pay[15]));
        _b9464[2] = (uint8_t)((pay[22]));
        _b9464[3] = (uint8_t)((pay[23]));
        _b9464[4] = (uint8_t)((pay[39]));
        _b9464[5] = (uint8_t)((pay[84]));
        _b9464[6] = (uint8_t)((pay[85]));
        _b9464[7] = (uint8_t)((pay[86]));
        _b9464[8] = (uint8_t)((pay[87]));
        hex_of(_b9464, 9, _s0); }
        strcpy(_s1, _T10P829MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829R mtab");
        }
        { uint8_t _b9465[7];
        _b9465[0] = (uint8_t)((pay[32]));
        _b9465[1] = (uint8_t)((pay[33]));
        _b9465[2] = (uint8_t)((pay[34]));
        _b9465[3] = (uint8_t)((pay[80]));
        _b9465[4] = (uint8_t)((pay[81]));
        _b9465[5] = (uint8_t)((pay[82]));
        _b9465[6] = (uint8_t)((pay[83]));
        hex_of(_b9465, 7, _s0); }
        strcpy(_s1, _T10P829RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P829R rtab");
        }
        for (long _i9466 = 0; _i9466 < _T10P829CR_N; _i9466++) {
            b = _T10P829CR[_i9466][0]; v = _T10P829CR[_i9466][1];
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
        { uint8_t _b9467[10];
        _b9467[0] = (uint8_t)((pay[44]));
        _b9467[1] = (uint8_t)((pay[45]));
        _b9467[2] = (uint8_t)((pay[46]));
        _b9467[3] = (uint8_t)((pay[47]));
        _b9467[4] = (uint8_t)((pay[48]));
        _b9467[5] = (uint8_t)((pay[49]));
        _b9467[6] = (uint8_t)((pay[84]));
        _b9467[7] = (uint8_t)((pay[85]));
        _b9467[8] = (uint8_t)((pay[86]));
        _b9467[9] = (uint8_t)((pay[87]));
        hex_of(_b9467, 10, _s0); }
        strcpy(_s1, _T10P830MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830A mtab");
        }
        for (long _i9468 = 0; _i9468 < _T10P830CA_N; _i9468++) {
            b = _T10P830CA[_i9468][0]; v = _T10P830CA[_i9468][1];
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
        { uint8_t _b9469[8];
        _b9469[0] = (uint8_t)((pay[44]));
        _b9469[1] = (uint8_t)((pay[46]));
        _b9469[2] = (uint8_t)((pay[47]));
        _b9469[3] = (uint8_t)((pay[48]));
        _b9469[4] = (uint8_t)((pay[88]));
        _b9469[5] = (uint8_t)((pay[89]));
        _b9469[6] = (uint8_t)((pay[90]));
        _b9469[7] = (uint8_t)((pay[91]));
        hex_of(_b9469, 8, _s0); }
        strcpy(_s1, _T10P830MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830C mtab");
        }
        for (long _i9470 = 0; _i9470 < _T10P830CC_N; _i9470++) {
            b = _T10P830CC[_i9470][0]; v = _T10P830CC[_i9470][1];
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
        { uint8_t _b9471[10];
        _b9471[0] = (uint8_t)((pay[42]));
        _b9471[1] = (uint8_t)((pay[51]));
        _b9471[2] = (uint8_t)((pay[52]));
        _b9471[3] = (uint8_t)((pay[53]));
        _b9471[4] = (uint8_t)((pay[54]));
        _b9471[5] = (uint8_t)((pay[55]));
        _b9471[6] = (uint8_t)((pay[84]));
        _b9471[7] = (uint8_t)((pay[85]));
        _b9471[8] = (uint8_t)((pay[86]));
        _b9471[9] = (uint8_t)((pay[87]));
        hex_of(_b9471, 10, _s0); }
        strcpy(_s1, _T10P830MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830Q mtab");
        }
        { uint8_t _b9472[4];
        _b9472[0] = (uint8_t)((pay[88]));
        _b9472[1] = (uint8_t)((pay[89]));
        _b9472[2] = (uint8_t)((pay[90]));
        _b9472[3] = (uint8_t)((pay[91]));
        hex_of(_b9472, 4, _s0); }
        strcpy(_s1, _T10P830RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830Q rtab");
        }
        for (long _i9473 = 0; _i9473 < _T10P830CQ_N; _i9473++) {
            b = _T10P830CQ[_i9473][0]; v = _T10P830CQ[_i9473][1];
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
        { uint8_t _b9474[6];
        _b9474[0] = (uint8_t)((pay[56]));
        _b9474[1] = (uint8_t)((pay[57]));
        _b9474[2] = (uint8_t)((pay[84]));
        _b9474[3] = (uint8_t)((pay[85]));
        _b9474[4] = (uint8_t)((pay[86]));
        _b9474[5] = (uint8_t)((pay[87]));
        hex_of(_b9474, 6, _s0); }
        strcpy(_s1, _T10P830MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830R mtab");
        }
        { uint8_t _b9475[10];
        _b9475[0] = (uint8_t)((pay[42]));
        _b9475[1] = (uint8_t)((pay[51]));
        _b9475[2] = (uint8_t)((pay[52]));
        _b9475[3] = (uint8_t)((pay[53]));
        _b9475[4] = (uint8_t)((pay[54]));
        _b9475[5] = (uint8_t)((pay[55]));
        _b9475[6] = (uint8_t)((pay[80]));
        _b9475[7] = (uint8_t)((pay[81]));
        _b9475[8] = (uint8_t)((pay[82]));
        _b9475[9] = (uint8_t)((pay[83]));
        hex_of(_b9475, 10, _s0); }
        strcpy(_s1, _T10P830RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830R rtab");
        }
        for (long _i9476 = 0; _i9476 < _T10P830CR_N; _i9476++) {
            b = _T10P830CR[_i9476][0]; v = _T10P830CR[_i9476][1];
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
        { uint8_t _b9477[5];
        _b9477[0] = (uint8_t)((pay[11]));
        _b9477[1] = (uint8_t)((pay[84]));
        _b9477[2] = (uint8_t)((pay[85]));
        _b9477[3] = (uint8_t)((pay[86]));
        _b9477[4] = (uint8_t)((pay[87]));
        hex_of(_b9477, 5, _s0); }
        strcpy(_s1, _T10P831MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A mtab");
        }
        for (long _i9478 = 0; _i9478 < _T10P831CA_N; _i9478++) {
            b = _T10P831CA[_i9478][0]; v = _T10P831CA[_i9478][1];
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
        { uint8_t _b9479[6];
        _b9479[0] = (uint8_t)((pay[10]));
        _b9479[1] = (uint8_t)((pay[11]));
        _b9479[2] = (uint8_t)((pay[84]));
        _b9479[3] = (uint8_t)((pay[85]));
        _b9479[4] = (uint8_t)((pay[86]));
        _b9479[5] = (uint8_t)((pay[87]));
        hex_of(_b9479, 6, _s0); }
        strcpy(_s1, _T10P831MA2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A2 mtab");
        }
        for (long _i9480 = 0; _i9480 < _T10P831CA2_N; _i9480++) {
            b = _T10P831CA2[_i9480][0]; v = _T10P831CA2[_i9480][1];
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
        { uint8_t _b9481[6];
        _b9481[0] = (uint8_t)((pay[10]));
        _b9481[1] = (uint8_t)((pay[11]));
        _b9481[2] = (uint8_t)((pay[84]));
        _b9481[3] = (uint8_t)((pay[85]));
        _b9481[4] = (uint8_t)((pay[86]));
        _b9481[5] = (uint8_t)((pay[87]));
        hex_of(_b9481, 6, _s0); }
        strcpy(_s1, _T10P831MA3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A3 mtab");
        }
        for (long _i9482 = 0; _i9482 < _T10P831CA3_N; _i9482++) {
            b = _T10P831CA3[_i9482][0]; v = _T10P831CA3[_i9482][1];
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
        { uint8_t _b9483[5];
        _b9483[0] = (uint8_t)((pay[11]));
        _b9483[1] = (uint8_t)((pay[84]));
        _b9483[2] = (uint8_t)((pay[85]));
        _b9483[3] = (uint8_t)((pay[86]));
        _b9483[4] = (uint8_t)((pay[87]));
        hex_of(_b9483, 5, _s0); }
        strcpy(_s1, _T10P831MA5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831A5 mtab");
        }
        for (long _i9484 = 0; _i9484 < _T10P831CA5_N; _i9484++) {
            b = _T10P831CA5[_i9484][0]; v = _T10P831CA5[_i9484][1];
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
        { uint8_t _b9485[4];
        _b9485[0] = (uint8_t)((pay[88]));
        _b9485[1] = (uint8_t)((pay[89]));
        _b9485[2] = (uint8_t)((pay[90]));
        _b9485[3] = (uint8_t)((pay[91]));
        hex_of(_b9485, 4, _s0); }
        strcpy(_s1, _T10P831MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831C mtab");
        }
        for (long _i9486 = 0; _i9486 < _T10P831CC_N; _i9486++) {
            b = _T10P831CC[_i9486][0]; v = _T10P831CC[_i9486][1];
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
        { uint8_t _b9487[6];
        _b9487[0] = (uint8_t)((pay[12]));
        _b9487[1] = (uint8_t)((pay[13]));
        _b9487[2] = (uint8_t)((pay[84]));
        _b9487[3] = (uint8_t)((pay[85]));
        _b9487[4] = (uint8_t)((pay[86]));
        _b9487[5] = (uint8_t)((pay[87]));
        hex_of(_b9487, 6, _s0); }
        strcpy(_s1, _T10P831MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q mtab");
        }
        for (long _i9488 = 0; _i9488 < _T10P831CQ_N; _i9488++) {
            b = _T10P831CQ[_i9488][0]; v = _T10P831CQ[_i9488][1];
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
        { uint8_t _b9489[6];
        _b9489[0] = (uint8_t)((pay[12]));
        _b9489[1] = (uint8_t)((pay[13]));
        _b9489[2] = (uint8_t)((pay[84]));
        _b9489[3] = (uint8_t)((pay[85]));
        _b9489[4] = (uint8_t)((pay[86]));
        _b9489[5] = (uint8_t)((pay[87]));
        hex_of(_b9489, 6, _s0); }
        strcpy(_s1, _T10P831MQ2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q2 mtab");
        }
        for (long _i9490 = 0; _i9490 < _T10P831CQ2_N; _i9490++) {
            b = _T10P831CQ2[_i9490][0]; v = _T10P831CQ2[_i9490][1];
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
        { uint8_t _b9491[6];
        _b9491[0] = (uint8_t)((pay[12]));
        _b9491[1] = (uint8_t)((pay[13]));
        _b9491[2] = (uint8_t)((pay[84]));
        _b9491[3] = (uint8_t)((pay[85]));
        _b9491[4] = (uint8_t)((pay[86]));
        _b9491[5] = (uint8_t)((pay[87]));
        hex_of(_b9491, 6, _s0); }
        strcpy(_s1, _T10P831MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q3 mtab");
        }
        for (long _i9492 = 0; _i9492 < _T10P831CQ3_N; _i9492++) {
            b = _T10P831CQ3[_i9492][0]; v = _T10P831CQ3[_i9492][1];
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
        { uint8_t _b9493[6];
        _b9493[0] = (uint8_t)((pay[12]));
        _b9493[1] = (uint8_t)((pay[13]));
        _b9493[2] = (uint8_t)((pay[84]));
        _b9493[3] = (uint8_t)((pay[85]));
        _b9493[4] = (uint8_t)((pay[86]));
        _b9493[5] = (uint8_t)((pay[87]));
        hex_of(_b9493, 6, _s0); }
        strcpy(_s1, _T10P831MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q4 mtab");
        }
        for (long _i9494 = 0; _i9494 < _T10P831CQ4_N; _i9494++) {
            b = _T10P831CQ4[_i9494][0]; v = _T10P831CQ4[_i9494][1];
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
        { uint8_t _b9495[6];
        _b9495[0] = (uint8_t)((pay[12]));
        _b9495[1] = (uint8_t)((pay[13]));
        _b9495[2] = (uint8_t)((pay[84]));
        _b9495[3] = (uint8_t)((pay[85]));
        _b9495[4] = (uint8_t)((pay[86]));
        _b9495[5] = (uint8_t)((pay[87]));
        hex_of(_b9495, 6, _s0); }
        strcpy(_s1, _T10P831MQ5[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q5 mtab");
        }
        for (long _i9496 = 0; _i9496 < _T10P831CQ5_N; _i9496++) {
            b = _T10P831CQ5[_i9496][0]; v = _T10P831CQ5[_i9496][1];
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
        { uint8_t _b9497[6];
        _b9497[0] = (uint8_t)((pay[12]));
        _b9497[1] = (uint8_t)((pay[13]));
        _b9497[2] = (uint8_t)((pay[84]));
        _b9497[3] = (uint8_t)((pay[85]));
        _b9497[4] = (uint8_t)((pay[86]));
        _b9497[5] = (uint8_t)((pay[87]));
        hex_of(_b9497, 6, _s0); }
        strcpy(_s1, _T10P831MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q6 mtab");
        }
        for (long _i9498 = 0; _i9498 < _T10P831CQ6_N; _i9498++) {
            b = _T10P831CQ6[_i9498][0]; v = _T10P831CQ6[_i9498][1];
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
        { uint8_t _b9499[6];
        _b9499[0] = (uint8_t)((pay[12]));
        _b9499[1] = (uint8_t)((pay[13]));
        _b9499[2] = (uint8_t)((pay[84]));
        _b9499[3] = (uint8_t)((pay[85]));
        _b9499[4] = (uint8_t)((pay[86]));
        _b9499[5] = (uint8_t)((pay[87]));
        hex_of(_b9499, 6, _s0); }
        strcpy(_s1, _T10P831MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q7 mtab");
        }
        for (long _i9500 = 0; _i9500 < _T10P831CQ7_N; _i9500++) {
            b = _T10P831CQ7[_i9500][0]; v = _T10P831CQ7[_i9500][1];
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
        { uint8_t _b9501[6];
        _b9501[0] = (uint8_t)((pay[12]));
        _b9501[1] = (uint8_t)((pay[13]));
        _b9501[2] = (uint8_t)((pay[84]));
        _b9501[3] = (uint8_t)((pay[85]));
        _b9501[4] = (uint8_t)((pay[86]));
        _b9501[5] = (uint8_t)((pay[87]));
        hex_of(_b9501, 6, _s0); }
        strcpy(_s1, _T10P831MQ8[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831Q8 mtab");
        }
        for (long _i9502 = 0; _i9502 < _T10P831CQ8_N; _i9502++) {
            b = _T10P831CQ8[_i9502][0]; v = _T10P831CQ8[_i9502][1];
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
        { uint8_t _b9503[10];
        _b9503[0] = (uint8_t)((pay[20]));
        _b9503[1] = (uint8_t)((pay[21]));
        _b9503[2] = (uint8_t)((pay[22]));
        _b9503[3] = (uint8_t)((pay[23]));
        _b9503[4] = (uint8_t)((pay[24]));
        _b9503[5] = (uint8_t)((pay[25]));
        _b9503[6] = (uint8_t)((pay[84]));
        _b9503[7] = (uint8_t)((pay[85]));
        _b9503[8] = (uint8_t)((pay[86]));
        _b9503[9] = (uint8_t)((pay[87]));
        hex_of(_b9503, 10, _s0); }
        strcpy(_s1, _T10P831MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831R mtab");
        }
        { uint8_t _b9504[10];
        _b9504[0] = (uint8_t)((pay[1]));
        _b9504[1] = (uint8_t)((pay[12]));
        _b9504[2] = (uint8_t)((pay[13]));
        _b9504[3] = (uint8_t)((pay[14]));
        _b9504[4] = (uint8_t)((pay[15]));
        _b9504[5] = (uint8_t)((pay[16]));
        _b9504[6] = (uint8_t)((pay[80]));
        _b9504[7] = (uint8_t)((pay[81]));
        _b9504[8] = (uint8_t)((pay[82]));
        _b9504[9] = (uint8_t)((pay[83]));
        hex_of(_b9504, 10, _s0); }
        strcpy(_s1, _T10P831RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831R rtab");
        }
        for (long _i9505 = 0; _i9505 < _T10P831CR_N; _i9505++) {
            b = _T10P831CR[_i9505][0]; v = _T10P831CR[_i9505][1];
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
        { uint8_t _b9506[9];
        _b9506[0] = (uint8_t)((pay[32]));
        _b9506[1] = (uint8_t)((pay[33]));
        _b9506[2] = (uint8_t)((pay[34]));
        _b9506[3] = (uint8_t)((pay[35]));
        _b9506[4] = (uint8_t)((pay[36]));
        _b9506[5] = (uint8_t)((pay[84]));
        _b9506[6] = (uint8_t)((pay[85]));
        _b9506[7] = (uint8_t)((pay[86]));
        _b9506[8] = (uint8_t)((pay[87]));
        hex_of(_b9506, 9, _s0); }
        strcpy(_s1, _T10P832MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832A mtab");
        }
        for (long _i9507 = 0; _i9507 < _T10P832CA_N; _i9507++) {
            b = _T10P832CA[_i9507][0]; v = _T10P832CA[_i9507][1];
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
        { uint8_t _b9508[4];
        _b9508[0] = (uint8_t)((pay[88]));
        _b9508[1] = (uint8_t)((pay[89]));
        _b9508[2] = (uint8_t)((pay[90]));
        _b9508[3] = (uint8_t)((pay[91]));
        hex_of(_b9508, 4, _s0); }
        strcpy(_s1, _T10P832MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832C mtab");
        }
        for (long _i9509 = 0; _i9509 < _T10P832CC_N; _i9509++) {
            b = _T10P832CC[_i9509][0]; v = _T10P832CC[_i9509][1];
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
        { uint8_t _b9510[9];
        _b9510[0] = (uint8_t)((pay[32]));
        _b9510[1] = (uint8_t)((pay[33]));
        _b9510[2] = (uint8_t)((pay[34]));
        _b9510[3] = (uint8_t)((pay[35]));
        _b9510[4] = (uint8_t)((pay[39]));
        _b9510[5] = (uint8_t)((pay[84]));
        _b9510[6] = (uint8_t)((pay[85]));
        _b9510[7] = (uint8_t)((pay[86]));
        _b9510[8] = (uint8_t)((pay[87]));
        hex_of(_b9510, 9, _s0); }
        strcpy(_s1, _T10P832MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832Q mtab");
        }
        { uint8_t _b9511[4];
        _b9511[0] = (uint8_t)((pay[88]));
        _b9511[1] = (uint8_t)((pay[89]));
        _b9511[2] = (uint8_t)((pay[90]));
        _b9511[3] = (uint8_t)((pay[91]));
        hex_of(_b9511, 4, _s0); }
        strcpy(_s1, _T10P832RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832Q rtab");
        }
        for (long _i9512 = 0; _i9512 < _T10P832CQ_N; _i9512++) {
            b = _T10P832CQ[_i9512][0]; v = _T10P832CQ[_i9512][1];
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
        { uint8_t _b9513[8];
        _b9513[0] = (uint8_t)((pay[44]));
        _b9513[1] = (uint8_t)((pay[45]));
        _b9513[2] = (uint8_t)((pay[46]));
        _b9513[3] = (uint8_t)((pay[47]));
        _b9513[4] = (uint8_t)((pay[84]));
        _b9513[5] = (uint8_t)((pay[85]));
        _b9513[6] = (uint8_t)((pay[86]));
        _b9513[7] = (uint8_t)((pay[87]));
        hex_of(_b9513, 8, _s0); }
        strcpy(_s1, _T10P832MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832R mtab");
        }
        { uint8_t _b9514[8];
        _b9514[0] = (uint8_t)((pay[36]));
        _b9514[1] = (uint8_t)((pay[37]));
        _b9514[2] = (uint8_t)((pay[38]));
        _b9514[3] = (uint8_t)((pay[39]));
        _b9514[4] = (uint8_t)((pay[80]));
        _b9514[5] = (uint8_t)((pay[81]));
        _b9514[6] = (uint8_t)((pay[82]));
        _b9514[7] = (uint8_t)((pay[83]));
        hex_of(_b9514, 8, _s0); }
        strcpy(_s1, _T10P832RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P832R rtab");
        }
        for (long _i9515 = 0; _i9515 < _T10P832CR_N; _i9515++) {
            b = _T10P832CR[_i9515][0]; v = _T10P832CR[_i9515][1];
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
        { uint8_t _b9516[7];
        _b9516[0] = (uint8_t)((pay[52]));
        _b9516[1] = (uint8_t)((pay[53]));
        _b9516[2] = (uint8_t)((pay[54]));
        _b9516[3] = (uint8_t)((pay[84]));
        _b9516[4] = (uint8_t)((pay[85]));
        _b9516[5] = (uint8_t)((pay[86]));
        _b9516[6] = (uint8_t)((pay[87]));
        hex_of(_b9516, 7, _s0); }
        strcpy(_s1, _T10P833MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833A mtab");
        }
        for (long _i9517 = 0; _i9517 < _T10P833CA_N; _i9517++) {
            b = _T10P833CA[_i9517][0]; v = _T10P833CA[_i9517][1];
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
        { uint8_t _b9518[4];
        _b9518[0] = (uint8_t)((pay[88]));
        _b9518[1] = (uint8_t)((pay[89]));
        _b9518[2] = (uint8_t)((pay[90]));
        _b9518[3] = (uint8_t)((pay[91]));
        hex_of(_b9518, 4, _s0); }
        strcpy(_s1, _T10P833MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833C mtab");
        }
        for (long _i9519 = 0; _i9519 < _T10P833CC_N; _i9519++) {
            b = _T10P833CC[_i9519][0]; v = _T10P833CC[_i9519][1];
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
        { uint8_t _b9520[7];
        _b9520[0] = (uint8_t)((pay[56]));
        _b9520[1] = (uint8_t)((pay[57]));
        _b9520[2] = (uint8_t)((pay[58]));
        _b9520[3] = (uint8_t)((pay[84]));
        _b9520[4] = (uint8_t)((pay[85]));
        _b9520[5] = (uint8_t)((pay[86]));
        _b9520[6] = (uint8_t)((pay[87]));
        hex_of(_b9520, 7, _s0); }
        strcpy(_s1, _T10P833MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833Q mtab");
        }
        { uint8_t _b9521[4];
        _b9521[0] = (uint8_t)((pay[88]));
        _b9521[1] = (uint8_t)((pay[89]));
        _b9521[2] = (uint8_t)((pay[90]));
        _b9521[3] = (uint8_t)((pay[91]));
        hex_of(_b9521, 4, _s0); }
        strcpy(_s1, _T10P833RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833Q rtab");
        }
        for (long _i9522 = 0; _i9522 < _T10P833CQ_N; _i9522++) {
            b = _T10P833CQ[_i9522][0]; v = _T10P833CQ[_i9522][1];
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
        { uint8_t _b9523[9];
        _b9523[0] = (uint8_t)((pay[0]));
        _b9523[1] = (uint8_t)((pay[1]));
        _b9523[2] = (uint8_t)((pay[10]));
        _b9523[3] = (uint8_t)((pay[11]));
        _b9523[4] = (uint8_t)((pay[12]));
        _b9523[5] = (uint8_t)((pay[80]));
        _b9523[6] = (uint8_t)((pay[81]));
        _b9523[7] = (uint8_t)((pay[82]));
        _b9523[8] = (uint8_t)((pay[83]));
        hex_of(_b9523, 9, _s0); }
        strcpy(_s1, _T10P833MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833R mtab");
        }
        { uint8_t _b9524[7];
        _b9524[0] = (uint8_t)((pay[56]));
        _b9524[1] = (uint8_t)((pay[57]));
        _b9524[2] = (uint8_t)((pay[58]));
        _b9524[3] = (uint8_t)((pay[84]));
        _b9524[4] = (uint8_t)((pay[85]));
        _b9524[5] = (uint8_t)((pay[86]));
        _b9524[6] = (uint8_t)((pay[87]));
        hex_of(_b9524, 7, _s0); }
        strcpy(_s1, _T10P833RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P833R rtab");
        }
        for (long _i9525 = 0; _i9525 < _T10P833CR_N; _i9525++) {
            b = _T10P833CR[_i9525][0]; v = _T10P833CR[_i9525][1];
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
        { uint8_t _b9526[8];
        _b9526[0] = (uint8_t)((pay[12]));
        _b9526[1] = (uint8_t)((pay[13]));
        _b9526[2] = (uint8_t)((pay[14]));
        _b9526[3] = (uint8_t)((pay[15]));
        _b9526[4] = (uint8_t)((pay[84]));
        _b9526[5] = (uint8_t)((pay[85]));
        _b9526[6] = (uint8_t)((pay[86]));
        _b9526[7] = (uint8_t)((pay[87]));
        hex_of(_b9526, 8, _s0); }
        strcpy(_s1, _T10P834MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834A mtab");
        }
        for (long _i9527 = 0; _i9527 < _T10P834CA_N; _i9527++) {
            b = _T10P834CA[_i9527][0]; v = _T10P834CA[_i9527][1];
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
        { uint8_t _b9528[4];
        _b9528[0] = (uint8_t)((pay[88]));
        _b9528[1] = (uint8_t)((pay[89]));
        _b9528[2] = (uint8_t)((pay[90]));
        _b9528[3] = (uint8_t)((pay[91]));
        hex_of(_b9528, 4, _s0); }
        strcpy(_s1, _T10P834MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834C mtab");
        }
        for (long _i9529 = 0; _i9529 < _T10P834CC_N; _i9529++) {
            b = _T10P834CC[_i9529][0]; v = _T10P834CC[_i9529][1];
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
        { uint8_t _b9530[6];
        _b9530[0] = (uint8_t)((pay[24]));
        _b9530[1] = (uint8_t)((pay[25]));
        _b9530[2] = (uint8_t)((pay[84]));
        _b9530[3] = (uint8_t)((pay[85]));
        _b9530[4] = (uint8_t)((pay[86]));
        _b9530[5] = (uint8_t)((pay[87]));
        hex_of(_b9530, 6, _s0); }
        strcpy(_s1, _T10P834MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834Q mtab");
        }
        { uint8_t _b9531[4];
        _b9531[0] = (uint8_t)((pay[88]));
        _b9531[1] = (uint8_t)((pay[89]));
        _b9531[2] = (uint8_t)((pay[90]));
        _b9531[3] = (uint8_t)((pay[91]));
        hex_of(_b9531, 4, _s0); }
        strcpy(_s1, _T10P834RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834Q rtab");
        }
        for (long _i9532 = 0; _i9532 < _T10P834CQ_N; _i9532++) {
            b = _T10P834CQ[_i9532][0]; v = _T10P834CQ[_i9532][1];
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
        { uint8_t _b9533[7];
        _b9533[0] = (uint8_t)((pay[32]));
        _b9533[1] = (uint8_t)((pay[33]));
        _b9533[2] = (uint8_t)((pay[34]));
        _b9533[3] = (uint8_t)((pay[80]));
        _b9533[4] = (uint8_t)((pay[81]));
        _b9533[5] = (uint8_t)((pay[82]));
        _b9533[6] = (uint8_t)((pay[83]));
        hex_of(_b9533, 7, _s0); }
        strcpy(_s1, _T10P834MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834R mtab");
        }
        { uint8_t _b9534[6];
        _b9534[0] = (uint8_t)((pay[24]));
        _b9534[1] = (uint8_t)((pay[25]));
        _b9534[2] = (uint8_t)((pay[84]));
        _b9534[3] = (uint8_t)((pay[85]));
        _b9534[4] = (uint8_t)((pay[86]));
        _b9534[5] = (uint8_t)((pay[87]));
        hex_of(_b9534, 6, _s0); }
        strcpy(_s1, _T10P834RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P834R rtab");
        }
        for (long _i9535 = 0; _i9535 < _T10P834CR_N; _i9535++) {
            b = _T10P834CR[_i9535][0]; v = _T10P834CR[_i9535][1];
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
        { uint8_t _b9536[9];
        _b9536[0] = (uint8_t)((pay[32]));
        _b9536[1] = (uint8_t)((pay[33]));
        _b9536[2] = (uint8_t)((pay[34]));
        _b9536[3] = (uint8_t)((pay[35]));
        _b9536[4] = (uint8_t)((pay[39]));
        _b9536[5] = (uint8_t)((pay[84]));
        _b9536[6] = (uint8_t)((pay[85]));
        _b9536[7] = (uint8_t)((pay[86]));
        _b9536[8] = (uint8_t)((pay[87]));
        hex_of(_b9536, 9, _s0); }
        strcpy(_s1, _T10P835MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835A mtab");
        }
        for (long _i9537 = 0; _i9537 < _T10P835CA_N; _i9537++) {
            b = _T10P835CA[_i9537][0]; v = _T10P835CA[_i9537][1];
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
        { uint8_t _b9538[5];
        _b9538[0] = (uint8_t)((pay[38]));
        _b9538[1] = (uint8_t)((pay[88]));
        _b9538[2] = (uint8_t)((pay[89]));
        _b9538[3] = (uint8_t)((pay[90]));
        _b9538[4] = (uint8_t)((pay[91]));
        hex_of(_b9538, 5, _s0); }
        strcpy(_s1, _T10P835MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835C mtab");
        }
        for (long _i9539 = 0; _i9539 < _T10P835CC_N; _i9539++) {
            b = _T10P835CC[_i9539][0]; v = _T10P835CC[_i9539][1];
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
        { uint8_t _b9540[9];
        _b9540[0] = (uint8_t)((pay[44]));
        _b9540[1] = (uint8_t)((pay[45]));
        _b9540[2] = (uint8_t)((pay[46]));
        _b9540[3] = (uint8_t)((pay[47]));
        _b9540[4] = (uint8_t)((pay[48]));
        _b9540[5] = (uint8_t)((pay[84]));
        _b9540[6] = (uint8_t)((pay[85]));
        _b9540[7] = (uint8_t)((pay[86]));
        _b9540[8] = (uint8_t)((pay[87]));
        hex_of(_b9540, 9, _s0); }
        strcpy(_s1, _T10P835MQ[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835Q mtab");
        }
        { uint8_t _b9541[4];
        _b9541[0] = (uint8_t)((pay[88]));
        _b9541[1] = (uint8_t)((pay[89]));
        _b9541[2] = (uint8_t)((pay[90]));
        _b9541[3] = (uint8_t)((pay[91]));
        hex_of(_b9541, 4, _s0); }
        strcpy(_s1, _T10P835RQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835Q rtab");
        }
        for (long _i9542 = 0; _i9542 < _T10P835CQ_N; _i9542++) {
            b = _T10P835CQ[_i9542][0]; v = _T10P835CQ[_i9542][1];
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
        { uint8_t _b9543[9];
        _b9543[0] = (uint8_t)((pay[51]));
        _b9543[1] = (uint8_t)((pay[52]));
        _b9543[2] = (uint8_t)((pay[53]));
        _b9543[3] = (uint8_t)((pay[54]));
        _b9543[4] = (uint8_t)((pay[55]));
        _b9543[5] = (uint8_t)((pay[84]));
        _b9543[6] = (uint8_t)((pay[85]));
        _b9543[7] = (uint8_t)((pay[86]));
        _b9543[8] = (uint8_t)((pay[87]));
        hex_of(_b9543, 9, _s0); }
        strcpy(_s1, _T10P835MR[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835R mtab");
        }
        { uint8_t _b9544[9];
        _b9544[0] = (uint8_t)((pay[44]));
        _b9544[1] = (uint8_t)((pay[45]));
        _b9544[2] = (uint8_t)((pay[46]));
        _b9544[3] = (uint8_t)((pay[47]));
        _b9544[4] = (uint8_t)((pay[48]));
        _b9544[5] = (uint8_t)((pay[80]));
        _b9544[6] = (uint8_t)((pay[81]));
        _b9544[7] = (uint8_t)((pay[82]));
        _b9544[8] = (uint8_t)((pay[83]));
        hex_of(_b9544, 9, _s0); }
        strcpy(_s1, _T10P835RR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P835R rtab");
        }
        for (long _i9545 = 0; _i9545 < _T10P835CR_N; _i9545++) {
            b = _T10P835CR[_i9545][0]; v = _T10P835CR[_i9545][1];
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
        { uint8_t _b9546[7];
        _b9546[0] = (uint8_t)((pay[56]));
        _b9546[1] = (uint8_t)((pay[57]));
        _b9546[2] = (uint8_t)((pay[58]));
        _b9546[3] = (uint8_t)((pay[84]));
        _b9546[4] = (uint8_t)((pay[85]));
        _b9546[5] = (uint8_t)((pay[86]));
        _b9546[6] = (uint8_t)((pay[87]));
        hex_of(_b9546, 7, _s0); }
        strcpy(_s1, _T10P836MA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836A mtab");
        }
        for (long _i9547 = 0; _i9547 < _T10P836CA_N; _i9547++) {
            b = _T10P836CA[_i9547][0]; v = _T10P836CA[_i9547][1];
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
        { uint8_t _b9548[5];
        _b9548[0] = (uint8_t)((pay[56]));
        _b9548[1] = (uint8_t)((pay[88]));
        _b9548[2] = (uint8_t)((pay[89]));
        _b9548[3] = (uint8_t)((pay[90]));
        _b9548[4] = (uint8_t)((pay[91]));
        hex_of(_b9548, 5, _s0); }
        strcpy(_s1, _T10P836MC[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836C mtab");
        }
        for (long _i9549 = 0; _i9549 < _T10P836CC_N; _i9549++) {
            b = _T10P836CC[_i9549][0]; v = _T10P836CC[_i9549][1];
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
        { uint8_t _b9550[5];
        _b9550[0] = (uint8_t)((pay[11]));
        _b9550[1] = (uint8_t)((pay[84]));
        _b9550[2] = (uint8_t)((pay[85]));
        _b9550[3] = (uint8_t)((pay[86]));
        _b9550[4] = (uint8_t)((pay[87]));
        hex_of(_b9550, 5, _s0); }
        strcpy(_s1, _T10P836MQ[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q mtab");
        }
        for (long _i9551 = 0; _i9551 < _T10P836CQ_N; _i9551++) {
            b = _T10P836CQ[_i9551][0]; v = _T10P836CQ[_i9551][1];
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
        { uint8_t _b9552[6];
        _b9552[0] = (uint8_t)((pay[10]));
        _b9552[1] = (uint8_t)((pay[11]));
        _b9552[2] = (uint8_t)((pay[84]));
        _b9552[3] = (uint8_t)((pay[85]));
        _b9552[4] = (uint8_t)((pay[86]));
        _b9552[5] = (uint8_t)((pay[87]));
        hex_of(_b9552, 6, _s0); }
        strcpy(_s1, _T10P836MQ3[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q3 mtab");
        }
        for (long _i9553 = 0; _i9553 < _T10P836CQ3_N; _i9553++) {
            b = _T10P836CQ3[_i9553][0]; v = _T10P836CQ3[_i9553][1];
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
        { uint8_t _b9554[5];
        _b9554[0] = (uint8_t)((pay[11]));
        _b9554[1] = (uint8_t)((pay[84]));
        _b9554[2] = (uint8_t)((pay[85]));
        _b9554[3] = (uint8_t)((pay[86]));
        _b9554[4] = (uint8_t)((pay[87]));
        hex_of(_b9554, 5, _s0); }
        strcpy(_s1, _T10P836MQ4[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q4 mtab");
        }
        for (long _i9555 = 0; _i9555 < _T10P836CQ4_N; _i9555++) {
            b = _T10P836CQ4[_i9555][0]; v = _T10P836CQ4[_i9555][1];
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
        { uint8_t _b9556[5];
        _b9556[0] = (uint8_t)((pay[10]));
        _b9556[1] = (uint8_t)((pay[11]));
        _b9556[2] = (uint8_t)((pay[84]));
        _b9556[3] = (uint8_t)((pay[85]));
        _b9556[4] = (uint8_t)((pay[86]));
        hex_of(_b9556, 5, _s0); }
        strcpy(_s1, _T10P836MQ6[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q6 mtab");
        }
        for (long _i9557 = 0; _i9557 < _T10P836CQ6_N; _i9557++) {
            b = _T10P836CQ6[_i9557][0]; v = _T10P836CQ6[_i9557][1];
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
        { uint8_t _b9558[6];
        _b9558[0] = (uint8_t)((pay[10]));
        _b9558[1] = (uint8_t)((pay[11]));
        _b9558[2] = (uint8_t)((pay[84]));
        _b9558[3] = (uint8_t)((pay[85]));
        _b9558[4] = (uint8_t)((pay[86]));
        _b9558[5] = (uint8_t)((pay[87]));
        hex_of(_b9558, 6, _s0); }
        strcpy(_s1, _T10P836MQ7[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q7 mtab");
        }
        for (long _i9559 = 0; _i9559 < _T10P836CQ7_N; _i9559++) {
            b = _T10P836CQ7[_i9559][0]; v = _T10P836CQ7[_i9559][1];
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
        { uint8_t _b9560[5];
        _b9560[0] = (uint8_t)((pay[11]));
        _b9560[1] = (uint8_t)((pay[84]));
        _b9560[2] = (uint8_t)((pay[85]));
        _b9560[3] = (uint8_t)((pay[86]));
        _b9560[4] = (uint8_t)((pay[87]));
        hex_of(_b9560, 5, _s0); }
        strcpy(_s1, _T10P836MQ9[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q9 mtab");
        }
        for (long _i9561 = 0; _i9561 < _T10P836CQ9_N; _i9561++) {
            b = _T10P836CQ9[_i9561][0]; v = _T10P836CQ9[_i9561][1];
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
        { uint8_t _b9562[6];
        _b9562[0] = (uint8_t)((pay[10]));
        _b9562[1] = (uint8_t)((pay[11]));
        _b9562[2] = (uint8_t)((pay[84]));
        _b9562[3] = (uint8_t)((pay[85]));
        _b9562[4] = (uint8_t)((pay[86]));
        _b9562[5] = (uint8_t)((pay[87]));
        hex_of(_b9562, 6, _s0); }
        strcpy(_s1, _T10P836MQ11[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q11 mtab");
        }
        for (long _i9563 = 0; _i9563 < _T10P836CQ11_N; _i9563++) {
            b = _T10P836CQ11[_i9563][0]; v = _T10P836CQ11[_i9563][1];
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
        { uint8_t _b9564[5];
        _b9564[0] = (uint8_t)((pay[11]));
        _b9564[1] = (uint8_t)((pay[84]));
        _b9564[2] = (uint8_t)((pay[85]));
        _b9564[3] = (uint8_t)((pay[86]));
        _b9564[4] = (uint8_t)((pay[87]));
        hex_of(_b9564, 5, _s0); }
        strcpy(_s1, _T10P836MQ12[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q12 mtab");
        }
        for (long _i9565 = 0; _i9565 < _T10P836CQ12_N; _i9565++) {
            b = _T10P836CQ12[_i9565][0]; v = _T10P836CQ12[_i9565][1];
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
        { uint8_t _b9566[5];
        _b9566[0] = (uint8_t)((pay[10]));
        _b9566[1] = (uint8_t)((pay[11]));
        _b9566[2] = (uint8_t)((pay[84]));
        _b9566[3] = (uint8_t)((pay[85]));
        _b9566[4] = (uint8_t)((pay[86]));
        hex_of(_b9566, 5, _s0); }
        strcpy(_s1, _T10P836MQ14[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P836Q14 mtab");
        }
        for (long _i9567 = 0; _i9567 < _T10P836CQ14_N; _i9567++) {
            b = _T10P836CQ14[_i9567][0]; v = _T10P836CQ14[_i9567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P836Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P836Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
