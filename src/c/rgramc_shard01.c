/* rgramc_shard01.c -- generated verify shard 1/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard1(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long l10 = 0;
    long q = 0;
    long l16 = 0;
    char _s0[512];
    char _s1[161];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T168871: T10PK1: singleton P-head row b2=f1 */
    if ((n) <= (23698)) {
        if ((paylen) != (72)) {
            return failf("T10PK1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PK1 lencode");
        }
        for (long _i431 = 0; _i431 < _T10PK1C_N; _i431++) {
            b = _T10PK1C[_i431][0]; v = _T10PK1C[_i431][1];
            if (((pay[b])) != (v)) {
                return failf("T10PK1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PK1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168882: T10PKA: 16-row 76B tab b5-7,68-71 */
    if ((n) <= (23714)) {
        off = (((n) - (23699)));
        if ((paylen) != (76)) {
            return failf("T10PKA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PKA lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PKA + (off) * 7), 7) == 0))) {
            return failf("T10PKA tab");
        }
        for (long _i432 = 0; _i432 < _T10PKAC_N; _i432++) {
            b = _T10PKAC[_i432][0]; v = _T10PKAC[_i432][1];
            if (((pay[b])) != (v)) {
                return failf("T10PKA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PKA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168897: T10PKB: 10-row tab b5-10,68-71 */
    if ((n) <= (23724)) {
        off = (((n) - (23715)));
        if ((paylen) != (72)) {
            return failf("T10PKB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PKB lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PKB + (off) * 10), 10) == 0))) {
            return failf("T10PKB tab");
        }
        for (long _i433 = 0; _i433 < _T10PKBC_N; _i433++) {
            b = _T10PKBC[_i433][0]; v = _T10PKBC[_i433][1];
            if (((pay[b])) != (v)) {
                return failf("T10PKB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PKB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168913: T10PKQ: 4x16 76B m-tab b9,15,68-71 + q b5-7,12,13,72-75 */
    if ((n) <= (23788)) {
        off = (((n) - (23725)));
        if ((paylen) != (76)) {
            return failf("T10PKQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PKQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PKM + (m) * 6), 6) == 0))) {
            return failf("T10PKQ mtab");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PKQ + (q) * 9), 9) == 0))) {
            return failf("T10PKQ qtab");
        }
        for (long _i434 = 0; _i434 < _T10PKQC_N; _i434++) {
            b = _T10PKQC[_i434][0]; v = _T10PKQC[_i434][1];
            if (((pay[b])) != (v)) {
                return failf("T10PKQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PKQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168934: T10R19: 16x16 76B-pay, m-tab b18,19,68-71 + q=PKM[1:]+X14 */
    if ((n) <= (24044)) {
        off = (((n) - (23789)));
        if ((paylen) != (76)) {
            return failf("T10R19 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R19 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((57) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R19 b5");
        }
        if (((pay[14])) != ((((q) < (2)) ? (124) : (188)))) {
            return failf("T10R19 b14");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R19M + (m) * 6), 6) == 0))) {
            return failf("T10R19 mtab");
        }
        { uint8_t _b435[5];
        _b435[0] = (uint8_t)((pay[13]));
        _b435[1] = (uint8_t)((pay[64]));
        _b435[2] = (uint8_t)((pay[65]));
        _b435[3] = (uint8_t)((pay[66]));
        _b435[4] = (uint8_t)((pay[67]));
        hex_of(_b435, 5, _s0); }
        strcpy(_s1, (((_T10PKM_blob + _T10PKM_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R19 qtab");
        }
        for (long _i436 = 0; _i436 < _T10R19C_N; _i436++) {
            b = _T10R19C[_i436][0]; v = _T10R19C[_i436][1];
            if (((pay[b])) != (v)) {
                return failf("T10R19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168958: T10PL0: singleton P-head row sig 69fd1201 */
    if ((n) <= (24045)) {
        if ((paylen) != (72)) {
            return failf("T10PL0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PL0 lencode");
        }
        for (long _i437 = 0; _i437 < _T10PL0C_N; _i437++) {
            b = _T10PL0C[_i437][0]; v = _T10PL0C[_i437][1];
            if (((pay[b])) != (v)) {
                return failf("T10PL0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PL0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168969: T10PL1: singleton P-head row sig 3e5fbb89 */
    if ((n) <= (24046)) {
        if ((paylen) != (72)) {
            return failf("T10PL1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PL1 lencode");
        }
        for (long _i438 = 0; _i438 < _T10PL1C_N; _i438++) {
            b = _T10PL1C[_i438][0]; v = _T10PL1C[_i438][1];
            if (((pay[b])) != (v)) {
                return failf("T10PL1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PL1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168980: T10PLA: 16-row 76B tab b24-26,56-59 */
    if ((n) <= (24062)) {
        off = (((n) - (24047)));
        if ((paylen) != (76)) {
            return failf("T10PLA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PLA lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10PLA + (off) * 7), 7) == 0))) {
            return failf("T10PLA tab");
        }
        for (long _i439 = 0; _i439 < _T10PLAC_N; _i439++) {
            b = _T10PLAC[_i439][0]; v = _T10PLAC[_i439][1];
            if (((pay[b])) != (v)) {
                return failf("T10PLA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PLA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168995: T10PLB: 10-row 72B tab b5,24-29,68-71 */
    if ((n) <= (24072)) {
        off = (((n) - (24063)));
        if ((paylen) != (72)) {
            return failf("T10PLB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PLB lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[68]));
        _s0[8] = (uint8_t)((pay[69]));
        _s0[9] = (uint8_t)((pay[70]));
        _s0[10] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PLB + (off) * 11), 11) == 0))) {
            return failf("T10PLB tab");
        }
        for (long _i440 = 0; _i440 < _T10PLBC_N; _i440++) {
            b = _T10PLBC[_i440][0]; v = _T10PLBC[_i440][1];
            if (((pay[b])) != (v)) {
                return failf("T10PLB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PLB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169011: T10PLQ: 4x16 76B m-tab b33,72-75 + q b24-27,68-71 + b32 q3dec */
    if ((n) <= (24136)) {
        off = (((n) - (24073)));
        if ((paylen) != (76)) {
            return failf("T10PLQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PLQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[32])) != ((((_T10PL32[m])) - ((q) == (3))))) {
            return failf("T10PLQ b32");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PLM + (m) * 5), 5) == 0))) {
            return failf("T10PLQ mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PLQ + (q) * 8), 8) == 0))) {
            return failf("T10PLQ qtab");
        }
        for (long _i441 = 0; _i441 < _T10PLQC_N; _i441++) {
            b = _T10PLQC[_i441][0]; v = _T10PLQC[_i441][1];
            if (((pay[b])) != (v)) {
                return failf("T10PLQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PLQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169033: T10R20: 16x16 76B-pay, m-tab b37,38,72-75 + q-tab b32,68-71 */
    if ((n) <= (24392)) {
        off = (((n) - (24137)));
        if ((paylen) != (76)) {
            return failf("T10R20 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R20 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((188) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R20 b5");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R20M + (m) * 6), 6) == 0))) {
            return failf("T10R20 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R20Q + (q) * 5), 5) == 0))) {
            return failf("T10R20 qtab");
        }
        for (long _i442 = 0; _i442 < _T10R20C_N; _i442++) {
            b = _T10R20C[_i442][0]; v = _T10R20C[_i442][1];
            if (((pay[b])) != (v)) {
                return failf("T10R20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169055: T10PM0: singleton P-head row sig 3e5f1201 */
    if ((n) <= (24393)) {
        if ((paylen) != (72)) {
            return failf("T10PM0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PM0 lencode");
        }
        for (long _i443 = 0; _i443 < _T10PM0C_N; _i443++) {
            b = _T10PM0C[_i443][0]; v = _T10PM0C[_i443][1];
            if (((pay[b])) != (v)) {
                return failf("T10PM0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PM0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169066: T10PM1: singleton P-head row sig 01000000 */
    if ((n) <= (24394)) {
        if ((paylen) != (76)) {
            return failf("T10PM1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PM1 lencode");
        }
        for (long _i444 = 0; _i444 < _T10PM1C_N; _i444++) {
            b = _T10PM1C[_i444][0]; v = _T10PM1C[_i444][1];
            if (((pay[b])) != (v)) {
                return failf("T10PM1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PM1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169077: T10PMA: 16-row 76B tab b41-43,64-67 */
    if ((n) <= (24410)) {
        off = (((n) - (24395)));
        if ((paylen) != (76)) {
            return failf("T10PMA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PMA lencode");
        }
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PMA + (off) * 7), 7) == 0))) {
            return failf("T10PMA tab");
        }
        for (long _i445 = 0; _i445 < _T10PMAC_N; _i445++) {
            b = _T10PMAC[_i445][0]; v = _T10PMAC[_i445][1];
            if (((pay[b])) != (v)) {
                return failf("T10PMA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PMA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169092: T10PMB: 10-row 72B tab b40-44,64-67 */
    if ((n) <= (24420)) {
        off = (((n) - (24411)));
        if ((paylen) != (72)) {
            return failf("T10PMB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PMB lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PMB + (off) * 9), 9) == 0))) {
            return failf("T10PMB tab");
        }
        for (long _i446 = 0; _i446 < _T10PMBC_N; _i446++) {
            b = _T10PMBC[_i446][0]; v = _T10PMBC[_i446][1];
            if (((pay[b])) != (v)) {
                return failf("T10PMB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PMB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169107: T10PMQ: 4x16 76B m-tab b49,50,72-75 + q-tab b44-48,68-71 */
    if ((n) <= (24484)) {
        off = (((n) - (24421)));
        if ((paylen) != (76)) {
            return failf("T10PMQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PMQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((190) + ((off) >= (27))))) {
            return failf("T10PMQ b5");
        }
        _s0[0] = (uint8_t)((pay[49]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PMM + (m) * 6), 6) == 0))) {
            return failf("T10PMQ mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PMQ + (q) * 9), 9) == 0))) {
            return failf("T10PMQ qtab");
        }
        for (long _i447 = 0; _i447 < _T10PMQC_N; _i447++) {
            b = _T10PMQC[_i447][0]; v = _T10PMQC[_i447][1];
            if (((pay[b])) != (v)) {
                return failf("T10PMQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PMQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169129: T10R21: 16x16 76B-pay, m-tab b6,7,68-71 + q=PMM + b5 m-tab */
    if ((n) <= (24740)) {
        off = (((n) - (24485)));
        if ((paylen) != (76)) {
            return failf("T10R21 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R21 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((_T10R21B5[m])) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R21 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R21M + (m) * 6), 6) == 0))) {
            return failf("T10R21 mtab");
        }
        _s0[0] = (uint8_t)((pay[49]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PMM + (q) * 6), 6) == 0))) {
            return failf("T10R21 qtab");
        }
        for (long _i448 = 0; _i448 < _T10R21C_N; _i448++) {
            b = _T10R21C[_i448][0]; v = _T10R21C[_i448][1];
            if (((pay[b])) != (v)) {
                return failf("T10R21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169151: T10PN0: singleton P-head row sig 3e5f2402 */
    if ((n) <= (24741)) {
        if ((paylen) != (72)) {
            return failf("T10PN0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PN0 lencode");
        }
        for (long _i449 = 0; _i449 < _T10PN0C_N; _i449++) {
            b = _T10PN0C[_i449][0]; v = _T10PN0C[_i449][1];
            if (((pay[b])) != (v)) {
                return failf("T10PN0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PN0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169162: T10PN1: singleton P-head row sig 02000000 */
    if ((n) <= (24742)) {
        if ((paylen) != (76)) {
            return failf("T10PN1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PN1 lencode");
        }
        for (long _i450 = 0; _i450 < _T10PN1C_N; _i450++) {
            b = _T10PN1C[_i450][0]; v = _T10PN1C[_i450][1];
            if (((pay[b])) != (v)) {
                return failf("T10PN1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PN1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169173: T10PNA: 16-row 76B tab b13,68-71 */
    if ((n) <= (24758)) {
        off = (((n) - (24743)));
        if ((paylen) != (76)) {
            return failf("T10PNA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PNA lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PNA + (off) * 5), 5) == 0))) {
            return failf("T10PNA tab");
        }
        for (long _i451 = 0; _i451 < _T10PNAC_N; _i451++) {
            b = _T10PNAC[_i451][0]; v = _T10PNAC[_i451][1];
            if (((pay[b])) != (v)) {
                return failf("T10PNA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PNA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169188: T10PNB: 10-row 76B tab b8-10,14-17,72-75 */
    if ((n) <= (24768)) {
        off = (((n) - (24759)));
        if ((paylen) != (76)) {
            return failf("T10PNB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PNB lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PNB + (off) * 11), 11) == 0))) {
            return failf("T10PNB tab");
        }
        for (long _i452 = 0; _i452 < _T10PNBC_N; _i452++) {
            b = _T10PNBC[_i452][0]; v = _T10PNBC[_i452][1];
            if (((pay[b])) != (v)) {
                return failf("T10PNB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PNB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169204: T10PNQ: 4x16 76B m-tab b18,19,72-75 + q-tab b8-10,14-17,68-71 */
    if ((n) <= (24832)) {
        off = (((n) - (24769)));
        if ((paylen) != (76)) {
            return failf("T10PNQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PNQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((193) + ((off) >= (63))))) {
            return failf("T10PNQ b5");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PNM + (m) * 6), 6) == 0))) {
            return failf("T10PNQ mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[68]));
        _s0[8] = (uint8_t)((pay[69]));
        _s0[9] = (uint8_t)((pay[70]));
        _s0[10] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PNQ + (q) * 11), 11) == 0))) {
            return failf("T10PNQ qtab");
        }
        for (long _i453 = 0; _i453 < _T10PNQC_N; _i453++) {
            b = _T10PNQC[_i453][0]; v = _T10PNQC[_i453][1];
            if (((pay[b])) != (v)) {
                return failf("T10PNQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PNQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169227: T10R22: 16x16 76B-pay, m-tab b24-26,52-55 + q=PNM */
    if ((n) <= (25088)) {
        off = (((n) - (24833)));
        if ((paylen) != (76)) {
            return failf("T10R22 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R22 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((194) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R22 b5");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        if (!((memcmp(_s0, (_hg__T10R22M + (m) * 7), 7) == 0))) {
            return failf("T10R22 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PNM + (q) * 6), 6) == 0))) {
            return failf("T10R22 qtab");
        }
        for (long _i454 = 0; _i454 < _T10R22C_N; _i454++) {
            b = _T10R22C[_i454][0]; v = _T10R22C[_i454][1];
            if (((pay[b])) != (v)) {
                return failf("T10R22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169249: T10PO0: singleton P-head row sig 79261609 */
    if ((n) <= (25089)) {
        if ((paylen) != (72)) {
            return failf("T10PO0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PO0 lencode");
        }
        for (long _i455 = 0; _i455 < _T10PO0C_N; _i455++) {
            b = _T10PO0C[_i455][0]; v = _T10PO0C[_i455][1];
            if (((pay[b])) != (v)) {
                return failf("T10PO0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PO0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169260: T10PO1: singleton P-head row sig 0b000000 */
    if ((n) <= (25090)) {
        if ((paylen) != (76)) {
            return failf("T10PO1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PO1 lencode");
        }
        for (long _i456 = 0; _i456 < _T10PO1C_N; _i456++) {
            b = _T10PO1C[_i456][0]; v = _T10PO1C[_i456][1];
            if (((pay[b])) != (v)) {
                return failf("T10PO1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PO1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169271: T10POA: 16-row 76B tab b32,33,68-71 */
    if ((n) <= (25106)) {
        off = (((n) - (25091)));
        if ((paylen) != (76)) {
            return failf("T10POA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10POA lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10POA + (off) * 6), 6) == 0))) {
            return failf("T10POA tab");
        }
        for (long _i457 = 0; _i457 < _T10POAC_N; _i457++) {
            b = _T10POAC[_i457][0]; v = _T10POAC[_i457][1];
            if (((pay[b])) != (v)) {
                return failf("T10POA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10POA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169286: T10POB: 10-row 76B tab b28,32-37,72-75 */
    if ((n) <= (25116)) {
        off = (((n) - (25107)));
        if ((paylen) != (76)) {
            return failf("T10POB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10POB lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10POB + (off) * 11), 11) == 0))) {
            return failf("T10POB tab");
        }
        for (long _i458 = 0; _i458 < _T10POBC_N; _i458++) {
            b = _T10POBC[_i458][0]; v = _T10POBC[_i458][1];
            if (((pay[b])) != (v)) {
                return failf("T10POB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10POB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169302: T10POQ: 4x16 76B m-tab b37,38,72-75 + q-tab b28,32-36,68-71 */
    if ((n) <= (25180)) {
        off = (((n) - (25117)));
        if ((paylen) != (76)) {
            return failf("T10POQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10POQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10POM + (m) * 6), 6) == 0))) {
            return failf("T10POQ mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10POQ + (q) * 10), 10) == 0))) {
            return failf("T10POQ qtab");
        }
        for (long _i459 = 0; _i459 < _T10POQC_N; _i459++) {
            b = _T10POQC[_i459][0]; v = _T10POQC[_i459][1];
            if (((pay[b])) != (v)) {
                return failf("T10POQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10POQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169323: T10R23: 16x16 76B-pay, m-tab b40-43,56-59 + q-tab b36,37,72-75 */
    if ((n) <= (25436)) {
        off = (((n) - (25181)));
        if ((paylen) != (76)) {
            return failf("T10R23 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R23 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((196) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R23 b5");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[56]));
        _s0[5] = (uint8_t)((pay[57]));
        _s0[6] = (uint8_t)((pay[58]));
        _s0[7] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10R23M + (m) * 8), 8) == 0))) {
            return failf("T10R23 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R23Q + (q) * 6), 6) == 0))) {
            return failf("T10R23 qtab");
        }
        for (long _i460 = 0; _i460 < _T10R23C_N; _i460++) {
            b = _T10R23C[_i460][0]; v = _T10R23C[_i460][1];
            if (((pay[b])) != (v)) {
                return failf("T10R23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169345: T10PP0: singleton P-head row sig 79265a24 */
    if ((n) <= (25437)) {
        if ((paylen) != (72)) {
            return failf("T10PP0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PP0 lencode");
        }
        for (long _i461 = 0; _i461 < _T10PP0C_N; _i461++) {
            b = _T10PP0C[_i461][0]; v = _T10PP0C[_i461][1];
            if (((pay[b])) != (v)) {
                return failf("T10PP0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PP0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169356: T10PP1: singleton P-head row sig 27000000 */
    if ((n) <= (25438)) {
        if ((paylen) != (76)) {
            return failf("T10PP1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PP1 lencode");
        }
        for (long _i462 = 0; _i462 < _T10PP1C_N; _i462++) {
            b = _T10PP1C[_i462][0]; v = _T10PP1C[_i462][1];
            if (((pay[b])) != (v)) {
                return failf("T10PP1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PP1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169367: T10PPA: 16-row 76B tab b50,51,68-71 */
    if ((n) <= (25454)) {
        off = (((n) - (25439)));
        if ((paylen) != (76)) {
            return failf("T10PPA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PPA lencode");
        }
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PPA + (off) * 6), 6) == 0))) {
            return failf("T10PPA tab");
        }
        for (long _i463 = 0; _i463 < _T10PPAC_N; _i463++) {
            b = _T10PPAC[_i463][0]; v = _T10PPAC[_i463][1];
            if (((pay[b])) != (v)) {
                return failf("T10PPA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PPA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169382: T10PPB: 10-row 76B tab b30,31,49-51,72-75 */
    if ((n) <= (25464)) {
        off = (((n) - (25455)));
        if ((paylen) != (76)) {
            return failf("T10PPB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PPB lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PPB + (off) * 9), 9) == 0))) {
            return failf("T10PPB tab");
        }
        for (long _i464 = 0; _i464 < _T10PPBC_N; _i464++) {
            b = _T10PPBC[_i464][0]; v = _T10PPBC[_i464][1];
            if (((pay[b])) != (v)) {
                return failf("T10PPB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PPB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169397: T10PPQ: 4x16 76B m-tab b6,7,72-75 + q-tab b30,31,49-51,68-71 */
    if ((n) <= (25528)) {
        off = (((n) - (25465)));
        if ((paylen) != (76)) {
            return failf("T10PPQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PPQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10PPB5[m])) - ((off) < (7))))) {
            return failf("T10PPQ b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PPM + (m) * 6), 6) == 0))) {
            return failf("T10PPQ mtab");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PPQ + (q) * 9), 9) == 0))) {
            return failf("T10PPQ qtab");
        }
        for (long _i465 = 0; _i465 < _T10PPQC_N; _i465++) {
            b = _T10PPQC[_i465][0]; v = _T10PPQC[_i465][1];
            if (((pay[b])) != (v)) {
                return failf("T10PPQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PPQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169419: T10R24: 16x16 76B-pay, m-tab b13,14,64-67 + q=PPM + b5 q-bit7 */
    if ((n) <= (25784)) {
        off = (((n) - (25529)));
        if ((paylen) != (76)) {
            return failf("T10R24 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R24 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((((_T10R24B7[q])) + (71))) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R24 b5");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R24M + (m) * 6), 6) == 0))) {
            return failf("T10R24 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PPM + (q) * 6), 6) == 0))) {
            return failf("T10R24 qtab");
        }
        for (long _i466 = 0; _i466 < _T10R24C_N; _i466++) {
            b = _T10R24C[_i466][0]; v = _T10R24C[_i466][1];
            if (((pay[b])) != (v)) {
                return failf("T10R24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169441: T10PQ0: singleton P-head row sig 7926fe53 */
    if ((n) <= (25785)) {
        if ((paylen) != (72)) {
            return failf("T10PQ0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PQ0 lencode");
        }
        for (long _i467 = 0; _i467 < _T10PQ0C_N; _i467++) {
            b = _T10PQ0C[_i467][0]; v = _T10PQ0C[_i467][1];
            if (((pay[b])) != (v)) {
                return failf("T10PQ0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PQ0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169452: T10PQ1: singleton P-head row sig 29000000 */
    if ((n) <= (25786)) {
        if ((paylen) != (76)) {
            return failf("T10PQ1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PQ1 lencode");
        }
        for (long _i468 = 0; _i468 < _T10PQ1C_N; _i468++) {
            b = _T10PQ1C[_i468][0]; v = _T10PQ1C[_i468][1];
            if (((pay[b])) != (v)) {
                return failf("T10PQ1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PQ1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169463: T10PQA: 16-row 76B tab b10,18,19,68-71 */
    if ((n) <= (25802)) {
        off = (((n) - (25787)));
        if ((paylen) != (76)) {
            return failf("T10PQA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PQA lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PQA + (off) * 7), 7) == 0))) {
            return failf("T10PQA tab");
        }
        for (long _i469 = 0; _i469 < _T10PQAC_N; _i469++) {
            b = _T10PQAC[_i469][0]; v = _T10PQAC[_i469][1];
            if (((pay[b])) != (v)) {
                return failf("T10PQA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PQA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169478: T10PQB: 10-row 76B tab b10,11,17-20,72-75 */
    if ((n) <= (25812)) {
        off = (((n) - (25803)));
        if ((paylen) != (76)) {
            return failf("T10PQB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PQB lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PQB + (off) * 10), 10) == 0))) {
            return failf("T10PQB tab");
        }
        for (long _i470 = 0; _i470 < _T10PQBC_N; _i470++) {
            b = _T10PQBC[_i470][0]; v = _T10PQBC[_i470][1];
            if (((pay[b])) != (v)) {
                return failf("T10PQB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PQB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169494: T10PQQ: 4x16 76B m-tab b21-23,68-71 + q-tab b10,11,17-20,72-75 */
    if ((n) <= (25876)) {
        off = (((n) - (25813)));
        if ((paylen) != (76)) {
            return failf("T10PQQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PQQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((201) + ((off) >= (43))))) {
            return failf("T10PQQ b5");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PQM + (m) * 7), 7) == 0))) {
            return failf("T10PQQ mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PQQ + (q) * 10), 10) == 0))) {
            return failf("T10PQQ qtab");
        }
        for (long _i471 = 0; _i471 < _T10PQQC_N; _i471++) {
            b = _T10PQQC[_i471][0]; v = _T10PQQC[_i471][1];
            if (((pay[b])) != (v)) {
                return failf("T10PQQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PQQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169517: T10R25: 16x16 76B-pay, m-tab b28-30,68-71 + q=PQM */
    if ((n) <= (26132)) {
        off = (((n) - (25877)));
        if ((paylen) != (76)) {
            return failf("T10R25 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R25 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((202) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R25 b5");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R25M + (m) * 7), 7) == 0))) {
            return failf("T10R25 mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PQM + (q) * 7), 7) == 0))) {
            return failf("T10R25 qtab");
        }
        for (long _i472 = 0; _i472 < _T10R25C_N; _i472++) {
            b = _T10R25C[_i472][0]; v = _T10R25C[_i472][1];
            if (((pay[b])) != (v)) {
                return failf("T10R25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169539: T10PR0: singleton P-head row sig 780b12d3 */
    if ((n) <= (26133)) {
        if ((paylen) != (72)) {
            return failf("T10PR0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PR0 lencode");
        }
        for (long _i473 = 0; _i473 < _T10PR0C_N; _i473++) {
            b = _T10PR0C[_i473][0]; v = _T10PR0C[_i473][1];
            if (((pay[b])) != (v)) {
                return failf("T10PR0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PR0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169550: T10PR1: singleton P-head row sig 68000000 */
    if ((n) <= (26134)) {
        if ((paylen) != (76)) {
            return failf("T10PR1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PR1 lencode");
        }
        for (long _i474 = 0; _i474 < _T10PR1C_N; _i474++) {
            b = _T10PR1C[_i474][0]; v = _T10PR1C[_i474][1];
            if (((pay[b])) != (v)) {
                return failf("T10PR1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PR1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169561: T10PRA: 16-row 76B tab b33-35,68-71 */
    if ((n) <= (26150)) {
        off = (((n) - (26135)));
        if ((paylen) != (76)) {
            return failf("T10PRA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PRA lencode");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PRA + (off) * 7), 7) == 0))) {
            return failf("T10PRA tab");
        }
        for (long _i475 = 0; _i475 < _T10PRAC_N; _i475++) {
            b = _T10PRAC[_i475][0]; v = _T10PRAC[_i475][1];
            if (((pay[b])) != (v)) {
                return failf("T10PRA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PRA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169576: T10PRB: 10-row 76B tab b24,25,32-36,72-75 */
    if ((n) <= (26160)) {
        off = (((n) - (26151)));
        if ((paylen) != (76)) {
            return failf("T10PRB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PRB lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PRB + (off) * 11), 11) == 0))) {
            return failf("T10PRB tab");
        }
        for (long _i476 = 0; _i476 < _T10PRBC_N; _i476++) {
            b = _T10PRBC[_i476][0]; v = _T10PRBC[_i476][1];
            if (((pay[b])) != (v)) {
                return failf("T10PRB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PRB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169592: T10PRQ: 4x16 76B m-tab b37-39,60-63 + q-tab b24,25,32-35,72-75 */
    if ((n) <= (26224)) {
        off = (((n) - (26161)));
        if ((paylen) != (76)) {
            return failf("T10PRQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PRQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PRM + (m) * 7), 7) == 0))) {
            return failf("T10PRQ mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PRQ + (q) * 10), 10) == 0))) {
            return failf("T10PRQ qtab");
        }
        for (long _i477 = 0; _i477 < _T10PRQC_N; _i477++) {
            b = _T10PRQC[_i477][0]; v = _T10PRQC[_i477][1];
            if (((pay[b])) != (v)) {
                return failf("T10PRQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PRQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169613: T10R26: 16x16 76B-pay, m-tab b30,41-43,68-71 + q=PRM */
    if ((n) <= (26480)) {
        off = (((n) - (26225)));
        if ((paylen) != (76)) {
            return failf("T10R26 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R26 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((204) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R26 b5");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R26M + (m) * 8), 8) == 0))) {
            return failf("T10R26 mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PRM + (q) * 7), 7) == 0))) {
            return failf("T10R26 qtab");
        }
        for (long _i478 = 0; _i478 < _T10R26C_N; _i478++) {
            b = _T10R26C[_i478][0]; v = _T10R26C[_i478][1];
            if (((pay[b])) != (v)) {
                return failf("T10R26 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R26 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169635: T10PS0: singleton P-head row sig 01000000 76B */
    if ((n) <= (26481)) {
        if ((paylen) != (76)) {
            return failf("T10PS0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PS0 lencode");
        }
        for (long _i479 = 0; _i479 < _T10PS0C_N; _i479++) {
            b = _T10PS0C[_i479][0]; v = _T10PS0C[_i479][1];
            if (((pay[b])) != (v)) {
                return failf("T10PS0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PS0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169646: T10PS1: singleton P-head row sig 08010000 */
    if ((n) <= (26482)) {
        if ((paylen) != (76)) {
            return failf("T10PS1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PS1 lencode");
        }
        for (long _i480 = 0; _i480 < _T10PS1C_N; _i480++) {
            b = _T10PS1C[_i480][0]; v = _T10PS1C[_i480][1];
            if (((pay[b])) != (v)) {
                return failf("T10PS1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PS1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169657: T10PSA: 16-row 76B tab b5,6,72-75 */
    if ((n) <= (26498)) {
        off = (((n) - (26483)));
        if ((paylen) != (76)) {
            return failf("T10PSA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PSA lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PSA + (off) * 6), 6) == 0))) {
            return failf("T10PSA tab");
        }
        for (long _i481 = 0; _i481 < _T10PSAC_N; _i481++) {
            b = _T10PSAC[_i481][0]; v = _T10PSAC[_i481][1];
            if (((pay[b])) != (v)) {
                return failf("T10PSA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PSA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169672: T10PSB: 10-row 76B tab b5-10,72-75 */
    if ((n) <= (26508)) {
        off = (((n) - (26499)));
        if ((paylen) != (76)) {
            return failf("T10PSB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PSB lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PSB + (off) * 10), 10) == 0))) {
            return failf("T10PSB tab");
        }
        for (long _i482 = 0; _i482 < _T10PSBC_N; _i482++) {
            b = _T10PSBC[_i482][0]; v = _T10PSBC[_i482][1];
            if (((pay[b])) != (v)) {
                return failf("T10PSB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PSB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169688: T10PSQ: 4x16 76B m-tab b13,14,68-71 + q-tab b5-10,72-75 */
    if ((n) <= (26572)) {
        off = (((n) - (26509)));
        if ((paylen) != (76)) {
            return failf("T10PSQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PSQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PSM + (m) * 6), 6) == 0))) {
            return failf("T10PSQ mtab");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PSQ + (q) * 10), 10) == 0))) {
            return failf("T10PSQ qtab");
        }
        for (long _i483 = 0; _i483 < _T10PSQC_N; _i483++) {
            b = _T10PSQC[_i483][0]; v = _T10PSQC[_i483][1];
            if (((pay[b])) != (v)) {
                return failf("T10PSQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PSQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169709: T10R27: 16x16 76B-pay, m-tab b18,19,68-71 + q=PSM */
    if ((n) <= (26828)) {
        off = (((n) - (26573)));
        if ((paylen) != (76)) {
            return failf("T10R27 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R27 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((79) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R27 b5");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R27M + (m) * 6), 6) == 0))) {
            return failf("T10R27 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PSM + (q) * 6), 6) == 0))) {
            return failf("T10R27 qtab");
        }
        for (long _i484 = 0; _i484 < _T10R27C_N; _i484++) {
            b = _T10R27C[_i484][0]; v = _T10R27C[_i484][1];
            if (((pay[b])) != (v)) {
                return failf("T10R27 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R27 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169731: T10PT0: singleton P-head row sig 04000000 */
    if ((n) <= (26829)) {
        if ((paylen) != (76)) {
            return failf("T10PT0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PT0 lencode");
        }
        for (long _i485 = 0; _i485 < _T10PT0C_N; _i485++) {
            b = _T10PT0C[_i485][0]; v = _T10PT0C[_i485][1];
            if (((pay[b])) != (v)) {
                return failf("T10PT0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PT0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169742: T10PT1: singleton P-head row sig 75020000 */
    if ((n) <= (26830)) {
        if ((paylen) != (76)) {
            return failf("T10PT1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PT1 lencode");
        }
        for (long _i486 = 0; _i486 < _T10PT1C_N; _i486++) {
            b = _T10PT1C[_i486][0]; v = _T10PT1C[_i486][1];
            if (((pay[b])) != (v)) {
                return failf("T10PT1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PT1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169753: T10PTA: 16-row 76B tab b21-23,68-71 */
    if ((n) <= (26846)) {
        off = (((n) - (26831)));
        if ((paylen) != (76)) {
            return failf("T10PTA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PTA lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PTA + (off) * 7), 7) == 0))) {
            return failf("T10PTA tab");
        }
        for (long _i487 = 0; _i487 < _T10PTAC_N; _i487++) {
            b = _T10PTAC[_i487][0]; v = _T10PTAC[_i487][1];
            if (((pay[b])) != (v)) {
                return failf("T10PTA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PTA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169768: T10PTB: 10-row 76B tab b0,11,20-23,28,72-75 */
    if ((n) <= (26856)) {
        off = (((n) - (26847)));
        if ((paylen) != (76)) {
            return failf("T10PTB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PTB lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PTB + (off) * 11), 11) == 0))) {
            return failf("T10PTB tab");
        }
        for (long _i488 = 0; _i488 < _T10PTBC_N; _i488++) {
            b = _T10PTBC[_i488][0]; v = _T10PTBC[_i488][1];
            if (((pay[b])) != (v)) {
                return failf("T10PTB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PTB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169784: T10PTQ: 4x16 76B m-tab b28-30,68-71 + q-tab b0,11,20-24,72-75 */
    if ((n) <= (26920)) {
        off = (((n) - (26857)));
        if ((paylen) != (76)) {
            return failf("T10PTQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PTQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((209) + ((off) >= (23))))) {
            return failf("T10PTQ b5");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PTM + (m) * 7), 7) == 0))) {
            return failf("T10PTQ mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PTQ + (q) * 11), 11) == 0))) {
            return failf("T10PTQ qtab");
        }
        for (long _i489 = 0; _i489 < _T10PTQC_N; _i489++) {
            b = _T10PTQC[_i489][0]; v = _T10PTQC[_i489][1];
            if (((pay[b])) != (v)) {
                return failf("T10PTQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PTQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169807: T10R28: 16x16 76B-pay, m-tab b33-35,68-71 + q=PTM */
    if ((n) <= (27176)) {
        off = (((n) - (26921)));
        if ((paylen) != (76)) {
            return failf("T10R28 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R28 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((210) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R28 b5");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R28M + (m) * 7), 7) == 0))) {
            return failf("T10R28 mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PTM + (q) * 7), 7) == 0))) {
            return failf("T10R28 qtab");
        }
        for (long _i490 = 0; _i490 < _T10R28C_N; _i490++) {
            b = _T10R28C[_i490][0]; v = _T10R28C[_i490][1];
            if (((pay[b])) != (v)) {
                return failf("T10R28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169829: T10PU0: singleton P-head row sig 09000000 */
    if ((n) <= (27177)) {
        if ((paylen) != (76)) {
            return failf("T10PU0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PU0 lencode");
        }
        for (long _i491 = 0; _i491 < _T10PU0C_N; _i491++) {
            b = _T10PU0C[_i491][0]; v = _T10PU0C[_i491][1];
            if (((pay[b])) != (v)) {
                return failf("T10PU0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PU0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169840: T10PU1: singleton P-head row sig e9040000 */
    if ((n) <= (27178)) {
        if ((paylen) != (76)) {
            return failf("T10PU1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PU1 lencode");
        }
        for (long _i492 = 0; _i492 < _T10PU1C_N; _i492++) {
            b = _T10PU1C[_i492][0]; v = _T10PU1C[_i492][1];
            if (((pay[b])) != (v)) {
                return failf("T10PU1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PU1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169851: T10PUA: 16-row 76B tab b37-39,60-63 */
    if ((n) <= (27194)) {
        off = (((n) - (27179)));
        if ((paylen) != (76)) {
            return failf("T10PUA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PUA lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PUA + (off) * 7), 7) == 0))) {
            return failf("T10PUA tab");
        }
        for (long _i493 = 0; _i493 < _T10PUAC_N; _i493++) {
            b = _T10PUAC[_i493][0]; v = _T10PUAC[_i493][1];
            if (((pay[b])) != (v)) {
                return failf("T10PUA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PUA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169866: T10PUB: 10-row 76B tab b40-45,72-75 */
    if ((n) <= (27204)) {
        off = (((n) - (27195)));
        if ((paylen) != (76)) {
            return failf("T10PUB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PUB lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PUB + (off) * 10), 10) == 0))) {
            return failf("T10PUB tab");
        }
        for (long _i494 = 0; _i494 < _T10PUBC_N; _i494++) {
            b = _T10PUBC[_i494][0]; v = _T10PUBC[_i494][1];
            if (((pay[b])) != (v)) {
                return failf("T10PUB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PUB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169882: T10PUQ: 4x16 76B m-tab b46,47,68-71 + q-tab b40-45,72-75 */
    if ((n) <= (27268)) {
        off = (((n) - (27205)));
        if ((paylen) != (76)) {
            return failf("T10PUQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PUQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((212) + ((off) >= (59))))) {
            return failf("T10PUQ b5");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PUM + (m) * 6), 6) == 0))) {
            return failf("T10PUQ mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PUQ + (q) * 10), 10) == 0))) {
            return failf("T10PUQ qtab");
        }
        for (long _i495 = 0; _i495 < _T10PUQC_N; _i495++) {
            b = _T10PUQC[_i495][0]; v = _T10PUQC[_i495][1];
            if (((pay[b])) != (v)) {
                return failf("T10PUQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PUQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169905: T10R29: 16x16 76B-pay, m-tab b6,7,68-71 + q=PUM + b5 m-tab */
    if ((n) <= (27524)) {
        off = (((n) - (27269)));
        if ((paylen) != (76)) {
            return failf("T10R29 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R29 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((_T10R29B5[m])) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R29 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R29M + (m) * 6), 6) == 0))) {
            return failf("T10R29 mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PUM + (q) * 6), 6) == 0))) {
            return failf("T10R29 qtab");
        }
        for (long _i496 = 0; _i496 < _T10R29C_N; _i496++) {
            b = _T10R29C[_i496][0]; v = _T10R29C[_i496][1];
            if (((pay[b])) != (v)) {
                return failf("T10R29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R29 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169927: T10PV0: singleton P-head row sig 19000000 */
    if ((n) <= (27525)) {
        if ((paylen) != (76)) {
            return failf("T10PV0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PV0 lencode");
        }
        for (long _i497 = 0; _i497 < _T10PV0C_N; _i497++) {
            b = _T10PV0C[_i497][0]; v = _T10PV0C[_i497][1];
            if (((pay[b])) != (v)) {
                return failf("T10PV0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PV0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169938: T10PV1: singleton P-head row sig ba0c0000 */
    if ((n) <= (27526)) {
        if ((paylen) != (76)) {
            return failf("T10PV1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PV1 lencode");
        }
        for (long _i498 = 0; _i498 < _T10PV1C_N; _i498++) {
            b = _T10PV1C[_i498][0]; v = _T10PV1C[_i498][1];
            if (((pay[b])) != (v)) {
                return failf("T10PV1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PV1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T169949: T10PVA: 16-row 76B tab b13,14,68-71 */
    if ((n) <= (27542)) {
        off = (((n) - (27527)));
        if ((paylen) != (76)) {
            return failf("T10PVA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PVA lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PVA + (off) * 6), 6) == 0))) {
            return failf("T10PVA tab");
        }
        for (long _i499 = 0; _i499 < _T10PVAC_N; _i499++) {
            b = _T10PVAC[_i499][0]; v = _T10PVAC[_i499][1];
            if (((pay[b])) != (v)) {
                return failf("T10PVA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PVA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169964: T10PVB: 10-row 76B tab b13-18,72-75 */
    if ((n) <= (27552)) {
        off = (((n) - (27543)));
        if ((paylen) != (76)) {
            return failf("T10PVB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PVB lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PVB + (off) * 10), 10) == 0))) {
            return failf("T10PVB tab");
        }
        for (long _i500 = 0; _i500 < _T10PVBC_N; _i500++) {
            b = _T10PVBC[_i500][0]; v = _T10PVBC[_i500][1];
            if (((pay[b])) != (v)) {
                return failf("T10PVB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PVB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T169980: T10PVQ: 4x16 76B m-tab b18,19,72-75 + q-tab b13-17,68-71 */
    if ((n) <= (27616)) {
        off = (((n) - (27553)));
        if ((paylen) != (76)) {
            return failf("T10PVQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PVQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PVM + (m) * 6), 6) == 0))) {
            return failf("T10PVQ mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PVQ + (q) * 9), 9) == 0))) {
            return failf("T10PVQ qtab");
        }
        for (long _i501 = 0; _i501 < _T10PVQC_N; _i501++) {
            b = _T10PVQC[_i501][0]; v = _T10PVQC[_i501][1];
            if (((pay[b])) != (v)) {
                return failf("T10PVQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PVQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170000: T10R30: 16x16 76B-pay, m-tab b21,22,72-75 + q=PVM-suf + qhead b17,18 */
    if ((n) <= (27872)) {
        off = (((n) - (27617)));
        if ((paylen) != (76)) {
            return failf("T10R30 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R30 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R30M + (m) * 6), 6) == 0))) {
            return failf("T10R30 mtab");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10R30QH + (q) * 2), 2) == 0))) {
            return failf("T10R30 qhead");
        }
        { uint8_t _b502[4];
        _b502[0] = (uint8_t)((pay[68]));
        _b502[1] = (uint8_t)((pay[69]));
        _b502[2] = (uint8_t)((pay[70]));
        _b502[3] = (uint8_t)((pay[71]));
        hex_of(_b502, 4, _s0); }
        strcpy(_s1, (((_T10PVM_blob + _T10PVM_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R30 qtab");
        }
        for (long _i503 = 0; _i503 < _T10R30C_N; _i503++) {
            b = _T10R30C[_i503][0]; v = _T10R30C[_i503][1];
            if (((pay[b])) != (v)) {
                return failf("T10R30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170022: T10PW0: singleton P-head row sig 32000000 */
    if ((n) <= (27873)) {
        if ((paylen) != (76)) {
            return failf("T10PW0 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PW0 lencode");
        }
        for (long _i504 = 0; _i504 < _T10PW0C_N; _i504++) {
            b = _T10PW0C[_i504][0]; v = _T10PW0C[_i504][1];
            if (((pay[b])) != (v)) {
                return failf("T10PW0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PW0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170033: T10PW1: singleton P-head row sig 90140000 */
    if ((n) <= (27874)) {
        if ((paylen) != (76)) {
            return failf("T10PW1 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PW1 lencode");
        }
        for (long _i505 = 0; _i505 < _T10PW1C_N; _i505++) {
            b = _T10PW1C[_i505][0]; v = _T10PW1C[_i505][1];
            if (((pay[b])) != (v)) {
                return failf("T10PW1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PW1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170044: T10PWA: 16-row 76B tab b28-30,68-71 */
    if ((n) <= (27890)) {
        off = (((n) - (27875)));
        if ((paylen) != (76)) {
            return failf("T10PWA paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PWA lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PWA + (off) * 7), 7) == 0))) {
            return failf("T10PWA tab");
        }
        for (long _i506 = 0; _i506 < _T10PWAC_N; _i506++) {
            b = _T10PWAC[_i506][0]; v = _T10PWAC[_i506][1];
            if (((pay[b])) != (v)) {
                return failf("T10PWA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PWA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170059: T10PWB: 10-row 76B tab b28-33,72-75 */
    if ((n) <= (27900)) {
        off = (((n) - (27891)));
        if ((paylen) != (76)) {
            return failf("T10PWB paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PWB lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PWB + (off) * 10), 10) == 0))) {
            return failf("T10PWB tab");
        }
        for (long _i507 = 0; _i507 < _T10PWBC_N; _i507++) {
            b = _T10PWBC[_i507][0]; v = _T10PWBC[_i507][1];
            if (((pay[b])) != (v)) {
                return failf("T10PWB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PWB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170075: T10PWQ: 4x16 76B m-tab b33,34,72-75 + q-tab b0,1,25-27,32,68-71 */
    if ((n) <= (27964)) {
        off = (((n) - (27901)));
        if ((paylen) != (76)) {
            return failf("T10PWQ paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PWQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PWM + (m) * 6), 6) == 0))) {
            return failf("T10PWQ mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PWQ + (q) * 10), 10) == 0))) {
            return failf("T10PWQ qtab");
        }
        for (long _i508 = 0; _i508 < _T10PWQC_N; _i508++) {
            b = _T10PWQC[_i508][0]; v = _T10PWQC[_i508][1];
            if (((pay[b])) != (v)) {
                return failf("T10PWQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PWQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170096: T10R31: 16x16 76B-pay, m-tab b37,38,72-75 + q=PWM */
    if ((n) <= (28220)) {
        off = (((n) - (27965)));
        if ((paylen) != (76)) {
            return failf("T10R31 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R31 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R31M + (m) * 6), 6) == 0))) {
            return failf("T10R31 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PWM + (q) * 6), 6) == 0))) {
            return failf("T10R31 qtab");
        }
        for (long _i509 = 0; _i509 < _T10R31C_N; _i509++) {
            b = _T10R31C[_i509][0]; v = _T10R31C[_i509][1];
            if (((pay[b])) != (v)) {
                return failf("T10R31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170116: T10PX0: singleton P-head row sig 4a000000 */
    if ((n) <= (28221)) {
        if ((paylen) != (76)) {
            return failf("T10PX0 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PX0 lencode");
        }
        for (long _i510 = 0; _i510 < _T10PX0C_N; _i510++) {
            b = _T10PX0C[_i510][0]; v = _T10PX0C[_i510][1];
            if (((pay[b])) != (v)) {
                return failf("T10PX0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PX0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170127: T10PX1: singleton P-head row sig 2a250000 */
    if ((n) <= (28222)) {
        if ((paylen) != (76)) {
            return failf("T10PX1 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PX1 lencode");
        }
        for (long _i511 = 0; _i511 < _T10PX1C_N; _i511++) {
            b = _T10PX1C[_i511][0]; v = _T10PX1C[_i511][1];
            if (((pay[b])) != (v)) {
                return failf("T10PX1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PX1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170138: T10PXA: 16-row 76B tab b29,46,47,68-71 */
    if ((n) <= (28238)) {
        off = (((n) - (28223)));
        if ((paylen) != (76)) {
            return failf("T10PXA paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PXA lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PXA + (off) * 7), 7) == 0))) {
            return failf("T10PXA tab");
        }
        for (long _i512 = 0; _i512 < _T10PXAC_N; _i512++) {
            b = _T10PXAC[_i512][0]; v = _T10PXAC[_i512][1];
            if (((pay[b])) != (v)) {
                return failf("T10PXA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PXA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170153: T10PXB: 10-row 76B tab b0,1,26,27,45-47,72-75 */
    if ((n) <= (28248)) {
        off = (((n) - (28239)));
        if ((paylen) != (76)) {
            return failf("T10PXB paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PXB lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PXB + (off) * 11), 11) == 0))) {
            return failf("T10PXB tab");
        }
        for (long _i513 = 0; _i513 < _T10PXBC_N; _i513++) {
            b = _T10PXBC[_i513][0]; v = _T10PXBC[_i513][1];
            if (((pay[b])) != (v)) {
                return failf("T10PXB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PXB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170169: T10PXQ: 4x16 76B m-tab b6,72-75 + q-tab b1,26,27,45-47,68-71 */
    if ((n) <= (28312)) {
        off = (((n) - (28249)));
        if ((paylen) != (76)) {
            return failf("T10PXQ paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10PXQ lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((m) == (0)) || ((m) == (1)) || ((m) == (2)) || ((m) == (3)) || ((m) == (4)) || ((m) == (6)) || ((m) == (12)) || ((m) == (14)))) ? (128) : (0)))))) {
            return failf("T10PXQ b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PXM + (m) * 5), 5) == 0))) {
            return failf("T10PXQ mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PXQ + (q) * 10), 10) == 0))) {
            return failf("T10PXQ qtab");
        }
        for (long _i514 = 0; _i514 < _T10PXQC_N; _i514++) {
            b = _T10PXQC[_i514][0]; v = _T10PXQC[_i514][1];
            if (((pay[b])) != (v)) {
                return failf("T10PXQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PXQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170193: T10R32: 16x16 76B-pay, m-tab b13,14,64-67 + q=PXM + b5 q-bit */
    if ((n) <= (28568)) {
        off = (((n) - (28313)));
        if ((paylen) != (76)) {
            return failf("T10R32 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10R32 lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((q) == (0)) || ((q) == (1)) || ((q) == (2)) || ((q) == (3)) || ((q) == (4)) || ((q) == (6)) || ((q) == (12)) || ((q) == (14)))) ? (128) : (0)))))) {
            return failf("T10R32 b5");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R32M + (m) * 6), 6) == 0))) {
            return failf("T10R32 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PXM + (q) * 5), 5) == 0))) {
            return failf("T10R32 qtab");
        }
        for (long _i515 = 0; _i515 < _T10R32C_N; _i515++) {
            b = _T10R32C[_i515][0]; v = _T10R32C[_i515][1];
            if (((pay[b])) != (v)) {
                return failf("T10R32 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R32 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170216: T10PY0: singleton P-head row sig 6a000000 */
    if ((n) <= (28569)) {
        if ((paylen) != (76)) {
            return failf("T10PY0 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PY0 lencode");
        }
        for (long _i516 = 0; _i516 < _T10PY0C_N; _i516++) {
            b = _T10PY0C[_i516][0]; v = _T10PY0C[_i516][1];
            if (((pay[b])) != (v)) {
                return failf("T10PY0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PY0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170227: T10PY1: singleton P-head row sig 7f350000 */
    if ((n) <= (28570)) {
        if ((paylen) != (76)) {
            return failf("T10PY1 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PY1 lencode");
        }
        for (long _i517 = 0; _i517 < _T10PY1C_N; _i517++) {
            b = _T10PY1C[_i517][0]; v = _T10PY1C[_i517][1];
            if (((pay[b])) != (v)) {
                return failf("T10PY1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PY1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170238: T10PYA: 16-row 76B tab b18,19,68-71 */
    if ((n) <= (28586)) {
        off = (((n) - (28571)));
        if ((paylen) != (76)) {
            return failf("T10PYA paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PYA lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PYA + (off) * 6), 6) == 0))) {
            return failf("T10PYA tab");
        }
        for (long _i518 = 0; _i518 < _T10PYAC_N; _i518++) {
            b = _T10PYAC[_i518][0]; v = _T10PYAC[_i518][1];
            if (((pay[b])) != (v)) {
                return failf("T10PYA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PYA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170253: T10PYB: 10-row 76B tab b10,11,17-21,72-75 */
    if ((n) <= (28596)) {
        off = (((n) - (28587)));
        if ((paylen) != (76)) {
            return failf("T10PYB paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PYB lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PYB + (off) * 11), 11) == 0))) {
            return failf("T10PYB tab");
        }
        for (long _i519 = 0; _i519 < _T10PYBC_N; _i519++) {
            b = _T10PYBC[_i519][0]; v = _T10PYBC[_i519][1];
            if (((pay[b])) != (v)) {
                return failf("T10PYB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PYB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170269: T10PYQ: 4x16 76B m-tab b21,22,72-75 + q-tab b10,11,17-20,68-71 */
    if ((n) <= (28660)) {
        off = (((n) - (28597)));
        if ((paylen) != (76)) {
            return failf("T10PYQ paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PYQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PYM + (m) * 6), 6) == 0))) {
            return failf("T10PYQ mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PYQ + (q) * 10), 10) == 0))) {
            return failf("T10PYQ qtab");
        }
        for (long _i520 = 0; _i520 < _T10PYQC_N; _i520++) {
            b = _T10PYQC[_i520][0]; v = _T10PYQC[_i520][1];
            if (((pay[b])) != (v)) {
                return failf("T10PYQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PYQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170290: T10R33: 16x16 76B-pay, m-tab b28-30,64-67 + q=PYM */
    if ((n) <= (28916)) {
        off = (((n) - (28661)));
        if ((paylen) != (76)) {
            return failf("T10R33 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R33 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R33M + (m) * 7), 7) == 0))) {
            return failf("T10R33 mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PYM + (q) * 6), 6) == 0))) {
            return failf("T10R33 qtab");
        }
        for (long _i521 = 0; _i521 < _T10R33C_N; _i521++) {
            b = _T10R33C[_i521][0]; v = _T10R33C[_i521][1];
            if (((pay[b])) != (v)) {
                return failf("T10R33 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R33 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170310: T10PZ0: singleton P-head row sig d5000000 */
    if ((n) <= (28917)) {
        if ((paylen) != (76)) {
            return failf("T10PZ0 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PZ0 lencode");
        }
        for (long _i522 = 0; _i522 < _T10PZ0C_N; _i522++) {
            b = _T10PZ0C[_i522][0]; v = _T10PZ0C[_i522][1];
            if (((pay[b])) != (v)) {
                return failf("T10PZ0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PZ0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170321: T10PZ1: singleton P-head row sig 36780000 */
    if ((n) <= (28918)) {
        if ((paylen) != (76)) {
            return failf("T10PZ1 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PZ1 lencode");
        }
        for (long _i523 = 0; _i523 < _T10PZ1C_N; _i523++) {
            b = _T10PZ1C[_i523][0]; v = _T10PZ1C[_i523][1];
            if (((pay[b])) != (v)) {
                return failf("T10PZ1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PZ1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170332: T10PZA: 16-row 76B tab b33,34,68-71 */
    if ((n) <= (28934)) {
        off = (((n) - (28919)));
        if ((paylen) != (76)) {
            return failf("T10PZA paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PZA lencode");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PZA + (off) * 6), 6) == 0))) {
            return failf("T10PZA tab");
        }
        for (long _i524 = 0; _i524 < _T10PZAC_N; _i524++) {
            b = _T10PZAC[_i524][0]; v = _T10PZAC[_i524][1];
            if (((pay[b])) != (v)) {
                return failf("T10PZA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PZA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170347: T10PZB: 10-row 76B tab b25,33-37,72-75 */
    if ((n) <= (28944)) {
        off = (((n) - (28935)));
        if ((paylen) != (76)) {
            return failf("T10PZB paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PZB lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PZB + (off) * 10), 10) == 0))) {
            return failf("T10PZB tab");
        }
        for (long _i525 = 0; _i525 < _T10PZBC_N; _i525++) {
            b = _T10PZBC[_i525][0]; v = _T10PZBC[_i525][1];
            if (((pay[b])) != (v)) {
                return failf("T10PZB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PZB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170363: T10PZQ: 4x16 76B m-tab b37-39,68-71 + q-tab b28,32-35,72-75 */
    if ((n) <= (29008)) {
        off = (((n) - (28945)));
        if ((paylen) != (76)) {
            return failf("T10PZQ paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10PZQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PZM + (m) * 7), 7) == 0))) {
            return failf("T10PZQ mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PZQ + (q) * 9), 9) == 0))) {
            return failf("T10PZQ qtab");
        }
        for (long _i526 = 0; _i526 < _T10PZQC_N; _i526++) {
            b = _T10PZQC[_i526][0]; v = _T10PZQC[_i526][1];
            if (((pay[b])) != (v)) {
                return failf("T10PZQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PZQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170384: T10R34: 16x16 76B-pay, m-tab b42,43,68-71 + q=PZM */
    if ((n) <= (29264)) {
        off = (((n) - (29009)));
        if ((paylen) != (76)) {
            return failf("T10R34 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R34 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R34M + (m) * 6), 6) == 0))) {
            return failf("T10R34 mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PZM + (q) * 7), 7) == 0))) {
            return failf("T10R34 qtab");
        }
        for (long _i527 = 0; _i527 < _T10R34C_N; _i527++) {
            b = _T10R34C[_i527][0]; v = _T10R34C[_i527][1];
            if (((pay[b])) != (v)) {
                return failf("T10R34 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R34 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170404: T10P360: singleton P-head row sig f6010000 */
    if ((n) <= (29265)) {
        if ((paylen) != (76)) {
            return failf("T10P360 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360 lencode");
        }
        for (long _i528 = 0; _i528 < _T10P360C_N; _i528++) {
            b = _T10P360C[_i528][0]; v = _T10P360C[_i528][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170415: T10P361: singleton P-head row sig b6320100 */
    if ((n) <= (29266)) {
        if ((paylen) != (76)) {
            return failf("T10P361 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361 lencode");
        }
        for (long _i529 = 0; _i529 < _T10P361C_N; _i529++) {
            b = _T10P361C[_i529][0]; v = _T10P361C[_i529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170426: T10P36A: 16-row 76B tab b6,7,68-71 + b5 off-set */
    if ((n) <= (29282)) {
        off = (((n) - (29267)));
        if ((paylen) != (76)) {
            return failf("T10P36A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10P36A lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((off) == (1)) || ((off) == (5)) || ((off) == (6)) || ((off) == (9)) || ((off) == (10)) || ((off) == (11)) || ((off) == (12)) || ((off) == (13)) || ((off) == (14)) || ((off) == (15)))) ? (128) : (0)))))) {
            return failf("T10P36A b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P36A + (off) * 6), 6) == 0))) {
            return failf("T10P36A tab");
        }
        for (long _i530 = 0; _i530 < _T10P36AC_N; _i530++) {
            b = _T10P36AC[_i530][0]; v = _T10P36AC[_i530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P36A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P36A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170445: T10P36B: 10-row 76B tab b6-10,72-75 */
    if ((n) <= (29292)) {
        off = (((n) - (29283)));
        if ((paylen) != (76)) {
            return failf("T10P36B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P36B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P36B + (off) * 9), 9) == 0))) {
            return failf("T10P36B tab");
        }
        for (long _i531 = 0; _i531 < _T10P36BC_N; _i531++) {
            b = _T10P36BC[_i531][0]; v = _T10P36BC[_i531][1];
            if (((pay[b])) != (v)) {
                return failf("T10P36B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P36B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170461: T10P36Q: 4x16 76B m-tab b13,14,64-67 + q-tab b6-10,72-75 */
    if ((n) <= (29356)) {
        off = (((n) - (29293)));
        if ((paylen) != (76)) {
            return failf("T10P36Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P36Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P36M + (m) * 6), 6) == 0))) {
            return failf("T10P36Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P36Q + (q) * 9), 9) == 0))) {
            return failf("T10P36Q qtab");
        }
        for (long _i532 = 0; _i532 < _T10P36QC_N; _i532++) {
            b = _T10P36QC[_i532][0]; v = _T10P36QC[_i532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P36Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P36Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170482: T10R35: 16x16 76B-pay, m-tab b18,19,68-71 + q=P36M */
    if ((n) <= (29612)) {
        off = (((n) - (29357)));
        if ((paylen) != (76)) {
            return failf("T10R35 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R35 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R35M + (m) * 6), 6) == 0))) {
            return failf("T10R35 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P36M + (q) * 6), 6) == 0))) {
            return failf("T10R35 qtab");
        }
        for (long _i533 = 0; _i533 < _T10R35C_N; _i533++) {
            b = _T10R35C[_i533][0]; v = _T10R35C[_i533][1];
            if (((pay[b])) != (v)) {
                return failf("T10R35 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R35 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170502: T10P370: singleton P-head row sig 6d050000 (raw lencode) */
    if ((n) <= (29613)) {
        if ((paylen) != (76)) {
            return failf("T10P370 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P370 lencode");
        }
        for (long _i534 = 0; _i534 < _T10P370C_N; _i534++) {
            b = _T10P370C[_i534][0]; v = _T10P370C[_i534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P370 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P370 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170513: T10P371: singleton P-head row sig 0eb60200 (raw lencode) */
    if ((n) <= (29614)) {
        if ((paylen) != (76)) {
            return failf("T10P371 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P371 lencode");
        }
        for (long _i535 = 0; _i535 < _T10P371C_N; _i535++) {
            b = _T10P371C[_i535][0]; v = _T10P371C[_i535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P371 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P371 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170524: T10P37A: 16-row 76B tab b21,22,68-71 (raw lencode) */
    if ((n) <= (29630)) {
        off = (((n) - (29615)));
        if ((paylen) != (76)) {
            return failf("T10P37A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P37A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P37A + (off) * 6), 6) == 0))) {
            return failf("T10P37A tab");
        }
        for (long _i536 = 0; _i536 < _T10P37AC_N; _i536++) {
            b = _T10P37AC[_i536][0]; v = _T10P37AC[_i536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P37A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P37A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170539: T10P37B: 10-row 76B tab b0,20-25,72-75 (raw lencode) */
    if ((n) <= (29640)) {
        off = (((n) - (29631)));
        if ((paylen) != (76)) {
            return failf("T10P37B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P37B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P37B + (off) * 11), 11) == 0))) {
            return failf("T10P37B tab");
        }
        for (long _i537 = 0; _i537 < _T10P37BC_N; _i537++) {
            b = _T10P37BC[_i537][0]; v = _T10P37BC[_i537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P37B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P37B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170555: T10P37Q: 4x16 m-tab b28-30,68-71 + q-tab b14,20-25,72-75 (raw lencode) */
    if ((n) <= (29704)) {
        off = (((n) - (29641)));
        if ((paylen) != (76)) {
            return failf("T10P37Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P37Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P37M + (m) * 7), 7) == 0))) {
            return failf("T10P37Q mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P37Q + (q) * 11), 11) == 0))) {
            return failf("T10P37Q qtab");
        }
        for (long _i538 = 0; _i538 < _T10P37QC_N; _i538++) {
            b = _T10P37QC[_i538][0]; v = _T10P37QC[_i538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P37Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P37Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170576: T10R36: 16x16 76B-pay, m-tab b32-34,68-71 + q=P37M-tail + qhead (raw lencode) */
    if ((n) <= (29960)) {
        off = (((n) - (29705)));
        if ((paylen) != (76)) {
            return failf("T10R36 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R36 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R36M + (m) * 7), 7) == 0))) {
            return failf("T10R36 mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        if (!((memcmp(_s0, (_hg__T10R36QH + (q) * 5), 5) == 0))) {
            return failf("T10R36 qhead");
        }
        { uint8_t _b539[4];
        _b539[0] = (uint8_t)((pay[64]));
        _b539[1] = (uint8_t)((pay[65]));
        _b539[2] = (uint8_t)((pay[66]));
        _b539[3] = (uint8_t)((pay[67]));
        hex_of(_b539, 4, _s0); }
        strcpy(_s1, (((_T10P37M_blob + _T10P37M_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R36 qtab");
        }
        for (long _i540 = 0; _i540 < _T10R36C_N; _i540++) {
            b = _T10R36C[_i540][0]; v = _T10R36C[_i540][1];
            if (((pay[b])) != (v)) {
                return failf("T10R36 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R36 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170599: T10P380: singleton P-head row sig 410a0000 (raw lencode) */
    if ((n) <= (29961)) {
        if ((paylen) != (76)) {
            return failf("T10P380 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P380 lencode");
        }
        for (long _i541 = 0; _i541 < _T10P380C_N; _i541++) {
            b = _T10P380C[_i541][0]; v = _T10P380C[_i541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P380 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P380 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170610: T10P381: singleton P-head row sig e69f0f00 (raw lencode) */
    if ((n) <= (29962)) {
        if ((paylen) != (76)) {
            return failf("T10P381 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P381 lencode");
        }
        for (long _i542 = 0; _i542 < _T10P381C_N; _i542++) {
            b = _T10P381C[_i542][0]; v = _T10P381C[_i542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P381 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P381 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170621: T10P38A: 16-row 76B tab b37-39,68-71 (raw lencode) */
    if ((n) <= (29978)) {
        off = (((n) - (29963)));
        if ((paylen) != (76)) {
            return failf("T10P38A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P38A lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P38A + (off) * 7), 7) == 0))) {
            return failf("T10P38A tab");
        }
        for (long _i543 = 0; _i543 < _T10P38AC_N; _i543++) {
            b = _T10P38AC[_i543][0]; v = _T10P38AC[_i543][1];
            if (((pay[b])) != (v)) {
                return failf("T10P38A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P38A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170636: T10P38B: 10-row 76B tab b29,36-41,72-75 (raw lencode) */
    if ((n) <= (29988)) {
        off = (((n) - (29979)));
        if ((paylen) != (76)) {
            return failf("T10P38B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P38B lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P38B + (off) * 11), 11) == 0))) {
            return failf("T10P38B tab");
        }
        for (long _i544 = 0; _i544 < _T10P38BC_N; _i544++) {
            b = _T10P38BC[_i544][0]; v = _T10P38BC[_i544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P38B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P38B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170652: T10P38Q: 4x16 m-tab b30,42,43,68-71 + q-tab b36-41,72-75 + b29 rule (raw lencode) */
    if ((n) <= (30052)) {
        off = (((n) - (29989)));
        if ((paylen) != (76)) {
            return failf("T10P38Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P38Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[29])) != ((((_T10P38QB[q])) + ((((m) >= (13)) ? (64) : (0)))))) {
            return failf("T10P38Q b29");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P38M + (m) * 7), 7) == 0))) {
            return failf("T10P38Q mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P38Q + (q) * 10), 10) == 0))) {
            return failf("T10P38Q qtab");
        }
        for (long _i545 = 0; _i545 < _T10P38QC_N; _i545++) {
            b = _T10P38QC[_i545][0]; v = _T10P38QC[_i545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P38Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P38Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170675: T10R37: 16x16 76B-pay, m-tab b6,7,68-71 + q=P38M-suf + qhead + b5 m-bit (raw lencode) */
    if ((n) <= (30308)) {
        off = (((n) - (30053)));
        if ((paylen) != (76)) {
            return failf("T10R37 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10R37 lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((m) == (0)) || ((m) == (1)) || ((m) == (9)) || ((m) == (10)) || ((m) == (11)) || ((m) == (12)) || ((m) == (13)) || ((m) == (14)))) ? (128) : (0)))))) {
            return failf("T10R37 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R37M + (m) * 6), 6) == 0))) {
            return failf("T10R37 mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10R37QH + (q) * 2), 2) == 0))) {
            return failf("T10R37 qhead");
        }
        { uint8_t _b546[6];
        _b546[0] = (uint8_t)((pay[42]));
        _b546[1] = (uint8_t)((pay[43]));
        _b546[2] = (uint8_t)((pay[64]));
        _b546[3] = (uint8_t)((pay[65]));
        _b546[4] = (uint8_t)((pay[66]));
        _b546[5] = (uint8_t)((pay[67]));
        hex_of(_b546, 6, _s0); }
        strcpy(_s1, (((_T10P38M_blob + _T10P38M_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R37 qtab");
        }
        for (long _i547 = 0; _i547 < _T10R37C_N; _i547++) {
            b = _T10R37C[_i547][0]; v = _T10R37C[_i547][1];
            if (((pay[b])) != (v)) {
                return failf("T10R37 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R37 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170700: T10P390: singleton P-head row sig 41280000 (b5 raw-high quirk) */
    if ((n) <= (30309)) {
        if ((paylen) != (76)) {
            return failf("T10P390 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P390 lencode");
        }
        for (long _i548 = 0; _i548 < _T10P390C_N; _i548++) {
            b = _T10P390C[_i548][0]; v = _T10P390C[_i548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P390 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P390 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170711: T10P391: singleton P-head row sig dce01400 */
    if ((n) <= (30310)) {
        if ((paylen) != (76)) {
            return failf("T10P391 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P391 lencode");
        }
        for (long _i549 = 0; _i549 < _T10P391C_N; _i549++) {
            b = _T10P391C[_i549][0]; v = _T10P391C[_i549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P391 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P391 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170722: T10P39A: 16-row 76B tab b13-15,60-63 */
    if ((n) <= (30326)) {
        off = (((n) - (30311)));
        if ((paylen) != (76)) {
            return failf("T10P39A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P39A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10P39A + (off) * 7), 7) == 0))) {
            return failf("T10P39A tab");
        }
        for (long _i550 = 0; _i550 < _T10P39AC_N; _i550++) {
            b = _T10P39AC[_i550][0]; v = _T10P39AC[_i550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P39A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P39A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170737: T10P39B: 10-row 76B tab b0-2,11,16,17,72-75 */
    if ((n) <= (30336)) {
        off = (((n) - (30327)));
        if ((paylen) != (76)) {
            return failf("T10P39B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P39B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P39B + (off) * 10), 10) == 0))) {
            return failf("T10P39B tab");
        }
        for (long _i551 = 0; _i551 < _T10P39BC_N; _i551++) {
            b = _T10P39BC[_i551][0]; v = _T10P39BC[_i551][1];
            if (((pay[b])) != (v)) {
                return failf("T10P39B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P39B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170753: T10P39Q: 4x16 m-tab b18,68-71 + q-tab b0-2,11,16,72-75 + b17 rule */
    if ((n) <= (30400)) {
        off = (((n) - (30337)));
        if ((paylen) != (76)) {
            return failf("T10P39Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P39Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[17])) != ((((_T10P39QB[q])) ^ ((((((m) == (1)) || ((m) == (2)) || ((m) == (3)) || ((m) == (4)) || ((m) == (5)) || ((m) == (8)) || ((m) == (9)) || ((m) == (10)))) ? (128) : (0)))))) {
            return failf("T10P39Q b17");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P39M + (m) * 5), 5) == 0))) {
            return failf("T10P39Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P39Q + (q) * 9), 9) == 0))) {
            return failf("T10P39Q qtab");
        }
        for (long _i552 = 0; _i552 < _T10P39QC_N; _i552++) {
            b = _T10P39QC[_i552][0]; v = _T10P39QC[_i552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P39Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P39Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170777: T10R38: 16x16 76B-pay, m-tab b21-23,68-71 + q=P39M-tail + qhead */
    if ((n) <= (30656)) {
        off = (((n) - (30401)));
        if ((paylen) != (76)) {
            return failf("T10R38 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R38 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R38M + (m) * 7), 7) == 0))) {
            return failf("T10R38 mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        if (!((memcmp(_s0, (_hg__T10R38QH + (q) * 2), 2) == 0))) {
            return failf("T10R38 qhead");
        }
        { uint8_t _b553[4];
        _b553[0] = (uint8_t)((pay[64]));
        _b553[1] = (uint8_t)((pay[65]));
        _b553[2] = (uint8_t)((pay[66]));
        _b553[3] = (uint8_t)((pay[67]));
        hex_of(_b553, 4, _s0); }
        strcpy(_s1, (((_T10P39M_blob + _T10P39M_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R38 qtab");
        }
        for (long _i554 = 0; _i554 < _T10R38C_N; _i554++) {
            b = _T10R38C[_i554][0]; v = _T10R38C[_i554][1];
            if (((pay[b])) != (v)) {
                return failf("T10R38 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R38 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170799: T10P400: singleton P-head row sig 83530000 */
    if ((n) <= (30657)) {
        if ((paylen) != (76)) {
            return failf("T10P400 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P400 lencode");
        }
        for (long _i555 = 0; _i555 < _T10P400C_N; _i555++) {
            b = _T10P400C[_i555][0]; v = _T10P400C[_i555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P400 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P400 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170810: T10P401: singleton P-head row sig e6392b00 */
    if ((n) <= (30658)) {
        if ((paylen) != (76)) {
            return failf("T10P401 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P401 lencode");
        }
        for (long _i556 = 0; _i556 < _T10P401C_N; _i556++) {
            b = _T10P401C[_i556][0]; v = _T10P401C[_i556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P401 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P401 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170821: T10P40A: 16-row 76B tab b14,26,27,68-71 */
    if ((n) <= (30674)) {
        off = (((n) - (30659)));
        if ((paylen) != (76)) {
            return failf("T10P40A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P40A lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P40A + (off) * 7), 7) == 0))) {
            return failf("T10P40A tab");
        }
        for (long _i557 = 0; _i557 < _T10P40AC_N; _i557++) {
            b = _T10P40AC[_i557][0]; v = _T10P40AC[_i557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P40A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P40A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170836: T10P40B: 10-row 76B tab b2,14,15,25-35,72-75 */
    if ((n) <= (30684)) {
        off = (((n) - (30675)));
        if ((paylen) != (76)) {
            return failf("T10P40B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P40B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        _s0[9] = (uint8_t)((pay[31]));
        _s0[10] = (uint8_t)((pay[32]));
        _s0[11] = (uint8_t)((pay[33]));
        _s0[12] = (uint8_t)((pay[34]));
        _s0[13] = (uint8_t)((pay[35]));
        _s0[14] = (uint8_t)((pay[72]));
        _s0[15] = (uint8_t)((pay[73]));
        _s0[16] = (uint8_t)((pay[74]));
        _s0[17] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P40B + (off) * 18), 18) == 0))) {
            return failf("T10P40B tab");
        }
        for (long _i558 = 0; _i558 < _T10P40BC_N; _i558++) {
            b = _T10P40BC[_i558][0]; v = _T10P40BC[_i558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P40B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P40B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170853: T10P40Q: 4x16 m-tab b32,68-71 + q-tab b14,15,25-29,72-75 */
    if ((n) <= (30748)) {
        off = (((n) - (30685)));
        if ((paylen) != (76)) {
            return failf("T10P40Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P40Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P40M + (m) * 5), 5) == 0))) {
            return failf("T10P40Q mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P40Q + (q) * 11), 11) == 0))) {
            return failf("T10P40Q qtab");
        }
        for (long _i559 = 0; _i559 < _T10P40QC_N; _i559++) {
            b = _T10P40QC[_i559][0]; v = _T10P40QC[_i559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P40Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P40Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170874: T10R39: 16x16 76B-pay, m-tab b37,38,68-71 + q=P40M */
    if ((n) <= (31004)) {
        off = (((n) - (30749)));
        if ((paylen) != (76)) {
            return failf("T10R39 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R39 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R39M + (m) * 6), 6) == 0))) {
            return failf("T10R39 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[64]));
        _s0[2] = (uint8_t)((pay[65]));
        _s0[3] = (uint8_t)((pay[66]));
        _s0[4] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P40M + (q) * 5), 5) == 0))) {
            return failf("T10R39 qtab");
        }
        for (long _i560 = 0; _i560 < _T10R39C_N; _i560++) {
            b = _T10R39C[_i560][0]; v = _T10R39C[_i560][1];
            if (((pay[b])) != (v)) {
                return failf("T10R39 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R39 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170894: T10P410: singleton P-head row sig 17530000 */
    if ((n) <= (31005)) {
        if ((paylen) != (76)) {
            return failf("T10P410 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P410 lencode");
        }
        for (long _i561 = 0; _i561 < _T10P410C_N; _i561++) {
            b = _T10P410C[_i561][0]; v = _T10P410C[_i561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P410 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P410 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170905: T10P411: singleton P-head row sig e6392b00 */
    if ((n) <= (31006)) {
        if ((paylen) != (76)) {
            return failf("T10P411 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P411 lencode");
        }
        for (long _i562 = 0; _i562 < _T10P411C_N; _i562++) {
            b = _T10P411C[_i562][0]; v = _T10P411C[_i562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P411 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P411 N=%ld\n", (long)(n));
        return 0;
    }

    /* T170916: T10P41A: 16-row 76B tab b42,43,68-71 */
    if ((n) <= (31022)) {
        off = (((n) - (31007)));
        if ((paylen) != (76)) {
            return failf("T10P41A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P41A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P41A + (off) * 6), 6) == 0))) {
            return failf("T10P41A tab");
        }
        for (long _i563 = 0; _i563 < _T10P41AC_N; _i563++) {
            b = _T10P41AC[_i563][0]; v = _T10P41AC[_i563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P41A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P41A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170931: T10P41B: 10-row 76B tab b15,29-31,41-43,72-75 */
    if ((n) <= (31032)) {
        off = (((n) - (31023)));
        if ((paylen) != (76)) {
            return failf("T10P41B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P41B lencode");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[43]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P41B + (off) * 11), 11) == 0))) {
            return failf("T10P41B tab");
        }
        for (long _i564 = 0; _i564 < _T10P41BC_N; _i564++) {
            b = _T10P41BC[_i564][0]; v = _T10P41BC[_i564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P41B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P41B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170947: T10P41Q: 4x16 m-tab b6,7,68-71 + q-tab b30,31,41-43,72-75 + b5 m-bit */
    if ((n) <= (31096)) {
        off = (((n) - (31033)));
        if ((paylen) != (76)) {
            return failf("T10P41Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10P41Q lencode");
        }
        if (((pay[5])) != (((((((((((n) << (1))) | (1))) >> (8))) & (255))) ^ ((((((m) == (0)) || ((m) == (1)) || ((m) == (6)) || ((m) == (8)) || ((m) == (9)))) ? (128) : (0)))))) {
            return failf("T10P41Q b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P41M + (m) * 6), 6) == 0))) {
            return failf("T10P41Q mtab");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P41Q + (q) * 9), 9) == 0))) {
            return failf("T10P41Q qtab");
        }
        for (long _i565 = 0; _i565 < _T10P41QC_N; _i565++) {
            b = _T10P41QC[_i565][0]; v = _T10P41QC[_i565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P41Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P41Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170971: T10R40: 16x16 76B-pay, m-tab b0,1,11,68-71 + q=P41M + b5 q-bit */
    if ((n) <= (31352)) {
        off = (((n) - (31097)));
        if ((paylen) != (76)) {
            return failf("T10R40 paylen");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[4])) != (((((((n) << (1))) | (1))) & (255)))) {
            return failf("T10R40 lencode");
        }
        if (((pay[5])) != (((((((((((n) << (1))) | (1))) >> (8))) & (255))) ^ ((((((q) == (0)) || ((q) == (1)) || ((q) == (6)) || ((q) == (8)) || ((q) == (9)))) ? (128) : (0)))))) {
            return failf("T10R40 b5");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R40M + (m) * 7), 7) == 0))) {
            return failf("T10R40 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P41M + (q) * 6), 6) == 0))) {
            return failf("T10R40 qtab");
        }
        for (long _i566 = 0; _i566 < _T10R40C_N; _i566++) {
            b = _T10R40C[_i566][0]; v = _T10R40C[_i566][1];
            if (((pay[b])) != (v)) {
                return failf("T10R40 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R40 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T170993: T10P420: singleton P-head row sig 176f0000 */
    if ((n) <= (31353)) {
        if ((paylen) != (76)) {
            return failf("T10P420 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P420 lencode");
        }
        for (long _i567 = 0; _i567 < _T10P420C_N; _i567++) {
            b = _T10P420C[_i567][0]; v = _T10P420C[_i567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P420 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P420 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171004: T10P421: singleton P-head row sig e0c13100 */
    if ((n) <= (31354)) {
        if ((paylen) != (76)) {
            return failf("T10P421 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P421 lencode");
        }
        for (long _i568 = 0; _i568 < _T10P421C_N; _i568++) {
            b = _T10P421C[_i568][0]; v = _T10P421C[_i568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P421 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P421 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171015: T10P42A: 16-row 76B tab b16,17,68-71 */
    if ((n) <= (31370)) {
        off = (((n) - (31355)));
        if ((paylen) != (76)) {
            return failf("T10P42A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P42A lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P42A + (off) * 6), 6) == 0))) {
            return failf("T10P42A tab");
        }
        for (long _i569 = 0; _i569 < _T10P42AC_N; _i569++) {
            b = _T10P42AC[_i569][0]; v = _T10P42AC[_i569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P42A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P42A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171030: T10P42B: 10-row 76B tab b2,12-15,17-23,72-75 */
    if ((n) <= (31380)) {
        off = (((n) - (31371)));
        if ((paylen) != (76)) {
            return failf("T10P42B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P42B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        _s0[7] = (uint8_t)((pay[19]));
        _s0[8] = (uint8_t)((pay[20]));
        _s0[9] = (uint8_t)((pay[21]));
        _s0[10] = (uint8_t)((pay[22]));
        _s0[11] = (uint8_t)((pay[23]));
        _s0[12] = (uint8_t)((pay[72]));
        _s0[13] = (uint8_t)((pay[73]));
        _s0[14] = (uint8_t)((pay[74]));
        _s0[15] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P42B + (off) * 16), 16) == 0))) {
            return failf("T10P42B tab");
        }
        for (long _i570 = 0; _i570 < _T10P42BC_N; _i570++) {
            b = _T10P42BC[_i570][0]; v = _T10P42BC[_i570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P42B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P42B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171047: T10P42Q: 4x16 m-tab b22,23,72-75 + q-tab b16-20,68-71 + b21 rule */
    if ((n) <= (31444)) {
        off = (((n) - (31381)));
        if ((paylen) != (76)) {
            return failf("T10P42Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P42Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[21])) != ((((_T10P42MB[m])) - ((q) == (1))))) {
            return failf("T10P42Q b21");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P42M + (m) * 6), 6) == 0))) {
            return failf("T10P42Q mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P42Q + (q) * 9), 9) == 0))) {
            return failf("T10P42Q qtab");
        }
        for (long _i571 = 0; _i571 < _T10P42QC_N; _i571++) {
            b = _T10P42QC[_i571][0]; v = _T10P42QC[_i571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P42Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P42Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171070: T10R41: 16x16 76B-pay, m-tab b25-27,64-67 + q=P42M + qhead b21 */
    if ((n) <= (31700)) {
        off = (((n) - (31445)));
        if ((paylen) != (76)) {
            return failf("T10R41 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R41 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R41M + (m) * 7), 7) == 0))) {
            return failf("T10R41 mtab");
        }
        if (((pay[21])) != ((_T10R41QH[q]))) {
            return failf("T10R41 qhead");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P42M + (q) * 6), 6) == 0))) {
            return failf("T10R41 qtab");
        }
        for (long _i572 = 0; _i572 < _T10R41C_N; _i572++) {
            b = _T10R41C[_i572][0]; v = _T10R41C[_i572][1];
            if (((pay[b])) != (v)) {
                return failf("T10R41 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R41 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171092: T10P430: singleton P-head row sig 29de0000 */
    if ((n) <= (31701)) {
        if ((paylen) != (76)) {
            return failf("T10P430 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P430 lencode");
        }
        for (long _i573 = 0; _i573 < _T10P430C_N; _i573++) {
            b = _T10P430C[_i573][0]; v = _T10P430C[_i573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P430 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P430 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171103: T10P431: singleton P-head row sig e389d900 */
    if ((n) <= (31702)) {
        if ((paylen) != (76)) {
            return failf("T10P431 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P431 lencode");
        }
        for (long _i574 = 0; _i574 < _T10P431C_N; _i574++) {
            b = _T10P431C[_i574][0]; v = _T10P431C[_i574][1];
            if (((pay[b])) != (v)) {
                return failf("T10P431 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P431 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171114: T10P43A: 16-row 76B tab b32,33,68-71 */
    if ((n) <= (31718)) {
        off = (((n) - (31703)));
        if ((paylen) != (76)) {
            return failf("T10P43A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P43A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P43A + (off) * 6), 6) == 0))) {
            return failf("T10P43A tab");
        }
        for (long _i575 = 0; _i575 < _T10P43AC_N; _i575++) {
            b = _T10P43AC[_i575][0]; v = _T10P43AC[_i575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P43A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P43A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171129: T10P43B: 10-row 76B tab b28,29,32-37,72-75 */
    if ((n) <= (31728)) {
        off = (((n) - (31719)));
        if ((paylen) != (76)) {
            return failf("T10P43B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P43B lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        _s0[8] = (uint8_t)((pay[72]));
        _s0[9] = (uint8_t)((pay[73]));
        _s0[10] = (uint8_t)((pay[74]));
        _s0[11] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P43B + (off) * 12), 12) == 0))) {
            return failf("T10P43B tab");
        }
        for (long _i576 = 0; _i576 < _T10P43BC_N; _i576++) {
            b = _T10P43BC[_i576][0]; v = _T10P43BC[_i576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P43B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P43B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171145: T10P43Q: 4x16 m-tab b37-39,72-75 + q-tab b32-36,68-71 */
    if ((n) <= (31792)) {
        off = (((n) - (31729)));
        if ((paylen) != (76)) {
            return failf("T10P43Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P43Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P43M + (m) * 7), 7) == 0))) {
            return failf("T10P43Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P43Q + (q) * 9), 9) == 0))) {
            return failf("T10P43Q qtab");
        }
        for (long _i577 = 0; _i577 < _T10P43QC_N; _i577++) {
            b = _T10P43QC[_i577][0]; v = _T10P43QC[_i577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P43Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P43Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171166: T10R42: 16x16 76B-pay, m-tab b33,42,43,64-67 + q=P43M-tail + qhead */
    if ((n) <= (32048)) {
        off = (((n) - (31793)));
        if ((paylen) != (76)) {
            return failf("T10R42 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R42 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R42M + (m) * 7), 7) == 0))) {
            return failf("T10R42 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        if (!((memcmp(_s0, (_hg__T10R42QH + (q) * 3), 3) == 0))) {
            return failf("T10R42 qhead");
        }
        { uint8_t _b578[4];
        _b578[0] = (uint8_t)((pay[72]));
        _b578[1] = (uint8_t)((pay[73]));
        _b578[2] = (uint8_t)((pay[74]));
        _b578[3] = (uint8_t)((pay[75]));
        hex_of(_b578, 4, _s0); }
        strcpy(_s1, (((_T10P43M_blob + _T10P43M_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R42 qtab");
        }
        for (long _i579 = 0; _i579 < _T10R42C_N; _i579++) {
            b = _T10R42C[_i579][0]; v = _T10R42C[_i579][1];
            if (((pay[b])) != (v)) {
                return failf("T10R42 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R42 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171188: T10P440: singleton P-head a9bf0100 */
    if ((n) <= (32049)) {
        if ((paylen) != (76)) {
            return failf("T10P440 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P440 lencode");
        }
        for (long _i580 = 0; _i580 < _T10P440C_N; _i580++) {
            b = _T10P440C[_i580][0]; v = _T10P440C[_i580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P440 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P440 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171199: T10P441: singleton P-head e3894901 */
    if ((n) <= (32050)) {
        if ((paylen) != (76)) {
            return failf("T10P441 paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P441 lencode");
        }
        for (long _i581 = 0; _i581 < _T10P441C_N; _i581++) {
            b = _T10P441C[_i581][0]; v = _T10P441C[_i581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P441 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P441 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171210: T10P44A: 16-row 76B tab b6,7,68-71 + b5 off-set */
    if ((n) <= (32066)) {
        off = (((n) - (32051)));
        if ((paylen) != (76)) {
            return failf("T10P44A paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10P44A lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((off) == (0)) || ((off) == (9)) || ((off) == (14)))) ? (128) : (0)))))) {
            return failf("T10P44A b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P44A + (off) * 6), 6) == 0))) {
            return failf("T10P44A tab");
        }
        for (long _i582 = 0; _i582 < _T10P44AC_N; _i582++) {
            b = _T10P44AC[_i582][0]; v = _T10P44AC[_i582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P44A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P44A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171227: T10P44B: 10-row 76B tab b6-10,72-75 + b5 off-set */
    if ((n) <= (32076)) {
        off = (((n) - (32067)));
        if ((paylen) != (76)) {
            return failf("T10P44B paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10P44B lencode");
        }
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((((off) == (1)) || ((off) == (2)) || ((off) == (3)) || ((off) == (4)) || ((off) == (5)) || ((off) == (6)) || ((off) == (7)) || ((off) == (9)))) ? (128) : (0)))))) {
            return failf("T10P44B b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P44B + (off) * 9), 9) == 0))) {
            return failf("T10P44B tab");
        }
        for (long _i583 = 0; _i583 < _T10P44BC_N; _i583++) {
            b = _T10P44BC[_i583][0]; v = _T10P44BC[_i583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P44B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P44B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171246: T10P44Q: 4x16 m-tab b0-2,68-71 + q-tab b6-10,72-75, b5 raw iff q>=1 */
    if ((n) <= (32140)) {
        off = (((n) - (32077)));
        if ((paylen) != (76)) {
            return failf("T10P44Q paylen");
        }
        l16 = (((((((((n) << (1))) | (1))) ^ (32768))) & (65535)));
        if (((pay[4])) != (((l16) & (255)))) {
            return failf("T10P44Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((l16) >> (8))) ^ ((((q) >= (1)) ? (128) : (0)))))) {
            return failf("T10P44Q b5");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P44M + (m) * 7), 7) == 0))) {
            return failf("T10P44Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P44Q + (q) * 9), 9) == 0))) {
            return failf("T10P44Q qtab");
        }
        for (long _i584 = 0; _i584 < _T10P44QC_N; _i584++) {
            b = _T10P44QC[_i584][0]; v = _T10P44QC[_i584][1];
            if (((pay[b])) != (v)) {
                return failf("T10P44Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P44Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171269: T10R43: 16x16 76B-pay, m-tab b16,17,68-71 + q=P44M head+qtab (raw lencode) */
    if ((n) <= (32396)) {
        off = (((n) - (32141)));
        if ((paylen) != (76)) {
            return failf("T10R43 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R43 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R43M + (m) * 6), 6) == 0))) {
            return failf("T10R43 mtab");
        }
        { uint8_t _b585[3];
        _b585[0] = (uint8_t)((pay[0]));
        _b585[1] = (uint8_t)((pay[1]));
        _b585[2] = (uint8_t)((pay[2]));
        hex_of(_b585, 3, _s0); }
        { long _n = ((6) - (0)); memcpy(_s1, (((_T10P44M_blob + _T10P44M_off[q])) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R43 qhead");
        }
        { uint8_t _b586[4];
        _b586[0] = (uint8_t)((pay[64]));
        _b586[1] = (uint8_t)((pay[65]));
        _b586[2] = (uint8_t)((pay[66]));
        _b586[3] = (uint8_t)((pay[67]));
        hex_of(_b586, 4, _s0); }
        strcpy(_s1, (((_T10P44M_blob + _T10P44M_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R43 qtab");
        }
        for (long _i587 = 0; _i587 < _T10R43C_N; _i587++) {
            b = _T10R43C[_i587][0]; v = _T10R43C[_i587][1];
            if (((pay[b])) != (v)) {
                return failf("T10R43 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R43 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171291: T10P450: singleton P-head 52b30400 (raw lencode) */
    if ((n) <= (32397)) {
        if ((paylen) != (76)) {
            return failf("T10P450 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P450 lencode");
        }
        for (long _i588 = 0; _i588 < _T10P450C_N; _i588++) {
            b = _T10P450C[_i588][0]; v = _T10P450C[_i588][1];
            if (((pay[b])) != (v)) {
                return failf("T10P450 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P450 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171302: T10P451: singleton P-head ce475b02 (raw lencode) */
    if ((n) <= (32398)) {
        if ((paylen) != (76)) {
            return failf("T10P451 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P451 lencode");
        }
        for (long _i589 = 0; _i589 < _T10P451C_N; _i589++) {
            b = _T10P451C[_i589][0]; v = _T10P451C[_i589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P451 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P451 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171313: T10P45A: 16-row 76B tab b21-23,68-71 (raw lencode) */
    if ((n) <= (32414)) {
        off = (((n) - (32399)));
        if ((paylen) != (76)) {
            return failf("T10P45A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P45A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P45A + (off) * 7), 7) == 0))) {
            return failf("T10P45A tab");
        }
        for (long _i590 = 0; _i590 < _T10P45AC_N; _i590++) {
            b = _T10P45AC[_i590][0]; v = _T10P45AC[_i590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P45A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P45A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171328: T10P45B: 10-row 76B tab b13,14,20-25,72-75 (raw lencode) */
    if ((n) <= (32424)) {
        off = (((n) - (32415)));
        if ((paylen) != (76)) {
            return failf("T10P45B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P45B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[72]));
        _s0[9] = (uint8_t)((pay[73]));
        _s0[10] = (uint8_t)((pay[74]));
        _s0[11] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P45B + (off) * 12), 12) == 0))) {
            return failf("T10P45B tab");
        }
        for (long _i591 = 0; _i591 < _T10P45BC_N; _i591++) {
            b = _T10P45BC[_i591][0]; v = _T10P45BC[_i591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P45B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P45B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171344: T10P45Q: 4x16 m-tab b15,26,27,64-67 + q-tab b13,20-24,72-75 + b14/b25 q>=2-bit (raw lencode) */
    if ((n) <= (32488)) {
        off = (((n) - (32425)));
        if ((paylen) != (76)) {
            return failf("T10P45Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P45Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[14])) != ((((_T10P45M14[m])) ^ ((((q) >= (2)) ? (4) : (0)))))) {
            return failf("T10P45Q b14");
        }
        if (((pay[25])) != ((((_T10P45M25[m])) | ((((q) >= (2)) ? (1) : (0)))))) {
            return failf("T10P45Q b25");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P45M + (m) * 7), 7) == 0))) {
            return failf("T10P45Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P45Q + (q) * 10), 10) == 0))) {
            return failf("T10P45Q qtab");
        }
        for (long _i592 = 0; _i592 < _T10P45QC_N; _i592++) {
            b = _T10P45QC[_i592][0]; v = _T10P45QC[_i592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P45Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P45Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171369: T10R44: 16x16 80B-pay, m-tab b36,72-75 + q=P45M-suf + qhead (raw lencode) */
    if ((n) <= (32744)) {
        off = (((n) - (32489)));
        if ((paylen) != (80)) {
            return failf("T10R44 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R44 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R44M + (m) * 5), 5) == 0))) {
            return failf("T10R44 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[29]));
        if (!((memcmp(_s0, (_hg__T10R44QH + (q) * 3), 3) == 0))) {
            return failf("T10R44 qhead");
        }
        { uint8_t _b593[6];
        _b593[0] = (uint8_t)((pay[30]));
        _b593[1] = (uint8_t)((pay[31]));
        _b593[2] = (uint8_t)((pay[68]));
        _b593[3] = (uint8_t)((pay[69]));
        _b593[4] = (uint8_t)((pay[70]));
        _b593[5] = (uint8_t)((pay[71]));
        hex_of(_b593, 6, _s0); }
        strcpy(_s1, (((_T10P45M_blob + _T10P45M_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R44 qtab");
        }
        for (long _i594 = 0; _i594 < _T10R44C_N; _i594++) {
            b = _T10R44C[_i594][0]; v = _T10R44C[_i594][1];
            if (((pay[b])) != (v)) {
                return failf("T10R44 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R44 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171391: T10P460: singleton P-head 58660900 (raw lencode) */
    if ((n) <= (32745)) {
        if ((paylen) != (76)) {
            return failf("T10P460 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P460 lencode");
        }
        for (long _i595 = 0; _i595 < _T10P460C_N; _i595++) {
            b = _T10P460C[_i595][0]; v = _T10P460C[_i595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P460 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P460 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171402: T10P461: singleton P-head ce47bb04 (raw lencode) */
    if ((n) <= (32746)) {
        if ((paylen) != (76)) {
            return failf("T10P461 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P461 lencode");
        }
        for (long _i596 = 0; _i596 < _T10P461C_N; _i596++) {
            b = _T10P461C[_i596][0]; v = _T10P461C[_i596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P461 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P461 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171413: T10P46A: 16-row 76B tab b37,38,68-71 (raw lencode) */
    if ((n) <= (32762)) {
        off = (((n) - (32747)));
        if ((paylen) != (76)) {
            return failf("T10P46A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P46A lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P46A + (off) * 6), 6) == 0))) {
            return failf("T10P46A tab");
        }
        for (long _i597 = 0; _i597 < _T10P46AC_N; _i597++) {
            b = _T10P46AC[_i597][0]; v = _T10P46AC[_i597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P46A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P46A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171428: T10P46B1: 5-row 76B tab b29,36-41,72-75 (raw lencode) */
    if ((n) <= (32767)) {
        off = (((n) - (32763)));
        if ((paylen) != (76)) {
            return failf("T10P46B1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P46B1 lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P46B1 + (off) * 11), 11) == 0))) {
            return failf("T10P46B1 tab");
        }
        for (long _i598 = 0; _i598 < _T10P46B1C_N; _i598++) {
            b = _T10P46B1C[_i598][0]; v = _T10P46B1C[_i598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P46B1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P46B1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171444: T10P46B2: 5-row 76B tab b29,36-41,72-75 (raw lencode) */
    if ((n) <= (32772)) {
        off = (((n) - (32768)));
        if ((paylen) != (76)) {
            return failf("T10P46B2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P46B2 lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P46B2 + (off) * 11), 11) == 0))) {
            return failf("T10P46B2 tab");
        }
        for (long _i599 = 0; _i599 < _T10P46B2C_N; _i599++) {
            b = _T10P46B2C[_i599][0]; v = _T10P46B2C[_i599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P46B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P46B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171460: T10P46Q: 4x16 m-tab b33,42,43,68-71 + q-tab b36-41,72-75 + b32 q>=2-bit (raw lencode) */
    if ((n) <= (32836)) {
        off = (((n) - (32773)));
        if ((paylen) != (76)) {
            return failf("T10P46Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P46Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[32])) != ((((_T10P46M32[m])) ^ ((((q) >= (2)) ? (32) : (0)))))) {
            return failf("T10P46Q b32");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P46M + (m) * 7), 7) == 0))) {
            return failf("T10P46Q mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P46Q + (q) * 10), 10) == 0))) {
            return failf("T10P46Q qtab");
        }
        for (long _i600 = 0; _i600 < _T10P46QC_N; _i600++) {
            b = _T10P46QC[_i600][0]; v = _T10P46QC[_i600][1];
            if (((pay[b])) != (v)) {
                return failf("T10P46Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P46Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171483: T10R45: 16x16 80B-pay, m-tab b6,7,72-75 + q=P46M-tail + qhead (raw lencode) */
    if ((n) <= (33092)) {
        off = (((n) - (32837)));
        if ((paylen) != (80)) {
            return failf("T10R45 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R45 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R45M + (m) * 6), 6) == 0))) {
            return failf("T10R45 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T10R45QH + (q) * 4), 4) == 0))) {
            return failf("T10R45 qhead");
        }
        { uint8_t _b601[4];
        _b601[0] = (uint8_t)((pay[68]));
        _b601[1] = (uint8_t)((pay[69]));
        _b601[2] = (uint8_t)((pay[70]));
        _b601[3] = (uint8_t)((pay[71]));
        hex_of(_b601, 4, _s0); }
        strcpy(_s1, (((_T10P46M_blob + _T10P46M_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R45 qtab");
        }
        for (long _i602 = 0; _i602 < _T10R45C_N; _i602++) {
            b = _T10R45C[_i602][0]; v = _T10R45C[_i602][1];
            if (((pay[b])) != (v)) {
                return failf("T10R45 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R45 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171506: T10P470: singleton P-head 9c8f3600 (raw lencode) */
    if ((n) <= (33093)) {
        if ((paylen) != (76)) {
            return failf("T10P470 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P470 lencode");
        }
        for (long _i603 = 0; _i603 < _T10P470C_N; _i603++) {
            b = _T10P470C[_i603][0]; v = _T10P470C[_i603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P470 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P470 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171517: T10P471: singleton P-head 20ce471b (raw lencode) */
    if ((n) <= (33094)) {
        if ((paylen) != (76)) {
            return failf("T10P471 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P471 lencode");
        }
        for (long _i604 = 0; _i604 < _T10P471C_N; _i604++) {
            b = _T10P471C[_i604][0]; v = _T10P471C[_i604][1];
            if (((pay[b])) != (v)) {
                return failf("T10P471 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P471 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171528: T10P47A: 16-row 80B tab b8,9,10,15,72-75 (raw lencode) */
    if ((n) <= (33110)) {
        off = (((n) - (33095)));
        if ((paylen) != (80)) {
            return failf("T10P47A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P47A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P47A + (off) * 8), 8) == 0))) {
            return failf("T10P47A tab");
        }
        for (long _i605 = 0; _i605 < _T10P47AC_N; _i605++) {
            b = _T10P47AC[_i605][0]; v = _T10P47AC[_i605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P47A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P47A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171543: T10P47B: 10-row 76B tab b0,1,2,11-14,72-75 (raw lencode) */
    if ((n) <= (33120)) {
        off = (((n) - (33111)));
        if ((paylen) != (76)) {
            return failf("T10P47B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P47B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P47B + (off) * 11), 11) == 0))) {
            return failf("T10P47B tab");
        }
        for (long _i606 = 0; _i606 < _T10P47BC_N; _i606++) {
            b = _T10P47BC[_i606][0]; v = _T10P47BC[_i606][1];
            if (((pay[b])) != (v)) {
                return failf("T10P47B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P47B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171559: T10P47Q: 4x16 m-tab b16,17,68-71 + q-tab b0,1,2,11,12,13,72-75 (raw lencode) */
    if ((n) <= (33184)) {
        off = (((n) - (33121)));
        if ((paylen) != (76)) {
            return failf("T10P47Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P47Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P47M + (m) * 6), 6) == 0))) {
            return failf("T10P47Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P47Q + (q) * 10), 10) == 0))) {
            return failf("T10P47Q qtab");
        }
        for (long _i607 = 0; _i607 < _T10P47QC_N; _i607++) {
            b = _T10P47QC[_i607][0]; v = _T10P47QC[_i607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P47Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P47Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171580: T10R46: 16x16 80B-pay, m-tab b25-27,72-75 + q=P47M exact (raw lencode) */
    if ((n) <= (33440)) {
        off = (((n) - (33185)));
        if ((paylen) != (80)) {
            return failf("T10R46 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R46 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R46M + (m) * 7), 7) == 0))) {
            return failf("T10R46 mtab");
        }
        { uint8_t _b608[2];
        _b608[0] = (uint8_t)((pay[20]));
        _b608[1] = (uint8_t)((pay[21]));
        hex_of(_b608, 2, _s0); }
        { long _n = ((4) - (0)); memcpy(_s1, (((_T10P47M_blob + _T10P47M_off[q])) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R46 qhead");
        }
        { uint8_t _b609[4];
        _b609[0] = (uint8_t)((pay[68]));
        _b609[1] = (uint8_t)((pay[69]));
        _b609[2] = (uint8_t)((pay[70]));
        _b609[3] = (uint8_t)((pay[71]));
        hex_of(_b609, 4, _s0); }
        strcpy(_s1, (((_T10P47M_blob + _T10P47M_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R46 qtab");
        }
        for (long _i610 = 0; _i610 < _T10R46C_N; _i610++) {
            b = _T10R46C[_i610][0]; v = _T10R46C[_i610][1];
            if (((pay[b])) != (v)) {
                return failf("T10R46 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R46 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171602: T10P480: singleton P-head 99476d00 (raw lencode) */
    if ((n) <= (33441)) {
        if ((paylen) != (76)) {
            return failf("T10P480 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P480 lencode");
        }
        for (long _i611 = 0; _i611 < _T10P480C_N; _i611++) {
            b = _T10P480C[_i611][0]; v = _T10P480C[_i611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P480 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P480 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171613: T10P481: singleton P-head 9947ed33 (raw lencode) */
    if ((n) <= (33442)) {
        if ((paylen) != (76)) {
            return failf("T10P481 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P481 lencode");
        }
        for (long _i612 = 0; _i612 < _T10P481C_N; _i612++) {
            b = _T10P481C[_i612][0]; v = _T10P481C[_i612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P481 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P481 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171624: T10P48A: 16-row 80B tab b19,30,31,68-71 (raw lencode) */
    if ((n) <= (33458)) {
        off = (((n) - (33443)));
        if ((paylen) != (80)) {
            return failf("T10P48A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P48A lencode");
        }
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P48A + (off) * 7), 7) == 0))) {
            return failf("T10P48A tab");
        }
        for (long _i613 = 0; _i613 < _T10P48AC_N; _i613++) {
            b = _T10P48AC[_i613][0]; v = _T10P48AC[_i613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P48A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P48A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171639: T10P48B: 10-row 76B tab b2,3,15,25-31,72-75 (raw lencode) */
    if ((n) <= (33468)) {
        off = (((n) - (33459)));
        if ((paylen) != (76)) {
            return failf("T10P48B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P48B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        _s0[9] = (uint8_t)((pay[31]));
        _s0[10] = (uint8_t)((pay[72]));
        _s0[11] = (uint8_t)((pay[73]));
        _s0[12] = (uint8_t)((pay[74]));
        _s0[13] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P48B + (off) * 14), 14) == 0))) {
            return failf("T10P48B tab");
        }
        for (long _i614 = 0; _i614 < _T10P48BC_N; _i614++) {
            b = _T10P48BC[_i614][0]; v = _T10P48BC[_i614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P48B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P48B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171656: T10R47A: 4x16 80B-pay, m-tab b36-38,72-75 + q-tab b19,29-31,33,76-79 (raw lencode) */
    if ((n) <= (33532)) {
        off = (((n) - (33469)));
        if ((paylen) != (80)) {
            return failf("T10R47A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R47A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R47AM + (m) * 7), 7) == 0))) {
            return failf("T10R47A mtab");
        }
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R47AQ + (q) * 9), 9) == 0))) {
            return failf("T10R47A qtab");
        }
        for (long _i615 = 0; _i615 < _T10R47AC_N; _i615++) {
            b = _T10R47AC[_i615][0]; v = _T10R47AC[_i615][1];
            if (((pay[b])) != (v)) {
                return failf("T10R47A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R47A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171677: T10R47B: 16x16 80B-pay, m-tab b41-43,72-75 + q=R47AM (raw lencode) */
    if ((n) <= (33788)) {
        off = (((n) - (33533)));
        if ((paylen) != (80)) {
            return failf("T10R47B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R47B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R47BM + (m) * 7), 7) == 0))) {
            return failf("T10R47B mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R47AM + (q) * 7), 7) == 0))) {
            return failf("T10R47B qtab");
        }
        for (long _i616 = 0; _i616 < _T10R47BC_N; _i616++) {
            b = _T10R47BC[_i616][0]; v = _T10R47BC[_i616][1];
            if (((pay[b])) != (v)) {
                return failf("T10R47B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R47B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171697: T10P490: singleton P-head 9947ad00 (raw lencode) */
    if ((n) <= (33789)) {
        if ((paylen) != (76)) {
            return failf("T10P490 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P490 lencode");
        }
        for (long _i617 = 0; _i617 < _T10P490C_N; _i617++) {
            b = _T10P490C[_i617][0]; v = _T10P490C[_i617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171708: T10P491: singleton P-head 99472d4d (raw lencode) */
    if ((n) <= (33790)) {
        if ((paylen) != (76)) {
            return failf("T10P491 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P491 lencode");
        }
        for (long _i618 = 0; _i618 < _T10P491C_N; _i618++) {
            b = _T10P491C[_i618][0]; v = _T10P491C[_i618][1];
            if (((pay[b])) != (v)) {
                return failf("T10P491 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P491 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171719: T10P49A: 16-row 80B tab b37,46,47,72-75 (raw lencode) */
    if ((n) <= (33806)) {
        off = (((n) - (33791)));
        if ((paylen) != (80)) {
            return failf("T10P49A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P49A lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P49A + (off) * 7), 7) == 0))) {
            return failf("T10P49A tab");
        }
        for (long _i619 = 0; _i619 < _T10P49AC_N; _i619++) {
            b = _T10P49AC[_i619][0]; v = _T10P49AC[_i619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P49A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P49A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171734: T10P49B: 10-row 76B tab b2,3,30,31,41-43,72-75 (raw lencode) */
    if ((n) <= (33816)) {
        off = (((n) - (33807)));
        if ((paylen) != (76)) {
            return failf("T10P49B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P49B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[43]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P49B + (off) * 11), 11) == 0))) {
            return failf("T10P49B tab");
        }
        for (long _i620 = 0; _i620 < _T10P49BC_N; _i620++) {
            b = _T10P49BC[_i620][0]; v = _T10P49BC[_i620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P49B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P49B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171750: T10R48A: 4x16 80B-pay, m-tab b6,7,12,72-75 + q-tab b11,34,35,46,47,76-79 (raw lencode) */
    if ((n) <= (33880)) {
        off = (((n) - (33817)));
        if ((paylen) != (80)) {
            return failf("T10R48A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R48A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R48AM + (m) * 7), 7) == 0))) {
            return failf("T10R48A mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R48AQ + (q) * 9), 9) == 0))) {
            return failf("T10R48A qtab");
        }
        for (long _i621 = 0; _i621 < _T10R48AC_N; _i621++) {
            b = _T10R48AC[_i621][0]; v = _T10R48AC[_i621][1];
            if (((pay[b])) != (v)) {
                return failf("T10R48A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R48A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171771: T10R48B: 16x16 80B-pay, m-tab b13,72-75 + q=R48AM + b8 rule (raw lencode) */
    if ((n) <= (34136)) {
        off = (((n) - (33881)));
        if ((paylen) != (80)) {
            return failf("T10R48B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R48B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R48BM + (m) * 5), 5) == 0))) {
            return failf("T10R48B mtab");
        }
        if (((pay[8])) != ((((q) < (11)) ? (116) : (212)))) {
            return failf("T10R48B b8");
        }
        { uint8_t _b622[2];
        _b622[0] = (uint8_t)((pay[6]));
        _b622[1] = (uint8_t)((pay[7]));
        hex_of(_b622, 2, _s0); }
        { long _n = ((4) - (0)); memcpy(_s1, (((_T10R48AM_blob + _T10R48AM_off[q])) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48B qhead");
        }
        { uint8_t _b623[4];
        _b623[0] = (uint8_t)((pay[68]));
        _b623[1] = (uint8_t)((pay[69]));
        _b623[2] = (uint8_t)((pay[70]));
        _b623[3] = (uint8_t)((pay[71]));
        hex_of(_b623, 4, _s0); }
        strcpy(_s1, (((_T10R48AM_blob + _T10R48AM_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48B qtab");
        }
        for (long _i624 = 0; _i624 < _T10R48BC_N; _i624++) {
            b = _T10R48BC[_i624][0]; v = _T10R48BC[_i624][1];
            if (((pay[b])) != (v)) {
                return failf("T10R48B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R48B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171795: T10P500: singleton P-head 9947ed00 (raw lencode) */
    if ((n) <= (34137)) {
        if ((paylen) != (76)) {
            return failf("T10P500 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P500 lencode");
        }
        for (long _i625 = 0; _i625 < _T10P500C_N; _i625++) {
            b = _T10P500C[_i625][0]; v = _T10P500C[_i625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P500 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P500 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171806: T10P501: singleton P-head 9fe7a075 (raw lencode) */
    if ((n) <= (34138)) {
        if ((paylen) != (76)) {
            return failf("T10P501 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P501 lencode");
        }
        for (long _i626 = 0; _i626 < _T10P501C_N; _i626++) {
            b = _T10P501C[_i626][0]; v = _T10P501C[_i626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P501 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P501 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171817: T10P50A: 16-row 80B tab b20,21,72-75 (raw lencode) */
    if ((n) <= (34154)) {
        off = (((n) - (34139)));
        if ((paylen) != (80)) {
            return failf("T10P50A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P50A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P50A + (off) * 6), 6) == 0))) {
            return failf("T10P50A tab");
        }
        for (long _i627 = 0; _i627 < _T10P50AC_N; _i627++) {
            b = _T10P50AC[_i627][0]; v = _T10P50AC[_i627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P50A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P50A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171832: T10P50B: 10-row 76B tab b2,3,14-23,72-75 (raw lencode) */
    if ((n) <= (34164)) {
        off = (((n) - (34155)));
        if ((paylen) != (76)) {
            return failf("T10P50B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P50B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        _s0[7] = (uint8_t)((pay[19]));
        _s0[8] = (uint8_t)((pay[20]));
        _s0[9] = (uint8_t)((pay[21]));
        _s0[10] = (uint8_t)((pay[22]));
        _s0[11] = (uint8_t)((pay[23]));
        _s0[12] = (uint8_t)((pay[72]));
        _s0[13] = (uint8_t)((pay[73]));
        _s0[14] = (uint8_t)((pay[74]));
        _s0[15] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P50B + (off) * 16), 16) == 0))) {
            return failf("T10P50B tab");
        }
        for (long _i628 = 0; _i628 < _T10P50BC_N; _i628++) {
            b = _T10P50BC[_i628][0]; v = _T10P50BC[_i628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P50B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P50B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171849: T10R49A: 4x16 80B-pay, m-tab b18,25-27,72-75 + q-tab b20-24,76-79 (raw lencode) */
    if ((n) <= (34228)) {
        off = (((n) - (34165)));
        if ((paylen) != (80)) {
            return failf("T10R49A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R49A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R49AM + (m) * 8), 8) == 0))) {
            return failf("T10R49A mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R49AQ + (q) * 9), 9) == 0))) {
            return failf("T10R49A qtab");
        }
        for (long _i629 = 0; _i629 < _T10R49AC_N; _i629++) {
            b = _T10R49AC[_i629][0]; v = _T10R49AC[_i629][1];
            if (((pay[b])) != (v)) {
                return failf("T10R49A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R49A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171870: T10R49B: 16x16 80B-pay, m-tab b21,22,29-31,72-75 + q=R49AM-suf + qhead (raw lencode) */
    if ((n) <= (34484)) {
        off = (((n) - (34229)));
        if ((paylen) != (80)) {
            return failf("T10R49B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R49B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R49BM + (m) * 9), 9) == 0))) {
            return failf("T10R49B mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        if (!((memcmp(_s0, (_hg__T10R49QH + (q) * 3), 3) == 0))) {
            return failf("T10R49B qhead");
        }
        { uint8_t _b630[4];
        _b630[0] = (uint8_t)((pay[68]));
        _b630[1] = (uint8_t)((pay[69]));
        _b630[2] = (uint8_t)((pay[70]));
        _b630[3] = (uint8_t)((pay[71]));
        hex_of(_b630, 4, _s0); }
        strcpy(_s1, (((_T10R49AM_blob + _T10R49AM_off[q])) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49B qtab");
        }
        for (long _i631 = 0; _i631 < _T10R49BC_N; _i631++) {
            b = _T10R49BC[_i631][0]; v = _T10R49BC[_i631][1];
            if (((pay[b])) != (v)) {
                return failf("T10R49B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R49B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171893: T10P510: singleton P-head 9a1fd701 (raw lencode) */
    if ((n) <= (34485)) {
        if ((paylen) != (76)) {
            return failf("T10P510 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P510 lencode");
        }
        for (long _i632 = 0; _i632 < _T10P510C_N; _i632++) {
            b = _T10P510C[_i632][0]; v = _T10P510C[_i632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P510 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P510 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171904: T10P511: singleton P-head 9a1f57c7 (raw lencode) */
    if ((n) <= (34486)) {
        if ((paylen) != (76)) {
            return failf("T10P511 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P511 lencode");
        }
        for (long _i633 = 0; _i633 < _T10P511C_N; _i633++) {
            b = _T10P511C[_i633][0]; v = _T10P511C[_i633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P511 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P511 N=%ld\n", (long)(n));
        return 0;
    }

    /* T171915: T10P51A: 16-row 80B tab b36,37,72-75 (raw lencode) */
    if ((n) <= (34502)) {
        off = (((n) - (34487)));
        if ((paylen) != (80)) {
            return failf("T10P51A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P51A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P51A + (off) * 6), 6) == 0))) {
            return failf("T10P51A tab");
        }
        for (long _i634 = 0; _i634 < _T10P51AC_N; _i634++) {
            b = _T10P51AC[_i634][0]; v = _T10P51AC[_i634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P51A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P51A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171930: T10P51B: 10-row 76B tab b32-37,72-75 (raw lencode) */
    if ((n) <= (34512)) {
        off = (((n) - (34503)));
        if ((paylen) != (76)) {
            return failf("T10P51B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P51B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P51B + (off) * 10), 10) == 0))) {
            return failf("T10P51B tab");
        }
        for (long _i635 = 0; _i635 < _T10P51BC_N; _i635++) {
            b = _T10P51BC[_i635][0]; v = _T10P51BC[_i635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P51B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P51B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171946: T10R50A: 4x16 80B-pay, m-tab b41,42,76-79 + q-tab b0,10,11,33-35,72-75 + b40 rule (raw lencode) */
    if ((n) <= (34576)) {
        off = (((n) - (34513)));
        if ((paylen) != (80)) {
            return failf("T10R50A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R50A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[40])) != ((((_T10R50QB40[q])) | ((((((m) == (1)) || ((m) == (2)) || ((m) == (6)) || ((m) == (10)) || ((m) == (12)))) ? (128) : (0)))))) {
            return failf("T10R50A b40");
        }
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R50AM + (m) * 6), 6) == 0))) {
            return failf("T10R50A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R50AQ + (q) * 10), 10) == 0))) {
            return failf("T10R50A qtab");
        }
        for (long _i636 = 0; _i636 < _T10R50AC_N; _i636++) {
            b = _T10R50AC[_i636][0]; v = _T10R50AC[_i636][1];
            if (((pay[b])) != (v)) {
                return failf("T10R50A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R50A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171970: T10R50B: 16x16 80B-pay, m-tab b37,38,46,47,68-71 + q=R50AM-suf + qhead (raw lencode) */
    if ((n) <= (34832)) {
        off = (((n) - (34577)));
        if ((paylen) != (80)) {
            return failf("T10R50B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R50B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R50BM + (m) * 8), 8) == 0))) {
            return failf("T10R50B mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10R50QH + (q) * 2), 2) == 0))) {
            return failf("T10R50B qhead");
        }
        { uint8_t _b637[4];
        _b637[0] = (uint8_t)((pay[76]));
        _b637[1] = (uint8_t)((pay[77]));
        _b637[2] = (uint8_t)((pay[78]));
        _b637[3] = (uint8_t)((pay[79]));
        hex_of(_b637, 4, _s0); }
        strcpy(_s1, (((_T10R50AM_blob + _T10R50AM_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50B qtab");
        }
        for (long _i638 = 0; _i638 < _T10R50BC_N; _i638++) {
            b = _T10R50BC[_i638][0]; v = _T10R50BC[_i638][1];
            if (((pay[b])) != (v)) {
                return failf("T10R50B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R50B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T171992: T10P520: singleton P-head 9a1ff701 76B (raw lencode) */
    if ((n) <= (34833)) {
        if ((paylen) != (76)) {
            return failf("T10P520 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P520 lencode");
        }
        for (long _i639 = 0; _i639 < _T10P520C_N; _i639++) {
            b = _T10P520C[_i639][0]; v = _T10P520C[_i639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P520 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P520 N=%ld\n", (long)(n));
        return 0;
    }

    /* T172003: T10P521: singleton P-head 01000000 80B (raw lencode) */
    if ((n) <= (34834)) {
        if ((paylen) != (80)) {
            return failf("T10P521 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P521 lencode");
        }
        for (long _i640 = 0; _i640 < _T10P521C_N; _i640++) {
            b = _T10P521C[_i640][0]; v = _T10P521C[_i640][1];
            if (((pay[b])) != (v)) {
                return failf("T10P521 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P521 N=%ld\n", (long)(n));
        return 0;
    }

    /* T172014: T10P52A: 16-row 80B tab b6,7,72-75 (raw lencode) */
    if ((n) <= (34850)) {
        off = (((n) - (34835)));
        if ((paylen) != (80)) {
            return failf("T10P52A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P52A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P52A + (off) * 6), 6) == 0))) {
            return failf("T10P52A tab");
        }
        for (long _i641 = 0; _i641 < _T10P52AC_N; _i641++) {
            b = _T10P52AC[_i641][0]; v = _T10P52AC[_i641][1];
            if (((pay[b])) != (v)) {
                return failf("T10P52A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P52A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172029: T10P52B: 10-row 76B tab b6-11,72-75 (raw lencode) */
    if ((n) <= (34860)) {
        off = (((n) - (34851)));
        if ((paylen) != (76)) {
            return failf("T10P52B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P52B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P52B + (off) * 10), 10) == 0))) {
            return failf("T10P52B tab");
        }
        for (long _i642 = 0; _i642 < _T10P52BC_N; _i642++) {
            b = _T10P52BC[_i642][0]; v = _T10P52BC[_i642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P52B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P52B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172045: T10R51A: 4x16 80B-pay, m-tab b8-10,15,76-79 + q-tab b6,7,12-14,72-75 (raw lencode) */
    if ((n) <= (34924)) {
        off = (((n) - (34861)));
        if ((paylen) != (80)) {
            return failf("T10R51A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R51A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R51AM + (m) * 8), 8) == 0))) {
            return failf("T10R51A mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R51AQ + (q) * 9), 9) == 0))) {
            return failf("T10R51A qtab");
        }
        for (long _i643 = 0; _i643 < _T10R51AC_N; _i643++) {
            b = _T10R51AC[_i643][0]; v = _T10R51AC[_i643][1];
            if (((pay[b])) != (v)) {
                return failf("T10R51A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R51A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172066: T10R51B: 16x16 80B-pay, m-tab b20,21,68-71 + q=R51AM-suf + qhead (raw lencode) */
    if ((n) <= (35180)) {
        off = (((n) - (34925)));
        if ((paylen) != (80)) {
            return failf("T10R51B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R51B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R51BM + (m) * 6), 6) == 0))) {
            return failf("T10R51B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        if (!((memcmp(_s0, (_hg__T10R51QH + (q) * 3), 3) == 0))) {
            return failf("T10R51B qhead");
        }
        { uint8_t _b644[4];
        _b644[0] = (uint8_t)((pay[76]));
        _b644[1] = (uint8_t)((pay[77]));
        _b644[2] = (uint8_t)((pay[78]));
        _b644[3] = (uint8_t)((pay[79]));
        hex_of(_b644, 4, _s0); }
        strcpy(_s1, (((_T10R51AM_blob + _T10R51AM_off[q])) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51B qtab");
        }
        for (long _i645 = 0; _i645 < _T10R51BC_N; _i645++) {
            b = _T10R51BC[_i645][0]; v = _T10R51BC[_i645][1];
            if (((pay[b])) != (v)) {
                return failf("T10R51B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R51B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172088: T10P530 singleton 76B */
    if ((n) == (35181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P53S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530 const");
        }
        printf("CLOSED T10P530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172093: T10P531 singleton 80B */
    if ((n) == (35182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P53S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531 const");
        }
        printf("CLOSED T10P531 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172098: T10P53A: 16x80B, m-tab b18,25-27,72-75, b4 raw lo, b5 const 0x12 */
    if ((n) <= (35198)) {
        off = (((n) - (35183)));
        if ((paylen) != (80)) {
            return failf("T10P53A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (18)) {
            return failf("T10P53A lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P53AM + (off) * 8), 8) == 0))) {
            return failf("T10P53A mtab");
        }
        for (long _i646 = 0; _i646 < _T10P53AC_N; _i646++) {
            b = _T10P53AC[_i646][0]; v = _T10P53AC[_i646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P53A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P53A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172113: T10P53B: 10x76B, m-tab b14,21-25,72-75 (raw lencode) */
    if ((n) <= (35208)) {
        off = (((n) - (35199)));
        if ((paylen) != (76)) {
            return failf("T10P53B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P53B lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P53BM + (off) * 10), 10) == 0))) {
            return failf("T10P53B mtab");
        }
        for (long _i647 = 0; _i647 < _T10P53BC_N; _i647++) {
            b = _T10P53BC[_i647][0]; v = _T10P53BC[_i647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P53B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P53B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172129: T10R52A: 4x16 80B-pay, m-tab b19,30,31,72-75 + q-tab b18,25-29,76-79 (b4 raw lo, b5=0x13) */
    if ((n) <= (35272)) {
        off = (((n) - (35209)));
        if ((paylen) != (80)) {
            return failf("T10R52A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (19)) {
            return failf("T10R52A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R52AM + (m) * 7), 7) == 0))) {
            return failf("T10R52A mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R52AQ + (q) * 10), 10) == 0))) {
            return failf("T10R52A qtab");
        }
        for (long _i648 = 0; _i648 < _T10R52AC_N; _i648++) {
            b = _T10R52AC[_i648][0]; v = _T10R52AC[_i648][1];
            if (((pay[b])) != (v)) {
                return failf("T10R52A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R52A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172150: T10R52B: 16x16 80B-pay, m-tab b36-38,72-75 + q=R52AM[q] full (raw lencode) */
    if ((n) <= (35528)) {
        off = (((n) - (35273)));
        if ((paylen) != (80)) {
            return failf("T10R52B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R52B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R52BM + (m) * 7), 7) == 0))) {
            return failf("T10R52B mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R52AM + (q) * 7), 7) == 0))) {
            return failf("T10R52B qtab");
        }
        for (long _i649 = 0; _i649 < _T10R52BC_N; _i649++) {
            b = _T10R52BC[_i649][0]; v = _T10R52BC[_i649][1];
            if (((pay[b])) != (v)) {
                return failf("T10R52B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R52B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172170: T10P540 singleton 76B */
    if ((n) == (35529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P54S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540 const");
        }
        printf("CLOSED T10P540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172175: T10P541 singleton 80B */
    if ((n) == (35530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P54S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541 const");
        }
        printf("CLOSED T10P541 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172180: T10P54A: 16x80B, m-tab b41,42,72-75, b4 raw lo, b5=0x15 */
    if ((n) <= (35546)) {
        off = (((n) - (35531)));
        if ((paylen) != (80)) {
            return failf("T10P54A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (21)) {
            return failf("T10P54A lencode");
        }
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P54AM + (off) * 6), 6) == 0))) {
            return failf("T10P54A mtab");
        }
        for (long _i650 = 0; _i650 < _T10P54AC_N; _i650++) {
            b = _T10P54AC[_i650][0]; v = _T10P54AC[_i650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P54A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P54A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172195: T10P54B: 10x80B, m-tab b33,34,40-45,76-79, b4 raw lo, b5=0x15 */
    if ((n) <= (35556)) {
        off = (((n) - (35547)));
        if ((paylen) != (80)) {
            return failf("T10P54B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (21)) {
            return failf("T10P54B lencode");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[44]));
        _s0[7] = (uint8_t)((pay[45]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P54BM + (off) * 12), 12) == 0))) {
            return failf("T10P54B mtab");
        }
        for (long _i651 = 0; _i651 < _T10P54BC_N; _i651++) {
            b = _T10P54BC[_i651][0]; v = _T10P54BC[_i651][1];
            if (((pay[b])) != (v)) {
                return failf("T10P54B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P54B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172211: T10R53A: 4x16 80B-pay, m-tab b37,46,47,72-75 + q-tab b36,40-45,76-79 (raw lencode) */
    if ((n) <= (35620)) {
        off = (((n) - (35557)));
        if ((paylen) != (80)) {
            return failf("T10R53A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R53A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R53AM + (m) * 7), 7) == 0))) {
            return failf("T10R53A mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R53AQ + (q) * 11), 11) == 0))) {
            return failf("T10R53A qtab");
        }
        for (long _i652 = 0; _i652 < _T10R53AC_N; _i652++) {
            b = _T10R53AC[_i652][0]; v = _T10R53AC[_i652][1];
            if (((pay[b])) != (v)) {
                return failf("T10R53A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R53A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172232: T10R53B: 16x16 80B-pay, m-tab b6,72-75 + q=R53AM[q] full (raw lencode) */
    if ((n) <= (35876)) {
        off = (((n) - (35621)));
        if ((paylen) != (80)) {
            return failf("T10R53B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R53B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R53BM + (m) * 5), 5) == 0))) {
            return failf("T10R53B mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R53AM + (q) * 7), 7) == 0))) {
            return failf("T10R53B qtab");
        }
        for (long _i653 = 0; _i653 < _T10R53BC_N; _i653++) {
            b = _T10R53BC[_i653][0]; v = _T10R53BC[_i653][1];
            if (((pay[b])) != (v)) {
                return failf("T10R53B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R53B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172252: T10P550 singleton 76B */
    if ((n) == (35877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P55S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550 const");
        }
        printf("CLOSED T10P550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172257: T10P551 singleton 80B */
    if ((n) == (35878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P55S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551 const");
        }
        printf("CLOSED T10P551 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172262: T10P55A: 16x80B, m-tab b13,14,72-75, b4 raw lo, b5=0x18 */
    if ((n) <= (35894)) {
        off = (((n) - (35879)));
        if ((paylen) != (80)) {
            return failf("T10P55A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (24)) {
            return failf("T10P55A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P55AM + (off) * 6), 6) == 0))) {
            return failf("T10P55A mtab");
        }
        for (long _i654 = 0; _i654 < _T10P55AC_N; _i654++) {
            b = _T10P55AC[_i654][0]; v = _T10P55AC[_i654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P55A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P55A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172277: T10P55B: 10x80B, m-tab b8-10,15-18,76-79, b4 raw lo, b5=0x18 */
    if ((n) <= (35904)) {
        off = (((n) - (35895)));
        if ((paylen) != (80)) {
            return failf("T10P55B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (24)) {
            return failf("T10P55B lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P55BM + (off) * 11), 11) == 0))) {
            return failf("T10P55B mtab");
        }
        for (long _i655 = 0; _i655 < _T10P55BC_N; _i655++) {
            b = _T10P55BC[_i655][0]; v = _T10P55BC[_i655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P55B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P55B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172293: T10R54A: 4x16 80B-pay, m-tab b20,21,72-75 + q-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (35968)) {
        off = (((n) - (35905)));
        if ((paylen) != (80)) {
            return failf("T10R54A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R54A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R54AM + (m) * 6), 6) == 0))) {
            return failf("T10R54A mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R54AQ + (q) * 10), 10) == 0))) {
            return failf("T10R54A qtab");
        }
        for (long _i656 = 0; _i656 < _T10R54AC_N; _i656++) {
            b = _T10R54AC[_i656][0]; v = _T10R54AC[_i656][1];
            if (((pay[b])) != (v)) {
                return failf("T10R54A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R54A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172314: T10R54B: 16x16 80B-pay, m-tab b25-27,72-75 + q=R54AM[q] full (raw lencode) */
    if ((n) <= (36224)) {
        off = (((n) - (35969)));
        if ((paylen) != (80)) {
            return failf("T10R54B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R54B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R54BM + (m) * 7), 7) == 0))) {
            return failf("T10R54B mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R54AM + (q) * 6), 6) == 0))) {
            return failf("T10R54B qtab");
        }
        for (long _i657 = 0; _i657 < _T10R54BC_N; _i657++) {
            b = _T10R54BC[_i657][0]; v = _T10R54BC[_i657][1];
            if (((pay[b])) != (v)) {
                return failf("T10R54B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R54B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172334: T10P560 singleton 76B */
    if ((n) == (36225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P56S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560 const");
        }
        printf("CLOSED T10P560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172339: T10P561 singleton 80B */
    if ((n) == (36226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P56S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561 const");
        }
        printf("CLOSED T10P561 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172344: T10P56A: 16x80B, m-tab b21,30,31,72-75, b4 raw lo, b5=0x1b */
    if ((n) <= (36242)) {
        off = (((n) - (36227)));
        if ((paylen) != (80)) {
            return failf("T10P56A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (27)) {
            return failf("T10P56A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P56AM + (off) * 7), 7) == 0))) {
            return failf("T10P56A mtab");
        }
        for (long _i658 = 0; _i658 < _T10P56AC_N; _i658++) {
            b = _T10P56AC[_i658][0]; v = _T10P56AC[_i658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P56A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P56A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172359: T10P56B: 10x80B, m-tab b0,10,11,19,29-35,76-79, b4 raw lo, b5=0x1b */
    if ((n) <= (36252)) {
        off = (((n) - (36243)));
        if ((paylen) != (80)) {
            return failf("T10P56B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (27)) {
            return failf("T10P56B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[29]));
        _s0[5] = (uint8_t)((pay[30]));
        _s0[6] = (uint8_t)((pay[31]));
        _s0[7] = (uint8_t)((pay[32]));
        _s0[8] = (uint8_t)((pay[33]));
        _s0[9] = (uint8_t)((pay[34]));
        _s0[10] = (uint8_t)((pay[35]));
        _s0[11] = (uint8_t)((pay[76]));
        _s0[12] = (uint8_t)((pay[77]));
        _s0[13] = (uint8_t)((pay[78]));
        _s0[14] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P56BM + (off) * 15), 15) == 0))) {
            return failf("T10P56B mtab");
        }
        for (long _i659 = 0; _i659 < _T10P56BC_N; _i659++) {
            b = _T10P56BC[_i659][0]; v = _T10P56BC[_i659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P56B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P56B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172376: T10R55A: 4x16 80B-pay, m-tab b36-38,72-75 + q-tab b21,22,29-33,76-79 (b4 raw lo, b5=0x1b) */
    if ((n) <= (36316)) {
        off = (((n) - (36253)));
        if ((paylen) != (80)) {
            return failf("T10R55A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (27)) {
            return failf("T10R55A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R55AM + (m) * 7), 7) == 0))) {
            return failf("T10R55A mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R55AQ + (q) * 11), 11) == 0))) {
            return failf("T10R55A qtab");
        }
        for (long _i660 = 0; _i660 < _T10R55AC_N; _i660++) {
            b = _T10R55AC[_i660][0]; v = _T10R55AC[_i660][1];
            if (((pay[b])) != (v)) {
                return failf("T10R55A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R55A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172397: T10R55B: 16x16 80B-pay, m-tab b40-42,72-75 + q=AM-suf + qhead (raw lencode) */
    if ((n) <= (36572)) {
        off = (((n) - (36317)));
        if ((paylen) != (80)) {
            return failf("T10R55B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R55B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R55BM + (m) * 7), 7) == 0))) {
            return failf("T10R55B mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10R55QH + (q) * 3), 3) == 0))) {
            return failf("T10R55B qhead");
        }
        { uint8_t _b661[4];
        _b661[0] = (uint8_t)((pay[68]));
        _b661[1] = (uint8_t)((pay[69]));
        _b661[2] = (uint8_t)((pay[70]));
        _b661[3] = (uint8_t)((pay[71]));
        hex_of(_b661, 4, _s0); }
        strcpy(_s1, (((_T10R55AM_blob + _T10R55AM_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55B qtab");
        }
        for (long _i662 = 0; _i662 < _T10R55BC_N; _i662++) {
            b = _T10R55BC[_i662][0]; v = _T10R55BC[_i662][1];
            if (((pay[b])) != (v)) {
                return failf("T10R55B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R55B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172419: T10P570 singleton 76B */
    if ((n) == (36573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P57S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P570 const");
        }
        printf("CLOSED T10P570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172424: T10P571 singleton 80B */
    if ((n) == (36574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P57S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P571 const");
        }
        printf("CLOSED T10P571 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172429: T10P57A: 16x80B, m-tab b37,38,46,47,68-71, b4 raw lo, b5=0x1d */
    if ((n) <= (36590)) {
        off = (((n) - (36575)));
        if ((paylen) != (80)) {
            return failf("T10P57A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (29)) {
            return failf("T10P57A lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P57AM + (off) * 8), 8) == 0))) {
            return failf("T10P57A mtab");
        }
        for (long _i663 = 0; _i663 < _T10P57AC_N; _i663++) {
            b = _T10P57AC[_i663][0]; v = _T10P57AC[_i663][1];
            if (((pay[b])) != (v)) {
                return failf("T10P57A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P57A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172444: T10P57B: 10x80B, m-tab b36-39,45-47,76-79, b4 raw lo, b5=0x1d */
    if ((n) <= (36600)) {
        off = (((n) - (36591)));
        if ((paylen) != (80)) {
            return failf("T10P57B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (29)) {
            return failf("T10P57B lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P57BM + (off) * 11), 11) == 0))) {
            return failf("T10P57B mtab");
        }
        for (long _i664 = 0; _i664 < _T10P57BC_N; _i664++) {
            b = _T10P57BC[_i664][0]; v = _T10P57BC[_i664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P57B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P57B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172460: T10R56A: 4x16 80B-pay, m-tab b6,7,72-75 + q-tab b36-39,45-47,76-79 (raw lencode) */
    if ((n) <= (36664)) {
        off = (((n) - (36601)));
        if ((paylen) != (80)) {
            return failf("T10R56A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R56A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R56AM + (m) * 6), 6) == 0))) {
            return failf("T10R56A mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R56AQ + (q) * 11), 11) == 0))) {
            return failf("T10R56A qtab");
        }
        for (long _i665 = 0; _i665 < _T10R56AC_N; _i665++) {
            b = _T10R56AC[_i665][0]; v = _T10R56AC[_i665][1];
            if (((pay[b])) != (v)) {
                return failf("T10R56A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R56A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172481: T10R56B: 16x16 80B-pay, m-tab b13,14,72-75 + q=R56AM[q] full (raw lencode) */
    if ((n) <= (36920)) {
        off = (((n) - (36665)));
        if ((paylen) != (80)) {
            return failf("T10R56B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R56B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R56BM + (m) * 6), 6) == 0))) {
            return failf("T10R56B mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R56AM + (q) * 6), 6) == 0))) {
            return failf("T10R56B qtab");
        }
        for (long _i666 = 0; _i666 < _T10R56BC_N; _i666++) {
            b = _T10R56BC[_i666][0]; v = _T10R56BC[_i666][1];
            if (((pay[b])) != (v)) {
                return failf("T10R56B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R56B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172501: T10P580 singleton 76B */
    if ((n) == (36921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P58S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P580 const");
        }
        printf("CLOSED T10P580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172506: T10P581 singleton 80B */
    if ((n) == (36922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P58S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P581 const");
        }
        printf("CLOSED T10P581 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172511: T10P58A: 16x80B, m-tab b20,21,22,72-75, b4 raw lo, b5=0x20 */
    if ((n) <= (36938)) {
        off = (((n) - (36923)));
        if ((paylen) != (80)) {
            return failf("T10P58A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (32)) {
            return failf("T10P58A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P58AM + (off) * 7), 7) == 0))) {
            return failf("T10P58A mtab");
        }
        for (long _i667 = 0; _i667 < _T10P58AC_N; _i667++) {
            b = _T10P58AC[_i667][0]; v = _T10P58AC[_i667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P58A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P58A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172526: T10P58B: 10x80B, m-tab b0,11,18-27,76-79, b4 raw lo, b5=0x20 */
    if ((n) <= (36948)) {
        off = (((n) - (36939)));
        if ((paylen) != (80)) {
            return failf("T10P58B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (32)) {
            return failf("T10P58B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        _s0[7] = (uint8_t)((pay[23]));
        _s0[8] = (uint8_t)((pay[24]));
        _s0[9] = (uint8_t)((pay[25]));
        _s0[10] = (uint8_t)((pay[26]));
        _s0[11] = (uint8_t)((pay[27]));
        _s0[12] = (uint8_t)((pay[76]));
        _s0[13] = (uint8_t)((pay[77]));
        _s0[14] = (uint8_t)((pay[78]));
        _s0[15] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P58BM + (off) * 16), 16) == 0))) {
            return failf("T10P58B mtab");
        }
        for (long _i668 = 0; _i668 < _T10P58BC_N; _i668++) {
            b = _T10P58BC[_i668][0]; v = _T10P58BC[_i668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P58B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P58B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172543: T10R57A: 4x16 80B-pay, m-tab b25,72-75 + q-tab b0,10,11,18,19,24,76-79 (raw lencode) */
    if ((n) <= (37012)) {
        off = (((n) - (36949)));
        if ((paylen) != (80)) {
            return failf("T10R57A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R57A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R57AM + (m) * 5), 5) == 0))) {
            return failf("T10R57A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R57AQ + (q) * 10), 10) == 0))) {
            return failf("T10R57A qtab");
        }
        for (long _i669 = 0; _i669 < _T10R57AC_N; _i669++) {
            b = _T10R57AC[_i669][0]; v = _T10R57AC[_i669][1];
            if (((pay[b])) != (v)) {
                return failf("T10R57A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R57A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172564: T10R57B: 16x16 80B-pay, m-tab b29-31,72-75 + q=AM-suf + qhead b24 (raw lencode) */
    if ((n) <= (37268)) {
        off = (((n) - (37013)));
        if ((paylen) != (80)) {
            return failf("T10R57B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R57B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R57BM + (m) * 7), 7) == 0))) {
            return failf("T10R57B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        if (!((memcmp(_s0, (_hg__T10R57QH + (q) * 1), 1) == 0))) {
            return failf("T10R57B qhead");
        }
        { uint8_t _b670[4];
        _b670[0] = (uint8_t)((pay[68]));
        _b670[1] = (uint8_t)((pay[69]));
        _b670[2] = (uint8_t)((pay[70]));
        _b670[3] = (uint8_t)((pay[71]));
        hex_of(_b670, 4, _s0); }
        strcpy(_s1, (((_T10R57AM_blob + _T10R57AM_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57B qtab");
        }
        for (long _i671 = 0; _i671 < _T10R57BC_N; _i671++) {
            b = _T10R57BC[_i671][0]; v = _T10R57BC[_i671][1];
            if (((pay[b])) != (v)) {
                return failf("T10R57B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R57B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172586: T10P590 singleton 76B */
    if ((n) == (37269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P59S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P590 const");
        }
        printf("CLOSED T10P590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172591: T10P591 singleton 80B */
    if ((n) == (37270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P59S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P591 const");
        }
        printf("CLOSED T10P591 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172596: T10P59A: 16x80B, m-tab b36,37,72-75, b4 raw lo, b5=0x23 */
    if ((n) <= (37286)) {
        off = (((n) - (37271)));
        if ((paylen) != (80)) {
            return failf("T10P59A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (35)) {
            return failf("T10P59A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P59AM + (off) * 6), 6) == 0))) {
            return failf("T10P59A mtab");
        }
        for (long _i672 = 0; _i672 < _T10P59AC_N; _i672++) {
            b = _T10P59AC[_i672][0]; v = _T10P59AC[_i672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P59A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P59A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172611: T10P59B: 10x80B, m-tab b0,11,33-35,40,76-79, b4 raw lo, b5=0x23 */
    if ((n) <= (37296)) {
        off = (((n) - (37287)));
        if ((paylen) != (80)) {
            return failf("T10P59B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (35)) {
            return failf("T10P59B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P59BM + (off) * 10), 10) == 0))) {
            return failf("T10P59B mtab");
        }
        for (long _i673 = 0; _i673 < _T10P59BC_N; _i673++) {
            b = _T10P59BC[_i673][0]; v = _T10P59BC[_i673][1];
            if (((pay[b])) != (v)) {
                return failf("T10P59B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P59B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172627: T10R58A: 4x16 80B-pay, m-tab b41-43,72-75 + q-tab b22,23,33-35,40,76-79 (b4 raw lo, b5=0x23) */
    if ((n) <= (37360)) {
        off = (((n) - (37297)));
        if ((paylen) != (80)) {
            return failf("T10R58A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (35)) {
            return failf("T10R58A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R58AM + (m) * 7), 7) == 0))) {
            return failf("T10R58A mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R58AQ + (q) * 10), 10) == 0))) {
            return failf("T10R58A qtab");
        }
        for (long _i674 = 0; _i674 < _T10R58AC_N; _i674++) {
            b = _T10R58AC[_i674][0]; v = _T10R58AC[_i674][1];
            if (((pay[b])) != (v)) {
                return failf("T10R58A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R58A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172648: T10R58B: 16x16 80B-pay, m-tab b37,38,46,47,72-75 + q=R58AM[q] full (raw lencode) */
    if ((n) <= (37616)) {
        off = (((n) - (37361)));
        if ((paylen) != (80)) {
            return failf("T10R58B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R58B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R58BM + (m) * 8), 8) == 0))) {
            return failf("T10R58B mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R58AM + (q) * 7), 7) == 0))) {
            return failf("T10R58B qtab");
        }
        for (long _i675 = 0; _i675 < _T10R58BC_N; _i675++) {
            b = _T10R58BC[_i675][0]; v = _T10R58BC[_i675][1];
            if (((pay[b])) != (v)) {
                return failf("T10R58B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R58B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172668: T10P600 singleton 76B */
    if ((n) == (37617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P60S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P600 const");
        }
        printf("CLOSED T10P600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172673: T10P601 singleton 80B */
    if ((n) == (37618)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P60S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P601 const");
        }
        printf("CLOSED T10P601 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172678: T10P60A: 16x80B, m-tab b6,7,72-75 (raw lencode) */
    if ((n) <= (37634)) {
        off = (((n) - (37619)));
        if ((paylen) != (80)) {
            return failf("T10P60A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P60A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P60AM + (off) * 6), 6) == 0))) {
            return failf("T10P60A mtab");
        }
        for (long _i676 = 0; _i676 < _T10P60AC_N; _i676++) {
            b = _T10P60AC[_i676][0]; v = _T10P60AC[_i676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P60A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P60A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172693: T10P60B: 10x80B, m-tab b6-11,76-79, b4 raw lo, b5=0x26 */
    if ((n) <= (37644)) {
        off = (((n) - (37635)));
        if ((paylen) != (80)) {
            return failf("T10P60B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (38)) {
            return failf("T10P60B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P60BM + (off) * 10), 10) == 0))) {
            return failf("T10P60B mtab");
        }
        for (long _i677 = 0; _i677 < _T10P60BC_N; _i677++) {
            b = _T10P60BC[_i677][0]; v = _T10P60BC[_i677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P60B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P60B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172709: T10R59A: 4x16 80B-pay, m-tab b13,14,76-79 + q-tab b6-10,72-75 (b4 raw lo, b5=0x26) */
    if ((n) <= (37708)) {
        off = (((n) - (37645)));
        if ((paylen) != (80)) {
            return failf("T10R59A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (38)) {
            return failf("T10R59A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R59AM + (m) * 6), 6) == 0))) {
            return failf("T10R59A mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R59AQ + (q) * 9), 9) == 0))) {
            return failf("T10R59A qtab");
        }
        for (long _i678 = 0; _i678 < _T10R59AC_N; _i678++) {
            b = _T10R59AC[_i678][0]; v = _T10R59AC[_i678][1];
            if (((pay[b])) != (v)) {
                return failf("T10R59A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R59A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172730: T10R59B: 16x16 80B-pay, m-tab b20-22,68-71 + q=R59AM[q] full (raw lencode) */
    if ((n) <= (37964)) {
        off = (((n) - (37709)));
        if ((paylen) != (80)) {
            return failf("T10R59B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R59B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R59BM + (m) * 7), 7) == 0))) {
            return failf("T10R59B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R59AM + (q) * 6), 6) == 0))) {
            return failf("T10R59B qtab");
        }
        for (long _i679 = 0; _i679 < _T10R59BC_N; _i679++) {
            b = _T10R59BC[_i679][0]; v = _T10R59BC[_i679][1];
            if (((pay[b])) != (v)) {
                return failf("T10R59B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R59B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172750: T10P610 singleton 76B */
    if ((n) == (37965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P61S0);
        if ((paylen) != (76) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P610 const");
        }
        printf("CLOSED T10P610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172755: T10P611 singleton 80B */
    if ((n) == (37966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P61S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P611 const");
        }
        printf("CLOSED T10P611 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172760: T10P61A: 16x80B, m-tab b25,26,72-75, b4 raw lo, b5=0x28 */
    if ((n) <= (37982)) {
        off = (((n) - (37967)));
        if ((paylen) != (80)) {
            return failf("T10P61A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (40)) {
            return failf("T10P61A lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P61AM + (off) * 6), 6) == 0))) {
            return failf("T10P61A mtab");
        }
        for (long _i680 = 0; _i680 < _T10P61AC_N; _i680++) {
            b = _T10P61AC[_i680][0]; v = _T10P61AC[_i680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P61A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P61A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172775: T10P61B: 10x80B, m-tab b18,19,25-30,76-79, b4 raw lo, b5=0x28 */
    if ((n) <= (37992)) {
        off = (((n) - (37983)));
        if ((paylen) != (80)) {
            return failf("T10P61B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (40)) {
            return failf("T10P61B lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P61BM + (off) * 12), 12) == 0))) {
            return failf("T10P61B mtab");
        }
        for (long _i681 = 0; _i681 < _T10P61BC_N; _i681++) {
            b = _T10P61BC[_i681][0]; v = _T10P61BC[_i681][1];
            if (((pay[b])) != (v)) {
                return failf("T10P61B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P61B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172791: T10R60A: 4x16 80B-pay, m-tab b30,31,76-79 + q-tab b20,24-29,72-75 (raw lencode) */
    if ((n) <= (38056)) {
        off = (((n) - (37993)));
        if ((paylen) != (80)) {
            return failf("T10R60A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R60A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R60AM + (m) * 6), 6) == 0))) {
            return failf("T10R60A mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[72]));
        _s0[8] = (uint8_t)((pay[73]));
        _s0[9] = (uint8_t)((pay[74]));
        _s0[10] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R60AQ + (q) * 11), 11) == 0))) {
            return failf("T10R60A qtab");
        }
        for (long _i682 = 0; _i682 < _T10R60AC_N; _i682++) {
            b = _T10R60AC[_i682][0]; v = _T10R60AC[_i682][1];
            if (((pay[b])) != (v)) {
                return failf("T10R60A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R60A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172812: T10R60B: 16x16 80B-pay, m-tab b36,37,68-71 + q=R60AM[q] full (raw lencode) */
    if ((n) <= (38312)) {
        off = (((n) - (38057)));
        if ((paylen) != (80)) {
            return failf("T10R60B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R60B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R60BM + (m) * 6), 6) == 0))) {
            return failf("T10R60B mtab");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R60AM + (q) * 6), 6) == 0))) {
            return failf("T10R60B qtab");
        }
        for (long _i683 = 0; _i683 < _T10R60BC_N; _i683++) {
            b = _T10R60BC[_i683][0]; v = _T10R60BC[_i683][1];
            if (((pay[b])) != (v)) {
                return failf("T10R60B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R60B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172832: T10P620 singleton 80B */
    if ((n) == (38313)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P62S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P620 const");
        }
        printf("CLOSED T10P620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172837: T10P621 singleton 80B */
    if ((n) == (38314)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P62S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P621 const");
        }
        printf("CLOSED T10P621 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172842: T10P62A: 16x80B, m-tab b40,41,42,72-75, b4 raw lo, b5=0x2b */
    if ((n) <= (38330)) {
        off = (((n) - (38315)));
        if ((paylen) != (80)) {
            return failf("T10P62A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (43)) {
            return failf("T10P62A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P62AM + (off) * 7), 7) == 0))) {
            return failf("T10P62A mtab");
        }
        for (long _i684 = 0; _i684 < _T10P62AC_N; _i684++) {
            b = _T10P62AC[_i684][0]; v = _T10P62AC[_i684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P62A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P62A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172857: T10P62B: 10x80B, m-tab b36,40-45,76-79, b4 raw lo, b5=0x2b */
    if ((n) <= (38340)) {
        off = (((n) - (38331)));
        if ((paylen) != (80)) {
            return failf("T10P62B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (43)) {
            return failf("T10P62B lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P62BM + (off) * 11), 11) == 0))) {
            return failf("T10P62B mtab");
        }
        for (long _i685 = 0; _i685 < _T10P62BC_N; _i685++) {
            b = _T10P62BC[_i685][0]; v = _T10P62BC[_i685][1];
            if (((pay[b])) != (v)) {
                return failf("T10P62B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P62B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172873: T10R61A: 4x16 80B-pay, m-tab b37,46,47,72-75 + q-tab b40-45,76-79 (raw lencode) */
    if ((n) <= (38404)) {
        off = (((n) - (38341)));
        if ((paylen) != (80)) {
            return failf("T10R61A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R61A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R61AM + (m) * 7), 7) == 0))) {
            return failf("T10R61A mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R61AQ + (q) * 10), 10) == 0))) {
            return failf("T10R61A qtab");
        }
        for (long _i686 = 0; _i686 < _T10R61AC_N; _i686++) {
            b = _T10R61AC[_i686][0]; v = _T10R61AC[_i686][1];
            if (((pay[b])) != (v)) {
                return failf("T10R61A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R61A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172894: T10R61B: 16x16 80B-pay, m-tab b6,7,8,72-75 + q=R61AM[q] full (raw lencode) */
    if ((n) <= (38660)) {
        off = (((n) - (38405)));
        if ((paylen) != (80)) {
            return failf("T10R61B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R61B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R61BM + (m) * 7), 7) == 0))) {
            return failf("T10R61B mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R61AM + (q) * 7), 7) == 0))) {
            return failf("T10R61B qtab");
        }
        for (long _i687 = 0; _i687 < _T10R61BC_N; _i687++) {
            b = _T10R61BC[_i687][0]; v = _T10R61BC[_i687][1];
            if (((pay[b])) != (v)) {
                return failf("T10R61B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R61B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172914: T10P630 singleton 80B */
    if ((n) == (38661)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P63S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P630 const");
        }
        printf("CLOSED T10P630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T172919: T10P631 singleton 80B */
    if ((n) == (38662)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P63S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P631 const");
        }
        printf("CLOSED T10P631 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T172924: T10P63A: 16x80B, m-tab b13,14,15,72-75, b4 raw lo, b5=0x2e */
    if ((n) <= (38678)) {
        off = (((n) - (38663)));
        if ((paylen) != (80)) {
            return failf("T10P63A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (46)) {
            return failf("T10P63A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P63AM + (off) * 7), 7) == 0))) {
            return failf("T10P63A mtab");
        }
        for (long _i688 = 0; _i688 < _T10P63AC_N; _i688++) {
            b = _T10P63AC[_i688][0]; v = _T10P63AC[_i688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P63A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P63A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172939: T10P63B: 10x80B, m-tab b13-18,76-79, b4 raw lo, b5=0x2e */
    if ((n) <= (38688)) {
        off = (((n) - (38679)));
        if ((paylen) != (80)) {
            return failf("T10P63B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (46)) {
            return failf("T10P63B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P63BM + (off) * 10), 10) == 0))) {
            return failf("T10P63B mtab");
        }
        for (long _i689 = 0; _i689 < _T10P63BC_N; _i689++) {
            b = _T10P63BC[_i689][0]; v = _T10P63BC[_i689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P63B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P63B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172955: T10R62A: 4x16 80B-pay, m-tab b20,21,22,72-75 + q-tab b13,15-18,76-79 (b4 raw lo, b5=0x2e) */
    if ((n) <= (38752)) {
        off = (((n) - (38689)));
        if ((paylen) != (80)) {
            return failf("T10R62A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (46)) {
            return failf("T10R62A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R62AM + (m) * 7), 7) == 0))) {
            return failf("T10R62A mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R62AQ + (q) * 9), 9) == 0))) {
            return failf("T10R62A qtab");
        }
        for (long _i690 = 0; _i690 < _T10R62AC_N; _i690++) {
            b = _T10R62AC[_i690][0]; v = _T10R62AC[_i690][1];
            if (((pay[b])) != (v)) {
                return failf("T10R62A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R62A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172976: T10R62B: 16x16 80B-pay, m-tab b25,26,72-75 + q=AM-suf + qhead (raw lencode) */
    if ((n) <= (39008)) {
        off = (((n) - (38753)));
        if ((paylen) != (80)) {
            return failf("T10R62B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R62B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R62BM + (m) * 6), 6) == 0))) {
            return failf("T10R62B mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10R62QH + (q) * 4), 4) == 0))) {
            return failf("T10R62B qhead");
        }
        { uint8_t _b691[4];
        _b691[0] = (uint8_t)((pay[68]));
        _b691[1] = (uint8_t)((pay[69]));
        _b691[2] = (uint8_t)((pay[70]));
        _b691[3] = (uint8_t)((pay[71]));
        hex_of(_b691, 4, _s0); }
        strcpy(_s1, (((_T10R62AM_blob + _T10R62AM_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62B qtab");
        }
        for (long _i692 = 0; _i692 < _T10R62BC_N; _i692++) {
            b = _T10R62BC[_i692][0]; v = _T10R62BC[_i692][1];
            if (((pay[b])) != (v)) {
                return failf("T10R62B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R62B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T172999: T10P640 singleton 80B */
    if ((n) == (39009)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P64S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P640 const");
        }
        printf("CLOSED T10P640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173004: T10P641 singleton 80B */
    if ((n) == (39010)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P64S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P641 const");
        }
        printf("CLOSED T10P641 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173009: T10P64A: 16x80B, m-tab b21,22,30,31,72-75, b4 raw lo, b5=0x30 */
    if ((n) <= (39026)) {
        off = (((n) - (39011)));
        if ((paylen) != (80)) {
            return failf("T10P64A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (48)) {
            return failf("T10P64A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P64AM + (off) * 8), 8) == 0))) {
            return failf("T10P64A mtab");
        }
        for (long _i693 = 0; _i693 < _T10P64AC_N; _i693++) {
            b = _T10P64AC[_i693][0]; v = _T10P64AC[_i693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P64A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P64A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173024: T10P64B: 10x80B, m-tab b21,22,29-33,76-79, b4 raw lo, b5=0x30 */
    if ((n) <= (39036)) {
        off = (((n) - (39027)));
        if ((paylen) != (80)) {
            return failf("T10P64B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (48)) {
            return failf("T10P64B lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P64BM + (off) * 11), 11) == 0))) {
            return failf("T10P64B mtab");
        }
        for (long _i694 = 0; _i694 < _T10P64BC_N; _i694++) {
            b = _T10P64BC[_i694][0]; v = _T10P64BC[_i694][1];
            if (((pay[b])) != (v)) {
                return failf("T10P64B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P64B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173040: T10R63A: 4x16 80B-pay, m-tab b36,37,72-75 + q-tab b21,22,29-33,76-79 (raw lencode) */
    if ((n) <= (39100)) {
        off = (((n) - (39037)));
        if ((paylen) != (80)) {
            return failf("T10R63A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R63A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R63AM + (m) * 6), 6) == 0))) {
            return failf("T10R63A mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R63AQ + (q) * 11), 11) == 0))) {
            return failf("T10R63A qtab");
        }
        for (long _i695 = 0; _i695 < _T10R63AC_N; _i695++) {
            b = _T10R63AC[_i695][0]; v = _T10R63AC[_i695][1];
            if (((pay[b])) != (v)) {
                return failf("T10R63A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R63A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173061: T10R63B: 16x16 80B-pay, m-tab b40-43,72-75 + q=AM-suf + qhead (raw lencode) */
    if ((n) <= (39356)) {
        off = (((n) - (39101)));
        if ((paylen) != (80)) {
            return failf("T10R63B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R63B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R63BM + (m) * 8), 8) == 0))) {
            return failf("T10R63B mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10R63QH + (q) * 3), 3) == 0))) {
            return failf("T10R63B qhead");
        }
        { uint8_t _b696[4];
        _b696[0] = (uint8_t)((pay[68]));
        _b696[1] = (uint8_t)((pay[69]));
        _b696[2] = (uint8_t)((pay[70]));
        _b696[3] = (uint8_t)((pay[71]));
        hex_of(_b696, 4, _s0); }
        strcpy(_s1, (((_T10R63AM_blob + _T10R63AM_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63B qtab");
        }
        for (long _i697 = 0; _i697 < _T10R63BC_N; _i697++) {
            b = _T10R63BC[_i697][0]; v = _T10R63BC[_i697][1];
            if (((pay[b])) != (v)) {
                return failf("T10R63B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R63B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173083: T10P650 singleton 80B */
    if ((n) == (39357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P65S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P650 const");
        }
        printf("CLOSED T10P650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173088: T10P651 singleton 80B */
    if ((n) == (39358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P65S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P651 const");
        }
        printf("CLOSED T10P651 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173093: T10P65A: 16x80B, m-tab b37,38,46,47,72-75, b4 raw lo, b5=0x33 */
    if ((n) <= (39374)) {
        off = (((n) - (39359)));
        if ((paylen) != (80)) {
            return failf("T10P65A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (51)) {
            return failf("T10P65A lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P65AM + (off) * 8), 8) == 0))) {
            return failf("T10P65A mtab");
        }
        for (long _i698 = 0; _i698 < _T10P65AC_N; _i698++) {
            b = _T10P65AC[_i698][0]; v = _T10P65AC[_i698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P65A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P65A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173108: T10P65B: 10x80B, m-tab b37-39,45-47,76-79, b4 raw lo, b5=0x33 */
    if ((n) <= (39384)) {
        off = (((n) - (39375)));
        if ((paylen) != (80)) {
            return failf("T10P65B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (51)) {
            return failf("T10P65B lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P65BM + (off) * 10), 10) == 0))) {
            return failf("T10P65B mtab");
        }
        for (long _i699 = 0; _i699 < _T10P65BC_N; _i699++) {
            b = _T10P65BC[_i699][0]; v = _T10P65BC[_i699][1];
            if (((pay[b])) != (v)) {
                return failf("T10P65B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P65B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173124: T10R64A: 4x16 80B-pay, m-tab b6,7,72-75 + q-tab b37-39,45-47,76-79 (raw lencode) */
    if ((n) <= (39448)) {
        off = (((n) - (39385)));
        if ((paylen) != (80)) {
            return failf("T10R64A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R64A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R64AM + (m) * 6), 6) == 0))) {
            return failf("T10R64A mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R64AQ + (q) * 10), 10) == 0))) {
            return failf("T10R64A qtab");
        }
        for (long _i700 = 0; _i700 < _T10R64AC_N; _i700++) {
            b = _T10R64AC[_i700][0]; v = _T10R64AC[_i700][1];
            if (((pay[b])) != (v)) {
                return failf("T10R64A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R64A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173145: T10R64B: 16x16 80B-pay, m-tab b13,14,72-75 + q=AM full (raw lencode) */
    if ((n) <= (39704)) {
        off = (((n) - (39449)));
        if ((paylen) != (80)) {
            return failf("T10R64B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R64B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R64BM + (m) * 6), 6) == 0))) {
            return failf("T10R64B mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R64AM + (q) * 6), 6) == 0))) {
            return failf("T10R64B qtab");
        }
        for (long _i701 = 0; _i701 < _T10R64BC_N; _i701++) {
            b = _T10R64BC[_i701][0]; v = _T10R64BC[_i701][1];
            if (((pay[b])) != (v)) {
                return failf("T10R64B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R64B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173165: T10P660 singleton 80B */
    if ((n) == (39705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P66S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P660 const");
        }
        printf("CLOSED T10P660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173170: T10P661 singleton 80B */
    if ((n) == (39706)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P66S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P661 const");
        }
        printf("CLOSED T10P661 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173175: T10P66A: 16x80B, m-tab b20-22,72-75, b4 raw lo, b5=0x36 */
    if ((n) <= (39722)) {
        off = (((n) - (39707)));
        if ((paylen) != (80)) {
            return failf("T10P66A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (54)) {
            return failf("T10P66A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P66AM + (off) * 7), 7) == 0))) {
            return failf("T10P66A mtab");
        }
        for (long _i702 = 0; _i702 < _T10P66AC_N; _i702++) {
            b = _T10P66AC[_i702][0]; v = _T10P66AC[_i702][1];
            if (((pay[b])) != (v)) {
                return failf("T10P66A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P66A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173190: T10P66B: 10x80B, m-tab b0,10,11,18,19,24,25,76-79, b4 raw lo, b5=0x36 */
    if ((n) <= (39732)) {
        off = (((n) - (39723)));
        if ((paylen) != (80)) {
            return failf("T10P66B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (54)) {
            return failf("T10P66B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P66BM + (off) * 11), 11) == 0))) {
            return failf("T10P66B mtab");
        }
        for (long _i703 = 0; _i703 < _T10P66BC_N; _i703++) {
            b = _T10P66BC[_i703][0]; v = _T10P66BC[_i703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P66B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P66B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173206: T10R65A: 4x16 80B-pay, m-tab b24,72-75 + q-tab b0,10,11,18-21,76-79 (raw lencode) */
    if ((n) <= (39796)) {
        off = (((n) - (39733)));
        if ((paylen) != (80)) {
            return failf("T10R65A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R65A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R65AM + (m) * 5), 5) == 0))) {
            return failf("T10R65A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R65AQ + (q) * 11), 11) == 0))) {
            return failf("T10R65A qtab");
        }
        for (long _i704 = 0; _i704 < _T10R65AC_N; _i704++) {
            b = _T10R65AC[_i704][0]; v = _T10R65AC[_i704][1];
            if (((pay[b])) != (v)) {
                return failf("T10R65A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R65A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173227: T10R65B: 16x16 80B-pay, m-tab b22,29-31,72-75 + q=AM full (raw lencode) */
    if ((n) <= (40052)) {
        off = (((n) - (39797)));
        if ((paylen) != (80)) {
            return failf("T10R65B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R65B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R65BM + (m) * 8), 8) == 0))) {
            return failf("T10R65B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R65AM + (q) * 5), 5) == 0))) {
            return failf("T10R65B qtab");
        }
        for (long _i705 = 0; _i705 < _T10R65BC_N; _i705++) {
            b = _T10R65BC[_i705][0]; v = _T10R65BC[_i705][1];
            if (((pay[b])) != (v)) {
                return failf("T10R65B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R65B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173247: T10P670 singleton 80B */
    if ((n) == (40053)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P67S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P670 const");
        }
        printf("CLOSED T10P670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173252: T10P671 singleton 80B */
    if ((n) == (40054)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P67S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P671 const");
        }
        printf("CLOSED T10P671 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173257: T10P67A: 16x80B, m-tab b22,23,34,35,72-75 (raw lencode) */
    if ((n) <= (40070)) {
        off = (((n) - (40055)));
        if ((paylen) != (80)) {
            return failf("T10P67A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P67A lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P67AM + (off) * 8), 8) == 0))) {
            return failf("T10P67A mtab");
        }
        for (long _i706 = 0; _i706 < _T10P67AC_N; _i706++) {
            b = _T10P67AC[_i706][0]; v = _T10P67AC[_i706][1];
            if (((pay[b])) != (v)) {
                return failf("T10P67A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P67A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173272: T10P67B: 10x80B, m-tab b22,23,33-35,40,41,76-79 (raw lencode) */
    if ((n) <= (40080)) {
        off = (((n) - (40071)));
        if ((paylen) != (80)) {
            return failf("T10P67B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P67B lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P67BM + (off) * 11), 11) == 0))) {
            return failf("T10P67B mtab");
        }
        for (long _i707 = 0; _i707 < _T10P67BC_N; _i707++) {
            b = _T10P67BC[_i707][0]; v = _T10P67BC[_i707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P67B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P67B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173288: T10R66A: 4x16 80B-pay, m-tab b40,72-75 + q-tab b22,23,33-37,76-79 (raw lencode) */
    if ((n) <= (40144)) {
        off = (((n) - (40081)));
        if ((paylen) != (80)) {
            return failf("T10R66A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R66A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R66AM + (m) * 5), 5) == 0))) {
            return failf("T10R66A mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R66AQ + (q) * 11), 11) == 0))) {
            return failf("T10R66A qtab");
        }
        for (long _i708 = 0; _i708 < _T10R66AC_N; _i708++) {
            b = _T10R66AC[_i708][0]; v = _T10R66AC[_i708][1];
            if (((pay[b])) != (v)) {
                return failf("T10R66A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R66A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173309: T10R66B: 16x16 80B-pay, m-tab b37,38,46,47,72-75 + q=AM full (raw lencode) */
    if ((n) <= (40400)) {
        off = (((n) - (40145)));
        if ((paylen) != (80)) {
            return failf("T10R66B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R66B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R66BM + (m) * 8), 8) == 0))) {
            return failf("T10R66B mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R66AM + (q) * 5), 5) == 0))) {
            return failf("T10R66B qtab");
        }
        for (long _i709 = 0; _i709 < _T10R66BC_N; _i709++) {
            b = _T10R66BC[_i709][0]; v = _T10R66BC[_i709][1];
            if (((pay[b])) != (v)) {
                return failf("T10R66B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R66B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173329: T10P680 singleton 80B */
    if ((n) == (40401)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P68S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P680 const");
        }
        printf("CLOSED T10P680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173334: T10P681 singleton 80B */
    if ((n) == (40402)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P68S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P681 const");
        }
        printf("CLOSED T10P681 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173339: T10P68A: 16x80B, m-tab b6-8,72-75 (raw lencode) */
    if ((n) <= (40418)) {
        off = (((n) - (40403)));
        if ((paylen) != (80)) {
            return failf("T10P68A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P68A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P68AM + (off) * 7), 7) == 0))) {
            return failf("T10P68A mtab");
        }
        for (long _i710 = 0; _i710 < _T10P68AC_N; _i710++) {
            b = _T10P68AC[_i710][0]; v = _T10P68AC[_i710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P68A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P68A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173354: T10P68B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (40428)) {
        off = (((n) - (40419)));
        if ((paylen) != (80)) {
            return failf("T10P68B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P68B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P68BM + (off) * 10), 10) == 0))) {
            return failf("T10P68B mtab");
        }
        for (long _i711 = 0; _i711 < _T10P68BC_N; _i711++) {
            b = _T10P68BC[_i711][0]; v = _T10P68BC[_i711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P68B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P68B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173370: T10R67A: 4x16 80B-pay, m-tab b13-15,72-75 + q-tab b6,7,9,10,76-79 (raw lencode) */
    if ((n) <= (40492)) {
        off = (((n) - (40429)));
        if ((paylen) != (80)) {
            return failf("T10R67A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R67A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R67AM + (m) * 7), 7) == 0))) {
            return failf("T10R67A mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R67AQ + (q) * 8), 8) == 0))) {
            return failf("T10R67A qtab");
        }
        for (long _i712 = 0; _i712 < _T10R67AC_N; _i712++) {
            b = _T10R67AC[_i712][0]; v = _T10R67AC[_i712][1];
            if (((pay[b])) != (v)) {
                return failf("T10R67A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R67A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173390: T10R67B: 16x16 80B-pay, m-tab b0,18,19,72-75 + q=AM full (raw lencode) */
    if ((n) <= (40748)) {
        off = (((n) - (40493)));
        if ((paylen) != (80)) {
            return failf("T10R67B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R67B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R67BM + (m) * 7), 7) == 0))) {
            return failf("T10R67B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R67AM + (q) * 7), 7) == 0))) {
            return failf("T10R67B qtab");
        }
        for (long _i713 = 0; _i713 < _T10R67BC_N; _i713++) {
            b = _T10R67BC[_i713][0]; v = _T10R67BC[_i713][1];
            if (((pay[b])) != (v)) {
                return failf("T10R67B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R67B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173410: T10P690 singleton 80B */
    if ((n) == (40749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P69S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P690 const");
        }
        printf("CLOSED T10P690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173415: T10P691 singleton 80B */
    if ((n) == (40750)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P69S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P691 const");
        }
        printf("CLOSED T10P691 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173420: T10P69A: 16x80B, m-tab b24,25,72-75 (raw lencode) */
    if ((n) <= (40766)) {
        off = (((n) - (40751)));
        if ((paylen) != (80)) {
            return failf("T10P69A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P69A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P69AM + (off) * 6), 6) == 0))) {
            return failf("T10P69A mtab");
        }
        for (long _i714 = 0; _i714 < _T10P69AC_N; _i714++) {
            b = _T10P69AC[_i714][0]; v = _T10P69AC[_i714][1];
            if (((pay[b])) != (v)) {
                return failf("T10P69A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P69A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173435: T10P69B: 10x80B, m-tab b20,21,24-30,76-79 (raw lencode) */
    if ((n) <= (40776)) {
        off = (((n) - (40767)));
        if ((paylen) != (80)) {
            return failf("T10P69B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P69B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[24]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        _s0[9] = (uint8_t)((pay[76]));
        _s0[10] = (uint8_t)((pay[77]));
        _s0[11] = (uint8_t)((pay[78]));
        _s0[12] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P69BM + (off) * 13), 13) == 0))) {
            return failf("T10P69B mtab");
        }
        for (long _i715 = 0; _i715 < _T10P69BC_N; _i715++) {
            b = _T10P69BC[_i715][0]; v = _T10P69BC[_i715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P69B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P69B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173451: T10R68A: 4x16 80B-pay, m-tab b21,30,31,72-75 + q-tab b24-29,76-79 (raw lencode) */
    if ((n) <= (40840)) {
        off = (((n) - (40777)));
        if ((paylen) != (80)) {
            return failf("T10R68A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R68A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R68AM + (m) * 7), 7) == 0))) {
            return failf("T10R68A mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R68AQ + (q) * 10), 10) == 0))) {
            return failf("T10R68A qtab");
        }
        for (long _i716 = 0; _i716 < _T10R68AC_N; _i716++) {
            b = _T10R68AC[_i716][0]; v = _T10R68AC[_i716][1];
            if (((pay[b])) != (v)) {
                return failf("T10R68A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R68A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173472: T10R68B: 16x16 80B-pay, m-tab b34,35,68-71 + q=AM-suf + qhead (raw lencode) */
    if ((n) <= (41096)) {
        off = (((n) - (40841)));
        if ((paylen) != (80)) {
            return failf("T10R68B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R68B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R68BM + (m) * 6), 6) == 0))) {
            return failf("T10R68B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        if (!((memcmp(_s0, (_hg__T10R68QH + (q) * 4), 4) == 0))) {
            return failf("T10R68B qhead");
        }
        { uint8_t _b717[4];
        _b717[0] = (uint8_t)((pay[72]));
        _b717[1] = (uint8_t)((pay[73]));
        _b717[2] = (uint8_t)((pay[74]));
        _b717[3] = (uint8_t)((pay[75]));
        hex_of(_b717, 4, _s0); }
        strcpy(_s1, (((_T10R68AM_blob + _T10R68AM_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68B qtab");
        }
        for (long _i718 = 0; _i718 < _T10R68BC_N; _i718++) {
            b = _T10R68BC[_i718][0]; v = _T10R68BC[_i718][1];
            if (((pay[b])) != (v)) {
                return failf("T10R68B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R68B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173494: T10P700 singleton 80B */
    if ((n) == (41097)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P70S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P700 const");
        }
        printf("CLOSED T10P700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173499: T10P701 singleton 80B */
    if ((n) == (41098)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P70S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P701 const");
        }
        printf("CLOSED T10P701 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173504: T10P70A: 16x80B, m-tab b40-42,72-75 (raw lencode) */
    if ((n) <= (41114)) {
        off = (((n) - (41099)));
        if ((paylen) != (80)) {
            return failf("T10P70A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P70A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P70AM + (off) * 7), 7) == 0))) {
            return failf("T10P70A mtab");
        }
        for (long _i719 = 0; _i719 < _T10P70AC_N; _i719++) {
            b = _T10P70AC[_i719][0]; v = _T10P70AC[_i719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P70A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P70A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173519: T10P70B: 10x80B, m-tab b36,40-45,76-79 (raw lencode) */
    if ((n) <= (41124)) {
        off = (((n) - (41115)));
        if ((paylen) != (80)) {
            return failf("T10P70B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P70B lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P70BM + (off) * 11), 11) == 0))) {
            return failf("T10P70B mtab");
        }
        for (long _i720 = 0; _i720 < _T10P70BC_N; _i720++) {
            b = _T10P70BC[_i720][0]; v = _T10P70BC[_i720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P70B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P70B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173535: T10R69A: 4x16 80B-pay, m-tab b37,38,46,47,76-79 + q-tab b40,42-45,72-75 (raw lencode) */
    if ((n) <= (41188)) {
        off = (((n) - (41125)));
        if ((paylen) != (80)) {
            return failf("T10R69A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R69A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R69AM + (m) * 8), 8) == 0))) {
            return failf("T10R69A mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[44]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R69AQ + (q) * 9), 9) == 0))) {
            return failf("T10R69A qtab");
        }
        for (long _i721 = 0; _i721 < _T10R69AC_N; _i721++) {
            b = _T10R69AC[_i721][0]; v = _T10R69AC[_i721][1];
            if (((pay[b])) != (v)) {
                return failf("T10R69A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R69A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173556: T10R69B: 16x16 80B-pay, m-tab b6,7,68-71 + q=AM full (raw lencode) */
    if ((n) <= (41444)) {
        off = (((n) - (41189)));
        if ((paylen) != (80)) {
            return failf("T10R69B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R69B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R69BM + (m) * 6), 6) == 0))) {
            return failf("T10R69B mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R69AM + (q) * 8), 8) == 0))) {
            return failf("T10R69B qtab");
        }
        for (long _i722 = 0; _i722 < _T10R69BC_N; _i722++) {
            b = _T10R69BC[_i722][0]; v = _T10R69BC[_i722][1];
            if (((pay[b])) != (v)) {
                return failf("T10R69B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R69B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173576: T10P710 singleton 80B */
    if ((n) == (41445)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P71S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P710 const");
        }
        printf("CLOSED T10P710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173581: T10P711 singleton 80B */
    if ((n) == (41446)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P71S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P711 const");
        }
        printf("CLOSED T10P711 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173586: T10P71A: 16x80B, m-tab b13,14,72-75 (raw lencode) */
    if ((n) <= (41462)) {
        off = (((n) - (41447)));
        if ((paylen) != (80)) {
            return failf("T10P71A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P71A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P71AM + (off) * 6), 6) == 0))) {
            return failf("T10P71A mtab");
        }
        for (long _i723 = 0; _i723 < _T10P71AC_N; _i723++) {
            b = _T10P71AC[_i723][0]; v = _T10P71AC[_i723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P71A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P71A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173601: T10P71B: 10x80B, m-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (41472)) {
        off = (((n) - (41463)));
        if ((paylen) != (80)) {
            return failf("T10P71B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P71B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P71BM + (off) * 10), 10) == 0))) {
            return failf("T10P71B mtab");
        }
        for (long _i724 = 0; _i724 < _T10P71BC_N; _i724++) {
            b = _T10P71BC[_i724][0]; v = _T10P71BC[_i724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P71B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P71B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173617: T10R70A: 4x16 80B-pay, m-tab b10,11,19,72-75 + q-tab b13,15-18,76-79 (raw lencode) */
    if ((n) <= (41536)) {
        off = (((n) - (41473)));
        if ((paylen) != (80)) {
            return failf("T10R70A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R70A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R70AM + (m) * 7), 7) == 0))) {
            return failf("T10R70A mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R70AQ + (q) * 9), 9) == 0))) {
            return failf("T10R70A qtab");
        }
        for (long _i725 = 0; _i725 < _T10R70AC_N; _i725++) {
            b = _T10R70AC[_i725][0]; v = _T10R70AC[_i725][1];
            if (((pay[b])) != (v)) {
                return failf("T10R70A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R70A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173638: T10R70B: 16x16 80B-pay, m-tab b24,25,72-75 + q=AM full (raw lencode) */
    if ((n) <= (41792)) {
        off = (((n) - (41537)));
        if ((paylen) != (80)) {
            return failf("T10R70B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R70B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R70BM + (m) * 6), 6) == 0))) {
            return failf("T10R70B mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R70AM + (q) * 7), 7) == 0))) {
            return failf("T10R70B qtab");
        }
        for (long _i726 = 0; _i726 < _T10R70BC_N; _i726++) {
            b = _T10R70BC[_i726][0]; v = _T10R70BC[_i726][1];
            if (((pay[b])) != (v)) {
                return failf("T10R70B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R70B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173658: T10P720 singleton 80B */
    if ((n) == (41793)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P72S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P720 const");
        }
        printf("CLOSED T10P720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173663: T10P721 singleton 80B */
    if ((n) == (41794)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P72S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P721 const");
        }
        printf("CLOSED T10P721 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173668: T10P72A: 16x80B, m-tab b29-31,72-75 (raw lencode) */
    if ((n) <= (41810)) {
        off = (((n) - (41795)));
        if ((paylen) != (80)) {
            return failf("T10P72A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P72A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P72AM + (off) * 7), 7) == 0))) {
            return failf("T10P72A mtab");
        }
        for (long _i727 = 0; _i727 < _T10P72AC_N; _i727++) {
            b = _T10P72AC[_i727][0]; v = _T10P72AC[_i727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P72A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P72A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173683: T10P72B: 10x80B, m-tab b21,22,29-34,76-79 (raw lencode) */
    if ((n) <= (41820)) {
        off = (((n) - (41811)));
        if ((paylen) != (80)) {
            return failf("T10P72B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P72B lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[34]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P72BM + (off) * 12), 12) == 0))) {
            return failf("T10P72B mtab");
        }
        for (long _i728 = 0; _i728 < _T10P72BC_N; _i728++) {
            b = _T10P72BC[_i728][0]; v = _T10P72BC[_i728][1];
            if (((pay[b])) != (v)) {
                return failf("T10P72B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P72B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173699: T10R71A: 4x16 80B-pay, m-tab b22,23,34,35,72-75 + q-tab b76-78 (raw lencode) */
    if ((n) <= (41884)) {
        off = (((n) - (41821)));
        if ((paylen) != (80)) {
            return failf("T10R71A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R71A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R71AM + (m) * 8), 8) == 0))) {
            return failf("T10R71A mtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        if (!((memcmp(_s0, (_hg__T10R71AQ + (q) * 3), 3) == 0))) {
            return failf("T10R71A qtab");
        }
        for (long _i729 = 0; _i729 < _T10R71AC_N; _i729++) {
            b = _T10R71AC[_i729][0]; v = _T10R71AC[_i729][1];
            if (((pay[b])) != (v)) {
                return failf("T10R71A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R71A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173718: T10R71B: 16x16 80B-pay, m-tab b40,41,72-75 + q=AM-suf + qhead (raw lencode) */
    if ((n) <= (42140)) {
        off = (((n) - (41885)));
        if ((paylen) != (80)) {
            return failf("T10R71B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R71B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R71BM + (m) * 6), 6) == 0))) {
            return failf("T10R71B mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        if (!((memcmp(_s0, (_hg__T10R71QH + (q) * 2), 2) == 0))) {
            return failf("T10R71B qhead");
        }
        { uint8_t _b730[6];
        _b730[0] = (uint8_t)((pay[34]));
        _b730[1] = (uint8_t)((pay[35]));
        _b730[2] = (uint8_t)((pay[68]));
        _b730[3] = (uint8_t)((pay[69]));
        _b730[4] = (uint8_t)((pay[70]));
        _b730[5] = (uint8_t)((pay[71]));
        hex_of(_b730, 6, _s0); }
        strcpy(_s1, (((_T10R71AM_blob + _T10R71AM_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71B qtab");
        }
        for (long _i731 = 0; _i731 < _T10R71BC_N; _i731++) {
            b = _T10R71BC[_i731][0]; v = _T10R71BC[_i731][1];
            if (((pay[b])) != (v)) {
                return failf("T10R71B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R71B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173740: T10P730 singleton 80B */
    if ((n) == (42141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P73S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P730 const");
        }
        printf("CLOSED T10P730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173745: T10P731 singleton 80B */
    if ((n) == (42142)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P73S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P731 const");
        }
        printf("CLOSED T10P731 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173750: T10P73A: 16x80B, m-tab b46,47,72-75 (raw lencode) */
    if ((n) <= (42158)) {
        off = (((n) - (42143)));
        if ((paylen) != (80)) {
            return failf("T10P73A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P73A lencode");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P73AM + (off) * 6), 6) == 0))) {
            return failf("T10P73A mtab");
        }
        for (long _i732 = 0; _i732 < _T10P73AC_N; _i732++) {
            b = _T10P73AC[_i732][0]; v = _T10P73AC[_i732][1];
            if (((pay[b])) != (v)) {
                return failf("T10P73A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P73A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173765: T10P73B: 10x80B, m-tab b1,20,24-27,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (42168)) {
        off = (((n) - (42159)));
        if ((paylen) != (80)) {
            return failf("T10P73B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P73B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[24]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[38]));
        _s0[8] = (uint8_t)((pay[39]));
        _s0[9] = (uint8_t)((pay[46]));
        _s0[10] = (uint8_t)((pay[47]));
        _s0[11] = (uint8_t)((pay[76]));
        _s0[12] = (uint8_t)((pay[77]));
        _s0[13] = (uint8_t)((pay[78]));
        _s0[14] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P73BM + (off) * 15), 15) == 0))) {
            return failf("T10P73B mtab");
        }
        for (long _i733 = 0; _i733 < _T10P73BC_N; _i733++) {
            b = _T10P73BC[_i733][0]; v = _T10P73BC[_i733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P73B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P73B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173782: T10R72A: 4x16 80B-pay, m-tab b6,7,72-75 + q-tab b37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (42232)) {
        off = (((n) - (42169)));
        if ((paylen) != (80)) {
            return failf("T10R72A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R72A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R72AM + (m) * 6), 6) == 0))) {
            return failf("T10R72A mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R72AQ + (q) * 9), 9) == 0))) {
            return failf("T10R72A qtab");
        }
        for (long _i734 = 0; _i734 < _T10R72AC_N; _i734++) {
            b = _T10R72AC[_i734][0]; v = _T10R72AC[_i734][1];
            if (((pay[b])) != (v)) {
                return failf("T10R72A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R72A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173803: T10R72B: 16x16 80B-pay, m-tab b13-15,72-75 + q=AM full (raw lencode) */
    if ((n) <= (42488)) {
        off = (((n) - (42233)));
        if ((paylen) != (80)) {
            return failf("T10R72B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R72B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R72BM + (m) * 7), 7) == 0))) {
            return failf("T10R72B mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R72AM + (q) * 6), 6) == 0))) {
            return failf("T10R72B qtab");
        }
        for (long _i735 = 0; _i735 < _T10R72BC_N; _i735++) {
            b = _T10R72BC[_i735][0]; v = _T10R72BC[_i735][1];
            if (((pay[b])) != (v)) {
                return failf("T10R72B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R72B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173823: T10P740 singleton 80B */
    if ((n) == (42489)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P74S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P740 const");
        }
        printf("CLOSED T10P740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173828: T10P741 singleton 80B */
    if ((n) == (42490)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P74S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P741 const");
        }
        printf("CLOSED T10P741 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173833: T10P74A: 16x80B, m-tab b0,10,11,19,72-75 (raw lencode) */
    if ((n) <= (42506)) {
        off = (((n) - (42491)));
        if ((paylen) != (80)) {
            return failf("T10P74A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P74A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P74AM + (off) * 8), 8) == 0))) {
            return failf("T10P74A mtab");
        }
        for (long _i736 = 0; _i736 < _T10P74AC_N; _i736++) {
            b = _T10P74AC[_i736][0]; v = _T10P74AC[_i736][1];
            if (((pay[b])) != (v)) {
                return failf("T10P74A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P74A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173848: T10P74B: 10x80B, m-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (42516)) {
        off = (((n) - (42507)));
        if ((paylen) != (80)) {
            return failf("T10P74B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P74B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P74BM + (off) * 11), 11) == 0))) {
            return failf("T10P74B mtab");
        }
        for (long _i737 = 0; _i737 < _T10P74BC_N; _i737++) {
            b = _T10P74BC[_i737][0]; v = _T10P74BC[_i737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P74B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P74B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173864: T10R73A: 4x16 80B-pay, m-tab b24,72-75 + q-tab b0,1,11,18,19,21,76-79 (raw lencode) */
    if ((n) <= (42580)) {
        off = (((n) - (42517)));
        if ((paylen) != (80)) {
            return failf("T10R73A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R73A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R73AM + (m) * 5), 5) == 0))) {
            return failf("T10R73A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R73AQ + (q) * 10), 10) == 0))) {
            return failf("T10R73A qtab");
        }
        for (long _i738 = 0; _i738 < _T10R73AC_N; _i738++) {
            b = _T10R73AC[_i738][0]; v = _T10R73AC[_i738][1];
            if (((pay[b])) != (v)) {
                return failf("T10R73A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R73A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173885: T10R73B: 16x16 80B-pay, m-tab b22,30,31,72-75 + q=AM full (raw lencode) */
    if ((n) <= (42836)) {
        off = (((n) - (42581)));
        if ((paylen) != (80)) {
            return failf("T10R73B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R73B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R73BM + (m) * 7), 7) == 0))) {
            return failf("T10R73B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R73AM + (q) * 5), 5) == 0))) {
            return failf("T10R73B qtab");
        }
        for (long _i739 = 0; _i739 < _T10R73BC_N; _i739++) {
            b = _T10R73BC[_i739][0]; v = _T10R73BC[_i739][1];
            if (((pay[b])) != (v)) {
                return failf("T10R73B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R73B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173905: T10P750 singleton 80B */
    if ((n) == (42837)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P75S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P750 const");
        }
        printf("CLOSED T10P750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173910: T10P751 singleton 80B */
    if ((n) == (42838)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P75S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P751 const");
        }
        printf("CLOSED T10P751 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173915: T10P75A: 16x80B, m-tab b25-27,34,35,72-75 (raw lencode) */
    if ((n) <= (42854)) {
        off = (((n) - (42839)));
        if ((paylen) != (80)) {
            return failf("T10P75A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P75A lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P75AM + (off) * 9), 9) == 0))) {
            return failf("T10P75A mtab");
        }
        for (long _i740 = 0; _i740 < _T10P75AC_N; _i740++) {
            b = _T10P75AC[_i740][0]; v = _T10P75AC[_i740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P75A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P75A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173931: T10P75B: 10x80B, m-tab b1,22,23,33-35,40,41,76-79 (raw lencode) */
    if ((n) <= (42864)) {
        off = (((n) - (42855)));
        if ((paylen) != (80)) {
            return failf("T10P75B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P75B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P75BM + (off) * 12), 12) == 0))) {
            return failf("T10P75B mtab");
        }
        for (long _i741 = 0; _i741 < _T10P75BC_N; _i741++) {
            b = _T10P75BC[_i741][0]; v = _T10P75BC[_i741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P75B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P75B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173947: T10R74A: 4x16 80B-pay, m-tab b40,41,72-75 + q-tab b25,26,33-37,76-79 (raw lencode) */
    if ((n) <= (42928)) {
        off = (((n) - (42865)));
        if ((paylen) != (80)) {
            return failf("T10R74A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R74A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R74AM + (m) * 6), 6) == 0))) {
            return failf("T10R74A mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R74AQ + (q) * 11), 11) == 0))) {
            return failf("T10R74A qtab");
        }
        for (long _i742 = 0; _i742 < _T10R74AC_N; _i742++) {
            b = _T10R74AC[_i742][0]; v = _T10R74AC[_i742][1];
            if (((pay[b])) != (v)) {
                return failf("T10R74A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R74A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173968: T10R74B: 16x16 80B-pay, m-tab b46,47,72-75 + q=AM full (raw lencode) */
    if ((n) <= (43184)) {
        off = (((n) - (42929)));
        if ((paylen) != (80)) {
            return failf("T10R74B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R74B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R74BM + (m) * 6), 6) == 0))) {
            return failf("T10R74B mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R74AM + (q) * 6), 6) == 0))) {
            return failf("T10R74B qtab");
        }
        for (long _i743 = 0; _i743 < _T10R74BC_N; _i743++) {
            b = _T10R74BC[_i743][0]; v = _T10R74BC[_i743][1];
            if (((pay[b])) != (v)) {
                return failf("T10R74B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R74B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173988: T10P760 singleton 80B */
    if ((n) == (43185)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P76S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P760 const");
        }
        printf("CLOSED T10P760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173993: T10P761 singleton 80B */
    if ((n) == (43186)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P76S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P761 const");
        }
        printf("CLOSED T10P761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173998: T10P76A: 16x80B, m-tab b6-9,72-75 (raw lencode) */
    if ((n) <= (43202)) {
        off = (((n) - (43187)));
        if ((paylen) != (80)) {
            return failf("T10P76A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P76A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P76AM + (off) * 8), 8) == 0))) {
            return failf("T10P76A mtab");
        }
        for (long _i744 = 0; _i744 < _T10P76AC_N; _i744++) {
            b = _T10P76AC[_i744][0]; v = _T10P76AC[_i744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P76A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P76A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174013: T10P76B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (43212)) {
        off = (((n) - (43203)));
        if ((paylen) != (80)) {
            return failf("T10P76B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P76B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P76BM + (off) * 10), 10) == 0))) {
            return failf("T10P76B mtab");
        }
        for (long _i745 = 0; _i745 < _T10P76BC_N; _i745++) {
            b = _T10P76BC[_i745][0]; v = _T10P76BC[_i745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P76B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P76B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174029: T10R75A: 4x16 80B-pay, m-tab b13-15,72-75 + q-tab b6-10,76-79 (raw lencode) */
    if ((n) <= (43276)) {
        off = (((n) - (43213)));
        if ((paylen) != (80)) {
            return failf("T10R75A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R75A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R75AM + (m) * 7), 7) == 0))) {
            return failf("T10R75A mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R75AQ + (q) * 9), 9) == 0))) {
            return failf("T10R75A qtab");
        }
        for (long _i746 = 0; _i746 < _T10R75AC_N; _i746++) {
            b = _T10R75AC[_i746][0]; v = _T10R75AC[_i746][1];
            if (((pay[b])) != (v)) {
                return failf("T10R75A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R75A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174050: T10R75B: 16x16 80B-pay, m-tab b0,11,18,19,72-75 + q=AM full (raw lencode) */
    if ((n) <= (43532)) {
        off = (((n) - (43277)));
        if ((paylen) != (80)) {
            return failf("T10R75B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R75B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R75BM + (m) * 8), 8) == 0))) {
            return failf("T10R75B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R75AM + (q) * 7), 7) == 0))) {
            return failf("T10R75B qtab");
        }
        for (long _i747 = 0; _i747 < _T10R75BC_N; _i747++) {
            b = _T10R75BC[_i747][0]; v = _T10R75BC[_i747][1];
            if (((pay[b])) != (v)) {
                return failf("T10R75B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R75B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174070: T10P770 singleton 80B */
    if ((n) == (43533)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P77S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P770 const");
        }
        printf("CLOSED T10P770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174075: T10P771 singleton 80B */
    if ((n) == (43534)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P77S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P771 const");
        }
        printf("CLOSED T10P771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174080: T10P77A: 16x80B, m-tab b24-27,72-75 (raw lencode) */
    if ((n) <= (43550)) {
        off = (((n) - (43535)));
        if ((paylen) != (80)) {
            return failf("T10P77A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P77A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P77AM + (off) * 8), 8) == 0))) {
            return failf("T10P77A mtab");
        }
        for (long _i748 = 0; _i748 < _T10P77AC_N; _i748++) {
            b = _T10P77AC[_i748][0]; v = _T10P77AC[_i748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P77A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P77A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174095: T10P77B: 10x80B, m-tab b1,21-31,76-79 (raw lencode) */
    if ((n) <= (43560)) {
        off = (((n) - (43551)));
        if ((paylen) != (80)) {
            return failf("T10P77B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P77B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[27]));
        _s0[8] = (uint8_t)((pay[28]));
        _s0[9] = (uint8_t)((pay[29]));
        _s0[10] = (uint8_t)((pay[30]));
        _s0[11] = (uint8_t)((pay[31]));
        _s0[12] = (uint8_t)((pay[76]));
        _s0[13] = (uint8_t)((pay[77]));
        _s0[14] = (uint8_t)((pay[78]));
        _s0[15] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P77BM + (off) * 16), 16) == 0))) {
            return failf("T10P77B mtab");
        }
        for (long _i749 = 0; _i749 < _T10P77BC_N; _i749++) {
            b = _T10P77BC[_i749][0]; v = _T10P77BC[_i749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P77B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P77B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174112: T10R76A: 4x16 80B-pay, m-tab b21,22,30,31,72-75 + q-tab b24-29,76-79 (raw lencode) */
    if ((n) <= (43624)) {
        off = (((n) - (43561)));
        if ((paylen) != (80)) {
            return failf("T10R76A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R76A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R76AM + (m) * 8), 8) == 0))) {
            return failf("T10R76A mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R76AQ + (q) * 10), 10) == 0))) {
            return failf("T10R76A qtab");
        }
        for (long _i750 = 0; _i750 < _T10R76AC_N; _i750++) {
            b = _T10R76AC[_i750][0]; v = _T10R76AC[_i750][1];
            if (((pay[b])) != (v)) {
                return failf("T10R76A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R76A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174133: T10R76B: 16x16 80B-pay, m-tab b26,34,35,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (43880)) {
        off = (((n) - (43625)));
        if ((paylen) != (80)) {
            return failf("T10R76B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R76B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R76BM + (m) * 7), 7) == 0))) {
            return failf("T10R76B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        if (!((memcmp(_s0, (_hg__T10R76QH + (q) * 5), 5) == 0))) {
            return failf("T10R76B qhead");
        }
        { uint8_t _b751[4];
        _b751[0] = (uint8_t)((pay[72]));
        _b751[1] = (uint8_t)((pay[73]));
        _b751[2] = (uint8_t)((pay[74]));
        _b751[3] = (uint8_t)((pay[75]));
        hex_of(_b751, 4, _s0); }
        strcpy(_s1, (((_T10R76AM_blob + _T10R76AM_off[q])) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R76B qtab");
        }
        for (long _i752 = 0; _i752 < _T10R76BC_N; _i752++) {
            b = _T10R76BC[_i752][0]; v = _T10R76BC[_i752][1];
            if (((pay[b])) != (v)) {
                return failf("T10R76B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R76B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174156: T10P780 singleton 80B */
    if ((n) == (43881)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P78S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P780 const");
        }
        printf("CLOSED T10P780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174161: T10P781 singleton 80B */
    if ((n) == (43882)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P78S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P781 const");
        }
        printf("CLOSED T10P781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174166: T10P78A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (43898)) {
        off = (((n) - (43883)));
        if ((paylen) != (80)) {
            return failf("T10P78A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P78A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P78AM + (off) * 6), 6) == 0))) {
            return failf("T10P78A mtab");
        }
        for (long _i753 = 0; _i753 < _T10P78AC_N; _i753++) {
            b = _T10P78AC[_i753][0]; v = _T10P78AC[_i753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P78A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P78A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174181: T10P78B: 10x80B, m-tab b1,2,36-47,76-79 (raw lencode) */
    if ((n) <= (43908)) {
        off = (((n) - (43899)));
        if ((paylen) != (80)) {
            return failf("T10P78B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P78B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[36]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[42]));
        _s0[9] = (uint8_t)((pay[43]));
        _s0[10] = (uint8_t)((pay[44]));
        _s0[11] = (uint8_t)((pay[45]));
        _s0[12] = (uint8_t)((pay[46]));
        _s0[13] = (uint8_t)((pay[47]));
        _s0[14] = (uint8_t)((pay[76]));
        _s0[15] = (uint8_t)((pay[77]));
        _s0[16] = (uint8_t)((pay[78]));
        _s0[17] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P78BM + (off) * 18), 18) == 0))) {
            return failf("T10P78B mtab");
        }
        for (long _i754 = 0; _i754 < _T10P78BC_N; _i754++) {
            b = _T10P78BC[_i754][0]; v = _T10P78BC[_i754][1];
            if (((pay[b])) != (v)) {
                return failf("T10P78B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P78B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174198: T10R77A: 4x16 80B-pay, m-tab b37,38,46,47,72-75 + q-tab b40-45,76-79 (raw lencode) */
    if ((n) <= (43972)) {
        off = (((n) - (43909)));
        if ((paylen) != (80)) {
            return failf("T10R77A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R77A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R77AM + (m) * 8), 8) == 0))) {
            return failf("T10R77A mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R77AQ + (q) * 10), 10) == 0))) {
            return failf("T10R77A qtab");
        }
        for (long _i755 = 0; _i755 < _T10R77AC_N; _i755++) {
            b = _T10R77AC[_i755][0]; v = _T10R77AC[_i755][1];
            if (((pay[b])) != (v)) {
                return failf("T10R77A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R77A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174219: T10R77B: 16x16 80B-pay, m-tab b6,7,68-71 + q=AM full (raw lencode) */
    if ((n) <= (44228)) {
        off = (((n) - (43973)));
        if ((paylen) != (80)) {
            return failf("T10R77B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R77B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R77BM + (m) * 6), 6) == 0))) {
            return failf("T10R77B mtab");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R77AM + (q) * 8), 8) == 0))) {
            return failf("T10R77B qtab");
        }
        for (long _i756 = 0; _i756 < _T10R77BC_N; _i756++) {
            b = _T10R77BC[_i756][0]; v = _T10R77BC[_i756][1];
            if (((pay[b])) != (v)) {
                return failf("T10R77B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R77B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174239: T10P790 singleton 80B */
    if ((n) == (44229)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P79S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P790 const");
        }
        printf("CLOSED T10P790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174244: T10P791 singleton 80B */
    if ((n) == (44230)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P79S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P791 const");
        }
        printf("CLOSED T10P791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174249: T10P79A: 16x80B, m-tab b13-15,72-75 (raw lencode) */
    if ((n) <= (44246)) {
        off = (((n) - (44231)));
        if ((paylen) != (80)) {
            return failf("T10P79A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P79A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P79AM + (off) * 7), 7) == 0))) {
            return failf("T10P79A mtab");
        }
        for (long _i757 = 0; _i757 < _T10P79AC_N; _i757++) {
            b = _T10P79AC[_i757][0]; v = _T10P79AC[_i757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P79A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P79A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174264: T10P79B: 10x80B, m-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (44256)) {
        off = (((n) - (44247)));
        if ((paylen) != (80)) {
            return failf("T10P79B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P79B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P79BM + (off) * 10), 10) == 0))) {
            return failf("T10P79B mtab");
        }
        for (long _i758 = 0; _i758 < _T10P79BC_N; _i758++) {
            b = _T10P79BC[_i758][0]; v = _T10P79BC[_i758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P79B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P79B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174280: T10R78A: 4x16 80B-pay, m-tab b0,10,11,19,76-79 + q-tab b13-18,72-75 (raw lencode) */
    if ((n) <= (44320)) {
        off = (((n) - (44257)));
        if ((paylen) != (80)) {
            return failf("T10R78A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R78A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R78AM + (m) * 8), 8) == 0))) {
            return failf("T10R78A mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R78AQ + (q) * 10), 10) == 0))) {
            return failf("T10R78A qtab");
        }
        for (long _i759 = 0; _i759 < _T10R78AC_N; _i759++) {
            b = _T10R78AC[_i759][0]; v = _T10R78AC[_i759][1];
            if (((pay[b])) != (v)) {
                return failf("T10R78A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R78A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174301: T10R78B: 16x16 80B-pay, m-tab b24-26,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (44576)) {
        off = (((n) - (44321)));
        if ((paylen) != (80)) {
            return failf("T10R78B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R78B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R78BM + (m) * 7), 7) == 0))) {
            return failf("T10R78B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10R78QH + (q) * 3), 3) == 0))) {
            return failf("T10R78B qhead");
        }
        { uint8_t _b760[4];
        _b760[0] = (uint8_t)((pay[76]));
        _b760[1] = (uint8_t)((pay[77]));
        _b760[2] = (uint8_t)((pay[78]));
        _b760[3] = (uint8_t)((pay[79]));
        hex_of(_b760, 4, _s0); }
        strcpy(_s1, (((_T10R78AM_blob + _T10R78AM_off[q])) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R78B qtab");
        }
        for (long _i761 = 0; _i761 < _T10R78BC_N; _i761++) {
            b = _T10R78BC[_i761][0]; v = _T10R78BC[_i761][1];
            if (((pay[b])) != (v)) {
                return failf("T10R78B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R78B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174324: T10P800 singleton 80B */
    if ((n) == (44577)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P80S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P800 const");
        }
        printf("CLOSED T10P800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174329: T10P801 singleton 80B */
    if ((n) == (44578)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P80S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P801 const");
        }
        printf("CLOSED T10P801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174334: T10P80A: 16x80B, m-tab b24,25,29-31,72-75 (raw lencode) */
    if ((n) <= (44594)) {
        off = (((n) - (44579)));
        if ((paylen) != (80)) {
            return failf("T10P80A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P80A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P80AM + (off) * 9), 9) == 0))) {
            return failf("T10P80A mtab");
        }
        for (long _i762 = 0; _i762 < _T10P80AC_N; _i762++) {
            b = _T10P80AC[_i762][0]; v = _T10P80AC[_i762][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174349: T10P80B: 10x80B, m-tab b21,22,29-34,76-79 (raw lencode) */
    if ((n) <= (44604)) {
        off = (((n) - (44595)));
        if ((paylen) != (80)) {
            return failf("T10P80B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P80B lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[34]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P80BM + (off) * 12), 12) == 0))) {
            return failf("T10P80B mtab");
        }
        for (long _i763 = 0; _i763 < _T10P80BC_N; _i763++) {
            b = _T10P80BC[_i763][0]; v = _T10P80BC[_i763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174365: T10R79A: 4x16 80B-pay, m-tab b34,35,72-75 + q-tab b24,25,28,29,31-33,76-79 (raw lencode) */
    if ((n) <= (44668)) {
        off = (((n) - (44605)));
        if ((paylen) != (80)) {
            return failf("T10R79A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R79A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R79AM + (m) * 6), 6) == 0))) {
            return failf("T10R79A mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[28]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R79AQ + (q) * 11), 11) == 0))) {
            return failf("T10R79A qtab");
        }
        for (long _i764 = 0; _i764 < _T10R79AC_N; _i764++) {
            b = _T10R79AC[_i764][0]; v = _T10R79AC[_i764][1];
            if (((pay[b])) != (v)) {
                return failf("T10R79A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R79A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174386: T10R79B: 16x16 80B-pay, m-tab b40,72-75 + q=AM full (raw lencode) */
    if ((n) <= (44924)) {
        off = (((n) - (44669)));
        if ((paylen) != (80)) {
            return failf("T10R79B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R79B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R79BM + (m) * 5), 5) == 0))) {
            return failf("T10R79B mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R79AM + (q) * 6), 6) == 0))) {
            return failf("T10R79B qtab");
        }
        for (long _i765 = 0; _i765 < _T10R79BC_N; _i765++) {
            b = _T10R79BC[_i765][0]; v = _T10R79BC[_i765][1];
            if (((pay[b])) != (v)) {
                return failf("T10R79B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R79B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174406: T10P810 singleton 80B */
    if ((n) == (44925)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P81S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P810 const");
        }
        printf("CLOSED T10P810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174411: T10P811 singleton 80B */
    if ((n) == (44926)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P81S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P811 const");
        }
        printf("CLOSED T10P811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174416: T10P81A: 16x80B, m-tab b46,47,72-75 (raw lencode) */
    if ((n) <= (44942)) {
        off = (((n) - (44927)));
        if ((paylen) != (80)) {
            return failf("T10P81A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P81A lencode");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P81AM + (off) * 6), 6) == 0))) {
            return failf("T10P81A mtab");
        }
        for (long _i766 = 0; _i766 < _T10P81AC_N; _i766++) {
            b = _T10P81AC[_i766][0]; v = _T10P81AC[_i766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174431: T10P81B: 10x80B, m-tab b1,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (44952)) {
        off = (((n) - (44943)));
        if ((paylen) != (80)) {
            return failf("T10P81B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P81B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P81BM + (off) * 10), 10) == 0))) {
            return failf("T10P81B mtab");
        }
        for (long _i767 = 0; _i767 < _T10P81BC_N; _i767++) {
            b = _T10P81BC[_i767][0]; v = _T10P81BC[_i767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174447: T10R80A: 4x16 80B-pay, m-tab b6,7,72-75 + q-tab b1,2,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (45016)) {
        off = (((n) - (44953)));
        if ((paylen) != (80)) {
            return failf("T10R80A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R80A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R80AM + (m) * 6), 6) == 0))) {
            return failf("T10R80A mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R80AQ + (q) * 11), 11) == 0))) {
            return failf("T10R80A qtab");
        }
        for (long _i768 = 0; _i768 < _T10R80AC_N; _i768++) {
            b = _T10R80AC[_i768][0]; v = _T10R80AC[_i768][1];
            if (((pay[b])) != (v)) {
                return failf("T10R80A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R80A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174468: T10R80B: 16x16 80B-pay, m-tab b13-16,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45272)) {
        off = (((n) - (45017)));
        if ((paylen) != (80)) {
            return failf("T10R80B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R80B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R80BM + (m) * 8), 8) == 0))) {
            return failf("T10R80B mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R80AM + (q) * 6), 6) == 0))) {
            return failf("T10R80B qtab");
        }
        for (long _i769 = 0; _i769 < _T10R80BC_N; _i769++) {
            b = _T10R80BC[_i769][0]; v = _T10R80BC[_i769][1];
            if (((pay[b])) != (v)) {
                return failf("T10R80B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R80B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174488: T10P820 singleton 80B */
    if ((n) == (45273)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P82S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P820 const");
        }
        printf("CLOSED T10P820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174493: T10P821 singleton 80B */
    if ((n) == (45274)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P82S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P821 const");
        }
        printf("CLOSED T10P821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174498: T10P82A: 16x80B, m-tab b11,19,72-75 (raw lencode) */
    if ((n) <= (45290)) {
        off = (((n) - (45275)));
        if ((paylen) != (80)) {
            return failf("T10P82A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P82A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P82AM + (off) * 6), 6) == 0))) {
            return failf("T10P82A mtab");
        }
        for (long _i770 = 0; _i770 < _T10P82AC_N; _i770++) {
            b = _T10P82AC[_i770][0]; v = _T10P82AC[_i770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P82A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P82A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174513: T10P82B: 10x80B, m-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (45300)) {
        off = (((n) - (45291)));
        if ((paylen) != (80)) {
            return failf("T10P82B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P82B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P82BM + (off) * 11), 11) == 0))) {
            return failf("T10P82B mtab");
        }
        for (long _i771 = 0; _i771 < _T10P82BC_N; _i771++) {
            b = _T10P82BC[_i771][0]; v = _T10P82BC[_i771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P82B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P82B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174529: T10R81A: 4x16 80B-pay, m-tab b24,25,72-75 + q-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (45364)) {
        off = (((n) - (45301)));
        if ((paylen) != (80)) {
            return failf("T10R81A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R81A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R81AM + (m) * 6), 6) == 0))) {
            return failf("T10R81A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R81AQ + (q) * 11), 11) == 0))) {
            return failf("T10R81A qtab");
        }
        for (long _i772 = 0; _i772 < _T10R81AC_N; _i772++) {
            b = _T10R81AC[_i772][0]; v = _T10R81AC[_i772][1];
            if (((pay[b])) != (v)) {
                return failf("T10R81A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R81A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174550: T10R81B: 16x16 80B-pay, m-tab b22,30,31,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45620)) {
        off = (((n) - (45365)));
        if ((paylen) != (80)) {
            return failf("T10R81B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R81B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R81BM + (m) * 7), 7) == 0))) {
            return failf("T10R81B mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R81AM + (q) * 6), 6) == 0))) {
            return failf("T10R81B qtab");
        }
        for (long _i773 = 0; _i773 < _T10R81BC_N; _i773++) {
            b = _T10R81BC[_i773][0]; v = _T10R81BC[_i773][1];
            if (((pay[b])) != (v)) {
                return failf("T10R81B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R81B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174570: T10P830 singleton 80B */
    if ((n) == (45621)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P83S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P830 const");
        }
        printf("CLOSED T10P830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174575: T10P831 singleton 80B */
    if ((n) == (45622)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P83S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P831 const");
        }
        printf("CLOSED T10P831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174580: T10P83A: 16x80B, m-tab b34,35,72-75 (raw lencode) */
    if ((n) <= (45638)) {
        off = (((n) - (45623)));
        if ((paylen) != (80)) {
            return failf("T10P83A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P83A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P83AM + (off) * 6), 6) == 0))) {
            return failf("T10P83A mtab");
        }
        for (long _i774 = 0; _i774 < _T10P83AC_N; _i774++) {
            b = _T10P83AC[_i774][0]; v = _T10P83AC[_i774][1];
            if (((pay[b])) != (v)) {
                return failf("T10P83A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P83A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174595: T10P83B: 10x80B, m-tab b1,2,22,23,33-39,76-79 (raw lencode) */
    if ((n) <= (45648)) {
        off = (((n) - (45639)));
        if ((paylen) != (80)) {
            return failf("T10P83B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P83B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[34]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[36]));
        _s0[8] = (uint8_t)((pay[37]));
        _s0[9] = (uint8_t)((pay[38]));
        _s0[10] = (uint8_t)((pay[39]));
        _s0[11] = (uint8_t)((pay[76]));
        _s0[12] = (uint8_t)((pay[77]));
        _s0[13] = (uint8_t)((pay[78]));
        _s0[14] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P83BM + (off) * 15), 15) == 0))) {
            return failf("T10P83B mtab");
        }
        for (long _i775 = 0; _i775 < _T10P83BC_N; _i775++) {
            b = _T10P83BC[_i775][0]; v = _T10P83BC[_i775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P83B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P83B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174612: T10R82A: 4x16 80B-pay, m-tab b40,41,72-75 + q-tab b25-27,33-35,37,76-79 (raw lencode) */
    if ((n) <= (45712)) {
        off = (((n) - (45649)));
        if ((paylen) != (80)) {
            return failf("T10R82A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R82A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R82AM + (m) * 6), 6) == 0))) {
            return failf("T10R82A mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R82AQ + (q) * 11), 11) == 0))) {
            return failf("T10R82A qtab");
        }
        for (long _i776 = 0; _i776 < _T10R82AC_N; _i776++) {
            b = _T10R82AC[_i776][0]; v = _T10R82AC[_i776][1];
            if (((pay[b])) != (v)) {
                return failf("T10R82A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R82A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174633: T10R82B: 16x16 80B-pay, m-tab b38,39,46,47,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45968)) {
        off = (((n) - (45713)));
        if ((paylen) != (80)) {
            return failf("T10R82B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R82B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R82BM + (m) * 8), 8) == 0))) {
            return failf("T10R82B mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R82AM + (q) * 6), 6) == 0))) {
            return failf("T10R82B qtab");
        }
        for (long _i777 = 0; _i777 < _T10R82BC_N; _i777++) {
            b = _T10R82BC[_i777][0]; v = _T10R82BC[_i777][1];
            if (((pay[b])) != (v)) {
                return failf("T10R82B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R82B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174653: T10P840 singleton 80B */
    if ((n) == (45969)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P84S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P840 const");
        }
        printf("CLOSED T10P840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174658: T10P841 singleton 80B */
    if ((n) == (45970)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P84S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P841 const");
        }
        printf("CLOSED T10P841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174663: T10P84A: 16x80B, m-tab b6,7,72-75 (raw lencode) */
    if ((n) <= (45986)) {
        off = (((n) - (45971)));
        if ((paylen) != (80)) {
            return failf("T10P84A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P84A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P84AM + (off) * 6), 6) == 0))) {
            return failf("T10P84A mtab");
        }
        for (long _i778 = 0; _i778 < _T10P84AC_N; _i778++) {
            b = _T10P84AC[_i778][0]; v = _T10P84AC[_i778][1];
            if (((pay[b])) != (v)) {
                return failf("T10P84A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P84A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174678: T10P84B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (45996)) {
        off = (((n) - (45987)));
        if ((paylen) != (80)) {
            return failf("T10P84B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P84B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P84BM + (off) * 10), 10) == 0))) {
            return failf("T10P84B mtab");
        }
        for (long _i779 = 0; _i779 < _T10P84BC_N; _i779++) {
            b = _T10P84BC[_i779][0]; v = _T10P84BC[_i779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P84B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P84B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174694: T10R83A: 4x16 80B-pay, m-tab b13,14,72-75 + q-tab b6,7,9-11,76-79 (raw lencode) */
    if ((n) <= (46060)) {
        off = (((n) - (45997)));
        if ((paylen) != (80)) {
            return failf("T10R83A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R83A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R83AM + (m) * 6), 6) == 0))) {
            return failf("T10R83A mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R83AQ + (q) * 9), 9) == 0))) {
            return failf("T10R83A qtab");
        }
        for (long _i780 = 0; _i780 < _T10R83AC_N; _i780++) {
            b = _T10R83AC[_i780][0]; v = _T10R83AC[_i780][1];
            if (((pay[b])) != (v)) {
                return failf("T10R83A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R83A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174715: T10R83B: 16x16 80B-pay, m-tab b18,19,72-75 + q=AM full (raw lencode) */
    if ((n) <= (46316)) {
        off = (((n) - (46061)));
        if ((paylen) != (80)) {
            return failf("T10R83B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R83B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R83BM + (m) * 6), 6) == 0))) {
            return failf("T10R83B mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R83AM + (q) * 6), 6) == 0))) {
            return failf("T10R83B qtab");
        }
        for (long _i781 = 0; _i781 < _T10R83BC_N; _i781++) {
            b = _T10R83BC[_i781][0]; v = _T10R83BC[_i781][1];
            if (((pay[b])) != (v)) {
                return failf("T10R83B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R83B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174735: T10P850 singleton 80B */
    if ((n) == (46317)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P85S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P850 const");
        }
        printf("CLOSED T10P850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174740: T10P851 singleton 80B */
    if ((n) == (46318)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P85S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P851 const");
        }
        printf("CLOSED T10P851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174745: T10P85A: 16x80B, m-tab b24-27,72-75 (raw lencode) */
    if ((n) <= (46334)) {
        off = (((n) - (46319)));
        if ((paylen) != (80)) {
            return failf("T10P85A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P85A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P85AM + (off) * 8), 8) == 0))) {
            return failf("T10P85A mtab");
        }
        for (long _i782 = 0; _i782 < _T10P85AC_N; _i782++) {
            b = _T10P85AC[_i782][0]; v = _T10P85AC[_i782][1];
            if (((pay[b])) != (v)) {
                return failf("T10P85A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P85A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174760: T10P85B: 10x80B, m-tab b24-30,76-79 (raw lencode) */
    if ((n) <= (46344)) {
        off = (((n) - (46335)));
        if ((paylen) != (80)) {
            return failf("T10P85B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P85B lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P85BM + (off) * 11), 11) == 0))) {
            return failf("T10P85B mtab");
        }
        for (long _i783 = 0; _i783 < _T10P85BC_N; _i783++) {
            b = _T10P85BC[_i783][0]; v = _T10P85BC[_i783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P85B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P85B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
