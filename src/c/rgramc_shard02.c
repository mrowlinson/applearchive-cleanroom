/* rgramc_shard02.c -- generated verify shard 2/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard2(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long k = 0;
    long q = 0;
    long l16 = 0;
    char qexp[17] = {0};
    long qv = 0;
    char _s0[512];
    char _s1[169];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T174776: T10R84A: 4x16 80B-pay, m-tab b24,30,31,72-75 + q-tab b1,2,21-23,28,76-79 + XOR-b29 (raw lencode) */
    if ((n) <= (46408)) {
        off = (((n) - (46345)));
        if ((paylen) != (80)) {
            return failf("T10R84A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R84A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R84AM + (m) * 7), 7) == 0))) {
            return failf("T10R84A mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R84AQ + (q) * 10), 10) == 0))) {
            return failf("T10R84A qtab");
        }
        if (((pay[29])) != ((((_T10R84M29[m])) ^ (((q) & (1)))))) {
            return failf("T10R84A xorb29");
        }
        for (long _i784 = 0; _i784 < _T10R84AC_N; _i784++) {
            b = _T10R84AC[_i784][0]; v = _T10R84AC[_i784][1];
            if (((pay[b])) != (v)) {
                return failf("T10R84A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R84A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174799: T10R84B: 16x16 80B-pay, m-tab b34,35,72-75 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (46664)) {
        off = (((n) - (46409)));
        if ((paylen) != (80)) {
            return failf("T10R84B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R84B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R84BM + (m) * 6), 6) == 0))) {
            return failf("T10R84B mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10R84QH + (q) * 3), 3) == 0))) {
            return failf("T10R84B qhead");
        }
        { uint8_t _b785[4];
        _b785[0] = (uint8_t)((pay[68]));
        _b785[1] = (uint8_t)((pay[69]));
        _b785[2] = (uint8_t)((pay[70]));
        _b785[3] = (uint8_t)((pay[71]));
        hex_of(_b785, 4, _s0); }
        strcpy(_s1, (((_T10R84AM_blob + _T10R84AM_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R84B qtab");
        }
        for (long _i786 = 0; _i786 < _T10R84BC_N; _i786++) {
            b = _T10R84BC[_i786][0]; v = _T10R84BC[_i786][1];
            if (((pay[b])) != (v)) {
                return failf("T10R84B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R84B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174822: T10P860 singleton 80B */
    if ((n) == (46665)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P86S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P860 const");
        }
        printf("CLOSED T10P860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174827: T10P861 singleton 80B */
    if ((n) == (46666)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P86S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P861 const");
        }
        printf("CLOSED T10P861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174832: T10P86A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (46682)) {
        off = (((n) - (46667)));
        if ((paylen) != (80)) {
            return failf("T10P86A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P86A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P86AM + (off) * 6), 6) == 0))) {
            return failf("T10P86A mtab");
        }
        for (long _i787 = 0; _i787 < _T10P86AC_N; _i787++) {
            b = _T10P86AC[_i787][0]; v = _T10P86AC[_i787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P86A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P86A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174847: T10P86B: 10x80B, m-tab b40-46,76-79 (raw lencode) */
    if ((n) <= (46692)) {
        off = (((n) - (46683)));
        if ((paylen) != (80)) {
            return failf("T10P86B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P86B lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[46]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P86BM + (off) * 11), 11) == 0))) {
            return failf("T10P86B mtab");
        }
        for (long _i788 = 0; _i788 < _T10P86BC_N; _i788++) {
            b = _T10P86BC[_i788][0]; v = _T10P86BC[_i788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P86B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P86B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174863: T10R85A: 4x16 80B-pay, m-tab b46,47,72-75 + q-tab b15,27,37,39,44,76-79 (raw lencode) */
    if ((n) <= (46756)) {
        off = (((n) - (46693)));
        if ((paylen) != (80)) {
            return failf("T10R85A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R85A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R85AM + (m) * 6), 6) == 0))) {
            return failf("T10R85A mtab");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R85AQ + (q) * 9), 9) == 0))) {
            return failf("T10R85A qtab");
        }
        for (long _i789 = 0; _i789 < _T10R85AC_N; _i789++) {
            b = _T10R85AC[_i789][0]; v = _T10R85AC[_i789][1];
            if (((pay[b])) != (v)) {
                return failf("T10R85A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R85A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174884: T10R85B: 16x16 80B-pay, m-tab b6-8,68-71 + q=AM full (raw lencode) */
    if ((n) <= (47012)) {
        off = (((n) - (46757)));
        if ((paylen) != (80)) {
            return failf("T10R85B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R85B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R85BM + (m) * 7), 7) == 0))) {
            return failf("T10R85B mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R85AM + (q) * 6), 6) == 0))) {
            return failf("T10R85B qtab");
        }
        for (long _i790 = 0; _i790 < _T10R85BC_N; _i790++) {
            b = _T10R85BC[_i790][0]; v = _T10R85BC[_i790][1];
            if (((pay[b])) != (v)) {
                return failf("T10R85B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R85B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174904: T10P870 singleton 80B */
    if ((n) == (47013)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P87S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P870 const");
        }
        printf("CLOSED T10P870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174909: T10P871 singleton 80B */
    if ((n) == (47014)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P87S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P871 const");
        }
        printf("CLOSED T10P871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174914: T10P87A: 16x80B, m-tab b13-15,72-75 (raw lencode) */
    if ((n) <= (47030)) {
        off = (((n) - (47015)));
        if ((paylen) != (80)) {
            return failf("T10P87A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P87A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P87AM + (off) * 7), 7) == 0))) {
            return failf("T10P87A mtab");
        }
        for (long _i791 = 0; _i791 < _T10P87AC_N; _i791++) {
            b = _T10P87AC[_i791][0]; v = _T10P87AC[_i791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P87A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P87A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174929: T10P87B: 10x80B, m-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (47040)) {
        off = (((n) - (47031)));
        if ((paylen) != (80)) {
            return failf("T10P87B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P87B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P87BM + (off) * 10), 10) == 0))) {
            return failf("T10P87B mtab");
        }
        for (long _i792 = 0; _i792 < _T10P87BC_N; _i792++) {
            b = _T10P87BC[_i792][0]; v = _T10P87BC[_i792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P87B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P87B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174945: T10R86A: 4x16 80B-pay, m-tab b13,19,72-75 + q-tab b0-2,16,17,76-79 + row-b18 (raw lencode) */
    if ((n) <= (47104)) {
        off = (((n) - (47041)));
        if ((paylen) != (80)) {
            return failf("T10R86A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R86A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R86AM + (m) * 6), 6) == 0))) {
            return failf("T10R86A mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R86AQ + (q) * 9), 9) == 0))) {
            return failf("T10R86A qtab");
        }
        if (((pay[18])) != ((((((_T10R86B18[m])) + ((q) == (0)))) & (255)))) {
            return failf("T10R86A rowb18");
        }
        for (long _i793 = 0; _i793 < _T10R86AC_N; _i793++) {
            b = _T10R86AC[_i793][0]; v = _T10R86AC[_i793][1];
            if (((pay[b])) != (v)) {
                return failf("T10R86A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R86A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174968: T10R86B: 16x16 80B-pay, m-tab b24-27,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (47360)) {
        off = (((n) - (47105)));
        if ((paylen) != (80)) {
            return failf("T10R86B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R86B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R86BM + (m) * 8), 8) == 0))) {
            return failf("T10R86B mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10R86QH + (q) * 3), 3) == 0))) {
            return failf("T10R86B qhead");
        }
        { uint8_t _b794[4];
        _b794[0] = (uint8_t)((pay[72]));
        _b794[1] = (uint8_t)((pay[73]));
        _b794[2] = (uint8_t)((pay[74]));
        _b794[3] = (uint8_t)((pay[75]));
        hex_of(_b794, 4, _s0); }
        strcpy(_s1, (((_T10R86AM_blob + _T10R86AM_off[q])) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R86B qtab");
        }
        for (long _i795 = 0; _i795 < _T10R86BC_N; _i795++) {
            b = _T10R86BC[_i795][0]; v = _T10R86BC[_i795][1];
            if (((pay[b])) != (v)) {
                return failf("T10R86B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R86B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174991: T10P880 singleton 80B */
    if ((n) == (47361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P88S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P880 const");
        }
        printf("CLOSED T10P880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174996: T10P881 singleton 80B */
    if ((n) == (47362)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P88S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P881 const");
        }
        printf("CLOSED T10P881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175001: T10P88A: 16x80B, m-tab b28-30,72-75 (raw lencode) */
    if ((n) <= (47378)) {
        off = (((n) - (47363)));
        if ((paylen) != (80)) {
            return failf("T10P88A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P88A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P88AM + (off) * 7), 7) == 0))) {
            return failf("T10P88A mtab");
        }
        for (long _i796 = 0; _i796 < _T10P88AC_N; _i796++) {
            b = _T10P88AC[_i796][0]; v = _T10P88AC[_i796][1];
            if (((pay[b])) != (v)) {
                return failf("T10P88A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P88A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175016: T10P88B: 10x80B, m-tab b2,24-27,29-35,76-79 (raw lencode) */
    if ((n) <= (47388)) {
        off = (((n) - (47379)));
        if ((paylen) != (80)) {
            return failf("T10P88B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P88B lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        _s0[7] = (uint8_t)((pay[31]));
        _s0[8] = (uint8_t)((pay[32]));
        _s0[9] = (uint8_t)((pay[33]));
        _s0[10] = (uint8_t)((pay[34]));
        _s0[11] = (uint8_t)((pay[35]));
        _s0[12] = (uint8_t)((pay[76]));
        _s0[13] = (uint8_t)((pay[77]));
        _s0[14] = (uint8_t)((pay[78]));
        _s0[15] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P88BM + (off) * 16), 16) == 0))) {
            return failf("T10P88B mtab");
        }
        for (long _i797 = 0; _i797 < _T10P88BC_N; _i797++) {
            b = _T10P88BC[_i797][0]; v = _T10P88BC[_i797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P88B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P88B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175033: T10R87A: 4x16 80B-pay, m-tab b26,34,35,72-75 + q-tab b24,29,31-33,76-79 + mix-b25 (raw lencode) */
    if ((n) <= (47452)) {
        off = (((n) - (47389)));
        if ((paylen) != (80)) {
            return failf("T10R87A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R87A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R87AM + (m) * 7), 7) == 0))) {
            return failf("T10R87A mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R87AQ + (q) * 9), 9) == 0))) {
            return failf("T10R87A qtab");
        }
        if (((pay[25])) != (((((88) - (((((q) & (1))) * (3))))) + ((((3) <= (m) && (m) <= (7)) ? (128) : (0)))))) {
            return failf("T10R87A mixb25");
        }
        for (long _i798 = 0; _i798 < _T10R87AC_N; _i798++) {
            b = _T10R87AC[_i798][0]; v = _T10R87AC[_i798][1];
            if (((pay[b])) != (v)) {
                return failf("T10R87A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R87A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175056: T10R87B: 16x16 80B-pay, m-tab b40-43,72-75 + q=AM-7B + qpre1B (raw lencode) */
    if ((n) <= (47708)) {
        off = (((n) - (47453)));
        if ((paylen) != (80)) {
            return failf("T10R87B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R87B lencode");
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
        if (!((memcmp(_s0, (_hg__T10R87BM + (m) * 8), 8) == 0))) {
            return failf("T10R87B mtab");
        }
        if (((pay[25])) != ((_T10R87QH[q]))) {
            return failf("T10R87B qpre1");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R87AM + (q) * 7), 7) == 0))) {
            return failf("T10R87B qtab");
        }
        for (long _i799 = 0; _i799 < _T10R87BC_N; _i799++) {
            b = _T10R87BC[_i799][0]; v = _T10R87BC[_i799][1];
            if (((pay[b])) != (v)) {
                return failf("T10R87B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R87B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175078: T10P890 singleton 80B */
    if ((n) == (47709)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P89S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P890 const");
        }
        printf("CLOSED T10P890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175083: T10P891 singleton 80B */
    if ((n) == (47710)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P89S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P891 const");
        }
        printf("CLOSED T10P891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175088: T10P89A: 16x80B, m-tab b40,41,46,47,72-75 (raw lencode) */
    if ((n) <= (47726)) {
        off = (((n) - (47711)));
        if ((paylen) != (80)) {
            return failf("T10P89A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P89A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P89AM + (off) * 8), 8) == 0))) {
            return failf("T10P89A mtab");
        }
        for (long _i800 = 0; _i800 < _T10P89AC_N; _i800++) {
            b = _T10P89AC[_i800][0]; v = _T10P89AC[_i800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P89A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P89A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175103: T10P89B: 10x80B, m-tab b27,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (47736)) {
        off = (((n) - (47727)));
        if ((paylen) != (80)) {
            return failf("T10P89B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P89B lencode");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P89BM + (off) * 10), 10) == 0))) {
            return failf("T10P89B mtab");
        }
        for (long _i801 = 0; _i801 < _T10P89BC_N; _i801++) {
            b = _T10P89BC[_i801][0]; v = _T10P89BC[_i801][1];
            if (((pay[b])) != (v)) {
                return failf("T10P89B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P89B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175119: T10R88A: 4x16 80B-pay, m-tab b6-9,72-75 + q-tab b27,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (47800)) {
        off = (((n) - (47737)));
        if ((paylen) != (80)) {
            return failf("T10R88A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R88A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R88AM + (m) * 8), 8) == 0))) {
            return failf("T10R88A mtab");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R88AQ + (q) * 10), 10) == 0))) {
            return failf("T10R88A qtab");
        }
        for (long _i802 = 0; _i802 < _T10R88AC_N; _i802++) {
            b = _T10R88AC[_i802][0]; v = _T10R88AC[_i802][1];
            if (((pay[b])) != (v)) {
                return failf("T10R88A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R88A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175140: T10R88B: 16x16 80B-pay, m-tab b0-2,72-75 + q=AM full (raw lencode) */
    if ((n) <= (48056)) {
        off = (((n) - (47801)));
        if ((paylen) != (80)) {
            return failf("T10R88B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R88B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R88BM + (m) * 7), 7) == 0))) {
            return failf("T10R88B mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R88AM + (q) * 8), 8) == 0))) {
            return failf("T10R88B qtab");
        }
        for (long _i803 = 0; _i803 < _T10R88BC_N; _i803++) {
            b = _T10R88BC[_i803][0]; v = _T10R88BC[_i803][1];
            if (((pay[b])) != (v)) {
                return failf("T10R88B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R88B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175160: T10P900 singleton 80B */
    if ((n) == (48057)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P90S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P900 const");
        }
        printf("CLOSED T10P900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175165: T10P901 singleton 80B */
    if ((n) == (48058)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P90S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P901 const");
        }
        printf("CLOSED T10P901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175170: T10P90A: 16x80B, m-tab b18,19,72-75 (raw lencode) */
    if ((n) <= (48074)) {
        off = (((n) - (48059)));
        if ((paylen) != (80)) {
            return failf("T10P90A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P90A lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P90AM + (off) * 6), 6) == 0))) {
            return failf("T10P90A mtab");
        }
        for (long _i804 = 0; _i804 < _T10P90AC_N; _i804++) {
            b = _T10P90AC[_i804][0]; v = _T10P90AC[_i804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175185: T10P90S singleton 80B (PBB-single) */
    if ((n) == (48075)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P90SS);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P90S const");
        }
        printf("CLOSED T10P90S N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T175190: T10P90B: 9x80B variegated-sig m-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (48084)) {
        off = (((n) - (48076)));
        if ((paylen) != (80)) {
            return failf("T10P90B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P90B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P90BM + (off) * 11), 11) == 0))) {
            return failf("T10P90B mtab");
        }
        for (long _i805 = 0; _i805 < _T10P90BC_N; _i805++) {
            b = _T10P90BC[_i805][0]; v = _T10P90BC[_i805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175206: T10P90Q: 4x16 80B-pay, m-tab b24,25,72-75 + 1+3 rows b12-14,17-21 + tails b76-79 */
    if ((n) <= (48148)) {
        off = (((n) - (48085)));
        if ((paylen) != (80)) {
            return failf("T10P90Q paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((119) + ((off) >= (43))))) {
            return failf("T10P90Q b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P90QM + (m) * 6), 6) == 0))) {
            return failf("T10P90Q mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T10P90QR + (q) * 8), 8) == 0))) {
            return failf("T10P90Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P90QT + (q) * 4), 4) == 0))) {
            return failf("T10P90Q ttab");
        }
        for (long _i806 = 0; _i806 < _T10P90QC_N; _i806++) {
            b = _T10P90QC[_i806][0]; v = _T10P90QC[_i806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175228: T10R89: 16x16 80B-pay, m-tab b29-31,72-75 + q-tab b14,22,23,68-71 */
    if ((n) <= (48404)) {
        off = (((n) - (48149)));
        if ((paylen) != (80)) {
            return failf("T10R89 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((120) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R89 b45");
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
        if (!((memcmp(_s0, (_hg__T10R89M + (m) * 7), 7) == 0))) {
            return failf("T10R89 mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R89Q + (q) * 7), 7) == 0))) {
            return failf("T10R89 qtab");
        }
        for (long _i807 = 0; _i807 < _T10R89C_N; _i807++) {
            b = _T10R89C[_i807][0]; v = _T10R89C[_i807][1];
            if (((pay[b])) != (v)) {
                return failf("T10R89 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R89 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175247: T10P910 singleton 80B */
    if ((n) == (48405)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P91S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P910 const");
        }
        printf("CLOSED T10P910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175252: T10P911 singleton 80B */
    if ((n) == (48406)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P91S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P911 const");
        }
        printf("CLOSED T10P911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175257: T10P91A: 16x80B, m-tab b26,34,35,72-75 (raw lencode) */
    if ((n) <= (48422)) {
        off = (((n) - (48407)));
        if ((paylen) != (80)) {
            return failf("T10P91A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91A lencode");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P91AM + (off) * 7), 7) == 0))) {
            return failf("T10P91A mtab");
        }
        for (long _i808 = 0; _i808 < _T10P91AC_N; _i808++) {
            b = _T10P91AC[_i808][0]; v = _T10P91AC[_i808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175272: T10P91B: 10x80B, m-tab b25-27,33-37,76-79 (raw lencode) */
    if ((n) <= (48432)) {
        off = (((n) - (48423)));
        if ((paylen) != (80)) {
            return failf("T10P91B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91B lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P91BM + (off) * 12), 12) == 0))) {
            return failf("T10P91B mtab");
        }
        for (long _i809 = 0; _i809 < _T10P91BC_N; _i809++) {
            b = _T10P91BC[_i809][0]; v = _T10P91BC[_i809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175288: T10P91Q: 4x16 80B-pay, m-tab b40,41,72-75 + tail-tab b76-79 (raw lencode) */
    if ((n) <= (48496)) {
        off = (((n) - (48433)));
        if ((paylen) != (80)) {
            return failf("T10P91Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P91QM + (m) * 6), 6) == 0))) {
            return failf("T10P91Q mtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P91QT + (q) * 4), 4) == 0))) {
            return failf("T10P91Q ttab");
        }
        for (long _i810 = 0; _i810 < _T10P91QC_N; _i810++) {
            b = _T10P91QC[_i810][0]; v = _T10P91QC[_i810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175308: T10R90: 16x16 80B-pay, m-tab b38,39,46,47,72-75 + q=P91M verbatim b40,41,68-71 */
    if ((n) <= (48752)) {
        off = (((n) - (48497)));
        if ((paylen) != (80)) {
            return failf("T10R90 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R90 b45");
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
        if (!((memcmp(_s0, (_hg__T10R90M + (m) * 8), 8) == 0))) {
            return failf("T10R90 mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P91QM + (q) * 6), 6) == 0))) {
            return failf("T10R90 qtab");
        }
        for (long _i811 = 0; _i811 < _T10R90C_N; _i811++) {
            b = _T10R90C[_i811][0]; v = _T10R90C[_i811][1];
            if (((pay[b])) != (v)) {
                return failf("T10R90 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R90 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175327: T10P920 singleton 80B */
    if ((n) == (48753)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P92S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P920 const");
        }
        printf("CLOSED T10P920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175332: T10P921 singleton 80B */
    if ((n) == (48754)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P92S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P921 const");
        }
        printf("CLOSED T10P921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175337: T10P92A: 16x80B, m-tab b6,7,72-75 (raw lencode, b4 wraps in-zone) */
    if ((n) <= (48770)) {
        off = (((n) - (48755)));
        if ((paylen) != (80)) {
            return failf("T10P92A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P92AM + (off) * 6), 6) == 0))) {
            return failf("T10P92A mtab");
        }
        for (long _i812 = 0; _i812 < _T10P92AC_N; _i812++) {
            b = _T10P92AC[_i812][0]; v = _T10P92AC[_i812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175352: T10P92B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (48780)) {
        off = (((n) - (48771)));
        if ((paylen) != (80)) {
            return failf("T10P92B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P92BM + (off) * 10), 10) == 0))) {
            return failf("T10P92B mtab");
        }
        for (long _i813 = 0; _i813 < _T10P92BC_N; _i813++) {
            b = _T10P92BC[_i813][0]; v = _T10P92BC[_i813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175368: T10P92Q: 4x16 80B-pay, m-tab b13-15,72-75 + 2+1+1 rows b6-11 + tails b76-79 */
    if ((n) <= (48844)) {
        off = (((n) - (48781)));
        if ((paylen) != (80)) {
            return failf("T10P92Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P92QM + (m) * 7), 7) == 0))) {
            return failf("T10P92Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P92QR + (q) * 6), 6) == 0))) {
            return failf("T10P92Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P92QT + (q) * 4), 4) == 0))) {
            return failf("T10P92Q ttab");
        }
        for (long _i814 = 0; _i814 < _T10P92QC_N; _i814++) {
            b = _T10P92QC[_i814][0]; v = _T10P92QC[_i814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175391: T10B91: 16x16 BLOCKs, template b18,19,72-75 + per-block sig + q68=P92M-tail4 */
    if ((n) <= (49100)) {
        off = (((n) - (48845)));
        if ((paylen) != (80)) {
            return failf("T10B91 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10B91 b45");
        }
        m = (((off) & (15)));
        k = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10B91T + (m) * 6), 6) == 0))) {
            return failf("T10B91 tmpl");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        if (!((memcmp(_s0, (_hg__T10B91S + (k) * 4), 4) == 0))) {
            return failf("T10B91 sig");
        }
        { uint8_t _b815[4];
        _b815[0] = (uint8_t)((pay[68]));
        _b815[1] = (uint8_t)((pay[69]));
        _b815[2] = (uint8_t)((pay[70]));
        _b815[3] = (uint8_t)((pay[71]));
        hex_of(_b815, 4, _s0); }
        { long _n = ((14) - (6)); memcpy(_s1, (((_T10P92QM_blob + _T10P92QM_off[k])) + (6)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10B91 q68");
        }
        for (long _i816 = 0; _i816 < _T10B91C_N; _i816++) {
            b = _T10B91C[_i816][0]; v = _T10B91C[_i816][1];
            if (((pay[b])) != (v)) {
                return failf("T10B91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10B91 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175413: T10P930 singleton 80B */
    if ((n) == (49101)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P93S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P930 const");
        }
        printf("CLOSED T10P930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175418: T10P931 singleton 80B */
    if ((n) == (49102)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P93S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P931 const");
        }
        printf("CLOSED T10P931 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175423: T10P93A: 16x80B, m-tab b24,25,26,72-75 (raw lencode) */
    if ((n) <= (49118)) {
        off = (((n) - (49103)));
        if ((paylen) != (80)) {
            return failf("T10P93A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P93A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P93AM + (off) * 7), 7) == 0))) {
            return failf("T10P93A mtab");
        }
        for (long _i817 = 0; _i817 < _T10P93AC_N; _i817++) {
            b = _T10P93AC[_i817][0]; v = _T10P93AC[_i817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175438: T10P93S singleton 80B (PBB-single) */
    if ((n) == (49119)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P93SS);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P93S const");
        }
        printf("CLOSED T10P93S N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T175443: T10P93B: 9x80B variegated-sig m-tab b1,2,21-23,28,29,76-79 (raw lencode) */
    if ((n) <= (49128)) {
        off = (((n) - (49120)));
        if ((paylen) != (80)) {
            return failf("T10P93B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P93B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P93BM + (off) * 11), 11) == 0))) {
            return failf("T10P93B mtab");
        }
        for (long _i818 = 0; _i818 < _T10P93BC_N; _i818++) {
            b = _T10P93BC[_i818][0]; v = _T10P93BC[_i818][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175459: T10P93Q: 4x16 80B-pay, m-tab b28,30,31,72-75 + pair rows b14,15,21-25 + tails b76-79 */
    if ((n) <= (49192)) {
        off = (((n) - (49129)));
        if ((paylen) != (80)) {
            return failf("T10P93Q paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((127) + ((off) >= (23))))) {
            return failf("T10P93Q b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P93QM + (m) * 7), 7) == 0))) {
            return failf("T10P93Q mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P93QR + (q) * 7), 7) == 0))) {
            return failf("T10P93Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P93QT + (q) * 4), 4) == 0))) {
            return failf("T10P93Q ttab");
        }
        for (long _i819 = 0; _i819 < _T10P93QC_N; _i819++) {
            b = _T10P93QC[_i819][0]; v = _T10P93QC[_i819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175481: T10R91: 16x16 80B-pay, m-tab b34,35,72-75 + q=P93M verbatim b28,30,31,68-71 */
    if ((n) <= (49448)) {
        off = (((n) - (49193)));
        if ((paylen) != (80)) {
            return failf("T10R91 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((128) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R91 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R91M + (m) * 6), 6) == 0))) {
            return failf("T10R91 mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P93QM + (q) * 7), 7) == 0))) {
            return failf("T10R91 qtab");
        }
        for (long _i820 = 0; _i820 < _T10R91C_N; _i820++) {
            b = _T10R91C[_i820][0]; v = _T10R91C[_i820][1];
            if (((pay[b])) != (v)) {
                return failf("T10R91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R91 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175500: T10P940 singleton 80B */
    if ((n) == (49449)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P94S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P940 const");
        }
        printf("CLOSED T10P940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175505: T10P941 singleton 80B */
    if ((n) == (49450)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P94S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P941 const");
        }
        printf("CLOSED T10P941 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175510: T10P94A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (49466)) {
        off = (((n) - (49451)));
        if ((paylen) != (80)) {
            return failf("T10P94A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P94AM + (off) * 6), 6) == 0))) {
            return failf("T10P94A mtab");
        }
        for (long _i821 = 0; _i821 < _T10P94AC_N; _i821++) {
            b = _T10P94AC[_i821][0]; v = _T10P94AC[_i821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175525: T10P94M10: 10x80B, m-tab b40,42-46,76-79 (raw lencode) */
    if ((n) <= (49476)) {
        off = (((n) - (49467)));
        if ((paylen) != (80)) {
            return failf("T10P94M10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94M10 lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[44]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P94MM10 + (off) * 10), 10) == 0))) {
            return failf("T10P94M10 mtab");
        }
        for (long _i822 = 0; _i822 < _T10P94M10C_N; _i822++) {
            b = _T10P94M10C[_i822][0]; v = _T10P94M10C[_i822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94M10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94M10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175541: T10P94M16: 16x80B, m-tab b40,41,46,47,72-75 = quad M (raw lencode) */
    if ((n) <= (49492)) {
        off = (((n) - (49477)));
        if ((paylen) != (80)) {
            return failf("T10P94M16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94M16 lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P94M + (off) * 8), 8) == 0))) {
            return failf("T10P94M16 mtab");
        }
        for (long _i823 = 0; _i823 < _T10P94M16C_N; _i823++) {
            b = _T10P94M16C[_i823][0]; v = _T10P94M16C[_i823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94M16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94M16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175556: T10P94Q: 3x16 80B-pay, m=_T10P94M + row byte b37 + tails b76-79 (raw lencode) */
    if ((n) <= (49540)) {
        off = (((n) - (49493)));
        if ((paylen) != (80)) {
            return failf("T10P94Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P94M + (m) * 8), 8) == 0))) {
            return failf("T10P94Q mtab");
        }
        if (((pay[37])) != ((_T10P94QR[q]))) {
            return failf("T10P94Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P94QT + (q) * 4), 4) == 0))) {
            return failf("T10P94Q ttab");
        }
        for (long _i824 = 0; _i824 < _T10P94QC_N; _i824++) {
            b = _T10P94QC[_i824][0]; v = _T10P94QC[_i824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175578: T10R92: 16x16 84B-pay, m-tab b6,7,12,76-79 + q=P94M verbatim b44,45,50,51,72-75 */
    if ((n) <= (49796)) {
        off = (((n) - (49541)));
        if ((paylen) != (84)) {
            return failf("T10R92 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((131) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R92 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R92M + (m) * 7), 7) == 0))) {
            return failf("T10R92 mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P94M + (q) * 8), 8) == 0))) {
            return failf("T10R92 qtab");
        }
        for (long _i825 = 0; _i825 < _T10R92C_N; _i825++) {
            b = _T10R92C[_i825][0]; v = _T10R92C[_i825][1];
            if (((pay[b])) != (v)) {
                return failf("T10R92 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R92 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175597: T10P950 singleton 80B */
    if ((n) == (49797)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P95S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P950 const");
        }
        printf("CLOSED T10P950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175602: T10P951 singleton 80B */
    if ((n) == (49798)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P95S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P951 const");
        }
        printf("CLOSED T10P951 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175607: T10P95A: 16x80B, m-tab b13,14,15,72-75 (raw lencode) */
    if ((n) <= (49814)) {
        off = (((n) - (49799)));
        if ((paylen) != (80)) {
            return failf("T10P95A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P95AM + (off) * 7), 7) == 0))) {
            return failf("T10P95A mtab");
        }
        for (long _i826 = 0; _i826 < _T10P95AC_N; _i826++) {
            b = _T10P95AC[_i826][0]; v = _T10P95AC[_i826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175622: T10P95B: 10x80B variegated-sig m-tab b0,1,2,16,17,18,76-79 (raw lencode) */
    if ((n) <= (49824)) {
        off = (((n) - (49815)));
        if ((paylen) != (80)) {
            return failf("T10P95B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P95BM + (off) * 10), 10) == 0))) {
            return failf("T10P95B mtab");
        }
        for (long _i827 = 0; _i827 < _T10P95BC_N; _i827++) {
            b = _T10P95BC[_i827][0]; v = _T10P95BC[_i827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175638: T10P95Q: 4x16 80B-pay split-sig, m-tab b13,18,19,72-75 + row sig/b16,17/tails (raw lencode) */
    if ((n) <= (49888)) {
        off = (((n) - (49825)));
        if ((paylen) != (80)) {
            return failf("T10P95Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P95M + (m) * 7), 7) == 0))) {
            return failf("T10P95Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        if (!((memcmp(_s0, (_hg__T10P95QS + (q) * 4), 4) == 0))) {
            return failf("T10P95Q stab");
        }
        if (!((((pay[16])) == ((_T10P95QR[q][0]))) && (((pay[17])) == ((_T10P95QR[q][1]))))) {
            return failf("T10P95Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P95QT + (q) * 4), 4) == 0))) {
            return failf("T10P95Q ttab");
        }
        for (long _i828 = 0; _i828 < _T10P95QC_N; _i828++) {
            b = _T10P95QC[_i828][0]; v = _T10P95QC[_i828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175663: T10R93: 16x16 84B-pay, m-tab b28,29,30,72-75 + q-tab b20,21,22,76-79 (P95M-tail4) */
    if ((n) <= (50144)) {
        off = (((n) - (49889)));
        if ((paylen) != (84)) {
            return failf("T10R93 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R93 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R93M + (m) * 7), 7) == 0))) {
            return failf("T10R93 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R93Q + (q) * 7), 7) == 0))) {
            return failf("T10R93 qtab");
        }
        for (long _i829 = 0; _i829 < _T10R93C_N; _i829++) {
            b = _T10R93C[_i829][0]; v = _T10R93C[_i829][1];
            if (((pay[b])) != (v)) {
                return failf("T10R93 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R93 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175682: T10P960 singleton 80B */
    if ((n) == (50145)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P96S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P960 const");
        }
        printf("CLOSED T10P960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175687: T10P961 singleton 80B */
    if ((n) == (50146)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P96S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P961 const");
        }
        printf("CLOSED T10P961 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175692: T10P96A: 16x80B, m-tab b28,72-75 (raw lencode) */
    if ((n) <= (50162)) {
        off = (((n) - (50147)));
        if ((paylen) != (80)) {
            return failf("T10P96A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[72]));
        _s0[2] = (uint8_t)((pay[73]));
        _s0[3] = (uint8_t)((pay[74]));
        _s0[4] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P96AM + (off) * 5), 5) == 0))) {
            return failf("T10P96A mtab");
        }
        for (long _i830 = 0; _i830 < _T10P96AC_N; _i830++) {
            b = _T10P96AC[_i830][0]; v = _T10P96AC[_i830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175707: T10P96B: 10x80B, m-tab b24,25,29-34,76-79 (raw lencode) */
    if ((n) <= (50172)) {
        off = (((n) - (50163)));
        if ((paylen) != (80)) {
            return failf("T10P96B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96B lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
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
        if (!((memcmp(_s0, (_hg__T10P96BM + (off) * 12), 12) == 0))) {
            return failf("T10P96B mtab");
        }
        for (long _i831 = 0; _i831 < _T10P96BC_N; _i831++) {
            b = _T10P96BC[_i831][0]; v = _T10P96BC[_i831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175723: T10P96Q: 4x16 80B-pay, m-tab b34,35,72-75 + row bytes b28,30-33 + tails (raw lencode) */
    if ((n) <= (50236)) {
        off = (((n) - (50173)));
        if ((paylen) != (80)) {
            return failf("T10P96Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P96M + (m) * 6), 6) == 0))) {
            return failf("T10P96Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        if (!((memcmp(_s0, (_hg__T10P96QR + (q) * 5), 5) == 0))) {
            return failf("T10P96Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P96QT + (q) * 4), 4) == 0))) {
            return failf("T10P96Q ttab");
        }
        for (long _i832 = 0; _i832 < _T10P96QC_N; _i832++) {
            b = _T10P96QC[_i832][0]; v = _T10P96QC[_i832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175746: T10R94: 16x16 84B-pay, m-tab b44-47,72-75 + q=P96M verbatim b38,39,76-79 */
    if ((n) <= (50492)) {
        off = (((n) - (50237)));
        if ((paylen) != (84)) {
            return failf("T10R94 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R94 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R94M + (m) * 8), 8) == 0))) {
            return failf("T10R94 mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P96M + (q) * 6), 6) == 0))) {
            return failf("T10R94 qtab");
        }
        for (long _i833 = 0; _i833 < _T10R94C_N; _i833++) {
            b = _T10R94C[_i833][0]; v = _T10R94C[_i833][1];
            if (((pay[b])) != (v)) {
                return failf("T10R94 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R94 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175765: T10P970 singleton 80B */
    if ((n) == (50493)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P97S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P970 const");
        }
        printf("CLOSED T10P970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175770: T10P971 singleton 80B */
    if ((n) == (50494)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P97S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P971 const");
        }
        printf("CLOSED T10P971 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175775: T10P97A: 16x80B, m-tab b40,41,46,47,72-75 (raw lencode) */
    if ((n) <= (50510)) {
        off = (((n) - (50495)));
        if ((paylen) != (80)) {
            return failf("T10P97A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P97AM + (off) * 8), 8) == 0))) {
            return failf("T10P97A mtab");
        }
        for (long _i834 = 0; _i834 < _T10P97AC_N; _i834++) {
            b = _T10P97AC[_i834][0]; v = _T10P97AC[_i834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175790: T10P97B: 10x80B split-PBB, m-tab b3,15,27,37,38,39,46,47,76-79 (raw lencode) */
    if ((n) <= (50520)) {
        off = (((n) - (50511)));
        if ((paylen) != (80)) {
            return failf("T10P97B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97B lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[46]));
        _s0[7] = (uint8_t)((pay[47]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P97BM + (off) * 12), 12) == 0))) {
            return failf("T10P97B mtab");
        }
        for (long _i835 = 0; _i835 < _T10P97BC_N; _i835++) {
            b = _T10P97BC[_i835][0]; v = _T10P97BC[_i835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175806: T10P97Q: 4x16 80B-pay 1+3, m-tab b6,7,72-75 + row bytes b27,37-39,46,47 + tails (raw lencode) */
    if ((n) <= (50584)) {
        off = (((n) - (50521)));
        if ((paylen) != (80)) {
            return failf("T10P97Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P97M + (m) * 6), 6) == 0))) {
            return failf("T10P97Q mtab");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T10P97QR + (q) * 6), 6) == 0))) {
            return failf("T10P97Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P97QT + (q) * 4), 4) == 0))) {
            return failf("T10P97Q ttab");
        }
        for (long _i836 = 0; _i836 < _T10P97QC_N; _i836++) {
            b = _T10P97QC[_i836][0]; v = _T10P97QC[_i836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175829: T10R95: 16x16 84B-pay, m-tab b8,9,10,15,76-79 + q=P97M same-pos b6,7,72-75 */
    if ((n) <= (50840)) {
        off = (((n) - (50585)));
        if ((paylen) != (84)) {
            return failf("T10R95 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((139) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R95 b45");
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
        if (!((memcmp(_s0, (_hg__T10R95M + (m) * 8), 8) == 0))) {
            return failf("T10R95 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P97M + (q) * 6), 6) == 0))) {
            return failf("T10R95 qtab");
        }
        for (long _i837 = 0; _i837 < _T10R95C_N; _i837++) {
            b = _T10R95C[_i837][0]; v = _T10R95C[_i837][1];
            if (((pay[b])) != (v)) {
                return failf("T10R95 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R95 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175848: T10P980 singleton 80B */
    if ((n) == (50841)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P98S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P980 const");
        }
        printf("CLOSED T10P980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175853: T10P981 singleton 80B */
    if ((n) == (50842)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P98S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P981 const");
        }
        printf("CLOSED T10P981 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175858: T10P98A: 16x80B, m-tab b16,17,18,72-75 (raw lencode) */
    if ((n) <= (50858)) {
        off = (((n) - (50843)));
        if ((paylen) != (80)) {
            return failf("T10P98A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98A lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P98AM + (off) * 7), 7) == 0))) {
            return failf("T10P98A mtab");
        }
        for (long _i838 = 0; _i838 < _T10P98AC_N; _i838++) {
            b = _T10P98AC[_i838][0]; v = _T10P98AC[_i838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175873: T10P98B: 10x80B, m-tab b12,13,14,17-22,76-79 (raw lencode) */
    if ((n) <= (50868)) {
        off = (((n) - (50859)));
        if ((paylen) != (80)) {
            return failf("T10P98B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98B lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        _s0[8] = (uint8_t)((pay[22]));
        _s0[9] = (uint8_t)((pay[76]));
        _s0[10] = (uint8_t)((pay[77]));
        _s0[11] = (uint8_t)((pay[78]));
        _s0[12] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P98BM + (off) * 13), 13) == 0))) {
            return failf("T10P98B mtab");
        }
        for (long _i839 = 0; _i839 < _T10P98BC_N; _i839++) {
            b = _T10P98BC[_i839][0]; v = _T10P98BC[_i839][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175889: T10P98Q: 4x16 80B-pay 3+1, m-tab b24-27,72-75 + row bytes b12,13,17-21 + tails (raw lencode) */
    if ((n) <= (50932)) {
        off = (((n) - (50869)));
        if ((paylen) != (80)) {
            return failf("T10P98Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P98M + (m) * 8), 8) == 0))) {
            return failf("T10P98Q mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T10P98QR + (q) * 7), 7) == 0))) {
            return failf("T10P98Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P98QT + (q) * 4), 4) == 0))) {
            return failf("T10P98Q ttab");
        }
        for (long _i840 = 0; _i840 < _T10P98QC_N; _i840++) {
            b = _T10P98QC[_i840][0]; v = _T10P98QC[_i840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175912: T10R96: 16x16 84B-pay, m-tab b28,33,34,35,76-79 + q-tab b18,19,26,27,72-75 (P98M-tail4) */
    if ((n) <= (51188)) {
        off = (((n) - (50933)));
        if ((paylen) != (84)) {
            return failf("T10R96 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((141) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R96 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R96M + (m) * 8), 8) == 0))) {
            return failf("T10R96 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R96Q + (q) * 8), 8) == 0))) {
            return failf("T10R96 qtab");
        }
        for (long _i841 = 0; _i841 < _T10R96C_N; _i841++) {
            b = _T10R96C[_i841][0]; v = _T10R96C[_i841][1];
            if (((pay[b])) != (v)) {
                return failf("T10R96 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R96 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175931: T10P990 singleton 80B */
    if ((n) == (51189)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P99S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P990 const");
        }
        printf("CLOSED T10P990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175936: T10P991 singleton 80B */
    if ((n) == (51190)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P99S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P991 const");
        }
        printf("CLOSED T10P991 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175941: T10P99A: 16x80B, m-tab b34,35,72-75 (raw lencode, b5 wraps inside) */
    if ((n) <= (51206)) {
        off = (((n) - (51191)));
        if ((paylen) != (80)) {
            return failf("T10P99A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P99AM + (off) * 6), 6) == 0))) {
            return failf("T10P99A mtab");
        }
        for (long _i842 = 0; _i842 < _T10P99AC_N; _i842++) {
            b = _T10P99AC[_i842][0]; v = _T10P99AC[_i842][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175956: T10P99B: 10x80B alternating-sig, 27B m-tab (raw lencode) */
    if ((n) <= (51216)) {
        off = (((n) - (51207)));
        if ((paylen) != (80)) {
            return failf("T10P99B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[14]));
        _s0[8] = (uint8_t)((pay[15]));
        _s0[9] = (uint8_t)((pay[16]));
        _s0[10] = (uint8_t)((pay[17]));
        _s0[11] = (uint8_t)((pay[18]));
        _s0[12] = (uint8_t)((pay[19]));
        _s0[13] = (uint8_t)((pay[25]));
        _s0[14] = (uint8_t)((pay[26]));
        _s0[15] = (uint8_t)((pay[27]));
        _s0[16] = (uint8_t)((pay[33]));
        _s0[17] = (uint8_t)((pay[34]));
        _s0[18] = (uint8_t)((pay[35]));
        _s0[19] = (uint8_t)((pay[36]));
        _s0[20] = (uint8_t)((pay[37]));
        _s0[21] = (uint8_t)((pay[38]));
        _s0[22] = (uint8_t)((pay[39]));
        _s0[23] = (uint8_t)((pay[76]));
        _s0[24] = (uint8_t)((pay[77]));
        _s0[25] = (uint8_t)((pay[78]));
        _s0[26] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P99BM + (off) * 27), 27) == 0))) {
            return failf("T10P99B mtab");
        }
        for (long _i843 = 0; _i843 < _T10P99BC_N; _i843++) {
            b = _T10P99BC[_i843][0]; v = _T10P99BC[_i843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175975: T10P99Q: 4x16 80B-pay row1-unique, m-tab b40,41,42,72-75 + row bytes b25,26,33-35,37 + tails (raw lencode) */
    if ((n) <= (51280)) {
        off = (((n) - (51217)));
        if ((paylen) != (80)) {
            return failf("T10P99Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P99M + (m) * 7), 7) == 0))) {
            return failf("T10P99Q mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P99QR + (q) * 6), 6) == 0))) {
            return failf("T10P99Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P99QT + (q) * 4), 4) == 0))) {
            return failf("T10P99Q ttab");
        }
        for (long _i844 = 0; _i844 < _T10P99QC_N; _i844++) {
            b = _T10P99QC[_i844][0]; v = _T10P99QC[_i844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175998: T10R97: 16x16 84B-pay, m-tab b42,43,50,51,76-79 + q=P99M verbatim b44,45,46,72-75 */
    if ((n) <= (51536)) {
        off = (((n) - (51281)));
        if ((paylen) != (84)) {
            return failf("T10R97 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((144) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R97 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R97M + (m) * 8), 8) == 0))) {
            return failf("T10R97 mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P99M + (q) * 7), 7) == 0))) {
            return failf("T10R97 qtab");
        }
        for (long _i845 = 0; _i845 < _T10R97C_N; _i845++) {
            b = _T10R97C[_i845][0]; v = _T10R97C[_i845][1];
            if (((pay[b])) != (v)) {
                return failf("T10R97 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R97 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176017: T10P1000 singleton 80B */
    if ((n) == (51537)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P100S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1000 const");
        }
        printf("CLOSED T10P1000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176022: T10P1001 singleton 80B */
    if ((n) == (51538)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P100S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1001 const");
        }
        printf("CLOSED T10P1001 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176027: T10P100A: 16x80B, m-tab b6,7,8,72-75 (raw lencode) */
    if ((n) <= (51554)) {
        off = (((n) - (51539)));
        if ((paylen) != (80)) {
            return failf("T10P100A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P100AM + (off) * 7), 7) == 0))) {
            return failf("T10P100A mtab");
        }
        for (long _i846 = 0; _i846 < _T10P100AC_N; _i846++) {
            b = _T10P100AC[_i846][0]; v = _T10P100AC[_i846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176042: T10P100B: 10x80B split-PBB, m-tab b0-3,6-11,76-79 (raw lencode) */
    if ((n) <= (51564)) {
        off = (((n) - (51555)));
        if ((paylen) != (80)) {
            return failf("T10P100B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[6]));
        _s0[5] = (uint8_t)((pay[7]));
        _s0[6] = (uint8_t)((pay[8]));
        _s0[7] = (uint8_t)((pay[9]));
        _s0[8] = (uint8_t)((pay[10]));
        _s0[9] = (uint8_t)((pay[11]));
        _s0[10] = (uint8_t)((pay[76]));
        _s0[11] = (uint8_t)((pay[77]));
        _s0[12] = (uint8_t)((pay[78]));
        _s0[13] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P100BM + (off) * 14), 14) == 0))) {
            return failf("T10P100B mtab");
        }
        for (long _i847 = 0; _i847 < _T10P100BC_N; _i847++) {
            b = _T10P100BC[_i847][0]; v = _T10P100BC[_i847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176059: T10P100Q: 4x16 80B-pay, m-tab b13,14,72-75 + row bytes b6-11 + tails (raw lencode) */
    if ((n) <= (51628)) {
        off = (((n) - (51565)));
        if ((paylen) != (80)) {
            return failf("T10P100Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P100M + (m) * 6), 6) == 0))) {
            return failf("T10P100Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P100QR + (q) * 6), 6) == 0))) {
            return failf("T10P100Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P100QT + (q) * 4), 4) == 0))) {
            return failf("T10P100Q ttab");
        }
        for (long _i848 = 0; _i848 < _T10P100QC_N; _i848++) {
            b = _T10P100QC[_i848][0]; v = _T10P100QC[_i848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176082: T10R98: 16x16 84B-pay sig02000000, m-tab b22,23,76-79 + q-tab b8,9,10,72-75 (P100M-tail4) */
    if ((n) <= (51884)) {
        off = (((n) - (51629)));
        if ((paylen) != (84)) {
            return failf("T10R98 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((147) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R98 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R98M + (m) * 6), 6) == 0))) {
            return failf("T10R98 mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R98Q + (q) * 7), 7) == 0))) {
            return failf("T10R98 qtab");
        }
        for (long _i849 = 0; _i849 < _T10R98C_N; _i849++) {
            b = _T10R98C[_i849][0]; v = _T10R98C[_i849][1];
            if (((pay[b])) != (v)) {
                return failf("T10R98 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R98 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176101: T10P1010 singleton 80B */
    if ((n) == (51885)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P101S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1010 const");
        }
        printf("CLOSED T10P1010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176106: T10P1011 singleton 80B */
    if ((n) == (51886)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P101S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1011 const");
        }
        printf("CLOSED T10P1011 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176111: T10P101A: 16x80B, m-tab b14,15,22,23,72-75 (raw lencode) */
    if ((n) <= (51902)) {
        off = (((n) - (51887)));
        if ((paylen) != (80)) {
            return failf("T10P101A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101A lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P101AM + (off) * 8), 8) == 0))) {
            return failf("T10P101A mtab");
        }
        for (long _i850 = 0; _i850 < _T10P101AC_N; _i850++) {
            b = _T10P101AC[_i850][0]; v = _T10P101AC[_i850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176126: T10P101B: 10x80B PB1-sig-repeat PBB, 18B m-tab (raw lencode) */
    if ((n) <= (51912)) {
        off = (((n) - (51903)));
        if ((paylen) != (80)) {
            return failf("T10P101B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101B lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[26]));
        _s0[9] = (uint8_t)((pay[27]));
        _s0[10] = (uint8_t)((pay[28]));
        _s0[11] = (uint8_t)((pay[29]));
        _s0[12] = (uint8_t)((pay[30]));
        _s0[13] = (uint8_t)((pay[31]));
        _s0[14] = (uint8_t)((pay[76]));
        _s0[15] = (uint8_t)((pay[77]));
        _s0[16] = (uint8_t)((pay[78]));
        _s0[17] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P101BM + (off) * 18), 18) == 0))) {
            return failf("T10P101B mtab");
        }
        for (long _i851 = 0; _i851 < _T10P101BC_N; _i851++) {
            b = _T10P101BC[_i851][0]; v = _T10P101BC[_i851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176143: T10P101Q: 4x16 80B-pay row0==row2, m-tab b28,29,72-75 + row bytes b14,15,21,23-26 + tails (raw lencode) */
    if ((n) <= (51976)) {
        off = (((n) - (51913)));
        if ((paylen) != (80)) {
            return failf("T10P101Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P101M + (m) * 6), 6) == 0))) {
            return failf("T10P101Q mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        if (!((memcmp(_s0, (_hg__T10P101QR + (q) * 7), 7) == 0))) {
            return failf("T10P101Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P101QT + (q) * 4), 4) == 0))) {
            return failf("T10P101Q ttab");
        }
        for (long _i852 = 0; _i852 < _T10P101QC_N; _i852++) {
            b = _T10P101QC[_i852][0]; v = _T10P101QC[_i852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176166: T10R99: 16x16 84B-pay sig04000000, m-tab b38,39,76-79 + q=P101M verbatim b32,33,72-75 */
    if ((n) <= (52232)) {
        off = (((n) - (51977)));
        if ((paylen) != (84)) {
            return failf("T10R99 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((150) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R99 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R99M + (m) * 6), 6) == 0))) {
            return failf("T10R99 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P101M + (q) * 6), 6) == 0))) {
            return failf("T10R99 qtab");
        }
        for (long _i853 = 0; _i853 < _T10R99C_N; _i853++) {
            b = _T10R99C[_i853][0]; v = _T10R99C[_i853][1];
            if (((pay[b])) != (v)) {
                return failf("T10R99 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R99 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176185: T10P1020 singleton 80B */
    if ((n) == (52233)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P102S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1020 const");
        }
        printf("CLOSED T10P1020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176190: T10P1021 singleton 80B */
    if ((n) == (52234)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P102S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1021 const");
        }
        printf("CLOSED T10P1021 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176195: T10P102A: 16x80B, m-tab b40,41,42,72-75 (raw lencode) */
    if ((n) <= (52250)) {
        off = (((n) - (52235)));
        if ((paylen) != (80)) {
            return failf("T10P102A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P102AM + (off) * 7), 7) == 0))) {
            return failf("T10P102A mtab");
        }
        for (long _i854 = 0; _i854 < _T10P102AC_N; _i854++) {
            b = _T10P102AC[_i854][0]; v = _T10P102AC[_i854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176210: T10P102B: 10x80B split-PBB, 17B m-tab (raw lencode) */
    if ((n) <= (52260)) {
        off = (((n) - (52251)));
        if ((paylen) != (80)) {
            return failf("T10P102B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102B lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[43]));
        _s0[9] = (uint8_t)((pay[44]));
        _s0[10] = (uint8_t)((pay[45]));
        _s0[11] = (uint8_t)((pay[46]));
        _s0[12] = (uint8_t)((pay[47]));
        _s0[13] = (uint8_t)((pay[76]));
        _s0[14] = (uint8_t)((pay[77]));
        _s0[15] = (uint8_t)((pay[78]));
        _s0[16] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P102BM + (off) * 17), 17) == 0))) {
            return failf("T10P102B mtab");
        }
        for (long _i855 = 0; _i855 < _T10P102BC_N; _i855++) {
            b = _T10P102BC[_i855][0]; v = _T10P102BC[_i855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176227: T10P102Q: 4x16 80B-pay 3+1 split-sig, m-tab b40,41,46,47,72-75 + sig/row bytes/tails (raw lencode) */
    if ((n) <= (52324)) {
        off = (((n) - (52261)));
        if ((paylen) != (80)) {
            return failf("T10P102Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P102M + (m) * 8), 8) == 0))) {
            return failf("T10P102Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        if (!((memcmp(_s0, (_hg__T10P102QS + (q) * 4), 4) == 0))) {
            return failf("T10P102Q stab");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        if (!((memcmp(_s0, (_hg__T10P102QR + (q) * 7), 7) == 0))) {
            return failf("T10P102Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P102QT + (q) * 4), 4) == 0))) {
            return failf("T10P102Q ttab");
        }
        for (long _i856 = 0; _i856 < _T10P102QC_N; _i856++) {
            b = _T10P102QC[_i856][0]; v = _T10P102QC[_i856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176253: T10R100: 16x16 84B-pay, m-tab b6,7,12,76-79 + q=P102M verbatim b44,45,50,51,72-75 */
    if ((n) <= (52580)) {
        off = (((n) - (52325)));
        if ((paylen) != (84)) {
            return failf("T10R100 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((152) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R100 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R100M + (m) * 7), 7) == 0))) {
            return failf("T10R100 mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P102M + (q) * 8), 8) == 0))) {
            return failf("T10R100 qtab");
        }
        for (long _i857 = 0; _i857 < _T10R100C_N; _i857++) {
            b = _T10R100C[_i857][0]; v = _T10R100C[_i857][1];
            if (((pay[b])) != (v)) {
                return failf("T10R100 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R100 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176272: T10P1030 singleton 80B */
    if ((n) == (52581)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P103S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1030 const");
        }
        printf("CLOSED T10P1030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176277: T10P1031 singleton 80B (PB0-sig-led) */
    if ((n) == (52582)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P103S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1031 const");
        }
        printf("CLOSED T10P1031 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176282: T10P103A: 16x80B, m-tab b13,14,15,72-75 (raw lencode) */
    if ((n) <= (52598)) {
        off = (((n) - (52583)));
        if ((paylen) != (80)) {
            return failf("T10P103A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P103AM + (off) * 7), 7) == 0))) {
            return failf("T10P103A mtab");
        }
        for (long _i858 = 0; _i858 < _T10P103AC_N; _i858++) {
            b = _T10P103AC[_i858][0]; v = _T10P103AC[_i858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176297: T10P103B: 10x80B variegated-sig, 16B m-tab (raw lencode) */
    if ((n) <= (52608)) {
        off = (((n) - (52599)));
        if ((paylen) != (80)) {
            return failf("T10P103B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[15]));
        _s0[8] = (uint8_t)((pay[16]));
        _s0[9] = (uint8_t)((pay[17]));
        _s0[10] = (uint8_t)((pay[18]));
        _s0[11] = (uint8_t)((pay[19]));
        _s0[12] = (uint8_t)((pay[76]));
        _s0[13] = (uint8_t)((pay[77]));
        _s0[14] = (uint8_t)((pay[78]));
        _s0[15] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P103BM + (off) * 16), 16) == 0))) {
            return failf("T10P103B mtab");
        }
        for (long _i859 = 0; _i859 < _T10P103BC_N; _i859++) {
            b = _T10P103BC[_i859][0]; v = _T10P103BC[_i859][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176314: T10P103Q: 4x16 80B-pay own-sig-row, m-tab b16,17,72-75 + sig/row bytes b12-14/tails (raw lencode) */
    if ((n) <= (52672)) {
        off = (((n) - (52609)));
        if ((paylen) != (80)) {
            return failf("T10P103Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P103M + (m) * 6), 6) == 0))) {
            return failf("T10P103Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        if (!((memcmp(_s0, (_hg__T10P103QS + (q) * 4), 4) == 0))) {
            return failf("T10P103Q stab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        if (!((memcmp(_s0, (_hg__T10P103QR + (q) * 3), 3) == 0))) {
            return failf("T10P103Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P103QT + (q) * 4), 4) == 0))) {
            return failf("T10P103Q ttab");
        }
        for (long _i860 = 0; _i860 < _T10P103QC_N; _i860++) {
            b = _T10P103QC[_i860][0]; v = _T10P103QC[_i860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176340: T10R101: 16x16 84B-pay, 9B m-tab b11,19,25,26,27,72-75 + q=P103M verbatim b20,21,76-79 */
    if ((n) <= (52928)) {
        off = (((n) - (52673)));
        if ((paylen) != (84)) {
            return failf("T10R101 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R101 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R101M + (m) * 9), 9) == 0))) {
            return failf("T10R101 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P103M + (q) * 6), 6) == 0))) {
            return failf("T10R101 qtab");
        }
        for (long _i861 = 0; _i861 < _T10R101C_N; _i861++) {
            b = _T10R101C[_i861][0]; v = _T10R101C[_i861][1];
            if (((pay[b])) != (v)) {
                return failf("T10R101 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R101 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176359: T10P1040 singleton 80B (PB0-sig-led) */
    if ((n) == (52929)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P104S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1040 const");
        }
        printf("CLOSED T10P1040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176364: T10P1041 singleton 80B (PB0-sig-led) */
    if ((n) == (52930)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P104S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1041 const");
        }
        printf("CLOSED T10P1041 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176369: T10P104A: 16x84B 1st-100B-PBA, m-tab b32,76-79 (raw lencode) */
    if ((n) <= (52946)) {
        off = (((n) - (52931)));
        if ((paylen) != (84)) {
            return failf("T10P104A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P104AM + (off) * 5), 5) == 0))) {
            return failf("T10P104A mtab");
        }
        for (long _i862 = 0; _i862 < _T10P104AC_N; _i862++) {
            b = _T10P104AC[_i862][0]; v = _T10P104AC[_i862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176384: T10P104B: 10x80B split-sig, 18B m-tab b3,15,24-35,76-79 (raw lencode) */
    if ((n) <= (52956)) {
        off = (((n) - (52947)));
        if ((paylen) != (80)) {
            return failf("T10P104B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104B lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[24]));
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
        _s0[14] = (uint8_t)((pay[76]));
        _s0[15] = (uint8_t)((pay[77]));
        _s0[16] = (uint8_t)((pay[78]));
        _s0[17] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P104BM + (off) * 18), 18) == 0))) {
            return failf("T10P104B mtab");
        }
        for (long _i863 = 0; _i863 < _T10P104BC_N; _i863++) {
            b = _T10P104BC[_i863][0]; v = _T10P104BC[_i863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176401: T10P104Q: 4x16 80B-pay single-sig, m-tab b34,35,72-75 + rb b28,30-33/tails (raw lencode) */
    if ((n) <= (53020)) {
        off = (((n) - (52957)));
        if ((paylen) != (80)) {
            return failf("T10P104Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P104M + (m) * 6), 6) == 0))) {
            return failf("T10P104Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        if (!((memcmp(_s0, (_hg__T10P104QR + (q) * 5), 5) == 0))) {
            return failf("T10P104Q rtab");
        }
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P104QT + (q) * 4), 4) == 0))) {
            return failf("T10P104Q ttab");
        }
        for (long _i864 = 0; _i864 < _T10P104QC_N; _i864++) {
            b = _T10P104QC[_i864][0]; v = _T10P104QC[_i864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176424: T10R102: 16x16 84B-pay, 7B m-tab b44,45,46,72-75 + q=P104M verbatim b38,39,76-79 */
    if ((n) <= (53276)) {
        off = (((n) - (53021)));
        if ((paylen) != (84)) {
            return failf("T10R102 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((158) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R102 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R102M + (m) * 7), 7) == 0))) {
            return failf("T10R102 mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P104M + (q) * 6), 6) == 0))) {
            return failf("T10R102 qtab");
        }
        for (long _i865 = 0; _i865 < _T10R102C_N; _i865++) {
            b = _T10R102C[_i865][0]; v = _T10R102C[_i865][1];
            if (((pay[b])) != (v)) {
                return failf("T10R102 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R102 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176443: T10P1050 singleton 80B (PB0-sig-led) */
    if ((n) == (53277)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P105S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1050 const");
        }
        printf("CLOSED T10P1050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176448: T10P1051 singleton 80B (PB0-sig-led) */
    if ((n) == (53278)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P105S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1051 const");
        }
        printf("CLOSED T10P1051 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176453: T10P105A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((n) <= (53294)) {
        off = (((n) - (53279)));
        if ((paylen) != (84)) {
            return failf("T10P105A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P105AM + (off) * 8), 8) == 0))) {
            return failf("T10P105A mtab");
        }
        for (long _i866 = 0; _i866 < _T10P105AC_N; _i866++) {
            b = _T10P105AC[_i866][0]; v = _T10P105AC[_i866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176468: T10P105B: 10x80B single-sig, 11B m-tab b40-43,45-47,76-79 (raw lencode) */
    if ((n) <= (53304)) {
        off = (((n) - (53295)));
        if ((paylen) != (80)) {
            return failf("T10P105B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105B lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P105BM + (off) * 11), 11) == 0))) {
            return failf("T10P105B mtab");
        }
        for (long _i867 = 0; _i867 < _T10P105BC_N; _i867++) {
            b = _T10P105BC[_i867][0]; v = _T10P105BC[_i867][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176484: T10P105Q: 4x16 84B-pay 1st-100B-quad, m-tab b6,7,12,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (53368)) {
        off = (((n) - (53305)));
        if ((paylen) != (84)) {
            return failf("T10P105Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P105M + (m) * 7), 7) == 0))) {
            return failf("T10P105Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P105QR + (q) * 7), 7) == 0))) {
            return failf("T10P105Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P105QT + (q) * 4), 4) == 0))) {
            return failf("T10P105Q ttab");
        }
        for (long _i868 = 0; _i868 < _T10P105QC_N; _i868++) {
            b = _T10P105QC[_i868][0]; v = _T10P105QC[_i868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176507: T10R103: 16x16 84B-pay, 6B m-tab b13,14,76-79 + q=P105M[0:2]+[3:7] b6,7,72-75 */
    if ((n) <= (53624)) {
        off = (((n) - (53369)));
        if ((paylen) != (84)) {
            return failf("T10R103 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((160) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R103 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[8])) != ((((q) <= (10)) ? (152) : (184)))) {
            return failf("T10R103 b8");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R103M + (m) * 6), 6) == 0))) {
            return failf("T10R103 mtab");
        }
        strcpy(_s0, (_T10P105M_blob + _T10P105M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[6])) == ((hexval((qexp) + (2*(0)), 2)))) && (((pay[7])) == ((hexval((qexp) + (2*(1)), 2)))) && (((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R103 qtab");
        }
        for (long _i869 = 0; _i869 < _T10R103C_N; _i869++) {
            b = _T10R103C[_i869][0]; v = _T10R103C[_i869][1];
            if (((pay[b])) != (v)) {
                return failf("T10R103 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R103 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176529: T10P1060 singleton 80B (PB0-sig-led) */
    if ((n) == (53625)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P106S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1060 const");
        }
        printf("CLOSED T10P1060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176534: T10P1061 singleton 80B (PB0-sig-led) */
    if ((n) == (53626)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P106S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1061 const");
        }
        printf("CLOSED T10P1061 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176539: T10P106A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((n) <= (53642)) {
        off = (((n) - (53627)));
        if ((paylen) != (84)) {
            return failf("T10P106A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P106AM + (off) * 6), 6) == 0))) {
            return failf("T10P106A mtab");
        }
        for (long _i870 = 0; _i870 < _T10P106AC_N; _i870++) {
            b = _T10P106AC[_i870][0]; v = _T10P106AC[_i870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176554: T10P106BS singleton 80B (split-sig e878ce91) */
    if ((n) == (53643)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P106BS);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P106BS const");
        }
        printf("CLOSED T10P106BS N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T176559: T10P106B: 9x80B sig e878ce49, 10B m-tab b16-21,76-79 (raw lencode) */
    if ((n) <= (53652)) {
        off = (((n) - (53644)));
        if ((paylen) != (80)) {
            return failf("T10P106B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106B lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P106BM + (off) * 10), 10) == 0))) {
            return failf("T10P106B mtab");
        }
        for (long _i871 = 0; _i871 < _T10P106BC_N; _i871++) {
            b = _T10P106BC[_i871][0]; v = _T10P106BC[_i871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176575: T10P106Q: 4x16 84B-pay single-sig quad, m-tab b18,19,26,27,76-79 + rb b20,22-25/tails b80-83 (raw lencode) */
    if ((n) <= (53716)) {
        off = (((n) - (53653)));
        if ((paylen) != (84)) {
            return failf("T10P106Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P106M + (m) * 8), 8) == 0))) {
            return failf("T10P106Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[24]));
        _s0[4] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P106QR + (q) * 5), 5) == 0))) {
            return failf("T10P106Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P106QT + (q) * 4), 4) == 0))) {
            return failf("T10P106Q ttab");
        }
        for (long _i872 = 0; _i872 < _T10P106QC_N; _i872++) {
            b = _T10P106QC[_i872][0]; v = _T10P106QC[_i872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176598: T10R104: 16x16 84B-pay, 7B m-tab b32,33,34,76-79 + q=P106M verbatim b18,19,26,27,72-75 */
    if ((n) <= (53972)) {
        off = (((n) - (53717)));
        if ((paylen) != (84)) {
            return failf("T10R104 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((163) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R104 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R104M + (m) * 7), 7) == 0))) {
            return failf("T10R104 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P106M + (q) * 8), 8) == 0))) {
            return failf("T10R104 qtab");
        }
        for (long _i873 = 0; _i873 < _T10R104C_N; _i873++) {
            b = _T10R104C[_i873][0]; v = _T10R104C[_i873][1];
            if (((pay[b])) != (v)) {
                return failf("T10R104 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R104 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176617: T10P1070 singleton 80B (PB0-sig-led) */
    if ((n) == (53973)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P107S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1070 const");
        }
        printf("CLOSED T10P1070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176622: T10P1071 singleton 80B (PB1 migrant sig e878ce91) */
    if ((n) == (53974)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P107S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1071 const");
        }
        printf("CLOSED T10P1071 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176627: T10P107A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((n) <= (53990)) {
        off = (((n) - (53975)));
        if ((paylen) != (84)) {
            return failf("T10P107A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P107AM + (off) * 6), 6) == 0))) {
            return failf("T10P107A mtab");
        }
        for (long _i874 = 0; _i874 < _T10P107AC_N; _i874++) {
            b = _T10P107AC[_i874][0]; v = _T10P107AC[_i874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176642: T10P107B: 10x80B single-sig, 13B m-tab b25-27,33-38,76-79 (raw lencode) */
    if ((n) <= (54000)) {
        off = (((n) - (53991)));
        if ((paylen) != (80)) {
            return failf("T10P107B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107B lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        _s0[8] = (uint8_t)((pay[38]));
        _s0[9] = (uint8_t)((pay[76]));
        _s0[10] = (uint8_t)((pay[77]));
        _s0[11] = (uint8_t)((pay[78]));
        _s0[12] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P107BM + (off) * 13), 13) == 0))) {
            return failf("T10P107B mtab");
        }
        for (long _i875 = 0; _i875 < _T10P107BC_N; _i875++) {
            b = _T10P107BC[_i875][0]; v = _T10P107BC[_i875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176658: T10P107Q: 4x16 84B-pay single-sig quad, m-tab b44,45,46,76-79 + rb b29,30,31,38-41/tails b80-83 (raw lencode) */
    if ((n) <= (54064)) {
        off = (((n) - (54001)));
        if ((paylen) != (84)) {
            return failf("T10P107Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P107M + (m) * 7), 7) == 0))) {
            return failf("T10P107Q mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P107QR + (q) * 7), 7) == 0))) {
            return failf("T10P107Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P107QT + (q) * 4), 4) == 0))) {
            return failf("T10P107Q ttab");
        }
        for (long _i876 = 0; _i876 < _T10P107QC_N; _i876++) {
            b = _T10P107QC[_i876][0]; v = _T10P107QC[_i876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176681: T10R105: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q=P107M-arith b34,42,43,72-75 */
    if ((n) <= (54320)) {
        off = (((n) - (54065)));
        if ((paylen) != (84)) {
            return failf("T10R105 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((166) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R105 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R105M + (m) * 8), 8) == 0))) {
            return failf("T10R105 mtab");
        }
        strcpy(_s0, (_T10P107M_blob + _T10P107M_off[q]));
        strcpy(qexp, _s0);
        qv = ((((((((hexval((qexp) + (2*(0)), 2))) | ((((hexval((qexp) + (2*(1)), 2))) << (8))))) * (2))) & (65535)));
        if (!((((pay[42])) == (((qv) & (255)))) && (((pay[43])) == (((qv) >> (8)))))) {
            return failf("T10R105 qtab-h");
        }
        if (((pay[34])) != ((((hexval((qexp) + (2*(2)), 2))) >> (1)))) {
            return failf("T10R105 qtab-b34");
        }
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R105 qtab-t");
        }
        for (long _i877 = 0; _i877 < _T10R105C_N; _i877++) {
            b = _T10R105C[_i877][0]; v = _T10R105C[_i877][1];
            if (((pay[b])) != (v)) {
                return failf("T10R105 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R105 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176705: T10P1080 singleton 80B (PB0-sig-led) */
    if ((n) == (54321)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P108S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1080 const");
        }
        printf("CLOSED T10P1080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176710: T10P1081 singleton 80B (PB1-sig-led) */
    if ((n) == (54322)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P108S1);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1081 const");
        }
        printf("CLOSED T10P1081 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176715: T10P108A: 16x84B 100B-PBA, m-tab b6,7,12,76-79 (raw lencode) */
    if ((n) <= (54338)) {
        off = (((n) - (54323)));
        if ((paylen) != (84)) {
            return failf("T10P108A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P108AM + (off) * 7), 7) == 0))) {
            return failf("T10P108A mtab");
        }
        for (long _i878 = 0; _i878 < _T10P108AC_N; _i878++) {
            b = _T10P108AC[_i878][0]; v = _T10P108AC[_i878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176730: T10P108B: 10x80B single-sig, 10B m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (54348)) {
        off = (((n) - (54339)));
        if ((paylen) != (80)) {
            return failf("T10P108B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P108BM + (off) * 10), 10) == 0))) {
            return failf("T10P108B mtab");
        }
        for (long _i879 = 0; _i879 < _T10P108BC_N; _i879++) {
            b = _T10P108BC[_i879][0]; v = _T10P108BC[_i879][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176746: T10P108Q: 4x16 84B-pay single-sig quad, m-tab b9,10,11,76-79 + rb b6,7,12,13,14/tails b80-83 (raw lencode) */
    if ((n) <= (54412)) {
        off = (((n) - (54349)));
        if ((paylen) != (84)) {
            return failf("T10P108Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P108M + (m) * 7), 7) == 0))) {
            return failf("T10P108Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        if (!((memcmp(_s0, (_hg__T10P108QR + (q) * 5), 5) == 0))) {
            return failf("T10P108Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P108QT + (q) * 4), 4) == 0))) {
            return failf("T10P108Q ttab");
        }
        for (long _i880 = 0; _i880 < _T10P108QC_N; _i880++) {
            b = _T10P108QC[_i880][0]; v = _T10P108QC[_i880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176769: T10R106: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=P108M verbatim b13,14,15,72-75 */
    if ((n) <= (54668)) {
        off = (((n) - (54413)));
        if ((paylen) != (84)) {
            return failf("T10R106 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((169) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R106 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R106M + (m) * 7), 7) == 0))) {
            return failf("T10R106 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P108M + (q) * 7), 7) == 0))) {
            return failf("T10R106 qtab");
        }
        for (long _i881 = 0; _i881 < _T10R106C_N; _i881++) {
            b = _T10R106C[_i881][0]; v = _T10R106C[_i881][1];
            if (((pay[b])) != (v)) {
                return failf("T10R106 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R106 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176788: T10P1090 singleton 80B (PB0-sig-led) */
    if ((n) == (54669)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P109S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1090 const");
        }
        printf("CLOSED T10P1090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176793: T10P1091 singleton 84B (1st fat PB1) */
    if ((n) == (54670)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P109S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1091 const");
        }
        printf("CLOSED T10P1091 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176798: T10P109A: 16x84B 100B-PBA, m-tab b11,18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (54686)) {
        off = (((n) - (54671)));
        if ((paylen) != (84)) {
            return failf("T10P109A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P109AM + (off) * 9), 9) == 0))) {
            return failf("T10P109A mtab");
        }
        for (long _i882 = 0; _i882 < _T10P109AC_N; _i882++) {
            b = _T10P109AC[_i882][0]; v = _T10P109AC[_i882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176813: T10P109B: 10x80B single-sig, 12B m-tab b14,15,21-26,76-79 (raw lencode) */
    if ((n) <= (54696)) {
        off = (((n) - (54687)));
        if ((paylen) != (80)) {
            return failf("T10P109B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109B lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P109BM + (off) * 12), 12) == 0))) {
            return failf("T10P109B mtab");
        }
        for (long _i883 = 0; _i883 < _T10P109BC_N; _i883++) {
            b = _T10P109BC[_i883][0]; v = _T10P109BC[_i883][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176829: T10P109Q: 4x16 84B-pay single-sig quad, m-tab b32,33,76-79 + rb b18,19,25-29/tails b80-83 (raw lencode) */
    if ((n) <= (54760)) {
        off = (((n) - (54697)));
        if ((paylen) != (84)) {
            return failf("T10P109Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P109M + (m) * 6), 6) == 0))) {
            return failf("T10P109Q mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        if (!((memcmp(_s0, (_hg__T10P109QR + (q) * 7), 7) == 0))) {
            return failf("T10P109Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P109QT + (q) * 4), 4) == 0))) {
            return failf("T10P109Q ttab");
        }
        for (long _i884 = 0; _i884 < _T10P109QC_N; _i884++) {
            b = _T10P109QC[_i884][0]; v = _T10P109QC[_i884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176852: T10R107: 16x16 84B-pay, 8B m-tab b30,31,38,39,76-79 + q=P109M verbatim b32,33,72-75 */
    if ((n) <= (55016)) {
        off = (((n) - (54761)));
        if ((paylen) != (84)) {
            return failf("T10R107 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((171) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R107 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R107M + (m) * 8), 8) == 0))) {
            return failf("T10R107 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P109M + (q) * 6), 6) == 0))) {
            return failf("T10R107 qtab");
        }
        for (long _i885 = 0; _i885 < _T10R107C_N; _i885++) {
            b = _T10R107C[_i885][0]; v = _T10R107C[_i885][1];
            if (((pay[b])) != (v)) {
                return failf("T10R107 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R107 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176871: T10P1100 singleton 80B (PB0-sig-led) */
    if ((n) == (55017)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P110S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1100 const");
        }
        printf("CLOSED T10P1100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176876: T10P1101 singleton 84B (fat PB1) */
    if ((n) == (55018)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P110S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1101 const");
        }
        printf("CLOSED T10P1101 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176881: T10P110A: 16x84B 100B-PBA, m-tab b44,45,46,76-79 (raw lencode) */
    if ((n) <= (55034)) {
        off = (((n) - (55019)));
        if ((paylen) != (84)) {
            return failf("T10P110A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P110AM + (off) * 7), 7) == 0))) {
            return failf("T10P110A mtab");
        }
        for (long _i886 = 0; _i886 < _T10P110AC_N; _i886++) {
            b = _T10P110AC[_i886][0]; v = _T10P110AC[_i886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176896: T10P110B: 10x80B variegated-sig, 11B m-tab b3,27,37,38,39,44,45,76-79 (raw lencode) */
    if ((n) <= (55044)) {
        off = (((n) - (55035)));
        if ((paylen) != (80)) {
            return failf("T10P110B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110B lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P110BM + (off) * 11), 11) == 0))) {
            return failf("T10P110B mtab");
        }
        for (long _i887 = 0; _i887 < _T10P110BC_N; _i887++) {
            b = _T10P110BC[_i887][0]; v = _T10P110BC[_i887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176912: T10P110Q: 4x16 84B-pay single-sig quad, m-tab b50,51,76-79 + rb b11,31,41,42,43,48,49/tails b80-83 (raw lencode) */
    if ((n) <= (55108)) {
        off = (((n) - (55045)));
        if ((paylen) != (84)) {
            return failf("T10P110Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P110M + (m) * 6), 6) == 0))) {
            return failf("T10P110Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        if (!((memcmp(_s0, (_hg__T10P110QR + (q) * 7), 7) == 0))) {
            return failf("T10P110Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P110QT + (q) * 4), 4) == 0))) {
            return failf("T10P110Q ttab");
        }
        for (long _i888 = 0; _i888 < _T10P110QC_N; _i888++) {
            b = _T10P110QC[_i888][0]; v = _T10P110QC[_i888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176935: T10R108: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=P110M verbatim b50,51,72-75 */
    if ((n) <= (55364)) {
        off = (((n) - (55109)));
        if ((paylen) != (84)) {
            return failf("T10R108 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((174) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R108 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R108M + (m) * 6), 6) == 0))) {
            return failf("T10R108 mtab");
        }
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P110M + (q) * 6), 6) == 0))) {
            return failf("T10R108 qtab");
        }
        for (long _i889 = 0; _i889 < _T10R108C_N; _i889++) {
            b = _T10R108C[_i889][0]; v = _T10R108C[_i889][1];
            if (((pay[b])) != (v)) {
                return failf("T10R108 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R108 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176954: T10P1110 singleton 80B (PB0-sig-led) */
    if ((n) == (55365)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P111S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1110 const");
        }
        printf("CLOSED T10P1110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176959: T10P1111 singleton 84B (fat PB1) */
    if ((n) == (55366)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P111S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1111 const");
        }
        printf("CLOSED T10P1111 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176964: T10P111A: 16x84B 100B-PBA, m-tab b9,10,11,76-79 (raw lencode) */
    if ((n) <= (55382)) {
        off = (((n) - (55367)));
        if ((paylen) != (84)) {
            return failf("T10P111A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P111AM + (off) * 7), 7) == 0))) {
            return failf("T10P111A mtab");
        }
        for (long _i890 = 0; _i890 < _T10P111AC_N; _i890++) {
            b = _T10P111AC[_i890][0]; v = _T10P111AC[_i890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176979: T10P111B: 10x80B full-variegated-sig, 12B m-tab b0-3,12-15,76-79 (raw lencode) */
    if ((n) <= (55392)) {
        off = (((n) - (55383)));
        if ((paylen) != (80)) {
            return failf("T10P111B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[15]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P111BM + (off) * 12), 12) == 0))) {
            return failf("T10P111B mtab");
        }
        for (long _i891 = 0; _i891 < _T10P111BC_N; _i891++) {
            b = _T10P111BC[_i891][0]; v = _T10P111BC[_i891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176995: T10P111Q: 4x16 84B-pay single-sig quad, m-tab b20,21,22,76-79 + rb b8,9,10,11,15-18/tails b80-83 (raw lencode) */
    if ((n) <= (55456)) {
        off = (((n) - (55393)));
        if ((paylen) != (84)) {
            return failf("T10P111Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P111M + (m) * 7), 7) == 0))) {
            return failf("T10P111Q mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P111QR + (q) * 8), 8) == 0))) {
            return failf("T10P111Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P111QT + (q) * 4), 4) == 0))) {
            return failf("T10P111Q ttab");
        }
        for (long _i892 = 0; _i892 < _T10P111QC_N; _i892++) {
            b = _T10P111QC[_i892][0]; v = _T10P111QC[_i892][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177018: T10R109: 16x16 84B-pay, 6B m-tab b26,27,76-79 + q=P111M verbatim b20,21,22,72-75 */
    if ((n) <= (55712)) {
        off = (((n) - (55457)));
        if ((paylen) != (84)) {
            return failf("T10R109 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((177) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R109 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R109M + (m) * 6), 6) == 0))) {
            return failf("T10R109 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P111M + (q) * 7), 7) == 0))) {
            return failf("T10R109 qtab");
        }
        for (long _i893 = 0; _i893 < _T10R109C_N; _i893++) {
            b = _T10R109C[_i893][0]; v = _T10R109C[_i893][1];
            if (((pay[b])) != (v)) {
                return failf("T10R109 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R109 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177037: T10P1120 singleton 80B (PB0-sig-led) */
    if ((n) == (55713)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P112S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1120 const");
        }
        printf("CLOSED T10P1120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177042: T10P1121 singleton 84B (fat PB1) */
    if ((n) == (55714)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P112S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1121 const");
        }
        printf("CLOSED T10P1121 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177047: T10P112A: 16x84B 100B-PBA, m-tab b32,33,34,76-79 (raw lencode) */
    if ((n) <= (55730)) {
        off = (((n) - (55715)));
        if ((paylen) != (84)) {
            return failf("T10P112A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P112AM + (off) * 7), 7) == 0))) {
            return failf("T10P112A mtab");
        }
        for (long _i894 = 0; _i894 < _T10P112AC_N; _i894++) {
            b = _T10P112AC[_i894][0]; v = _T10P112AC[_i894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177062: T10P112B: 10x80B single-sig, 11B m-tab b28-34,76-79 (raw lencode) */
    if ((n) <= (55740)) {
        off = (((n) - (55731)));
        if ((paylen) != (80)) {
            return failf("T10P112B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112B lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P112BM + (off) * 11), 11) == 0))) {
            return failf("T10P112B mtab");
        }
        for (long _i895 = 0; _i895 < _T10P112BC_N; _i895++) {
            b = _T10P112BC[_i895][0]; v = _T10P112BC[_i895][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177078: T10P112Q: 4x16 84B-pay single-sig quad, m-tab b30,31,39,76-79 + b38=X+rowoff + rb b32-37/tails b80-83 (raw lencode) */
    if ((n) <= (55804)) {
        off = (((n) - (55741)));
        if ((paylen) != (84)) {
            return failf("T10P112Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P112M + (m) * 7), 7) == 0))) {
            return failf("T10P112Q mtab");
        }
        if (((pay[38])) != ((((((_T10P112XB[m])) + (((const long[]){(long)(0), (long)(0), (long)(1), (long)((-(1)))}[q])))) & (255)))) {
            return failf("T10P112Q x38");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P112QR + (q) * 6), 6) == 0))) {
            return failf("T10P112Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P112QT + (q) * 4), 4) == 0))) {
            return failf("T10P112Q ttab");
        }
        for (long _i896 = 0; _i896 < _T10P112QC_N; _i896++) {
            b = _T10P112QC[_i896][0]; v = _T10P112QC[_i896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177104: T10R110: 16x16 84B-pay, 7B m-tab b44,45,46,72-75 + q-heads b32,33,38,39 + P112M tails b76-79 */
    if ((n) <= (56060)) {
        off = (((n) - (55805)));
        if ((paylen) != (84)) {
            return failf("T10R110 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R110 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R110M + (m) * 7), 7) == 0))) {
            return failf("T10R110 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        if (!((memcmp(_s0, (_hg__T10R110QH + (q) * 4), 4) == 0))) {
            return failf("T10R110 qtab-h");
        }
        strcpy(_s0, (_T10P112M_blob + _T10P112M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R110 qtab-t");
        }
        for (long _i897 = 0; _i897 < _T10R110C_N; _i897++) {
            b = _T10R110C[_i897][0]; v = _T10R110C[_i897][1];
            if (((pay[b])) != (v)) {
                return failf("T10R110 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R110 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177126: T10P1130 singleton 80B (PB0-sig-led) */
    if ((n) == (56061)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P113S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1130 const");
        }
        printf("CLOSED T10P1130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177131: T10P1131 singleton 84B (fat PB1) */
    if ((n) == (56062)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P113S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1131 const");
        }
        printf("CLOSED T10P1131 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177136: T10P113A: 16x84B 100B-PBA, m-tab b48,49,50,76-79 (raw lencode) */
    if ((n) <= (56078)) {
        off = (((n) - (56063)));
        if ((paylen) != (84)) {
            return failf("T10P113A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P113AM + (off) * 7), 7) == 0))) {
            return failf("T10P113A mtab");
        }
        for (long _i898 = 0; _i898 < _T10P113AC_N; _i898++) {
            b = _T10P113AC[_i898][0]; v = _T10P113AC[_i898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177151: T10P1132 singleton 84B (extra fat, sig 01000000) */
    if ((n) == (56079)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P113S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1132 const");
        }
        printf("CLOSED T10P1132 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177156: T10P113B: 9x80B single-sig, 11B m-tab b40-43,45-47,76-79 (raw lencode) */
    if ((n) <= (56088)) {
        off = (((n) - (56080)));
        if ((paylen) != (80)) {
            return failf("T10P113B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113B lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P113BM + (off) * 11), 11) == 0))) {
            return failf("T10P113B mtab");
        }
        for (long _i899 = 0; _i899 < _T10P113BC_N; _i899++) {
            b = _T10P113BC[_i899][0]; v = _T10P113BC[_i899][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177172: T10P113Q: 4x16 84B-pay single-sig quad, m-tab b6,7,12,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (56152)) {
        off = (((n) - (56089)));
        if ((paylen) != (84)) {
            return failf("T10P113Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P113M + (m) * 7), 7) == 0))) {
            return failf("T10P113Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P113QR + (q) * 7), 7) == 0))) {
            return failf("T10P113Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P113QT + (q) * 4), 4) == 0))) {
            return failf("T10P113Q ttab");
        }
        for (long _i900 = 0; _i900 < _T10P113QC_N; _i900++) {
            b = _T10P113QC[_i900][0]; v = _T10P113QC[_i900][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177196: T10R111: 16x16 84B-pay, 8B m-tab b13-16,72-75 + q=b6,7+P113M tails, b8 own */
    if ((n) <= (56408)) {
        off = (((n) - (56153)));
        if ((paylen) != (84)) {
            return failf("T10R111 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((182) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R111 b45");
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
        if (!((memcmp(_s0, (_hg__T10R111M + (m) * 8), 8) == 0))) {
            return failf("T10R111 mtab");
        }
        strcpy(_s0, (_T10P113M_blob + _T10P113M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[6])) == ((hexval((qexp) + (2*(0)), 2)))) && (((pay[7])) == ((hexval((qexp) + (2*(1)), 2)))))) {
            return failf("T10R111 qtab-h");
        }
        if (((pay[8])) != ((_T10R111Q8[q]))) {
            return failf("T10R111 qtab-8");
        }
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R111 qtab-t");
        }
        for (long _i901 = 0; _i901 < _T10R111C_N; _i901++) {
            b = _T10R111C[_i901][0]; v = _T10R111C[_i901][1];
            if (((pay[b])) != (v)) {
                return failf("T10R111 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R111 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177221: T10P1140 singleton 80B (PB0-sig-led) */
    if ((n) == (56409)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P114S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1140 const");
        }
        printf("CLOSED T10P1140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177226: T10P1141 singleton 84B (fat PB1) */
    if ((n) == (56410)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P114S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1141 const");
        }
        printf("CLOSED T10P1141 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177231: T10P114A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((n) <= (56426)) {
        off = (((n) - (56411)));
        if ((paylen) != (84)) {
            return failf("T10P114A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P114AM + (off) * 6), 6) == 0))) {
            return failf("T10P114A mtab");
        }
        for (long _i902 = 0; _i902 < _T10P114AC_N; _i902++) {
            b = _T10P114AC[_i902][0]; v = _T10P114AC[_i902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177246: T10P114B: 10x80B single-sig, 11B m-tab b16-22,76-79 (raw lencode) */
    if ((n) <= (56436)) {
        off = (((n) - (56427)));
        if ((paylen) != (80)) {
            return failf("T10P114B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114B lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P114BM + (off) * 11), 11) == 0))) {
            return failf("T10P114B mtab");
        }
        for (long _i903 = 0; _i903 < _T10P114BC_N; _i903++) {
            b = _T10P114BC[_i903][0]; v = _T10P114BC[_i903][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177262: T10P114Q: 4x16 84B-pay single-sig quad, m-tab b18,19,26,27,76-79 + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (56500)) {
        off = (((n) - (56437)));
        if ((paylen) != (84)) {
            return failf("T10P114Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P114M + (m) * 8), 8) == 0))) {
            return failf("T10P114Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P114QR + (q) * 6), 6) == 0))) {
            return failf("T10P114Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P114QT + (q) * 4), 4) == 0))) {
            return failf("T10P114Q ttab");
        }
        for (long _i904 = 0; _i904 < _T10P114QC_N; _i904++) {
            b = _T10P114QC[_i904][0]; v = _T10P114QC[_i904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177287: T10R112: 16x16 84B-pay, 6B m-tab b32,33,76-79 + q=P114M verbatim b18,19,26,27,72-75 */
    if ((n) <= (56756)) {
        off = (((n) - (56501)));
        if ((paylen) != (84)) {
            return failf("T10R112 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((185) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R112 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R112M + (m) * 6), 6) == 0))) {
            return failf("T10R112 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P114M + (q) * 8), 8) == 0))) {
            return failf("T10R112 qtab");
        }
        for (long _i905 = 0; _i905 < _T10R112C_N; _i905++) {
            b = _T10R112C[_i905][0]; v = _T10R112C[_i905][1];
            if (((pay[b])) != (v)) {
                return failf("T10R112 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R112 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177308: T10P1150 singleton 80B (PB0-sig-led) */
    if ((n) == (56757)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P115S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1150 const");
        }
        printf("CLOSED T10P1150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177313: T10P1151 singleton 84B (fat PB1) */
    if ((n) == (56758)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P115S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1151 const");
        }
        printf("CLOSED T10P1151 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177318: T10P115A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((n) <= (56774)) {
        off = (((n) - (56759)));
        if ((paylen) != (84)) {
            return failf("T10P115A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P115AM + (off) * 6), 6) == 0))) {
            return failf("T10P115A mtab");
        }
        for (long _i906 = 0; _i906 < _T10P115AC_N; _i906++) {
            b = _T10P115AC[_i906][0]; v = _T10P115AC[_i906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177333: T10P1152 singleton 84B (fat pair 1/2) */
    if ((n) == (56775)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P115S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1152 const");
        }
        printf("CLOSED T10P1152 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177338: T10P1153 singleton 84B (fat pair 2/2) */
    if ((n) == (56776)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P115S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1153 const");
        }
        printf("CLOSED T10P1153 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T177343: T10P115B: 8x80B single-sig, 12B m-tab b25-27,33-37,76-79 (raw lencode) */
    if ((n) <= (56784)) {
        off = (((n) - (56777)));
        if ((paylen) != (80)) {
            return failf("T10P115B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115B lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P115BM + (off) * 12), 12) == 0))) {
            return failf("T10P115B mtab");
        }
        for (long _i907 = 0; _i907 < _T10P115BC_N; _i907++) {
            b = _T10P115BC[_i907][0]; v = _T10P115BC[_i907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177359: T10P115Q: 4x16 84B-pay single-sig quad, m-tab b44,45,46,76-79 + rb b29-31,37-41/tails b80-83 (raw lencode) */
    if ((n) <= (56848)) {
        off = (((n) - (56785)));
        if ((paylen) != (84)) {
            return failf("T10P115Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P115M + (m) * 7), 7) == 0))) {
            return failf("T10P115Q mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P115QR + (q) * 8), 8) == 0))) {
            return failf("T10P115Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P115QT + (q) * 4), 4) == 0))) {
            return failf("T10P115Q ttab");
        }
        for (long _i908 = 0; _i908 < _T10P115QC_N; _i908++) {
            b = _T10P115QC[_i908][0]; v = _T10P115QC[_i908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177384: T10R113: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q-heads b33,34,42,43 + P115M tails b72-75 */
    if ((n) <= (57104)) {
        off = (((n) - (56849)));
        if ((paylen) != (84)) {
            return failf("T10R113 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((188) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R113 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R113M + (m) * 8), 8) == 0))) {
            return failf("T10R113 mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        if (!((memcmp(_s0, (_hg__T10R113QH + (q) * 4), 4) == 0))) {
            return failf("T10R113 qtab-h");
        }
        strcpy(_s0, (_T10P115M_blob + _T10P115M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R113 qtab-t");
        }
        for (long _i909 = 0; _i909 < _T10R113C_N; _i909++) {
            b = _T10R113C[_i909][0]; v = _T10R113C[_i909][1];
            if (((pay[b])) != (v)) {
                return failf("T10R113 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R113 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177407: T10P1160 singleton 80B (PB0-sig-led) */
    if ((n) == (57105)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P116S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1160 const");
        }
        printf("CLOSED T10P1160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177412: T10P1161 singleton 84B (fat PB1, sig 02000000) */
    if ((n) == (57106)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P116S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1161 const");
        }
        printf("CLOSED T10P1161 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177417: T10P116A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((n) <= (57122)) {
        off = (((n) - (57107)));
        if ((paylen) != (84)) {
            return failf("T10P116A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P116AM + (off) * 6), 6) == 0))) {
            return failf("T10P116A mtab");
        }
        for (long _i910 = 0; _i910 < _T10P116AC_N; _i910++) {
            b = _T10P116AC[_i910][0]; v = _T10P116AC[_i910][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177432: T10P1162 singleton 84B (extra, sig 01000000) */
    if ((n) == (57123)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P116S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1162 const");
        }
        printf("CLOSED T10P1162 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177437: T10P116B: 9x80B split-sig pair, 12B m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (57132)) {
        off = (((n) - (57124)));
        if ((paylen) != (80)) {
            return failf("T10P116B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P116BM + (off) * 10), 10) == 0))) {
            return failf("T10P116B mtab");
        }
        for (long _i911 = 0; _i911 < _T10P116BC_N; _i911++) {
            b = _T10P116BC[_i911][0]; v = _T10P116BC[_i911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177453: T10P116Q: 4x16 84B-pay single-sig quad, m-tab b9,10,76-79 + rb b6,7,12-14/tails b80-83 (raw lencode) */
    if ((n) <= (57196)) {
        off = (((n) - (57133)));
        if ((paylen) != (84)) {
            return failf("T10P116Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P116M + (m) * 6), 6) == 0))) {
            return failf("T10P116Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        if (!((memcmp(_s0, (_hg__T10P116QR + (q) * 5), 5) == 0))) {
            return failf("T10P116Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P116QT + (q) * 4), 4) == 0))) {
            return failf("T10P116Q ttab");
        }
        for (long _i912 = 0; _i912 < _T10P116QC_N; _i912++) {
            b = _T10P116QC[_i912][0]; v = _T10P116QC[_i912][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177478: T10R114: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=P116M verbatim b13,14,72-75 */
    if ((n) <= (57452)) {
        off = (((n) - (57197)));
        if ((paylen) != (84)) {
            return failf("T10R114 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((190) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R114 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R114M + (m) * 7), 7) == 0))) {
            return failf("T10R114 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P116M + (q) * 6), 6) == 0))) {
            return failf("T10R114 qtab");
        }
        for (long _i913 = 0; _i913 < _T10R114C_N; _i913++) {
            b = _T10R114C[_i913][0]; v = _T10R114C[_i913][1];
            if (((pay[b])) != (v)) {
                return failf("T10R114 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R114 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177499: T10P1170 singleton 80B (PB0-sig-led) */
    if ((n) == (57453)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P117S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1170 const");
        }
        printf("CLOSED T10P1170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177504: T10P1171 singleton 84B (fat PB1) */
    if ((n) == (57454)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P117S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1171 const");
        }
        printf("CLOSED T10P1171 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177509: T10P117A: 16x84B 100B-PBA, m-tab b11,18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (57470)) {
        off = (((n) - (57455)));
        if ((paylen) != (84)) {
            return failf("T10P117A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P117AM + (off) * 9), 9) == 0))) {
            return failf("T10P117A mtab");
        }
        for (long _i914 = 0; _i914 < _T10P117AC_N; _i914++) {
            b = _T10P117AC[_i914][0]; v = _T10P117AC[_i914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177524: T10P1172 singleton 84B (extra, sig 01000000) */
    if ((n) == (57471)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P117S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1172 const");
        }
        printf("CLOSED T10P1172 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177529: T10P117B: 9x80B single-sig, 12B m-tab b14,15,21-26,76-79 (raw lencode) */
    if ((n) <= (57480)) {
        off = (((n) - (57472)));
        if ((paylen) != (80)) {
            return failf("T10P117B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117B lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[76]));
        _s0[9] = (uint8_t)((pay[77]));
        _s0[10] = (uint8_t)((pay[78]));
        _s0[11] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P117BM + (off) * 12), 12) == 0))) {
            return failf("T10P117B mtab");
        }
        for (long _i915 = 0; _i915 < _T10P117BC_N; _i915++) {
            b = _T10P117BC[_i915][0]; v = _T10P117BC[_i915][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177545: T10P117Q: 4x16 84B-pay single-sig quad, m-tab b32,33,34,76-79 + rb b18,19,25,27-29/tails b80-83 (raw lencode) */
    if ((n) <= (57544)) {
        off = (((n) - (57481)));
        if ((paylen) != (84)) {
            return failf("T10P117Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P117M + (m) * 7), 7) == 0))) {
            return failf("T10P117Q mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        if (!((memcmp(_s0, (_hg__T10P117QR + (q) * 6), 6) == 0))) {
            return failf("T10P117Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P117QT + (q) * 4), 4) == 0))) {
            return failf("T10P117Q ttab");
        }
        for (long _i916 = 0; _i916 < _T10P117QC_N; _i916++) {
            b = _T10P117QC[_i916][0]; v = _T10P117QC[_i916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177570: T10R115: 16x16 84B-pay, 8B m-tab b30,31,38,39,76-79 + q=P117M verbatim b32,33,34,72-75 */
    if ((n) <= (57800)) {
        off = (((n) - (57545)));
        if ((paylen) != (84)) {
            return failf("T10R115 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((193) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R115 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R115M + (m) * 8), 8) == 0))) {
            return failf("T10R115 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P117M + (q) * 7), 7) == 0))) {
            return failf("T10R115 qtab");
        }
        for (long _i917 = 0; _i917 < _T10R115C_N; _i917++) {
            b = _T10R115C[_i917][0]; v = _T10R115C[_i917][1];
            if (((pay[b])) != (v)) {
                return failf("T10R115 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R115 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177591: T10P1180 singleton 80B (PB0-sig-led) */
    if ((n) == (57801)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P118S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1180 const");
        }
        printf("CLOSED T10P1180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177596: T10P1181 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (57802)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P118S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1181 const");
        }
        printf("CLOSED T10P1181 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177601: T10P118A: 16x84B 100B-PBA, m-tab b44,45,46,76-79 (raw lencode) */
    if ((n) <= (57818)) {
        off = (((n) - (57803)));
        if ((paylen) != (84)) {
            return failf("T10P118A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P118AM + (off) * 7), 7) == 0))) {
            return failf("T10P118A mtab");
        }
        for (long _i918 = 0; _i918 < _T10P118AC_N; _i918++) {
            b = _T10P118AC[_i918][0]; v = _T10P118AC[_i918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177616: T10P1182 singleton 84B (extra, sig 03000000) */
    if ((n) == (57819)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P118S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1182 const");
        }
        printf("CLOSED T10P1182 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177621: T10P118B: 9x84B 100B-PBB, 12B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (57828)) {
        off = (((n) - (57820)));
        if ((paylen) != (84)) {
            return failf("T10P118B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P118BM + (off) * 11), 11) == 0))) {
            return failf("T10P118B mtab");
        }
        for (long _i919 = 0; _i919 < _T10P118BC_N; _i919++) {
            b = _T10P118BC[_i919][0]; v = _T10P118BC[_i919][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177637: T10P118Q: 4x16 84B-pay single-sig quad, m-tab b44,50,51,76-79 + rb b11,31,41-43,48,49/tails b80-83 (raw lencode) */
    if ((n) <= (57892)) {
        off = (((n) - (57829)));
        if ((paylen) != (84)) {
            return failf("T10P118Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P118M + (m) * 7), 7) == 0))) {
            return failf("T10P118Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        if (!((memcmp(_s0, (_hg__T10P118QR + (q) * 7), 7) == 0))) {
            return failf("T10P118Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P118QT + (q) * 4), 4) == 0))) {
            return failf("T10P118Q ttab");
        }
        for (long _i920 = 0; _i920 < _T10P118QC_N; _i920++) {
            b = _T10P118QC[_i920][0]; v = _T10P118QC[_i920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177662: T10R116: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=P118M verbatim b44,50,51,72-75 */
    if ((n) <= (58148)) {
        off = (((n) - (57893)));
        if ((paylen) != (84)) {
            return failf("T10R116 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((196) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R116 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R116M + (m) * 6), 6) == 0))) {
            return failf("T10R116 mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P118M + (q) * 7), 7) == 0))) {
            return failf("T10R116 qtab");
        }
        for (long _i921 = 0; _i921 < _T10R116C_N; _i921++) {
            b = _T10R116C[_i921][0]; v = _T10R116C[_i921][1];
            if (((pay[b])) != (v)) {
                return failf("T10R116 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R116 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177683: T10P1190 singleton 80B (PB0-sig-led) */
    if ((n) == (58149)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P119S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1190 const");
        }
        printf("CLOSED T10P1190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177688: T10P1191 singleton 84B (fat PB1, sig 04000000) */
    if ((n) == (58150)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P119S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1191 const");
        }
        printf("CLOSED T10P1191 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177693: T10P119A: 16x84B 100B-PBA, m-tab b13,14,76-79 (raw lencode) */
    if ((n) <= (58166)) {
        off = (((n) - (58151)));
        if ((paylen) != (84)) {
            return failf("T10P119A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P119AM + (off) * 6), 6) == 0))) {
            return failf("T10P119A mtab");
        }
        for (long _i922 = 0; _i922 < _T10P119AC_N; _i922++) {
            b = _T10P119AC[_i922][0]; v = _T10P119AC[_i922][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177708: T10P1192 singleton 84B (extra, sig 03000000) */
    if ((n) == (58167)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P119S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1192 const");
        }
        printf("CLOSED T10P1192 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177713: T10P119B: 9x84B 100B-PBB, 13B m-tab b8-11,15-19,80-83 (raw lencode) */
    if ((n) <= (58176)) {
        off = (((n) - (58168)));
        if ((paylen) != (84)) {
            return failf("T10P119B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119B lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[18]));
        _s0[8] = (uint8_t)((pay[19]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P119BM + (off) * 13), 13) == 0))) {
            return failf("T10P119B mtab");
        }
        for (long _i923 = 0; _i923 < _T10P119BC_N; _i923++) {
            b = _T10P119BC[_i923][0]; v = _T10P119BC[_i923][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177729: T10P119Q: 4x16 84B-pay single-sig quad, m-tab b20-22,76-79 + rb b8-11,15-18/tails b80-83 (raw lencode) */
    if ((n) <= (58240)) {
        off = (((n) - (58177)));
        if ((paylen) != (84)) {
            return failf("T10P119Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P119M + (m) * 7), 7) == 0))) {
            return failf("T10P119Q mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P119QR + (q) * 8), 8) == 0))) {
            return failf("T10P119Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P119QT + (q) * 4), 4) == 0))) {
            return failf("T10P119Q ttab");
        }
        for (long _i924 = 0; _i924 < _T10P119QC_N; _i924++) {
            b = _T10P119QC[_i924][0]; v = _T10P119QC[_i924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177754: T10R117: 16x16 84B-pay, 8B m-tab b11,19,26,27,76-79 + q=P119M verbatim b20-22,72-75 */
    if ((n) <= (58496)) {
        off = (((n) - (58241)));
        if ((paylen) != (84)) {
            return failf("T10R117 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((199) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R117 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R117M + (m) * 8), 8) == 0))) {
            return failf("T10R117 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P119M + (q) * 7), 7) == 0))) {
            return failf("T10R117 qtab");
        }
        for (long _i925 = 0; _i925 < _T10R117C_N; _i925++) {
            b = _T10R117C[_i925][0]; v = _T10R117C[_i925][1];
            if (((pay[b])) != (v)) {
                return failf("T10R117 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R117 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177775: T10P1200 singleton 80B (PB0-sig-led) */
    if ((n) == (58497)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P120S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1200 const");
        }
        printf("CLOSED T10P1200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177780: T10P1201 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (58498)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P120S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1201 const");
        }
        printf("CLOSED T10P1201 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177785: T10P120A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((n) <= (58514)) {
        off = (((n) - (58499)));
        if ((paylen) != (84)) {
            return failf("T10P120A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P120AM + (off) * 8), 8) == 0))) {
            return failf("T10P120A mtab");
        }
        for (long _i926 = 0; _i926 < _T10P120AC_N; _i926++) {
            b = _T10P120AC[_i926][0]; v = _T10P120AC[_i926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177800: T10P1202 singleton 84B (extra, sig 03000000) */
    if ((n) == (58515)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P120S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1202 const");
        }
        printf("CLOSED T10P1202 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177805: T10P120B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((n) <= (58524)) {
        off = (((n) - (58516)));
        if ((paylen) != (84)) {
            return failf("T10P120B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P120BM + (off) * 11), 11) == 0))) {
            return failf("T10P120B mtab");
        }
        for (long _i927 = 0; _i927 < _T10P120BC_N; _i927++) {
            b = _T10P120BC[_i927][0]; v = _T10P120BC[_i927][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177821: T10P120Q: 4x16 84B-pay single-sig quad, m-tab b39,76-79 + b38 xor-row + rb b32,34-37/tails b80-83 (raw lencode) */
    if ((n) <= (58588)) {
        off = (((n) - (58525)));
        if ((paylen) != (84)) {
            return failf("T10P120Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P120M + (m) * 5), 5) == 0))) {
            return failf("T10P120Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[38])) ^ ((((q) == (2)) ? (3) : (0))))));
        strcpy(_s1, (_T10P120M38_blob + _T10P120M38_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P120Q m38tab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[36]));
        _s0[4] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P120QR + (q) * 5), 5) == 0))) {
            return failf("T10P120Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P120QT + (q) * 4), 4) == 0))) {
            return failf("T10P120Q ttab");
        }
        for (long _i928 = 0; _i928 < _T10P120QC_N; _i928++) {
            b = _T10P120QC[_i928][0]; v = _T10P120QC[_i928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177848: T10R118: 16x16 84B-pay, 7B m-tab b44-46,72-75 + q-heads b38,39 + P120M tails b76-79 */
    if ((n) <= (58844)) {
        off = (((n) - (58589)));
        if ((paylen) != (84)) {
            return failf("T10R118 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((201) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R118 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R118M + (m) * 7), 7) == 0))) {
            return failf("T10R118 mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        if (!((memcmp(_s0, (_hg__T10R118QH + (q) * 2), 2) == 0))) {
            return failf("T10R118 qtab-h");
        }
        strcpy(_s0, (_T10P120M_blob + _T10P120M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(1)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(2)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(4)), 2)))))) {
            return failf("T10R118 qtab-t");
        }
        for (long _i929 = 0; _i929 < _T10R118C_N; _i929++) {
            b = _T10R118C[_i929][0]; v = _T10R118C[_i929][1];
            if (((pay[b])) != (v)) {
                return failf("T10R118 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R118 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177871: T10P1210 singleton 80B (PB0-sig-led) */
    if ((n) == (58845)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P121S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1210 const");
        }
        printf("CLOSED T10P1210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177876: T10P1211 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (58846)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P121S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1211 const");
        }
        printf("CLOSED T10P1211 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177881: T10P121A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((n) <= (58862)) {
        off = (((n) - (58847)));
        if ((paylen) != (84)) {
            return failf("T10P121A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P121AM + (off) * 8), 8) == 0))) {
            return failf("T10P121A mtab");
        }
        for (long _i930 = 0; _i930 < _T10P121AC_N; _i930++) {
            b = _T10P121AC[_i930][0]; v = _T10P121AC[_i930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177896: T10P121B: 10x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((n) <= (58872)) {
        off = (((n) - (58863)));
        if ((paylen) != (84)) {
            return failf("T10P121B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121B lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P121BM + (off) * 11), 11) == 0))) {
            return failf("T10P121B mtab");
        }
        for (long _i931 = 0; _i931 < _T10P121BC_N; _i931++) {
            b = _T10P121BC[_i931][0]; v = _T10P121BC[_i931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177912: T10P121Q: 4x16 84B-pay single-sig quad, m-tab b6,7,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (58936)) {
        off = (((n) - (58873)));
        if ((paylen) != (84)) {
            return failf("T10P121Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P121M + (m) * 6), 6) == 0))) {
            return failf("T10P121Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P121QR + (q) * 7), 7) == 0))) {
            return failf("T10P121Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P121QT + (q) * 4), 4) == 0))) {
            return failf("T10P121Q ttab");
        }
        for (long _i932 = 0; _i932 < _T10P121QC_N; _i932++) {
            b = _T10P121QC[_i932][0]; v = _T10P121QC[_i932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177937: T10R119: 16x16 84B-pay, 6B m-tab b13,14,72-75 + q=P121M verbatim b6,7,76-79 */
    if ((n) <= (59192)) {
        off = (((n) - (58937)));
        if ((paylen) != (84)) {
            return failf("T10R119 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((204) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R119 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R119M + (m) * 6), 6) == 0))) {
            return failf("T10R119 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P121M + (q) * 6), 6) == 0))) {
            return failf("T10R119 qtab");
        }
        for (long _i933 = 0; _i933 < _T10R119C_N; _i933++) {
            b = _T10R119C[_i933][0]; v = _T10R119C[_i933][1];
            if (((pay[b])) != (v)) {
                return failf("T10R119 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R119 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177958: T10P1220 singleton 80B (PB0-sig-led) */
    if ((n) == (59193)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P122S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1220 const");
        }
        printf("CLOSED T10P1220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177963: T10P1221 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (59194)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P122S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1221 const");
        }
        printf("CLOSED T10P1221 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177968: T10P122A: 16x84B 100B-PBA, m-tab b20-22,76-79 (raw lencode) */
    if ((n) <= (59210)) {
        off = (((n) - (59195)));
        if ((paylen) != (84)) {
            return failf("T10P122A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P122AM + (off) * 7), 7) == 0))) {
            return failf("T10P122A mtab");
        }
        for (long _i934 = 0; _i934 < _T10P122AC_N; _i934++) {
            b = _T10P122AC[_i934][0]; v = _T10P122AC[_i934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177983: T10P1222 singleton 84B (extra, sig 03000000) */
    if ((n) == (59211)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P122S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1222 const");
        }
        printf("CLOSED T10P1222 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177988: T10P122B: 9x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((n) <= (59220)) {
        off = (((n) - (59212)));
        if ((paylen) != (84)) {
            return failf("T10P122B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P122BM + (off) * 11), 11) == 0))) {
            return failf("T10P122B mtab");
        }
        for (long _i935 = 0; _i935 < _T10P122BC_N; _i935++) {
            b = _T10P122BC[_i935][0]; v = _T10P122BC[_i935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178004: T10P122Q: 4x16 84B-pay single-sig quad, m-tab b18,26,27,76-79 + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (59284)) {
        off = (((n) - (59221)));
        if ((paylen) != (84)) {
            return failf("T10P122Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P122M + (m) * 7), 7) == 0))) {
            return failf("T10P122Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P122QR + (q) * 6), 6) == 0))) {
            return failf("T10P122Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P122QT + (q) * 4), 4) == 0))) {
            return failf("T10P122Q ttab");
        }
        for (long _i936 = 0; _i936 < _T10P122QC_N; _i936++) {
            b = _T10P122QC[_i936][0]; v = _T10P122QC[_i936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178029: T10R120: 16x16 84B-pay, 6B m-tab b32,33,76-79 + q=P122M verbatim b18,26,27,72-75 */
    if ((n) <= (59540)) {
        off = (((n) - (59285)));
        if ((paylen) != (84)) {
            return failf("T10R120 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((207) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R120 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R120M + (m) * 6), 6) == 0))) {
            return failf("T10R120 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P122M + (q) * 7), 7) == 0))) {
            return failf("T10R120 qtab");
        }
        for (long _i937 = 0; _i937 < _T10R120C_N; _i937++) {
            b = _T10R120C[_i937][0]; v = _T10R120C[_i937][1];
            if (((pay[b])) != (v)) {
                return failf("T10R120 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R120 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178049: T10P1230 singleton 80B (PB0-sig-led) */
    if ((n) == (59541)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P123S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1230 const");
        }
        printf("CLOSED T10P1230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178054: T10P1231 singleton 84B (fat PB1, sig 07000000) */
    if ((n) == (59542)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P123S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1231 const");
        }
        printf("CLOSED T10P1231 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178059: T10P123A: 16x84B 100B-PBA, m-tab b29,38,39,76-79 (raw lencode) */
    if ((n) <= (59558)) {
        off = (((n) - (59543)));
        if ((paylen) != (84)) {
            return failf("T10P123A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P123AM + (off) * 7), 7) == 0))) {
            return failf("T10P123A mtab");
        }
        for (long _i938 = 0; _i938 < _T10P123AC_N; _i938++) {
            b = _T10P123AC[_i938][0]; v = _T10P123AC[_i938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178074: T10P123B: 10x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((n) <= (59568)) {
        off = (((n) - (59559)));
        if ((paylen) != (84)) {
            return failf("T10P123B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123B lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[42]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P123BM + (off) * 13), 13) == 0))) {
            return failf("T10P123B mtab");
        }
        for (long _i939 = 0; _i939 < _T10P123BC_N; _i939++) {
            b = _T10P123BC[_i939][0]; v = _T10P123BC[_i939][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178090: T10P123Q: 4x16 84B-pay single-sig quad, m-tab b44-46,76-79 + rb b29-31,37-41/tails b80-83 (raw lencode) */
    if ((n) <= (59632)) {
        off = (((n) - (59569)));
        if ((paylen) != (84)) {
            return failf("T10P123Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P123M + (m) * 7), 7) == 0))) {
            return failf("T10P123Q mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P123QR + (q) * 8), 8) == 0))) {
            return failf("T10P123Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P123QT + (q) * 4), 4) == 0))) {
            return failf("T10P123Q ttab");
        }
        for (long _i940 = 0; _i940 < _T10P123QC_N; _i940++) {
            b = _T10P123QC[_i940][0]; v = _T10P123QC[_i940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178114: T10R121: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q-heads b33,34,42,43 + P123M tails b72-75 */
    if ((n) <= (59888)) {
        off = (((n) - (59633)));
        if ((paylen) != (84)) {
            return failf("T10R121 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R121 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R121M + (m) * 8), 8) == 0))) {
            return failf("T10R121 mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        if (!((memcmp(_s0, (_hg__T10R121QH + (q) * 4), 4) == 0))) {
            return failf("T10R121 qtab-h");
        }
        strcpy(_s0, (_T10P123M_blob + _T10P123M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R121 qtab-t");
        }
        for (long _i941 = 0; _i941 < _T10R121C_N; _i941++) {
            b = _T10R121C[_i941][0]; v = _T10R121C[_i941][1];
            if (((pay[b])) != (v)) {
                return failf("T10R121 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R121 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178136: T10P1240 singleton 80B (PB0-sig-led) */
    if ((n) == (59889)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P124S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1240 const");
        }
        printf("CLOSED T10P1240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178141: T10P1241 singleton 84B (fat PB1, sig 05000000) */
    if ((n) == (59890)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P124S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1241 const");
        }
        printf("CLOSED T10P1241 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178146: T10P124A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode, b5 step @59904) */
    if ((n) <= (59906)) {
        off = (((n) - (59891)));
        if ((paylen) != (84)) {
            return failf("T10P124A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P124AM + (off) * 6), 6) == 0))) {
            return failf("T10P124A mtab");
        }
        for (long _i942 = 0; _i942 < _T10P124AC_N; _i942++) {
            b = _T10P124AC[_i942][0]; v = _T10P124AC[_i942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178161: T10P124B: 10x84B 100B-PBB, 10B m-tab b6,7,12-15,80-83 (raw lencode) */
    if ((n) <= (59916)) {
        off = (((n) - (59907)));
        if ((paylen) != (84)) {
            return failf("T10P124B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P124BM + (off) * 10), 10) == 0))) {
            return failf("T10P124B mtab");
        }
        for (long _i943 = 0; _i943 < _T10P124BC_N; _i943++) {
            b = _T10P124BC[_i943][0]; v = _T10P124BC[_i943][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178177: T10P124Q: 4x16 84B-pay single-sig quad, m-tab b13-15,76-79 + rb b6-11/tails b80-83 (raw lencode) */
    if ((n) <= (59980)) {
        off = (((n) - (59917)));
        if ((paylen) != (84)) {
            return failf("T10P124Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P124M + (m) * 7), 7) == 0))) {
            return failf("T10P124Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P124QR + (q) * 6), 6) == 0))) {
            return failf("T10P124Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P124QT + (q) * 4), 4) == 0))) {
            return failf("T10P124Q ttab");
        }
        for (long _i944 = 0; _i944 < _T10P124QC_N; _i944++) {
            b = _T10P124QC[_i944][0]; v = _T10P124QC[_i944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178201: T10R122: 16x16 84B-pay, 7B m-tab b20-22,76-79 + q=P124M verbatim b13-15,72-75 */
    if ((n) <= (60236)) {
        off = (((n) - (59981)));
        if ((paylen) != (84)) {
            return failf("T10R122 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((212) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R122 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R122M + (m) * 7), 7) == 0))) {
            return failf("T10R122 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P124M + (q) * 7), 7) == 0))) {
            return failf("T10R122 qtab");
        }
        for (long _i945 = 0; _i945 < _T10R122C_N; _i945++) {
            b = _T10R122C[_i945][0]; v = _T10R122C[_i945][1];
            if (((pay[b])) != (v)) {
                return failf("T10R122 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R122 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178221: T10P1250 singleton 80B (PB0-sig-led) */
    if ((n) == (60237)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P125S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1250 const");
        }
        printf("CLOSED T10P1250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178226: T10P1251 singleton 84B (fat PB1, sig 05000000) */
    if ((n) == (60238)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P125S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1251 const");
        }
        printf("CLOSED T10P1251 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178231: T10P125A: 16x84B 100B-PBA, m-tab b18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (60254)) {
        off = (((n) - (60239)));
        if ((paylen) != (84)) {
            return failf("T10P125A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125A lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P125AM + (off) * 8), 8) == 0))) {
            return failf("T10P125A mtab");
        }
        for (long _i946 = 0; _i946 < _T10P125AC_N; _i946++) {
            b = _T10P125AC[_i946][0]; v = _T10P125AC[_i946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178246: T10P125B: 10x84B 100B-PBB, 12B m-tab b18,19,25-30,80-83 (raw lencode) */
    if ((n) <= (60264)) {
        off = (((n) - (60255)));
        if ((paylen) != (84)) {
            return failf("T10P125B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125B lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P125BM + (off) * 12), 12) == 0))) {
            return failf("T10P125B mtab");
        }
        for (long _i947 = 0; _i947 < _T10P125BC_N; _i947++) {
            b = _T10P125BC[_i947][0]; v = _T10P125BC[_i947][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178262: T10P125Q: 4x16 84B-pay single-sig quad, m-tab b32-34,76-79 + rb b18,19,25-30/tails b80-83 (raw lencode) */
    if ((n) <= (60328)) {
        off = (((n) - (60265)));
        if ((paylen) != (84)) {
            return failf("T10P125Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P125M + (m) * 7), 7) == 0))) {
            return failf("T10P125Q mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P125QR + (q) * 8), 8) == 0))) {
            return failf("T10P125Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P125QT + (q) * 4), 4) == 0))) {
            return failf("T10P125Q ttab");
        }
        for (long _i948 = 0; _i948 < _T10P125QC_N; _i948++) {
            b = _T10P125QC[_i948][0]; v = _T10P125QC[_i948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178286: T10R123: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=P125M verbatim b32-34,72-75 */
    if ((n) <= (60584)) {
        off = (((n) - (60329)));
        if ((paylen) != (84)) {
            return failf("T10R123 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((215) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R123 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R123M + (m) * 6), 6) == 0))) {
            return failf("T10R123 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P125M + (q) * 7), 7) == 0))) {
            return failf("T10R123 qtab");
        }
        for (long _i949 = 0; _i949 < _T10R123C_N; _i949++) {
            b = _T10R123C[_i949][0]; v = _T10R123C[_i949][1];
            if (((pay[b])) != (v)) {
                return failf("T10R123 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R123 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178306: T10P1260 singleton 80B (PB0-sig-led) */
    if ((n) == (60585)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P126S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1260 const");
        }
        printf("CLOSED T10P1260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178311: T10P1261 singleton 84B (fat PB1, sig 04000000) */
    if ((n) == (60586)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P126S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1261 const");
        }
        printf("CLOSED T10P1261 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178316: T10P126A: 16x84B 100B-PBA, m-tab b44-47,76-79 (raw lencode) */
    if ((n) <= (60602)) {
        off = (((n) - (60587)));
        if ((paylen) != (84)) {
            return failf("T10P126A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P126AM + (off) * 8), 8) == 0))) {
            return failf("T10P126A mtab");
        }
        for (long _i950 = 0; _i950 < _T10P126AC_N; _i950++) {
            b = _T10P126AC[_i950][0]; v = _T10P126AC[_i950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178331: T10P126B: 10x84B 100B-PBB, 11B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (60612)) {
        off = (((n) - (60603)));
        if ((paylen) != (84)) {
            return failf("T10P126B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P126BM + (off) * 11), 11) == 0))) {
            return failf("T10P126B mtab");
        }
        for (long _i951 = 0; _i951 < _T10P126BC_N; _i951++) {
            b = _T10P126BC[_i951][0]; v = _T10P126BC[_i951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178347: T10P126Q: 4x16 84B-pay single-sig quad, m-tab b48-51,76-79 + rb b11,31,41-46/tails b80-83 (raw lencode) */
    if ((n) <= (60676)) {
        off = (((n) - (60613)));
        if ((paylen) != (84)) {
            return failf("T10P126Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P126M + (m) * 8), 8) == 0))) {
            return failf("T10P126Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P126QR + (q) * 8), 8) == 0))) {
            return failf("T10P126Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P126QT + (q) * 4), 4) == 0))) {
            return failf("T10P126Q ttab");
        }
        for (long _i952 = 0; _i952 < _T10P126QC_N; _i952++) {
            b = _T10P126QC[_i952][0]; v = _T10P126QC[_i952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178371: T10R124: 16x16 84B-pay, 7B m-tab b6-8,76-79 + q=P126M verbatim b48-51,72-75 */
    if ((n) <= (60932)) {
        off = (((n) - (60677)));
        if ((paylen) != (84)) {
            return failf("T10R124 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((218) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R124 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R124M + (m) * 7), 7) == 0))) {
            return failf("T10R124 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P126M + (q) * 8), 8) == 0))) {
            return failf("T10R124 qtab");
        }
        for (long _i953 = 0; _i953 < _T10R124C_N; _i953++) {
            b = _T10R124C[_i953][0]; v = _T10R124C[_i953][1];
            if (((pay[b])) != (v)) {
                return failf("T10R124 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R124 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178391: T10P1270 singleton 80B (PB0-sig-led) */
    if ((n) == (60933)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P127S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1270 const");
        }
        printf("CLOSED T10P1270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178396: T10P1271 singleton 84B (fat PB1, sig 09000000) */
    if ((n) == (60934)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P127S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1271 const");
        }
        printf("CLOSED T10P1271 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178401: T10P127A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((n) <= (60950)) {
        off = (((n) - (60935)));
        if ((paylen) != (84)) {
            return failf("T10P127A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P127AM + (off) * 7), 7) == 0))) {
            return failf("T10P127A mtab");
        }
        for (long _i954 = 0; _i954 < _T10P127AC_N; _i954++) {
            b = _T10P127AC[_i954][0]; v = _T10P127AC[_i954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178416: T10P127B: 10x84B 100B-PBB, 13B m-tab b8-11,15-19,80-83 (raw lencode) */
    if ((n) <= (60960)) {
        off = (((n) - (60951)));
        if ((paylen) != (84)) {
            return failf("T10P127B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127B lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[17]));
        _s0[7] = (uint8_t)((pay[18]));
        _s0[8] = (uint8_t)((pay[19]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P127BM + (off) * 13), 13) == 0))) {
            return failf("T10P127B mtab");
        }
        for (long _i955 = 0; _i955 < _T10P127BC_N; _i955++) {
            b = _T10P127BC[_i955][0]; v = _T10P127BC[_i955][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178432: T10P127Q: 4x16 84B-pay single-sig quad, m-tab b20-23,76-79 + rb b13-18/tails b80-83 (raw lencode) */
    if ((n) <= (61024)) {
        off = (((n) - (60961)));
        if ((paylen) != (84)) {
            return failf("T10P127Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P127M + (m) * 8), 8) == 0))) {
            return failf("T10P127Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P127QR + (q) * 6), 6) == 0))) {
            return failf("T10P127Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P127QT + (q) * 4), 4) == 0))) {
            return failf("T10P127Q ttab");
        }
        for (long _i956 = 0; _i956 < _T10P127QC_N; _i956++) {
            b = _T10P127QC[_i956][0]; v = _T10P127QC[_i956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178456: T10R125: 16x16 84B-pay, 5B m-tab b26,76-79 + q=P127M verbatim b20-23,72-75 */
    if ((n) <= (61280)) {
        off = (((n) - (61025)));
        if ((paylen) != (84)) {
            return failf("T10R125 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((220) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R125 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R125M + (m) * 5), 5) == 0))) {
            return failf("T10R125 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P127M + (q) * 8), 8) == 0))) {
            return failf("T10R125 qtab");
        }
        for (long _i957 = 0; _i957 < _T10R125C_N; _i957++) {
            b = _T10R125C[_i957][0]; v = _T10R125C[_i957][1];
            if (((pay[b])) != (v)) {
                return failf("T10R125 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R125 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178476: T10P1280 singleton 80B (PB0-sig-led) */
    if ((n) == (61281)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P128S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1280 const");
        }
        printf("CLOSED T10P1280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178481: T10P1281 singleton 84B (fat PB1, sig 10000000) */
    if ((n) == (61282)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P128S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1281 const");
        }
        printf("CLOSED T10P1281 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178486: T10P128A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((n) <= (61298)) {
        off = (((n) - (61283)));
        if ((paylen) != (84)) {
            return failf("T10P128A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P128AM + (off) * 7), 7) == 0))) {
            return failf("T10P128A mtab");
        }
        for (long _i958 = 0; _i958 < _T10P128AC_N; _i958++) {
            b = _T10P128AC[_i958][0]; v = _T10P128AC[_i958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178501: T10P128B: 10x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((n) <= (61308)) {
        off = (((n) - (61299)));
        if ((paylen) != (84)) {
            return failf("T10P128B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P128BM + (off) * 11), 11) == 0))) {
            return failf("T10P128B mtab");
        }
        for (long _i959 = 0; _i959 < _T10P128BC_N; _i959++) {
            b = _T10P128BC[_i959][0]; v = _T10P128BC[_i959][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178517: T10P128Q: 4x16 84B-pay single-sig quad, m-tab b29,30,39,76-79 + b38 row-xor + rb b32,34-37/tails b80-83 (raw lencode) */
    if ((n) <= (61372)) {
        off = (((n) - (61309)));
        if ((paylen) != (84)) {
            return failf("T10P128Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P128M + (m) * 7), 7) == 0))) {
            return failf("T10P128Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[38])) ^ (hexval((_T10P128X38_blob + _T10P128X38_off[q]), (long)strlen((_T10P128X38_blob + _T10P128X38_off[q])))))));
        strcpy(_s1, (_T10P128M38_blob + _T10P128M38_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P128Q m38tab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[36]));
        _s0[4] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P128QR + (q) * 5), 5) == 0))) {
            return failf("T10P128Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P128QT + (q) * 4), 4) == 0))) {
            return failf("T10P128Q ttab");
        }
        for (long _i960 = 0; _i960 < _T10P128QC_N; _i960++) {
            b = _T10P128QC[_i960][0]; v = _T10P128QC[_i960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178543: T10R126: 16x16 84B-pay, 7B m-tab b44-46,72-75 + q-heads b32,38,39 + P128M tails b76-79 */
    if ((n) <= (61628)) {
        off = (((n) - (61373)));
        if ((paylen) != (84)) {
            return failf("T10R126 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((223) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R126 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R126M + (m) * 7), 7) == 0))) {
            return failf("T10R126 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        if (!((memcmp(_s0, (_hg__T10R126QH + (q) * 3), 3) == 0))) {
            return failf("T10R126 qtab-h");
        }
        strcpy(_s0, (_T10P128M_blob + _T10P128M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R126 qtab-t");
        }
        for (long _i961 = 0; _i961 < _T10R126C_N; _i961++) {
            b = _T10R126C[_i961][0]; v = _T10R126C[_i961][1];
            if (((pay[b])) != (v)) {
                return failf("T10R126 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R126 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178565: T10P1290 singleton 80B (PB0-sig-led) */
    if ((n) == (61629)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P129S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1290 const");
        }
        printf("CLOSED T10P1290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178570: T10P1291 singleton 84B (fat PB1, sig 10000000) */
    if ((n) == (61630)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P129S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1291 const");
        }
        printf("CLOSED T10P1291 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178575: T10P129A: 16x84B 100B-PBA, m-tab b48-50,76-79 (raw lencode) */
    if ((n) <= (61646)) {
        off = (((n) - (61631)));
        if ((paylen) != (84)) {
            return failf("T10P129A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P129AM + (off) * 7), 7) == 0))) {
            return failf("T10P129A mtab");
        }
        for (long _i962 = 0; _i962 < _T10P129AC_N; _i962++) {
            b = _T10P129AC[_i962][0]; v = _T10P129AC[_i962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178590: T10P1292 singleton 84B (extra, sig 07000000) */
    if ((n) == (61647)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P129S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1292 const");
        }
        printf("CLOSED T10P1292 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178595: T10P129B: 9x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((n) <= (61656)) {
        off = (((n) - (61648)));
        if ((paylen) != (84)) {
            return failf("T10P129B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129B lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P129BM + (off) * 11), 11) == 0))) {
            return failf("T10P129B mtab");
        }
        for (long _i963 = 0; _i963 < _T10P129BC_N; _i963++) {
            b = _T10P129BC[_i963][0]; v = _T10P129BC[_i963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178611: T10P129Q: 4x16 84B-pay single-sig quad, m-tab b6,7,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (61720)) {
        off = (((n) - (61657)));
        if ((paylen) != (84)) {
            return failf("T10P129Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P129M + (m) * 6), 6) == 0))) {
            return failf("T10P129Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P129QR + (q) * 7), 7) == 0))) {
            return failf("T10P129Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P129QT + (q) * 4), 4) == 0))) {
            return failf("T10P129Q ttab");
        }
        for (long _i964 = 0; _i964 < _T10P129QC_N; _i964++) {
            b = _T10P129QC[_i964][0]; v = _T10P129QC[_i964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178635: T10R127: 16x16 84B-pay, 7B m-tab b13-15,72-75 + q=P129M verbatim b6,7,76-79 */
    if ((n) <= (61976)) {
        off = (((n) - (61721)));
        if ((paylen) != (84)) {
            return failf("T10R127 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((226) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R127 b45");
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
        if (!((memcmp(_s0, (_hg__T10R127M + (m) * 7), 7) == 0))) {
            return failf("T10R127 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P129M + (q) * 6), 6) == 0))) {
            return failf("T10R127 qtab");
        }
        for (long _i965 = 0; _i965 < _T10R127C_N; _i965++) {
            b = _T10R127C[_i965][0]; v = _T10R127C[_i965][1];
            if (((pay[b])) != (v)) {
                return failf("T10R127 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R127 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178655: T10P1300 singleton 80B (PB0-sig-led) */
    if ((n) == (61977)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P130S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1300 const");
        }
        printf("CLOSED T10P1300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178660: T10P1301 singleton 84B (fat PB1, sig 13000000) */
    if ((n) == (61978)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P130S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1301 const");
        }
        printf("CLOSED T10P1301 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178665: T10P130A: 16x84B 100B-PBA, m-tab b20-22,76-79 (raw lencode) */
    if ((n) <= (61994)) {
        off = (((n) - (61979)));
        if ((paylen) != (84)) {
            return failf("T10P130A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P130AM + (off) * 7), 7) == 0))) {
            return failf("T10P130A mtab");
        }
        for (long _i966 = 0; _i966 < _T10P130AC_N; _i966++) {
            b = _T10P130AC[_i966][0]; v = _T10P130AC[_i966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178680: T10P130B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((n) <= (62004)) {
        off = (((n) - (61995)));
        if ((paylen) != (84)) {
            return failf("T10P130B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P130BM + (off) * 11), 11) == 0))) {
            return failf("T10P130B mtab");
        }
        for (long _i967 = 0; _i967 < _T10P130BC_N; _i967++) {
            b = _T10P130BC[_i967][0]; v = _T10P130BC[_i967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178696: T10P130Q: 4x16 84B-pay single-sig quad, m-tab b18,27,76-79 + b26 xor-row + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (62068)) {
        off = (((n) - (62005)));
        if ((paylen) != (84)) {
            return failf("T10P130Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P130M + (m) * 6), 6) == 0))) {
            return failf("T10P130Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[26])) ^ ((((q) == (2)) ? (1) : (0))))));
        strcpy(_s1, (_T10P130M26_blob + _T10P130M26_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P130Q m26tab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P130QR + (q) * 6), 6) == 0))) {
            return failf("T10P130Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P130QT + (q) * 4), 4) == 0))) {
            return failf("T10P130Q ttab");
        }
        for (long _i968 = 0; _i968 < _T10P130QC_N; _i968++) {
            b = _T10P130QC[_i968][0]; v = _T10P130QC[_i968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178722: T10R128: 16x16 84B-pay, 6B m-tab b32,33,72-75 + q=P130M verbatim b18,27,76-79 + b26 row2-form */
    if ((n) <= (62324)) {
        off = (((n) - (62069)));
        if ((paylen) != (84)) {
            return failf("T10R128 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((228) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R128 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R128M + (m) * 6), 6) == 0))) {
            return failf("T10R128 mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P130M + (q) * 6), 6) == 0))) {
            return failf("T10R128 qtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[26])) ^ (1))));
        strcpy(_s1, (_T10P130M26_blob + _T10P130M26_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R128 q26tab");
        }
        for (long _i969 = 0; _i969 < _T10R128C_N; _i969++) {
            b = _T10R128C[_i969][0]; v = _T10R128C[_i969][1];
            if (((pay[b])) != (v)) {
                return failf("T10R128 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R128 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178744: T10P1310 singleton 80B (PB0-sig-led) */
    if ((n) == (62325)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P131S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1310 const");
        }
        printf("CLOSED T10P1310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178749: T10P1311 singleton 84B (fat PB1, sig 12000000) */
    if ((n) == (62326)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P131S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1311 const");
        }
        printf("CLOSED T10P1311 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178754: T10P131A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode, b5 step @62336) */
    if ((n) <= (62342)) {
        off = (((n) - (62327)));
        if ((paylen) != (84)) {
            return failf("T10P131A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P131AM + (off) * 8), 8) == 0))) {
            return failf("T10P131A mtab");
        }
        for (long _i970 = 0; _i970 < _T10P131AC_N; _i970++) {
            b = _T10P131AC[_i970][0]; v = _T10P131AC[_i970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178769: T10P1312 singleton 84B (extra, sig 12000000) */
    if ((n) == (62343)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P131S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1312 const");
        }
        printf("CLOSED T10P1312 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178774: T10P131B: 9x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((n) <= (62352)) {
        off = (((n) - (62344)));
        if ((paylen) != (84)) {
            return failf("T10P131B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131B lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[42]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P131BM + (off) * 13), 13) == 0))) {
            return failf("T10P131B mtab");
        }
        for (long _i971 = 0; _i971 < _T10P131BC_N; _i971++) {
            b = _T10P131BC[_i971][0]; v = _T10P131BC[_i971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178790: T10P131Q: 4x16 84B-pay single-sig quad, m-tab b44-47,76-79 + rb b29-31,37-42/tails b80-83 (raw lencode) */
    if ((n) <= (62416)) {
        off = (((n) - (62353)));
        if ((paylen) != (84)) {
            return failf("T10P131Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P131M + (m) * 8), 8) == 0))) {
            return failf("T10P131Q mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        if (!((memcmp(_s0, (_hg__T10P131QR + (q) * 8), 8) == 0))) {
            return failf("T10P131Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P131QT + (q) * 4), 4) == 0))) {
            return failf("T10P131Q ttab");
        }
        for (long _i972 = 0; _i972 < _T10P131QC_N; _i972++) {
            b = _T10P131QC[_i972][0]; v = _T10P131QC[_i972][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178814: T10R129: 16x16 84B-pay, 6B m-tab b50,51,76-79 + q-heads b33-35,42,43 + P131M tails b72-75 */
    if ((n) <= (62672)) {
        off = (((n) - (62417)));
        if ((paylen) != (84)) {
            return failf("T10R129 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((231) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R129 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R129M + (m) * 6), 6) == 0))) {
            return failf("T10R129 mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        if (!((memcmp(_s0, (_hg__T10R129QH + (q) * 5), 5) == 0))) {
            return failf("T10R129 qtab-h");
        }
        strcpy(_s0, (_T10P131M_blob + _T10P131M_off[q]));
        strcpy(qexp, _s0);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(6)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(7)), 2)))))) {
            return failf("T10R129 qtab-t");
        }
        for (long _i973 = 0; _i973 < _T10R129C_N; _i973++) {
            b = _T10R129C[_i973][0]; v = _T10R129C[_i973][1];
            if (((pay[b])) != (v)) {
                return failf("T10R129 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R129 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178836: T10P1320 singleton 80B (PB0-sig-led) */
    if ((n) == (62673)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P132S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1320 const");
        }
        printf("CLOSED T10P1320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178841: T10P1321 singleton 84B (fat PB1, sig 18000000) */
    if ((n) == (62674)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P132S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1321 const");
        }
        printf("CLOSED T10P1321 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178846: T10P132A: 16x84B 100B-PBA, m-tab b6-8,76-79 (raw lencode) */
    if ((n) <= (62690)) {
        off = (((n) - (62675)));
        if ((paylen) != (84)) {
            return failf("T10P132A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P132AM + (off) * 7), 7) == 0))) {
            return failf("T10P132A mtab");
        }
        for (long _i974 = 0; _i974 < _T10P132AC_N; _i974++) {
            b = _T10P132AC[_i974][0]; v = _T10P132AC[_i974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178861: T10P1322 singleton 84B (extra, sig 16000000) */
    if ((n) == (62691)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P132S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1322 const");
        }
        printf("CLOSED T10P1322 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178866: T10P132B: 9x84B 100B-PBB, 10B m-tab b6,7,12-15,80-83 (raw lencode) */
    if ((n) <= (62700)) {
        off = (((n) - (62692)));
        if ((paylen) != (84)) {
            return failf("T10P132B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P132BM + (off) * 10), 10) == 0))) {
            return failf("T10P132B mtab");
        }
        for (long _i975 = 0; _i975 < _T10P132BC_N; _i975++) {
            b = _T10P132BC[_i975][0]; v = _T10P132BC[_i975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178882: T10P132Q: 4x16 84B-pay single-sig quad, m-tab b13-15,76-79 + rb b6-11/tails b80-83 (raw lencode) */
    if ((n) <= (62764)) {
        off = (((n) - (62701)));
        if ((paylen) != (84)) {
            return failf("T10P132Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P132M + (m) * 7), 7) == 0))) {
            return failf("T10P132Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P132QR + (q) * 6), 6) == 0))) {
            return failf("T10P132Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P132QT + (q) * 4), 4) == 0))) {
            return failf("T10P132Q ttab");
        }
        for (long _i976 = 0; _i976 < _T10P132QC_N; _i976++) {
            b = _T10P132QC[_i976][0]; v = _T10P132QC[_i976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178906: T10R130: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=P132M verbatim b13-15,72-75 */
    if ((n) <= (63020)) {
        off = (((n) - (62765)));
        if ((paylen) != (84)) {
            return failf("T10R130 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((234) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R130 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R130M + (m) * 6), 6) == 0))) {
            return failf("T10R130 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P132M + (q) * 7), 7) == 0))) {
            return failf("T10R130 qtab");
        }
        for (long _i977 = 0; _i977 < _T10R130C_N; _i977++) {
            b = _T10R130C[_i977][0]; v = _T10R130C[_i977][1];
            if (((pay[b])) != (v)) {
                return failf("T10R130 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R130 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178926: T10P1330 singleton 80B (PB0-sig-led) */
    if ((n) == (63021)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P133S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1330 const");
        }
        printf("CLOSED T10P1330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178931: T10P1331 singleton 84B (fat PB1, sig 2a000000) */
    if ((n) == (63022)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P133S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1331 const");
        }
        printf("CLOSED T10P1331 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178936: T10P133A: 16x84B 100B-PBA, m-tab b18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (63038)) {
        off = (((n) - (63023)));
        if ((paylen) != (84)) {
            return failf("T10P133A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133A lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P133AM + (off) * 8), 8) == 0))) {
            return failf("T10P133A mtab");
        }
        for (long _i978 = 0; _i978 < _T10P133AC_N; _i978++) {
            b = _T10P133AC[_i978][0]; v = _T10P133AC[_i978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178951: T10P133B: 10x84B 100B-PBB, 12B m-tab b18,19,25-30,80-83 (raw lencode) */
    if ((n) <= (63048)) {
        off = (((n) - (63039)));
        if ((paylen) != (84)) {
            return failf("T10P133B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133B lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P133BM + (off) * 12), 12) == 0))) {
            return failf("T10P133B mtab");
        }
        for (long _i979 = 0; _i979 < _T10P133BC_N; _i979++) {
            b = _T10P133BC[_i979][0]; v = _T10P133BC[_i979][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178967: T10P133Q: 4x16 84B-pay single-sig quad, m-tab b32-35,76-79 + rb b18,19,25-30/tails b80-83 (raw lencode) */
    if ((n) <= (63112)) {
        off = (((n) - (63049)));
        if ((paylen) != (84)) {
            return failf("T10P133Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P133M + (m) * 8), 8) == 0))) {
            return failf("T10P133Q mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P133QR + (q) * 8), 8) == 0))) {
            return failf("T10P133Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P133QT + (q) * 4), 4) == 0))) {
            return failf("T10P133Q ttab");
        }
        for (long _i980 = 0; _i980 < _T10P133QC_N; _i980++) {
            b = _T10P133QC[_i980][0]; v = _T10P133QC[_i980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178991: T10R131: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=P133M verbatim b32-35,72-75 */
    if ((n) <= (63368)) {
        off = (((n) - (63113)));
        if ((paylen) != (84)) {
            return failf("T10R131 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((237) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R131 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R131M + (m) * 6), 6) == 0))) {
            return failf("T10R131 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P133M + (q) * 8), 8) == 0))) {
            return failf("T10R131 qtab");
        }
        for (long _i981 = 0; _i981 < _T10R131C_N; _i981++) {
            b = _T10R131C[_i981][0]; v = _T10R131C[_i981][1];
            if (((pay[b])) != (v)) {
                return failf("T10R131 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R131 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179011: T10P1340 singleton 80B (PB0-sig-led) */
    if ((n) == (63369)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P134S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1340 const");
        }
        printf("CLOSED T10P1340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179016: T10P1341 singleton 84B (fat PB1, sig 28000000) */
    if ((n) == (63370)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P134S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1341 const");
        }
        printf("CLOSED T10P1341 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179021: T10P134A: 16x84B 100B-PBA, m-tab b44-46,76-79 (raw lencode) */
    if ((n) <= (63386)) {
        off = (((n) - (63371)));
        if ((paylen) != (84)) {
            return failf("T10P134A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P134AM + (off) * 7), 7) == 0))) {
            return failf("T10P134A mtab");
        }
        for (long _i982 = 0; _i982 < _T10P134AC_N; _i982++) {
            b = _T10P134AC[_i982][0]; v = _T10P134AC[_i982][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179036: T10P1342 singleton 84B (extra, sig 2b000000) */
    if ((n) == (63387)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P134S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1342 const");
        }
        printf("CLOSED T10P1342 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179041: T10P1343 singleton 84B (extra, sig 2d000000) */
    if ((n) == (63388)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P134S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1343 const");
        }
        printf("CLOSED T10P1343 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T179046: T10P134B: 8x84B 100B-PBB, 11B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (63396)) {
        off = (((n) - (63389)));
        if ((paylen) != (84)) {
            return failf("T10P134B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P134BM + (off) * 11), 11) == 0))) {
            return failf("T10P134B mtab");
        }
        for (long _i983 = 0; _i983 < _T10P134BC_N; _i983++) {
            b = _T10P134BC[_i983][0]; v = _T10P134BC[_i983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179062: T10P134Q: 4x16 84B-pay single-sig quad, m-tab b48-51,76-79 + rb b33-35,41-46/tails b80-83 (raw lencode) */
    if ((n) <= (63460)) {
        off = (((n) - (63397)));
        if ((paylen) != (84)) {
            return failf("T10P134Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P134M + (m) * 8), 8) == 0))) {
            return failf("T10P134Q mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[44]));
        _s0[7] = (uint8_t)((pay[45]));
        _s0[8] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P134QR + (q) * 9), 9) == 0))) {
            return failf("T10P134Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P134QT + (q) * 4), 4) == 0))) {
            return failf("T10P134Q ttab");
        }
        for (long _i984 = 0; _i984 < _T10P134QC_N; _i984++) {
            b = _T10P134QC[_i984][0]; v = _T10P134QC[_i984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179086: T10R132: 16x16 84B-pay, 8B m-tab b6-9,76-79 + q=P134M verbatim b48-51,72-75 */
    if ((n) <= (63716)) {
        off = (((n) - (63461)));
        if ((paylen) != (84)) {
            return failf("T10R132 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((239) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R132 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R132M + (m) * 8), 8) == 0))) {
            return failf("T10R132 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P134M + (q) * 8), 8) == 0))) {
            return failf("T10R132 qtab");
        }
        for (long _i985 = 0; _i985 < _T10R132C_N; _i985++) {
            b = _T10R132C[_i985][0]; v = _T10R132C[_i985][1];
            if (((pay[b])) != (v)) {
                return failf("T10R132 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R132 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179106: T10P1350 singleton 80B (PB0-sig-led) */
    if ((n) == (63717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P135S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1350 const");
        }
        printf("CLOSED T10P1350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179111: T10P1351 singleton 84B (fat PB1, sig 52000000) */
    if ((n) == (63718)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P135S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1351 const");
        }
        printf("CLOSED T10P1351 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179116: T10P135A: 16x84B 100B-PBA, m-tab b13,14,76-79 (raw lencode) */
    if ((n) <= (63734)) {
        off = (((n) - (63719)));
        if ((paylen) != (84)) {
            return failf("T10P135A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P135AM + (off) * 6), 6) == 0))) {
            return failf("T10P135A mtab");
        }
        for (long _i986 = 0; _i986 < _T10P135AC_N; _i986++) {
            b = _T10P135AC[_i986][0]; v = _T10P135AC[_i986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179131: T10P1352 singleton 84B (extra, sig a7000000) */
    if ((n) == (63735)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P135S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1352 const");
        }
        printf("CLOSED T10P1352 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179136: T10P135B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode, b5 step @63744) */
    if ((n) <= (63744)) {
        off = (((n) - (63736)));
        if ((paylen) != (84)) {
            return failf("T10P135B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P135BM + (off) * 11), 11) == 0))) {
            return failf("T10P135B mtab");
        }
        for (long _i987 = 0; _i987 < _T10P135BC_N; _i987++) {
            b = _T10P135BC[_i987][0]; v = _T10P135BC[_i987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179152: T10P135Q: 4x16 84B-pay single-sig quad, m-tab b20,21,76-79 + rb b13-18/tails b80-83 (raw lencode) */
    if ((n) <= (63808)) {
        off = (((n) - (63745)));
        if ((paylen) != (84)) {
            return failf("T10P135Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P135M + (m) * 6), 6) == 0))) {
            return failf("T10P135Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P135QR + (q) * 6), 6) == 0))) {
            return failf("T10P135Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P135QT + (q) * 4), 4) == 0))) {
            return failf("T10P135Q ttab");
        }
        for (long _i988 = 0; _i988 < _T10P135QC_N; _i988++) {
            b = _T10P135QC[_i988][0]; v = _T10P135QC[_i988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179176: T10R133: 16x16 84B-pay, 6B m-tab b26,27,76-79 + q=P135M verbatim b20,21,72-75 */
    if ((n) <= (64064)) {
        off = (((n) - (63809)));
        if ((paylen) != (84)) {
            return failf("T10R133 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((242) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R133 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R133M + (m) * 6), 6) == 0))) {
            return failf("T10R133 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P135M + (q) * 6), 6) == 0))) {
            return failf("T10R133 qtab");
        }
        for (long _i989 = 0; _i989 < _T10R133C_N; _i989++) {
            b = _T10R133C[_i989][0]; v = _T10R133C[_i989][1];
            if (((pay[b])) != (v)) {
                return failf("T10R133 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R133 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179196: T10P1360 singleton 80B (PB0-sig-led) */
    if ((n) == (64065)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P136S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1360 const");
        }
        printf("CLOSED T10P1360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179201: T10P1361 singleton 84B (fat PB1, sig a1000000) */
    if ((n) == (64066)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P136S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1361 const");
        }
        printf("CLOSED T10P1361 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179206: T10P136A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((64067) <= (n) && (n) <= (64082)) {
        off = (((n) - (64067)));
        if ((paylen) != (84)) {
            return failf("T10P136A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P136AM + (off) * 7), 7) == 0))) {
            return failf("T10P136A mtab");
        }
        for (long _i990 = 0; _i990 < _T10P136AC_N; _i990++) {
            b = _T10P136AC[_i990][0]; v = _T10P136AC[_i990][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179221: T10P1362 singleton 84B (extra, sig a1000000) */
    if ((n) == (64083)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P136S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1362 const");
        }
        printf("CLOSED T10P1362 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179226: T10P136B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((64084) <= (n) && (n) <= (64092)) {
        off = (((n) - (64084)));
        if ((paylen) != (84)) {
            return failf("T10P136B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P136BM + (off) * 11), 11) == 0))) {
            return failf("T10P136B mtab");
        }
        for (long _i991 = 0; _i991 < _T10P136BC_N; _i991++) {
            b = _T10P136BC[_i991][0]; v = _T10P136BC[_i991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179242: T10P136Q: 4x16 84B-pay multi-sig quad, m-tab b32,33,38,39,76-79 + rb7 b0,1,11,30,31,36,37/tails b80-83 (raw lencode) */
    if ((64093) <= (n) && (n) <= (64156)) {
        off = (((n) - (64093)));
        if ((paylen) != (84)) {
            return failf("T10P136Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P136M + (m) * 8), 8) == 0))) {
            return failf("T10P136Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P136QR + (q) * 7), 7) == 0))) {
            return failf("T10P136Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P136QT + (q) * 4), 4) == 0))) {
            return failf("T10P136Q ttab");
        }
        for (long _i992 = 0; _i992 < _T10P136QC_N; _i992++) {
            b = _T10P136QC[_i992][0]; v = _T10P136QC[_i992][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179266: T10R134: 16x16 84B-pay, 7B m-tab b44-46,76-79 + q=R134Q own-copy (P136M-verbatim 76th) b32,33,38,39,72-75 */
    if ((n) <= (64412)) {
        off = (((n) - (64157)));
        if ((paylen) != (84)) {
            return failf("T10R134 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((245) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R134 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R134M + (m) * 7), 7) == 0))) {
            return failf("T10R134 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R134Q + (q) * 8), 8) == 0))) {
            return failf("T10R134 qtab");
        }
        for (long _i993 = 0; _i993 < _T10R134C_N; _i993++) {
            b = _T10R134C[_i993][0]; v = _T10R134C[_i993][1];
            if (((pay[b])) != (v)) {
                return failf("T10R134 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R134 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179286: T10P1370 singleton 80B (PB0-sig-led) */
    if ((n) == (64413)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P137S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1370 const");
        }
        printf("CLOSED T10P1370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179291: T10P1371 singleton 84B (fat PB1, sig a7000000) */
    if ((n) == (64414)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P137S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1371 const");
        }
        printf("CLOSED T10P1371 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179296: T10P137A: 16x84B 100B-PBA, m-tab b48,49,76-79 (raw lencode) */
    if ((64415) <= (n) && (n) <= (64430)) {
        off = (((n) - (64415)));
        if ((paylen) != (84)) {
            return failf("T10P137A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P137AM + (off) * 6), 6) == 0))) {
            return failf("T10P137A mtab");
        }
        for (long _i994 = 0; _i994 < _T10P137AC_N; _i994++) {
            b = _T10P137AC[_i994][0]; v = _T10P137AC[_i994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179311: T10P1372 singleton 84B (extra, sig a6000000) */
    if ((n) == (64431)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P137S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1372 const");
        }
        printf("CLOSED T10P1372 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179316: T10P137B: 9x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((64432) <= (n) && (n) <= (64440)) {
        off = (((n) - (64432)));
        if ((paylen) != (84)) {
            return failf("T10P137B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137B lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P137BM + (off) * 11), 11) == 0))) {
            return failf("T10P137B mtab");
        }
        for (long _i995 = 0; _i995 < _T10P137BC_N; _i995++) {
            b = _T10P137BC[_i995][0]; v = _T10P137BC[_i995][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179332: T10P137Q: 4x16 84B-pay single-sig quad 0==3, m-tab b6-9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((64441) <= (n) && (n) <= (64504)) {
        off = (((n) - (64441)));
        if ((paylen) != (84)) {
            return failf("T10P137Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P137M + (m) * 8), 8) == 0))) {
            return failf("T10P137Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P137QR + (q) * 7), 7) == 0))) {
            return failf("T10P137Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P137QT + (q) * 4), 4) == 0))) {
            return failf("T10P137Q ttab");
        }
        for (long _i996 = 0; _i996 < _T10P137QC_N; _i996++) {
            b = _T10P137QC[_i996][0]; v = _T10P137QC[_i996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179356: T10R135: 16x16 84B-pay, 7B m-tab b13-15,72-75 + q=R135Q own-copy (P137M-verbatim 77th in place) b6-9,76-79 */
    if ((n) <= (64760)) {
        off = (((n) - (64505)));
        if ((paylen) != (84)) {
            return failf("T10R135 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((247) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R135 b45");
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
        if (!((memcmp(_s0, (_hg__T10R135M + (m) * 7), 7) == 0))) {
            return failf("T10R135 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R135Q + (q) * 8), 8) == 0))) {
            return failf("T10R135 qtab");
        }
        for (long _i997 = 0; _i997 < _T10R135C_N; _i997++) {
            b = _T10R135C[_i997][0]; v = _T10R135C[_i997][1];
            if (((pay[b])) != (v)) {
                return failf("T10R135 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R135 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179376: T10P1380 singleton 80B (PB0-sig-led) */
    if ((n) == (64761)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P138S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1380 const");
        }
        printf("CLOSED T10P1380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179381: T10P1381 singleton 84B (fat PB1, sig aa000000) */
    if ((n) == (64762)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P138S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1381 const");
        }
        printf("CLOSED T10P1381 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179386: T10P138A: 16x84B 100B-PBA, m-tab b20,76-79 (raw lencode) */
    if ((64763) <= (n) && (n) <= (64778)) {
        off = (((n) - (64763)));
        if ((paylen) != (84)) {
            return failf("T10P138A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P138AM + (off) * 5), 5) == 0))) {
            return failf("T10P138A mtab");
        }
        for (long _i998 = 0; _i998 < _T10P138AC_N; _i998++) {
            b = _T10P138AC[_i998][0]; v = _T10P138AC[_i998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179401: T10P138B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((64779) <= (n) && (n) <= (64788)) {
        off = (((n) - (64779)));
        if ((paylen) != (84)) {
            return failf("T10P138B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P138BM + (off) * 11), 11) == 0))) {
            return failf("T10P138B mtab");
        }
        for (long _i999 = 0; _i999 < _T10P138BC_N; _i999++) {
            b = _T10P138BC[_i999][0]; v = _T10P138BC[_i999][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179417: T10P138Q: 4x16 84B-pay single-sig quad 0==3, m-tab b11,18,19,27,76-79 + rb6 b20-25/xor26 b26=row2^03/tails b80-83 (raw lencode) */
    if ((64789) <= (n) && (n) <= (64852)) {
        off = (((n) - (64789)));
        if ((paylen) != (84)) {
            return failf("T10P138Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P138M + (m) * 8), 8) == 0))) {
            return failf("T10P138Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P138QR + (q) * 6), 6) == 0))) {
            return failf("T10P138Q rtab");
        }
        if (((pay[26])) != ((((_T10P138X26[m])) ^ ((((q) == (2)) ? (3) : (0)))))) {
            return failf("T10P138Q xtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P138QT + (q) * 4), 4) == 0))) {
            return failf("T10P138Q ttab");
        }
        for (long _i1000 = 0; _i1000 < _T10P138QC_N; _i1000++) {
            b = _T10P138QC[_i1000][0]; v = _T10P138QC[_i1000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179443: T10R136: 16x16 84B-pay, 7B m-tab b32-34,72-75 + q=R136Q own-copy (P138M-tail 78th) b20,21,25-27,76-79 */
    if ((n) <= (65108)) {
        off = (((n) - (64853)));
        if ((paylen) != (84)) {
            return failf("T10R136 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((250) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R136 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R136M + (m) * 7), 7) == 0))) {
            return failf("T10R136 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R136Q + (q) * 9), 9) == 0))) {
            return failf("T10R136 qtab");
        }
        for (long _i1001 = 0; _i1001 < _T10R136C_N; _i1001++) {
            b = _T10R136C[_i1001][0]; v = _T10R136C[_i1001][1];
            if (((pay[b])) != (v)) {
                return failf("T10R136 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R136 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179463: T10P1390 singleton 80B (PB0-sig-led) */
    if ((n) == (65109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P139S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1390 const");
        }
        printf("CLOSED T10P1390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179468: T10P1391 singleton 84B (fat PB1, sig af000000) */
    if ((n) == (65110)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P139S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1391 const");
        }
        printf("CLOSED T10P1391 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179473: T10P139A: 16x84B 100B-PBA, m-tab b32-34,38,39,76-79 (raw lencode) */
    if ((65111) <= (n) && (n) <= (65126)) {
        off = (((n) - (65111)));
        if ((paylen) != (84)) {
            return failf("T10P139A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P139AM + (off) * 9), 9) == 0))) {
            return failf("T10P139A mtab");
        }
        for (long _i1002 = 0; _i1002 < _T10P139AC_N; _i1002++) {
            b = _T10P139AC[_i1002][0]; v = _T10P139AC[_i1002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179488: T10P139B: 10x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((65127) <= (n) && (n) <= (65136)) {
        off = (((n) - (65127)));
        if ((paylen) != (84)) {
            return failf("T10P139B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139B lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[42]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P139BM + (off) * 13), 13) == 0))) {
            return failf("T10P139B mtab");
        }
        for (long _i1003 = 0; _i1003 < _T10P139BC_N; _i1003++) {
            b = _T10P139BC[_i1003][0]; v = _T10P139BC[_i1003][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179504: T10P139Q: 4x16 84B-pay single-sig quad 0==3, m-tab b44-46,76-79 + rb8 b32,33,37-42/tails b80-83 (raw lencode) */
    if ((65137) <= (n) && (n) <= (65200)) {
        off = (((n) - (65137)));
        if ((paylen) != (84)) {
            return failf("T10P139Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P139M + (m) * 7), 7) == 0))) {
            return failf("T10P139Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        if (!((memcmp(_s0, (_hg__T10P139QR + (q) * 8), 8) == 0))) {
            return failf("T10P139Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P139QT + (q) * 4), 4) == 0))) {
            return failf("T10P139Q ttab");
        }
        for (long _i1004 = 0; _i1004 < _T10P139QC_N; _i1004++) {
            b = _T10P139QC[_i1004][0]; v = _T10P139QC[_i1004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179528: T10R137: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q=R137Q own-copy (P139M-tail 79th) b34,42,43,72-75 */
    if ((n) <= (65456)) {
        off = (((n) - (65201)));
        if ((paylen) != (84)) {
            return failf("T10R137 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((253) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R137 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R137M + (m) * 8), 8) == 0))) {
            return failf("T10R137 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R137Q + (q) * 7), 7) == 0))) {
            return failf("T10R137 qtab");
        }
        for (long _i1005 = 0; _i1005 < _T10R137C_N; _i1005++) {
            b = _T10R137C[_i1005][0]; v = _T10R137C[_i1005][1];
            if (((pay[b])) != (v)) {
                return failf("T10R137 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R137 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179548: T10P1400 singleton 80B (PB0-sig-led) */
    if ((n) == (65457)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P140S0);
        if ((paylen) != (80) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1400 const");
        }
        printf("CLOSED T10P1400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179553: T10P1401 singleton 84B (fat PB1, sig fb000000) */
    if ((n) == (65458)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P140S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1401 const");
        }
        printf("CLOSED T10P1401 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179558: T10P140A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((65459) <= (n) && (n) <= (65474)) {
        off = (((n) - (65459)));
        if ((paylen) != (84)) {
            return failf("T10P140A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P140AM + (off) * 6), 6) == 0))) {
            return failf("T10P140A mtab");
        }
        for (long _i1006 = 0; _i1006 < _T10P140AC_N; _i1006++) {
            b = _T10P140AC[_i1006][0]; v = _T10P140AC[_i1006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179573: T10P1402 singleton 84B (extra, sig b9000000) */
    if ((n) == (65475)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P140S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1402 const");
        }
        printf("CLOSED T10P1402 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179578: T10P140B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((65476) <= (n) && (n) <= (65484)) {
        off = (((n) - (65476)));
        if ((paylen) != (84)) {
            return failf("T10P140B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P140BM + (off) * 11), 11) == 0))) {
            return failf("T10P140B mtab");
        }
        for (long _i1007 = 0; _i1007 < _T10P140BC_N; _i1007++) {
            b = _T10P140BC[_i1007][0]; v = _T10P140BC[_i1007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179594: T10P140Q: 4x16 84B-pay split-row quad (row3 flip @m3/N65536), m-tab b13-15,76-79 + sig5 b0,1/rb7 b6-11,49/tails b80-83 (raw lencode) */
    if ((65485) <= (n) && (n) <= (65548)) {
        off = (((n) - (65485)));
        if ((paylen) != (84)) {
            return failf("T10P140Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        k = ((((q) < (3)) ? (q) : ((((m) < (3)) ? (3) : (4)))));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P140M + (m) * 7), 7) == 0))) {
            return failf("T10P140Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        if (!((memcmp(_s0, (_hg__T10P140QS + (k) * 2), 2) == 0))) {
            return failf("T10P140Q stab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[49]));
        if (!((memcmp(_s0, (_hg__T10P140QR + (k) * 7), 7) == 0))) {
            return failf("T10P140Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P140QT + (q) * 4), 4) == 0))) {
            return failf("T10P140Q ttab");
        }
        for (long _i1008 = 0; _i1008 < _T10P140QC_N; _i1008++) {
            b = _T10P140QC[_i1008][0]; v = _T10P140QC[_i1008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179621: T10R138: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=R138Q own-copy (P140M 80th) b13,14,15,72-75 */
    if ((n) <= (65804)) {
        off = (((n) - (65549)));
        if ((paylen) != (84)) {
            return failf("T10R138 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((0) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R138 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R138M + (m) * 6), 6) == 0))) {
            return failf("T10R138 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R138Q + (q) * 7), 7) == 0))) {
            return failf("T10R138 qtab");
        }
        for (long _i1009 = 0; _i1009 < _T10R138C_N; _i1009++) {
            b = _T10R138C[_i1009][0]; v = _T10R138C[_i1009][1];
            if (((pay[b])) != (v)) {
                return failf("T10R138 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R138 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179641: T10P1410 singleton 84B (PB0-slot but 100B, sig 01000000) */
    if ((n) == (65805)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P141S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1410 const");
        }
        printf("CLOSED T10P1410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179646: T10P1411 singleton 84B (fat PB1, sig e5020000) */
    if ((n) == (65806)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P141S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1411 const");
        }
        printf("CLOSED T10P1411 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179651: T10P141A: 16x84B split-sig PBA, 9B m-tab b0,11,19,26,27,76-79 (raw lencode) */
    if ((65807) <= (n) && (n) <= (65822)) {
        off = (((n) - (65807)));
        if ((paylen) != (84)) {
            return failf("T10P141A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P141AM + (off) * 9), 9) == 0))) {
            return failf("T10P141A mtab");
        }
        for (long _i1010 = 0; _i1010 < _T10P141AC_N; _i1010++) {
            b = _T10P141AC[_i1010][0]; v = _T10P141AC[_i1010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179666: T10P1412 singleton 84B (extra, sig f3020000) */
    if ((n) == (65823)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P141S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1412 const");
        }
        printf("CLOSED T10P1412 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179671: T10P141B: 9x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((65824) <= (n) && (n) <= (65832)) {
        off = (((n) - (65824)));
        if ((paylen) != (84)) {
            return failf("T10P141B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P141BM + (off) * 13), 13) == 0))) {
            return failf("T10P141B mtab");
        }
        for (long _i1011 = 0; _i1011 < _T10P141BC_N; _i1011++) {
            b = _T10P141BC[_i1011][0]; v = _T10P141BC[_i1011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179687: T10P141Q: 4x16 84B-pay single-sig quad 0==2, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83 (raw lencode) */
    if ((65833) <= (n) && (n) <= (65896)) {
        off = (((n) - (65833)));
        if ((paylen) != (84)) {
            return failf("T10P141Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P141M + (m) * 7), 7) == 0))) {
            return failf("T10P141Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P141QR + (q) * 9), 9) == 0))) {
            return failf("T10P141Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P141QT + (q) * 4), 4) == 0))) {
            return failf("T10P141Q ttab");
        }
        for (long _i1012 = 0; _i1012 < _T10P141QC_N; _i1012++) {
            b = _T10P141QC[_i1012][0]; v = _T10P141QC[_i1012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179711: T10R139: 16x16 84B-pay, 7B m-tab b31,38,39,76-79 + q=R139Q own-copy (P141M 81st) b32,33,34,72-75 */
    if ((n) <= (66152)) {
        off = (((n) - (65897)));
        if ((paylen) != (84)) {
            return failf("T10R139 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((2) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R139 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[31]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R139M + (m) * 7), 7) == 0))) {
            return failf("T10R139 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R139Q + (q) * 7), 7) == 0))) {
            return failf("T10R139 qtab");
        }
        for (long _i1013 = 0; _i1013 < _T10R139C_N; _i1013++) {
            b = _T10R139C[_i1013][0]; v = _T10R139C[_i1013][1];
            if (((pay[b])) != (v)) {
                return failf("T10R139 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R139 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179731: T10P1420 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66153)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P142S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1420 const");
        }
        printf("CLOSED T10P1420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179736: T10P1421 singleton 84B (fat PB1, sig e3050000) */
    if ((n) == (66154)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P142S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1421 const");
        }
        printf("CLOSED T10P1421 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179741: T10P142A: 16x84B 100B-PBA, m-tab b44-47,76-79 (raw lencode) */
    if ((66155) <= (n) && (n) <= (66170)) {
        off = (((n) - (66155)));
        if ((paylen) != (84)) {
            return failf("T10P142A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P142AM + (off) * 8), 8) == 0))) {
            return failf("T10P142A mtab");
        }
        for (long _i1014 = 0; _i1014 < _T10P142AC_N; _i1014++) {
            b = _T10P142AC[_i1014][0]; v = _T10P142AC[_i1014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179756: T10P1422 singleton 84B (extra, sig f4020000) */
    if ((n) == (66171)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P142S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1422 const");
        }
        printf("CLOSED T10P1422 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179761: T10P142B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((66172) <= (n) && (n) <= (66180)) {
        off = (((n) - (66172)));
        if ((paylen) != (84)) {
            return failf("T10P142B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[48]));
        _s0[7] = (uint8_t)((pay[49]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P142BM + (off) * 12), 12) == 0))) {
            return failf("T10P142B mtab");
        }
        for (long _i1015 = 0; _i1015 < _T10P142BC_N; _i1015++) {
            b = _T10P142BC[_i1015][0]; v = _T10P142BC[_i1015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179777: T10P142Q: 4x16 84B-pay single-sig quad 2==3, m-tab b48-50,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((66181) <= (n) && (n) <= (66244)) {
        off = (((n) - (66181)));
        if ((paylen) != (84)) {
            return failf("T10P142Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P142M + (m) * 7), 7) == 0))) {
            return failf("T10P142Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P142QR + (q) * 8), 8) == 0))) {
            return failf("T10P142Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P142QT + (q) * 4), 4) == 0))) {
            return failf("T10P142Q ttab");
        }
        for (long _i1016 = 0; _i1016 < _T10P142QC_N; _i1016++) {
            b = _T10P142QC[_i1016][0]; v = _T10P142QC[_i1016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179801: T10R140: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R140Q own-copy (P142M 82nd) b48,49,50,72-75 */
    if ((n) <= (66500)) {
        off = (((n) - (66245)));
        if ((paylen) != (84)) {
            return failf("T10R140 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((5) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R140 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R140M + (m) * 6), 6) == 0))) {
            return failf("T10R140 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R140Q + (q) * 7), 7) == 0))) {
            return failf("T10R140 qtab");
        }
        for (long _i1017 = 0; _i1017 < _T10R140C_N; _i1017++) {
            b = _T10R140C[_i1017][0]; v = _T10R140C[_i1017][1];
            if (((pay[b])) != (v)) {
                return failf("T10R140 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R140 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179821: T10P1430 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66501)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P143S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1430 const");
        }
        printf("CLOSED T10P1430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179826: T10P1431 singleton 84B (fat PB1, sig d0050000) */
    if ((n) == (66502)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P143S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1431 const");
        }
        printf("CLOSED T10P1431 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179831: T10P143A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((66503) <= (n) && (n) <= (66518)) {
        off = (((n) - (66503)));
        if ((paylen) != (84)) {
            return failf("T10P143A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P143AM + (off) * 7), 7) == 0))) {
            return failf("T10P143A mtab");
        }
        for (long _i1018 = 0; _i1018 < _T10P143AC_N; _i1018++) {
            b = _T10P143AC[_i1018][0]; v = _T10P143AC[_i1018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179846: T10P1432 singleton 84B (extra, sig eb020000) */
    if ((n) == (66519)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P143S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1432 const");
        }
        printf("CLOSED T10P1432 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179851: T10P143B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((66520) <= (n) && (n) <= (66528)) {
        off = (((n) - (66520)));
        if ((paylen) != (84)) {
            return failf("T10P143B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P143BM + (off) * 11), 11) == 0))) {
            return failf("T10P143B mtab");
        }
        for (long _i1019 = 0; _i1019 < _T10P143BC_N; _i1019++) {
            b = _T10P143BC[_i1019][0]; v = _T10P143BC[_i1019][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179867: T10P143Q: 4x16 84B-pay single-sig quad 2==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((66529) <= (n) && (n) <= (66592)) {
        off = (((n) - (66529)));
        if ((paylen) != (84)) {
            return failf("T10P143Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P143M + (m) * 7), 7) == 0))) {
            return failf("T10P143Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P143QR + (q) * 7), 7) == 0))) {
            return failf("T10P143Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P143QT + (q) * 4), 4) == 0))) {
            return failf("T10P143Q ttab");
        }
        for (long _i1020 = 0; _i1020 < _T10P143QC_N; _i1020++) {
            b = _T10P143QC[_i1020][0]; v = _T10P143QC[_i1020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179891: T10R141: 16x16 84B-pay, 7B m-tab b19,26,27,76-79 + q=R141Q own-copy (P143M 83rd) b20,21,22,72-75 */
    if ((n) <= (66848)) {
        off = (((n) - (66593)));
        if ((paylen) != (84)) {
            return failf("T10R141 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((8) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R141 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R141M + (m) * 7), 7) == 0))) {
            return failf("T10R141 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R141Q + (q) * 7), 7) == 0))) {
            return failf("T10R141 qtab");
        }
        for (long _i1021 = 0; _i1021 < _T10R141C_N; _i1021++) {
            b = _T10R141C[_i1021][0]; v = _T10R141C[_i1021][1];
            if (((pay[b])) != (v)) {
                return failf("T10R141 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R141 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179911: T10P1440 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66849)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P144S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1440 const");
        }
        printf("CLOSED T10P1440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179916: T10P1441 singleton 84B (fat PB1, sig f5020000) */
    if ((n) == (66850)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P144S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1441 const");
        }
        printf("CLOSED T10P1441 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179921: T10P144A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((66851) <= (n) && (n) <= (66866)) {
        off = (((n) - (66851)));
        if ((paylen) != (84)) {
            return failf("T10P144A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P144AM + (off) * 7), 7) == 0))) {
            return failf("T10P144A mtab");
        }
        for (long _i1022 = 0; _i1022 < _T10P144AC_N; _i1022++) {
            b = _T10P144AC[_i1022][0]; v = _T10P144AC[_i1022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179936: T10P144B: 10x84B 100B-PBB alternating f5/7a, 18B m-tab b0,1,11,29-39,80-83 (raw lencode) */
    if ((66867) <= (n) && (n) <= (66876)) {
        off = (((n) - (66867)));
        if ((paylen) != (84)) {
            return failf("T10P144B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[33]));
        _s0[8] = (uint8_t)((pay[34]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[36]));
        _s0[11] = (uint8_t)((pay[37]));
        _s0[12] = (uint8_t)((pay[38]));
        _s0[13] = (uint8_t)((pay[39]));
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P144BM + (off) * 18), 18) == 0))) {
            return failf("T10P144B mtab");
        }
        for (long _i1023 = 0; _i1023 < _T10P144BC_N; _i1023++) {
            b = _T10P144BC[_i1023][0]; v = _T10P144BC[_i1023][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179953: T10P144Q: 4x16 84B-pay multi-sig quad 0==2==3, m-tab b32,33,38,39,76-79 + rb6 b0,1,11,30,36,37/tails b80-83 (raw lencode) */
    if ((66877) <= (n) && (n) <= (66940)) {
        off = (((n) - (66877)));
        if ((paylen) != (84)) {
            return failf("T10P144Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P144M + (m) * 8), 8) == 0))) {
            return failf("T10P144Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P144QR + (q) * 6), 6) == 0))) {
            return failf("T10P144Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P144QT + (q) * 4), 4) == 0))) {
            return failf("T10P144Q ttab");
        }
        for (long _i1024 = 0; _i1024 < _T10P144QC_N; _i1024++) {
            b = _T10P144QC[_i1024][0]; v = _T10P144QC[_i1024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179977: T10R142: 16x16 84B-pay, 7B m-tab b44,45,46,76-79 + q=R142Q own-copy (P144M 84th) b32,33,38,39,72-75 */
    if ((n) <= (67196)) {
        off = (((n) - (66941)));
        if ((paylen) != (84)) {
            return failf("T10R142 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((10) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R142 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R142M + (m) * 7), 7) == 0))) {
            return failf("T10R142 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R142Q + (q) * 8), 8) == 0))) {
            return failf("T10R142 qtab");
        }
        for (long _i1025 = 0; _i1025 < _T10R142C_N; _i1025++) {
            b = _T10R142C[_i1025][0]; v = _T10R142C[_i1025][1];
            if (((pay[b])) != (v)) {
                return failf("T10R142 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R142 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179997: T10P1450 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (67197)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P145S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1450 const");
        }
        printf("CLOSED T10P1450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180002: T10P1451 singleton 84B (fat PB1, sig e3020000) */
    if ((n) == (67198)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P145S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1451 const");
        }
        printf("CLOSED T10P1451 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180007: T10P145A: 16x84B 100B-PBA, m-tab b48-50,76-79, b5 step @67200 (raw lencode) */
    if ((67199) <= (n) && (n) <= (67214)) {
        off = (((n) - (67199)));
        if ((paylen) != (84)) {
            return failf("T10P145A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P145AM + (off) * 7), 7) == 0))) {
            return failf("T10P145A mtab");
        }
        for (long _i1026 = 0; _i1026 < _T10P145AC_N; _i1026++) {
            b = _T10P145AC[_i1026][0]; v = _T10P145AC[_i1026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180022: T10P1452 singleton 84B (extra #1, sig b7030000) */
    if ((n) == (67215)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P145S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1452 const");
        }
        printf("CLOSED T10P1452 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180027: T10P1453 singleton 84B (extra #2, sig b7020000) */
    if ((n) == (67216)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P145S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1453 const");
        }
        printf("CLOSED T10P1453 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T180032: T10P145B: 8x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((67217) <= (n) && (n) <= (67224)) {
        off = (((n) - (67217)));
        if ((paylen) != (84)) {
            return failf("T10P145B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145B lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P145BM + (off) * 11), 11) == 0))) {
            return failf("T10P145B mtab");
        }
        for (long _i1027 = 0; _i1027 < _T10P145BC_N; _i1027++) {
            b = _T10P145BC[_i1027][0]; v = _T10P145BC[_i1027][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180048: T10P145Q: 4x16 84B-pay single-sig quad 2==3, m-tab b6,7,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((67225) <= (n) && (n) <= (67288)) {
        off = (((n) - (67225)));
        if ((paylen) != (84)) {
            return failf("T10P145Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P145M + (m) * 6), 6) == 0))) {
            return failf("T10P145Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P145QR + (q) * 7), 7) == 0))) {
            return failf("T10P145Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P145QT + (q) * 4), 4) == 0))) {
            return failf("T10P145Q ttab");
        }
        for (long _i1028 = 0; _i1028 < _T10P145QC_N; _i1028++) {
            b = _T10P145QC[_i1028][0]; v = _T10P145QC[_i1028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180072: T10R143: 16x16 84B-pay, 7B m-tab b13,14,15,72-75 + q=R143Q own-copy (P145M 85th in place) b6,7,76-79 */
    if ((n) <= (67544)) {
        off = (((n) - (67289)));
        if ((paylen) != (84)) {
            return failf("T10R143 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((13) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R143 b45");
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
        if (!((memcmp(_s0, (_hg__T10R143M + (m) * 7), 7) == 0))) {
            return failf("T10R143 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R143Q + (q) * 6), 6) == 0))) {
            return failf("T10R143 qtab");
        }
        for (long _i1029 = 0; _i1029 < _T10R143C_N; _i1029++) {
            b = _T10R143C[_i1029][0]; v = _T10R143C[_i1029][1];
            if (((pay[b])) != (v)) {
                return failf("T10R143 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R143 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180092: T10P1460 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (67545)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P146S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1460 const");
        }
        printf("CLOSED T10P1460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180097: T10P1461 singleton 84B (fat PB1, sig 33030000) */
    if ((n) == (67546)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P146S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1461 const");
        }
        printf("CLOSED T10P1461 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180102: T10P146A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((67547) <= (n) && (n) <= (67562)) {
        off = (((n) - (67547)));
        if ((paylen) != (84)) {
            return failf("T10P146A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P146AM + (off) * 6), 6) == 0))) {
            return failf("T10P146A mtab");
        }
        for (long _i1030 = 0; _i1030 < _T10P146AC_N; _i1030++) {
            b = _T10P146AC[_i1030][0]; v = _T10P146AC[_i1030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180117: T10P1462 singleton 84B (extra, sig 33030000 =PB1) */
    if ((n) == (67563)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P146S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1462 const");
        }
        printf("CLOSED T10P1462 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180122: T10P146B: 9x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((67564) <= (n) && (n) <= (67572)) {
        off = (((n) - (67564)));
        if ((paylen) != (84)) {
            return failf("T10P146B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P146BM + (off) * 11), 11) == 0))) {
            return failf("T10P146B mtab");
        }
        for (long _i1031 = 0; _i1031 < _T10P146BC_N; _i1031++) {
            b = _T10P146BC[_i1031][0]; v = _T10P146BC[_i1031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180138: T10P146Q: 4x16 84B-pay single-sig quad R-all-distinct, m-tab b18,19,26,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((67573) <= (n) && (n) <= (67636)) {
        off = (((n) - (67573)));
        if ((paylen) != (84)) {
            return failf("T10P146Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P146M + (m) * 8), 8) == 0))) {
            return failf("T10P146Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P146QR + (q) * 6), 6) == 0))) {
            return failf("T10P146Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P146QT + (q) * 4), 4) == 0))) {
            return failf("T10P146Q ttab");
        }
        for (long _i1032 = 0; _i1032 < _T10P146QC_N; _i1032++) {
            b = _T10P146QC[_i1032][0]; v = _T10P146QC[_i1032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180162: T10R144: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 + q=R144Q own-copy (P146M tails 86th) b20,25,26,27,76-79 */
    if ((n) <= (67892)) {
        off = (((n) - (67637)));
        if ((paylen) != (84)) {
            return failf("T10R144 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((16) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R144 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R144M + (m) * 7), 7) == 0))) {
            return failf("T10R144 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R144Q + (q) * 8), 8) == 0))) {
            return failf("T10R144 qtab");
        }
        for (long _i1033 = 0; _i1033 < _T10R144C_N; _i1033++) {
            b = _T10R144C[_i1033][0]; v = _T10R144C[_i1033][1];
            if (((pay[b])) != (v)) {
                return failf("T10R144 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R144 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180182: T10P1470 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (67893)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P147S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1470 const");
        }
        printf("CLOSED T10P1470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180187: T10P1471 singleton 84B (fat PB1, sig 2f030000) */
    if ((n) == (67894)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P147S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1471 const");
        }
        printf("CLOSED T10P1471 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180192: T10P147A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode) */
    if ((67895) <= (n) && (n) <= (67910)) {
        off = (((n) - (67895)));
        if ((paylen) != (84)) {
            return failf("T10P147A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P147AM + (off) * 8), 8) == 0))) {
            return failf("T10P147A mtab");
        }
        for (long _i1034 = 0; _i1034 < _T10P147AC_N; _i1034++) {
            b = _T10P147AC[_i1034][0]; v = _T10P147AC[_i1034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180207: T10P1472 singleton 84B (extra, sig 5a060000 NEW) */
    if ((n) == (67911)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P147S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1472 const");
        }
        printf("CLOSED T10P1472 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180212: T10P147B: 9x84B 100B-PBB, 13B m-tab b29,30,31,37-42,80-83 (raw lencode) */
    if ((67912) <= (n) && (n) <= (67920)) {
        off = (((n) - (67912)));
        if ((paylen) != (84)) {
            return failf("T10P147B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147B lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        _s0[8] = (uint8_t)((pay[42]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P147BM + (off) * 13), 13) == 0))) {
            return failf("T10P147B mtab");
        }
        for (long _i1035 = 0; _i1035 < _T10P147BC_N; _i1035++) {
            b = _T10P147BC[_i1035][0]; v = _T10P147BC[_i1035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180228: T10P147Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b44-47,76-79 + rb7 b32,33,37-41/tails b80-83 (raw lencode) */
    if ((67921) <= (n) && (n) <= (67984)) {
        off = (((n) - (67921)));
        if ((paylen) != (84)) {
            return failf("T10P147Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P147M + (m) * 8), 8) == 0))) {
            return failf("T10P147Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P147QR + (q) * 7), 7) == 0))) {
            return failf("T10P147Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P147QT + (q) * 4), 4) == 0))) {
            return failf("T10P147Q ttab");
        }
        for (long _i1036 = 0; _i1036 < _T10P147QC_N; _i1036++) {
            b = _T10P147QC[_i1036][0]; v = _T10P147QC[_i1036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180252: T10R145: 16x16 84B-pay, 9B m-tab b44,45,46,50,51,76-79 + q=R145Q own-copy (P147M tails 87th) b34,35,42,43,72-75 */
    if ((n) <= (68240)) {
        off = (((n) - (67985)));
        if ((paylen) != (84)) {
            return failf("T10R145 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((19) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R145 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R145M + (m) * 9), 9) == 0))) {
            return failf("T10R145 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R145Q + (q) * 8), 8) == 0))) {
            return failf("T10R145 qtab");
        }
        for (long _i1037 = 0; _i1037 < _T10R145C_N; _i1037++) {
            b = _T10R145C[_i1037][0]; v = _T10R145C[_i1037][1];
            if (((pay[b])) != (v)) {
                return failf("T10R145 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R145 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180272: T10P1480 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68241)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P148S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1480 const");
        }
        printf("CLOSED T10P1480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180277: T10P1481 singleton 84B (fat PB1, sig ca040000) */
    if ((n) == (68242)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P148S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1481 const");
        }
        printf("CLOSED T10P1481 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180282: T10P148A: 16x84B 100B-PBA, m-tab b6,7,9,76-79 (raw lencode) */
    if ((68243) <= (n) && (n) <= (68258)) {
        off = (((n) - (68243)));
        if ((paylen) != (84)) {
            return failf("T10P148A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P148AM + (off) * 7), 7) == 0))) {
            return failf("T10P148A mtab");
        }
        for (long _i1038 = 0; _i1038 < _T10P148AC_N; _i1038++) {
            b = _T10P148AC[_i1038][0]; v = _T10P148AC[_i1038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180297: T10P1482 singleton 84B (extra, sig 6f030000 NEW) */
    if ((n) == (68259)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P148S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1482 const");
        }
        printf("CLOSED T10P1482 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180302: T10P148B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((68260) <= (n) && (n) <= (68268)) {
        off = (((n) - (68260)));
        if ((paylen) != (84)) {
            return failf("T10P148B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P148BM + (off) * 11), 11) == 0))) {
            return failf("T10P148B mtab");
        }
        for (long _i1039 = 0; _i1039 < _T10P148BC_N; _i1039++) {
            b = _T10P148BC[_i1039][0]; v = _T10P148BC[_i1039][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180318: T10P148Q: 4x16 84B-pay alternating multi-sig quad 0==2+1==3, m-tab b13-15,76-79 + rb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((68269) <= (n) && (n) <= (68332)) {
        off = (((n) - (68269)));
        if ((paylen) != (84)) {
            return failf("T10P148Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P148M + (m) * 7), 7) == 0))) {
            return failf("T10P148Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P148QR + (q) * 7), 7) == 0))) {
            return failf("T10P148Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P148QT + (q) * 4), 4) == 0))) {
            return failf("T10P148Q ttab");
        }
        for (long _i1040 = 0; _i1040 < _T10P148QC_N; _i1040++) {
            b = _T10P148QC[_i1040][0]; v = _T10P148QC[_i1040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180342: T10R146: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=R146Q own-copy (P148M heads in place 88th) b13,14,15,72-75 */
    if ((n) <= (68588)) {
        off = (((n) - (68333)));
        if ((paylen) != (84)) {
            return failf("T10R146 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((21) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R146 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R146M + (m) * 6), 6) == 0))) {
            return failf("T10R146 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R146Q + (q) * 7), 7) == 0))) {
            return failf("T10R146 qtab");
        }
        for (long _i1041 = 0; _i1041 < _T10R146C_N; _i1041++) {
            b = _T10R146C[_i1041][0]; v = _T10R146C[_i1041][1];
            if (((pay[b])) != (v)) {
                return failf("T10R146 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R146 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180362: T10P1490 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68589)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P149S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1490 const");
        }
        printf("CLOSED T10P1490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180367: T10P1491 singleton 84B (fat PB1, sig 69030000) */
    if ((n) == (68590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P149S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1491 const");
        }
        printf("CLOSED T10P1491 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180372: T10P149A: 16x84B 100B-PBA, m-tab b19,26,27,76-79 (raw lencode) */
    if ((68591) <= (n) && (n) <= (68606)) {
        off = (((n) - (68591)));
        if ((paylen) != (84)) {
            return failf("T10P149A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149A lencode");
        }
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P149AM + (off) * 7), 7) == 0))) {
            return failf("T10P149A mtab");
        }
        for (long _i1042 = 0; _i1042 < _T10P149AC_N; _i1042++) {
            b = _T10P149AC[_i1042][0]; v = _T10P149AC[_i1042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180387: T10P149B: 10x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((68607) <= (n) && (n) <= (68616)) {
        off = (((n) - (68607)));
        if ((paylen) != (84)) {
            return failf("T10P149B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[29]));
        _s0[8] = (uint8_t)((pay[30]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P149BM + (off) * 13), 13) == 0))) {
            return failf("T10P149B mtab");
        }
        for (long _i1043 = 0; _i1043 < _T10P149BC_N; _i1043++) {
            b = _T10P149BC[_i1043][0]; v = _T10P149BC[_i1043][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180403: T10P149Q: 4x16 84B-pay single-sig quad rows1==2==3, m-tab b32-34,76-79 + rb8 b11,19,25-30/tails b80-83 (raw lencode) */
    if ((68617) <= (n) && (n) <= (68680)) {
        off = (((n) - (68617)));
        if ((paylen) != (84)) {
            return failf("T10P149Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P149M + (m) * 7), 7) == 0))) {
            return failf("T10P149Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P149QR + (q) * 8), 8) == 0))) {
            return failf("T10P149Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P149QT + (q) * 4), 4) == 0))) {
            return failf("T10P149Q ttab");
        }
        for (long _i1044 = 0; _i1044 < _T10P149QC_N; _i1044++) {
            b = _T10P149QC[_i1044][0]; v = _T10P149QC[_i1044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180427: T10R147: 16x16 84B-pay, 8B m-tab b21,31,38,39,76-79 + q=R147Q own-copy (P149M heads in place 89th) b32,33,34,72-75 */
    if ((n) <= (68936)) {
        off = (((n) - (68681)));
        if ((paylen) != (84)) {
            return failf("T10R147 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((24) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R147 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R147M + (m) * 8), 8) == 0))) {
            return failf("T10R147 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R147Q + (q) * 7), 7) == 0))) {
            return failf("T10R147 qtab");
        }
        for (long _i1045 = 0; _i1045 < _T10R147C_N; _i1045++) {
            b = _T10R147C[_i1045][0]; v = _T10R147C[_i1045][1];
            if (((pay[b])) != (v)) {
                return failf("T10R147 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R147 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180447: T10P1500 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68937)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P150S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1500 const");
        }
        printf("CLOSED T10P1500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180452: T10P1501 singleton 84B (fat PB1, sig d5060000) */
    if ((n) == (68938)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P150S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1501 const");
        }
        printf("CLOSED T10P1501 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180457: T10P150A: 16x84B 100B-PBA, m-tab b44,45,76-79 (raw lencode) */
    if ((68939) <= (n) && (n) <= (68954)) {
        off = (((n) - (68939)));
        if ((paylen) != (84)) {
            return failf("T10P150A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P150AM + (off) * 6), 6) == 0))) {
            return failf("T10P150A mtab");
        }
        for (long _i1046 = 0; _i1046 < _T10P150AC_N; _i1046++) {
            b = _T10P150AC[_i1046][0]; v = _T10P150AC[_i1046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180472: T10P1502 singleton 84B (extra, sig 63030000 NEW) */
    if ((n) == (68955)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P150S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1502 const");
        }
        printf("CLOSED T10P1502 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180477: T10P150B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((68956) <= (n) && (n) <= (68964)) {
        off = (((n) - (68956)));
        if ((paylen) != (84)) {
            return failf("T10P150B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[48]));
        _s0[7] = (uint8_t)((pay[49]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P150BM + (off) * 12), 12) == 0))) {
            return failf("T10P150B mtab");
        }
        for (long _i1047 = 0; _i1047 < _T10P150BC_N; _i1047++) {
            b = _T10P150BC[_i1047][0]; v = _T10P150BC[_i1047][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180493: T10P150Q: 4x16 84B-pay single-sig quad rows2==3, m-tab b48-50,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((68965) <= (n) && (n) <= (69028)) {
        off = (((n) - (68965)));
        if ((paylen) != (84)) {
            return failf("T10P150Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P150M + (m) * 7), 7) == 0))) {
            return failf("T10P150Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P150QR + (q) * 8), 8) == 0))) {
            return failf("T10P150Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P150QT + (q) * 4), 4) == 0))) {
            return failf("T10P150Q ttab");
        }
        for (long _i1048 = 0; _i1048 < _T10P150QC_N; _i1048++) {
            b = _T10P150QC[_i1048][0]; v = _T10P150QC[_i1048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180517: T10R148: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R148Q own-copy (P150M heads in place 90th) b48,49,50,72-75 */
    if ((n) <= (69284)) {
        off = (((n) - (69029)));
        if ((paylen) != (84)) {
            return failf("T10R148 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((27) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R148 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R148M + (m) * 6), 6) == 0))) {
            return failf("T10R148 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R148Q + (q) * 7), 7) == 0))) {
            return failf("T10R148 qtab");
        }
        for (long _i1049 = 0; _i1049 < _T10R148C_N; _i1049++) {
            b = _T10R148C[_i1049][0]; v = _T10R148C[_i1049][1];
            if (((pay[b])) != (v)) {
                return failf("T10R148 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R148 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180537: T10P1510 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69285)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P151S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1510 const");
        }
        printf("CLOSED T10P1510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
