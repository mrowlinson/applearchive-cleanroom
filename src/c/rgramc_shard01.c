/* rgramc_shard01.c -- generated verify shard 1/19 (rgram_gen.py; tier bodies verbatim). */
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
    /* T168544: T10R15: 16x16 m-tab b36,37,60-63 + q=PGM b33,34,68-71 */
    if ((n) <= (22652)) {
        off = (((n) - (22397)));
        if ((paylen) != (72)) {
            return failf("T10R15 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R15 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((174) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R15 b5");
        }
        { uint8_t _b581[6];
        _b581[0] = (uint8_t)((pay[36]));
        _b581[1] = (uint8_t)((pay[37]));
        _b581[2] = (uint8_t)((pay[60]));
        _b581[3] = (uint8_t)((pay[61]));
        _b581[4] = (uint8_t)((pay[62]));
        _b581[5] = (uint8_t)((pay[63]));
        hex_of(_b581, 6, _s0); }
        strcpy(_s1, _T10R15M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R15 mtab");
        }
        { uint8_t _b582[6];
        _b582[0] = (uint8_t)((pay[33]));
        _b582[1] = (uint8_t)((pay[34]));
        _b582[2] = (uint8_t)((pay[68]));
        _b582[3] = (uint8_t)((pay[69]));
        _b582[4] = (uint8_t)((pay[70]));
        _b582[5] = (uint8_t)((pay[71]));
        hex_of(_b582, 6, _s0); }
        strcpy(_s1, _T10PGM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R15 qtab");
        }
        for (long _i583 = 0; _i583 < _T10R15C_N; _i583++) {
            b = _T10R15C[_i583][0]; v = _T10R15C[_i583][1];
            if (((pay[b])) != (v)) {
                return failf("T10R15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168566: T10PH0: singleton P-head row b2=0e */
    if ((n) <= (22653)) {
        if ((paylen) != (72)) {
            return failf("T10PH0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PH0 lencode");
        }
        for (long _i584 = 0; _i584 < _T10PH0C_N; _i584++) {
            b = _T10PH0C[_i584][0]; v = _T10PH0C[_i584][1];
            if (((pay[b])) != (v)) {
                return failf("T10PH0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PH0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168577: T10PH1: singleton P-head row b2=08 */
    if ((n) <= (22654)) {
        if ((paylen) != (72)) {
            return failf("T10PH1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PH1 lencode");
        }
        for (long _i585 = 0; _i585 < _T10PH1C_N; _i585++) {
            b = _T10PH1C[_i585][0]; v = _T10PH1C[_i585][1];
            if (((pay[b])) != (v)) {
                return failf("T10PH1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PH1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168588: T10PHA: 16-row tab b5,25,46,47,64-67 */
    if ((n) <= (22670)) {
        off = (((n) - (22655)));
        if ((paylen) != (72)) {
            return failf("T10PHA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PHA lencode");
        }
        { uint8_t _b586[8];
        _b586[0] = (uint8_t)((pay[5]));
        _b586[1] = (uint8_t)((pay[25]));
        _b586[2] = (uint8_t)((pay[46]));
        _b586[3] = (uint8_t)((pay[47]));
        _b586[4] = (uint8_t)((pay[64]));
        _b586[5] = (uint8_t)((pay[65]));
        _b586[6] = (uint8_t)((pay[66]));
        _b586[7] = (uint8_t)((pay[67]));
        hex_of(_b586, 8, _s0); }
        strcpy(_s1, _T10PHA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PHA tab");
        }
        for (long _i587 = 0; _i587 < _T10PHAC_N; _i587++) {
            b = _T10PHAC[_i587][0]; v = _T10PHAC[_i587][1];
            if (((pay[b])) != (v)) {
                return failf("T10PHA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PHA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168603: T10PHB: 10-row tab b2,15,45-47,68-71 */
    if ((n) <= (22680)) {
        off = (((n) - (22671)));
        if ((paylen) != (72)) {
            return failf("T10PHB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PHB lencode");
        }
        { uint8_t _b588[9];
        _b588[0] = (uint8_t)((pay[2]));
        _b588[1] = (uint8_t)((pay[15]));
        _b588[2] = (uint8_t)((pay[45]));
        _b588[3] = (uint8_t)((pay[46]));
        _b588[4] = (uint8_t)((pay[47]));
        _b588[5] = (uint8_t)((pay[68]));
        _b588[6] = (uint8_t)((pay[69]));
        _b588[7] = (uint8_t)((pay[70]));
        _b588[8] = (uint8_t)((pay[71]));
        hex_of(_b588, 9, _s0); }
        strcpy(_s1, _T10PHB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PHB tab");
        }
        for (long _i589 = 0; _i589 < _T10PHBC_N; _i589++) {
            b = _T10PHBC[_i589][0]; v = _T10PHBC[_i589][1];
            if (((pay[b])) != (v)) {
                return failf("T10PHB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PHB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168619: T10PHQ: 4x16 m-tab b5-7,64-67 + q b2,3,15,45-47,68-71 */
    if ((n) <= (22744)) {
        off = (((n) - (22681)));
        if ((paylen) != (72)) {
            return failf("T10PHQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PHQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b590[7];
        _b590[0] = (uint8_t)((pay[5]));
        _b590[1] = (uint8_t)((pay[6]));
        _b590[2] = (uint8_t)((pay[7]));
        _b590[3] = (uint8_t)((pay[64]));
        _b590[4] = (uint8_t)((pay[65]));
        _b590[5] = (uint8_t)((pay[66]));
        _b590[6] = (uint8_t)((pay[67]));
        hex_of(_b590, 7, _s0); }
        strcpy(_s1, _T10PHM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PHQ mtab");
        }
        { uint8_t _b591[10];
        _b591[0] = (uint8_t)((pay[2]));
        _b591[1] = (uint8_t)((pay[3]));
        _b591[2] = (uint8_t)((pay[15]));
        _b591[3] = (uint8_t)((pay[45]));
        _b591[4] = (uint8_t)((pay[46]));
        _b591[5] = (uint8_t)((pay[47]));
        _b591[6] = (uint8_t)((pay[68]));
        _b591[7] = (uint8_t)((pay[69]));
        _b591[8] = (uint8_t)((pay[70]));
        _b591[9] = (uint8_t)((pay[71]));
        hex_of(_b591, 10, _s0); }
        strcpy(_s1, _T10PHQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PHQ qtab");
        }
        for (long _i592 = 0; _i592 < _T10PHQC_N; _i592++) {
            b = _T10PHQC[_i592][0]; v = _T10PHQC[_i592][1];
            if (((pay[b])) != (v)) {
                return failf("T10PHQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PHQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168640: T10R16: 16x16 76B-pay, m-tab b9,14,15,68-71 + q=PHM[1:] */
    if ((n) <= (23000)) {
        off = (((n) - (22745)));
        if ((paylen) != (76)) {
            return failf("T10R16 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R16 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((_T10R16B5[q])) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R16 b5");
        }
        { uint8_t _b593[7];
        _b593[0] = (uint8_t)((pay[9]));
        _b593[1] = (uint8_t)((pay[14]));
        _b593[2] = (uint8_t)((pay[15]));
        _b593[3] = (uint8_t)((pay[68]));
        _b593[4] = (uint8_t)((pay[69]));
        _b593[5] = (uint8_t)((pay[70]));
        _b593[6] = (uint8_t)((pay[71]));
        hex_of(_b593, 7, _s0); }
        strcpy(_s1, _T10R16M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R16 mtab");
        }
        { uint8_t _b594[6];
        _b594[0] = (uint8_t)((pay[6]));
        _b594[1] = (uint8_t)((pay[7]));
        _b594[2] = (uint8_t)((pay[64]));
        _b594[3] = (uint8_t)((pay[65]));
        _b594[4] = (uint8_t)((pay[66]));
        _b594[5] = (uint8_t)((pay[67]));
        hex_of(_b594, 6, _s0); }
        strcpy(_s1, ((_T10PHM[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R16 qtab");
        }
        for (long _i595 = 0; _i595 < _T10R16C_N; _i595++) {
            b = _T10R16C[_i595][0]; v = _T10R16C[_i595][1];
            if (((pay[b])) != (v)) {
                return failf("T10R16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168662: T10PI0: singleton P-head row b2=2b */
    if ((n) <= (23001)) {
        if ((paylen) != (72)) {
            return failf("T10PI0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PI0 lencode");
        }
        for (long _i596 = 0; _i596 < _T10PI0C_N; _i596++) {
            b = _T10PI0C[_i596][0]; v = _T10PI0C[_i596][1];
            if (((pay[b])) != (v)) {
                return failf("T10PI0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PI0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168673: T10PI1: singleton P-head row b0=bc */
    if ((n) <= (23002)) {
        if ((paylen) != (72)) {
            return failf("T10PI1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PI1 lencode");
        }
        for (long _i597 = 0; _i597 < _T10PI1C_N; _i597++) {
            b = _T10PI1C[_i597][0]; v = _T10PI1C[_i597][1];
            if (((pay[b])) != (v)) {
                return failf("T10PI1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PI1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168684: T10PIA: 16-row 76B tab b20,21,72-75 */
    if ((n) <= (23018)) {
        off = (((n) - (23003)));
        if ((paylen) != (76)) {
            return failf("T10PIA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PIA lencode");
        }
        { uint8_t _b598[6];
        _b598[0] = (uint8_t)((pay[20]));
        _b598[1] = (uint8_t)((pay[21]));
        _b598[2] = (uint8_t)((pay[72]));
        _b598[3] = (uint8_t)((pay[73]));
        _b598[4] = (uint8_t)((pay[74]));
        _b598[5] = (uint8_t)((pay[75]));
        hex_of(_b598, 6, _s0); }
        strcpy(_s1, _T10PIA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PIA tab");
        }
        for (long _i599 = 0; _i599 < _T10PIAC_N; _i599++) {
            b = _T10PIAC[_i599][0]; v = _T10PIAC[_i599][1];
            if (((pay[b])) != (v)) {
                return failf("T10PIA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PIA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168699: T10PIB: 10-row tab b16-20,68-71 */
    if ((n) <= (23028)) {
        off = (((n) - (23019)));
        if ((paylen) != (72)) {
            return failf("T10PIB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PIB lencode");
        }
        { uint8_t _b600[9];
        _b600[0] = (uint8_t)((pay[16]));
        _b600[1] = (uint8_t)((pay[17]));
        _b600[2] = (uint8_t)((pay[18]));
        _b600[3] = (uint8_t)((pay[19]));
        _b600[4] = (uint8_t)((pay[20]));
        _b600[5] = (uint8_t)((pay[68]));
        _b600[6] = (uint8_t)((pay[69]));
        _b600[7] = (uint8_t)((pay[70]));
        _b600[8] = (uint8_t)((pay[71]));
        hex_of(_b600, 9, _s0); }
        strcpy(_s1, _T10PIB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PIB tab");
        }
        for (long _i601 = 0; _i601 < _T10PIBC_N; _i601++) {
            b = _T10PIBC[_i601][0]; v = _T10PIBC[_i601][1];
            if (((pay[b])) != (v)) {
                return failf("T10PIB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PIB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168715: T10PIQ: 4x16 m-tab b21,22,56-59 + q b2,3,13-15,68-71 */
    if ((n) <= (23092)) {
        off = (((n) - (23029)));
        if ((paylen) != (72)) {
            return failf("T10PIQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PIQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((179) + ((off) >= (11))))) {
            return failf("T10PIQ b5");
        }
        if (((pay[20])) != ((((_T10PI20[m])) - ((q) == (3))))) {
            return failf("T10PIQ b20");
        }
        { uint8_t _b602[6];
        _b602[0] = (uint8_t)((pay[21]));
        _b602[1] = (uint8_t)((pay[22]));
        _b602[2] = (uint8_t)((pay[56]));
        _b602[3] = (uint8_t)((pay[57]));
        _b602[4] = (uint8_t)((pay[58]));
        _b602[5] = (uint8_t)((pay[59]));
        hex_of(_b602, 6, _s0); }
        strcpy(_s1, _T10PIM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PIQ mtab");
        }
        { uint8_t _b603[9];
        _b603[0] = (uint8_t)((pay[2]));
        _b603[1] = (uint8_t)((pay[3]));
        _b603[2] = (uint8_t)((pay[13]));
        _b603[3] = (uint8_t)((pay[14]));
        _b603[4] = (uint8_t)((pay[15]));
        _b603[5] = (uint8_t)((pay[68]));
        _b603[6] = (uint8_t)((pay[69]));
        _b603[7] = (uint8_t)((pay[70]));
        _b603[8] = (uint8_t)((pay[71]));
        hex_of(_b603, 9, _s0); }
        strcpy(_s1, _T10PIQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PIQ qtab");
        }
        for (long _i604 = 0; _i604 < _T10PIQC_N; _i604++) {
            b = _T10PIQC[_i604][0]; v = _T10PIQC[_i604][1];
            if (((pay[b])) != (v)) {
                return failf("T10PIQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PIQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168740: T10R17: 16x16 76B-pay, m-tab b29,30,72-75 + q b24-26,60-63 */
    if ((n) <= (23348)) {
        off = (((n) - (23093)));
        if ((paylen) != (76)) {
            return failf("T10R17 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R17 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((180) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R17 b5");
        }
        { uint8_t _b605[6];
        _b605[0] = (uint8_t)((pay[29]));
        _b605[1] = (uint8_t)((pay[30]));
        _b605[2] = (uint8_t)((pay[72]));
        _b605[3] = (uint8_t)((pay[73]));
        _b605[4] = (uint8_t)((pay[74]));
        _b605[5] = (uint8_t)((pay[75]));
        hex_of(_b605, 6, _s0); }
        strcpy(_s1, _T10R17M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R17 mtab");
        }
        { uint8_t _b606[7];
        _b606[0] = (uint8_t)((pay[24]));
        _b606[1] = (uint8_t)((pay[25]));
        _b606[2] = (uint8_t)((pay[26]));
        _b606[3] = (uint8_t)((pay[60]));
        _b606[4] = (uint8_t)((pay[61]));
        _b606[5] = (uint8_t)((pay[62]));
        _b606[6] = (uint8_t)((pay[63]));
        hex_of(_b606, 7, _s0); }
        strcpy(_s1, _T10R17Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R17 qtab");
        }
        for (long _i607 = 0; _i607 < _T10R17C_N; _i607++) {
            b = _T10R17C[_i607][0]; v = _T10R17C[_i607][1];
            if (((pay[b])) != (v)) {
                return failf("T10R17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168762: T10PJ0: singleton P-head row b2=ae */
    if ((n) <= (23349)) {
        if ((paylen) != (72)) {
            return failf("T10PJ0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PJ0 lencode");
        }
        for (long _i608 = 0; _i608 < _T10PJ0C_N; _i608++) {
            b = _T10PJ0C[_i608][0]; v = _T10PJ0C[_i608][1];
            if (((pay[b])) != (v)) {
                return failf("T10PJ0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PJ0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168773: T10PJ1: singleton P-head row b2=f1 */
    if ((n) <= (23350)) {
        if ((paylen) != (72)) {
            return failf("T10PJ1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PJ1 lencode");
        }
        for (long _i609 = 0; _i609 < _T10PJ1C_N; _i609++) {
            b = _T10PJ1C[_i609][0]; v = _T10PJ1C[_i609][1];
            if (((pay[b])) != (v)) {
                return failf("T10PJ1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PJ1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168784: T10PJA: 16-row 76B tab b37,38,72-75 */
    if ((n) <= (23366)) {
        off = (((n) - (23351)));
        if ((paylen) != (76)) {
            return failf("T10PJA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PJA lencode");
        }
        { uint8_t _b610[6];
        _b610[0] = (uint8_t)((pay[37]));
        _b610[1] = (uint8_t)((pay[38]));
        _b610[2] = (uint8_t)((pay[72]));
        _b610[3] = (uint8_t)((pay[73]));
        _b610[4] = (uint8_t)((pay[74]));
        _b610[5] = (uint8_t)((pay[75]));
        hex_of(_b610, 6, _s0); }
        strcpy(_s1, _T10PJA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PJA tab");
        }
        for (long _i611 = 0; _i611 < _T10PJAC_N; _i611++) {
            b = _T10PJAC[_i611][0]; v = _T10PJAC[_i611][1];
            if (((pay[b])) != (v)) {
                return failf("T10PJA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PJA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168799: T10PJB: 10-row tab b17,32-36,68-71 */
    if ((n) <= (23376)) {
        off = (((n) - (23367)));
        if ((paylen) != (72)) {
            return failf("T10PJB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PJB lencode");
        }
        { uint8_t _b612[10];
        _b612[0] = (uint8_t)((pay[17]));
        _b612[1] = (uint8_t)((pay[32]));
        _b612[2] = (uint8_t)((pay[33]));
        _b612[3] = (uint8_t)((pay[34]));
        _b612[4] = (uint8_t)((pay[35]));
        _b612[5] = (uint8_t)((pay[36]));
        _b612[6] = (uint8_t)((pay[68]));
        _b612[7] = (uint8_t)((pay[69]));
        _b612[8] = (uint8_t)((pay[70]));
        _b612[9] = (uint8_t)((pay[71]));
        hex_of(_b612, 10, _s0); }
        strcpy(_s1, _T10PJB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PJB tab");
        }
        for (long _i613 = 0; _i613 < _T10PJBC_N; _i613++) {
            b = _T10PJBC[_i613][0]; v = _T10PJBC[_i613][1];
            if (((pay[b])) != (v)) {
                return failf("T10PJB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PJB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168815: T10PJQ: 4x16 76B m-tab b40-42,68-71 + q b28,29,36-39,72-75 */
    if ((n) <= (23440)) {
        off = (((n) - (23377)));
        if ((paylen) != (76)) {
            return failf("T10PJQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PJQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((182) + ((off) >= (47))))) {
            return failf("T10PJQ b5");
        }
        { uint8_t _b614[7];
        _b614[0] = (uint8_t)((pay[40]));
        _b614[1] = (uint8_t)((pay[41]));
        _b614[2] = (uint8_t)((pay[42]));
        _b614[3] = (uint8_t)((pay[68]));
        _b614[4] = (uint8_t)((pay[69]));
        _b614[5] = (uint8_t)((pay[70]));
        _b614[6] = (uint8_t)((pay[71]));
        hex_of(_b614, 7, _s0); }
        strcpy(_s1, _T10PJM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PJQ mtab");
        }
        { uint8_t _b615[10];
        _b615[0] = (uint8_t)((pay[28]));
        _b615[1] = (uint8_t)((pay[29]));
        _b615[2] = (uint8_t)((pay[36]));
        _b615[3] = (uint8_t)((pay[37]));
        _b615[4] = (uint8_t)((pay[38]));
        _b615[5] = (uint8_t)((pay[39]));
        _b615[6] = (uint8_t)((pay[72]));
        _b615[7] = (uint8_t)((pay[73]));
        _b615[8] = (uint8_t)((pay[74]));
        _b615[9] = (uint8_t)((pay[75]));
        hex_of(_b615, 10, _s0); }
        strcpy(_s1, _T10PJQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PJQ qtab");
        }
        for (long _i616 = 0; _i616 < _T10PJQC_N; _i616++) {
            b = _T10PJQC[_i616][0]; v = _T10PJQC[_i616][1];
            if (((pay[b])) != (v)) {
                return failf("T10PJQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PJQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168838: T10R18: 16x16 76B-pay, m-tab b45-47,68-71 + q=PJM b40-42,64-67 */
    if ((n) <= (23696)) {
        off = (((n) - (23441)));
        if ((paylen) != (76)) {
            return failf("T10R18 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R18 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((183) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R18 b5");
        }
        { uint8_t _b617[7];
        _b617[0] = (uint8_t)((pay[45]));
        _b617[1] = (uint8_t)((pay[46]));
        _b617[2] = (uint8_t)((pay[47]));
        _b617[3] = (uint8_t)((pay[68]));
        _b617[4] = (uint8_t)((pay[69]));
        _b617[5] = (uint8_t)((pay[70]));
        _b617[6] = (uint8_t)((pay[71]));
        hex_of(_b617, 7, _s0); }
        strcpy(_s1, _T10R18M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R18 mtab");
        }
        { uint8_t _b618[7];
        _b618[0] = (uint8_t)((pay[40]));
        _b618[1] = (uint8_t)((pay[41]));
        _b618[2] = (uint8_t)((pay[42]));
        _b618[3] = (uint8_t)((pay[64]));
        _b618[4] = (uint8_t)((pay[65]));
        _b618[5] = (uint8_t)((pay[66]));
        _b618[6] = (uint8_t)((pay[67]));
        hex_of(_b618, 7, _s0); }
        strcpy(_s1, _T10PJM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R18 qtab");
        }
        for (long _i619 = 0; _i619 < _T10R18C_N; _i619++) {
            b = _T10R18C[_i619][0]; v = _T10R18C[_i619][1];
            if (((pay[b])) != (v)) {
                return failf("T10R18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168860: T10PK0: singleton P-head row b2=ae */
    if ((n) <= (23697)) {
        if ((paylen) != (72)) {
            return failf("T10PK0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PK0 lencode");
        }
        for (long _i620 = 0; _i620 < _T10PK0C_N; _i620++) {
            b = _T10PK0C[_i620][0]; v = _T10PK0C[_i620][1];
            if (((pay[b])) != (v)) {
                return failf("T10PK0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PK0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168871: T10PK1: singleton P-head row b2=f1 */
    if ((n) <= (23698)) {
        if ((paylen) != (72)) {
            return failf("T10PK1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PK1 lencode");
        }
        for (long _i621 = 0; _i621 < _T10PK1C_N; _i621++) {
            b = _T10PK1C[_i621][0]; v = _T10PK1C[_i621][1];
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
        { uint8_t _b622[7];
        _b622[0] = (uint8_t)((pay[5]));
        _b622[1] = (uint8_t)((pay[6]));
        _b622[2] = (uint8_t)((pay[7]));
        _b622[3] = (uint8_t)((pay[68]));
        _b622[4] = (uint8_t)((pay[69]));
        _b622[5] = (uint8_t)((pay[70]));
        _b622[6] = (uint8_t)((pay[71]));
        hex_of(_b622, 7, _s0); }
        strcpy(_s1, _T10PKA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PKA tab");
        }
        for (long _i623 = 0; _i623 < _T10PKAC_N; _i623++) {
            b = _T10PKAC[_i623][0]; v = _T10PKAC[_i623][1];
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
        { uint8_t _b624[10];
        _b624[0] = (uint8_t)((pay[5]));
        _b624[1] = (uint8_t)((pay[6]));
        _b624[2] = (uint8_t)((pay[7]));
        _b624[3] = (uint8_t)((pay[8]));
        _b624[4] = (uint8_t)((pay[9]));
        _b624[5] = (uint8_t)((pay[10]));
        _b624[6] = (uint8_t)((pay[68]));
        _b624[7] = (uint8_t)((pay[69]));
        _b624[8] = (uint8_t)((pay[70]));
        _b624[9] = (uint8_t)((pay[71]));
        hex_of(_b624, 10, _s0); }
        strcpy(_s1, _T10PKB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PKB tab");
        }
        for (long _i625 = 0; _i625 < _T10PKBC_N; _i625++) {
            b = _T10PKBC[_i625][0]; v = _T10PKBC[_i625][1];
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
        { uint8_t _b626[6];
        _b626[0] = (uint8_t)((pay[9]));
        _b626[1] = (uint8_t)((pay[15]));
        _b626[2] = (uint8_t)((pay[68]));
        _b626[3] = (uint8_t)((pay[69]));
        _b626[4] = (uint8_t)((pay[70]));
        _b626[5] = (uint8_t)((pay[71]));
        hex_of(_b626, 6, _s0); }
        strcpy(_s1, _T10PKM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PKQ mtab");
        }
        { uint8_t _b627[9];
        _b627[0] = (uint8_t)((pay[5]));
        _b627[1] = (uint8_t)((pay[6]));
        _b627[2] = (uint8_t)((pay[7]));
        _b627[3] = (uint8_t)((pay[12]));
        _b627[4] = (uint8_t)((pay[13]));
        _b627[5] = (uint8_t)((pay[72]));
        _b627[6] = (uint8_t)((pay[73]));
        _b627[7] = (uint8_t)((pay[74]));
        _b627[8] = (uint8_t)((pay[75]));
        hex_of(_b627, 9, _s0); }
        strcpy(_s1, _T10PKQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PKQ qtab");
        }
        for (long _i628 = 0; _i628 < _T10PKQC_N; _i628++) {
            b = _T10PKQC[_i628][0]; v = _T10PKQC[_i628][1];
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
        { uint8_t _b629[6];
        _b629[0] = (uint8_t)((pay[18]));
        _b629[1] = (uint8_t)((pay[19]));
        _b629[2] = (uint8_t)((pay[68]));
        _b629[3] = (uint8_t)((pay[69]));
        _b629[4] = (uint8_t)((pay[70]));
        _b629[5] = (uint8_t)((pay[71]));
        hex_of(_b629, 6, _s0); }
        strcpy(_s1, _T10R19M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R19 mtab");
        }
        { uint8_t _b630[5];
        _b630[0] = (uint8_t)((pay[13]));
        _b630[1] = (uint8_t)((pay[64]));
        _b630[2] = (uint8_t)((pay[65]));
        _b630[3] = (uint8_t)((pay[66]));
        _b630[4] = (uint8_t)((pay[67]));
        hex_of(_b630, 5, _s0); }
        strcpy(_s1, ((_T10PKM[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R19 qtab");
        }
        for (long _i631 = 0; _i631 < _T10R19C_N; _i631++) {
            b = _T10R19C[_i631][0]; v = _T10R19C[_i631][1];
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
        for (long _i632 = 0; _i632 < _T10PL0C_N; _i632++) {
            b = _T10PL0C[_i632][0]; v = _T10PL0C[_i632][1];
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
        for (long _i633 = 0; _i633 < _T10PL1C_N; _i633++) {
            b = _T10PL1C[_i633][0]; v = _T10PL1C[_i633][1];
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
        { uint8_t _b634[7];
        _b634[0] = (uint8_t)((pay[24]));
        _b634[1] = (uint8_t)((pay[25]));
        _b634[2] = (uint8_t)((pay[26]));
        _b634[3] = (uint8_t)((pay[56]));
        _b634[4] = (uint8_t)((pay[57]));
        _b634[5] = (uint8_t)((pay[58]));
        _b634[6] = (uint8_t)((pay[59]));
        hex_of(_b634, 7, _s0); }
        strcpy(_s1, _T10PLA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PLA tab");
        }
        for (long _i635 = 0; _i635 < _T10PLAC_N; _i635++) {
            b = _T10PLAC[_i635][0]; v = _T10PLAC[_i635][1];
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
        { uint8_t _b636[11];
        _b636[0] = (uint8_t)((pay[5]));
        _b636[1] = (uint8_t)((pay[24]));
        _b636[2] = (uint8_t)((pay[25]));
        _b636[3] = (uint8_t)((pay[26]));
        _b636[4] = (uint8_t)((pay[27]));
        _b636[5] = (uint8_t)((pay[28]));
        _b636[6] = (uint8_t)((pay[29]));
        _b636[7] = (uint8_t)((pay[68]));
        _b636[8] = (uint8_t)((pay[69]));
        _b636[9] = (uint8_t)((pay[70]));
        _b636[10] = (uint8_t)((pay[71]));
        hex_of(_b636, 11, _s0); }
        strcpy(_s1, _T10PLB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PLB tab");
        }
        for (long _i637 = 0; _i637 < _T10PLBC_N; _i637++) {
            b = _T10PLBC[_i637][0]; v = _T10PLBC[_i637][1];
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
        { uint8_t _b638[5];
        _b638[0] = (uint8_t)((pay[33]));
        _b638[1] = (uint8_t)((pay[72]));
        _b638[2] = (uint8_t)((pay[73]));
        _b638[3] = (uint8_t)((pay[74]));
        _b638[4] = (uint8_t)((pay[75]));
        hex_of(_b638, 5, _s0); }
        strcpy(_s1, _T10PLM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PLQ mtab");
        }
        { uint8_t _b639[8];
        _b639[0] = (uint8_t)((pay[24]));
        _b639[1] = (uint8_t)((pay[25]));
        _b639[2] = (uint8_t)((pay[26]));
        _b639[3] = (uint8_t)((pay[27]));
        _b639[4] = (uint8_t)((pay[68]));
        _b639[5] = (uint8_t)((pay[69]));
        _b639[6] = (uint8_t)((pay[70]));
        _b639[7] = (uint8_t)((pay[71]));
        hex_of(_b639, 8, _s0); }
        strcpy(_s1, _T10PLQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PLQ qtab");
        }
        for (long _i640 = 0; _i640 < _T10PLQC_N; _i640++) {
            b = _T10PLQC[_i640][0]; v = _T10PLQC[_i640][1];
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
        { uint8_t _b641[6];
        _b641[0] = (uint8_t)((pay[37]));
        _b641[1] = (uint8_t)((pay[38]));
        _b641[2] = (uint8_t)((pay[72]));
        _b641[3] = (uint8_t)((pay[73]));
        _b641[4] = (uint8_t)((pay[74]));
        _b641[5] = (uint8_t)((pay[75]));
        hex_of(_b641, 6, _s0); }
        strcpy(_s1, _T10R20M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R20 mtab");
        }
        { uint8_t _b642[5];
        _b642[0] = (uint8_t)((pay[32]));
        _b642[1] = (uint8_t)((pay[68]));
        _b642[2] = (uint8_t)((pay[69]));
        _b642[3] = (uint8_t)((pay[70]));
        _b642[4] = (uint8_t)((pay[71]));
        hex_of(_b642, 5, _s0); }
        strcpy(_s1, _T10R20Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R20 qtab");
        }
        for (long _i643 = 0; _i643 < _T10R20C_N; _i643++) {
            b = _T10R20C[_i643][0]; v = _T10R20C[_i643][1];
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
        for (long _i644 = 0; _i644 < _T10PM0C_N; _i644++) {
            b = _T10PM0C[_i644][0]; v = _T10PM0C[_i644][1];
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
        for (long _i645 = 0; _i645 < _T10PM1C_N; _i645++) {
            b = _T10PM1C[_i645][0]; v = _T10PM1C[_i645][1];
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
        { uint8_t _b646[7];
        _b646[0] = (uint8_t)((pay[41]));
        _b646[1] = (uint8_t)((pay[42]));
        _b646[2] = (uint8_t)((pay[43]));
        _b646[3] = (uint8_t)((pay[64]));
        _b646[4] = (uint8_t)((pay[65]));
        _b646[5] = (uint8_t)((pay[66]));
        _b646[6] = (uint8_t)((pay[67]));
        hex_of(_b646, 7, _s0); }
        strcpy(_s1, _T10PMA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PMA tab");
        }
        for (long _i647 = 0; _i647 < _T10PMAC_N; _i647++) {
            b = _T10PMAC[_i647][0]; v = _T10PMAC[_i647][1];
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
        { uint8_t _b648[9];
        _b648[0] = (uint8_t)((pay[40]));
        _b648[1] = (uint8_t)((pay[41]));
        _b648[2] = (uint8_t)((pay[42]));
        _b648[3] = (uint8_t)((pay[43]));
        _b648[4] = (uint8_t)((pay[44]));
        _b648[5] = (uint8_t)((pay[64]));
        _b648[6] = (uint8_t)((pay[65]));
        _b648[7] = (uint8_t)((pay[66]));
        _b648[8] = (uint8_t)((pay[67]));
        hex_of(_b648, 9, _s0); }
        strcpy(_s1, _T10PMB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PMB tab");
        }
        for (long _i649 = 0; _i649 < _T10PMBC_N; _i649++) {
            b = _T10PMBC[_i649][0]; v = _T10PMBC[_i649][1];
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
        { uint8_t _b650[6];
        _b650[0] = (uint8_t)((pay[49]));
        _b650[1] = (uint8_t)((pay[50]));
        _b650[2] = (uint8_t)((pay[72]));
        _b650[3] = (uint8_t)((pay[73]));
        _b650[4] = (uint8_t)((pay[74]));
        _b650[5] = (uint8_t)((pay[75]));
        hex_of(_b650, 6, _s0); }
        strcpy(_s1, _T10PMM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PMQ mtab");
        }
        { uint8_t _b651[9];
        _b651[0] = (uint8_t)((pay[44]));
        _b651[1] = (uint8_t)((pay[45]));
        _b651[2] = (uint8_t)((pay[46]));
        _b651[3] = (uint8_t)((pay[47]));
        _b651[4] = (uint8_t)((pay[48]));
        _b651[5] = (uint8_t)((pay[68]));
        _b651[6] = (uint8_t)((pay[69]));
        _b651[7] = (uint8_t)((pay[70]));
        _b651[8] = (uint8_t)((pay[71]));
        hex_of(_b651, 9, _s0); }
        strcpy(_s1, _T10PMQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PMQ qtab");
        }
        for (long _i652 = 0; _i652 < _T10PMQC_N; _i652++) {
            b = _T10PMQC[_i652][0]; v = _T10PMQC[_i652][1];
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
        { uint8_t _b653[6];
        _b653[0] = (uint8_t)((pay[6]));
        _b653[1] = (uint8_t)((pay[7]));
        _b653[2] = (uint8_t)((pay[68]));
        _b653[3] = (uint8_t)((pay[69]));
        _b653[4] = (uint8_t)((pay[70]));
        _b653[5] = (uint8_t)((pay[71]));
        hex_of(_b653, 6, _s0); }
        strcpy(_s1, _T10R21M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R21 mtab");
        }
        { uint8_t _b654[6];
        _b654[0] = (uint8_t)((pay[49]));
        _b654[1] = (uint8_t)((pay[50]));
        _b654[2] = (uint8_t)((pay[72]));
        _b654[3] = (uint8_t)((pay[73]));
        _b654[4] = (uint8_t)((pay[74]));
        _b654[5] = (uint8_t)((pay[75]));
        hex_of(_b654, 6, _s0); }
        strcpy(_s1, _T10PMM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R21 qtab");
        }
        for (long _i655 = 0; _i655 < _T10R21C_N; _i655++) {
            b = _T10R21C[_i655][0]; v = _T10R21C[_i655][1];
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
        for (long _i656 = 0; _i656 < _T10PN0C_N; _i656++) {
            b = _T10PN0C[_i656][0]; v = _T10PN0C[_i656][1];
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
        for (long _i657 = 0; _i657 < _T10PN1C_N; _i657++) {
            b = _T10PN1C[_i657][0]; v = _T10PN1C[_i657][1];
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
        { uint8_t _b658[5];
        _b658[0] = (uint8_t)((pay[13]));
        _b658[1] = (uint8_t)((pay[68]));
        _b658[2] = (uint8_t)((pay[69]));
        _b658[3] = (uint8_t)((pay[70]));
        _b658[4] = (uint8_t)((pay[71]));
        hex_of(_b658, 5, _s0); }
        strcpy(_s1, _T10PNA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PNA tab");
        }
        for (long _i659 = 0; _i659 < _T10PNAC_N; _i659++) {
            b = _T10PNAC[_i659][0]; v = _T10PNAC[_i659][1];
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
        { uint8_t _b660[11];
        _b660[0] = (uint8_t)((pay[8]));
        _b660[1] = (uint8_t)((pay[9]));
        _b660[2] = (uint8_t)((pay[10]));
        _b660[3] = (uint8_t)((pay[14]));
        _b660[4] = (uint8_t)((pay[15]));
        _b660[5] = (uint8_t)((pay[16]));
        _b660[6] = (uint8_t)((pay[17]));
        _b660[7] = (uint8_t)((pay[72]));
        _b660[8] = (uint8_t)((pay[73]));
        _b660[9] = (uint8_t)((pay[74]));
        _b660[10] = (uint8_t)((pay[75]));
        hex_of(_b660, 11, _s0); }
        strcpy(_s1, _T10PNB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PNB tab");
        }
        for (long _i661 = 0; _i661 < _T10PNBC_N; _i661++) {
            b = _T10PNBC[_i661][0]; v = _T10PNBC[_i661][1];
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
        { uint8_t _b662[6];
        _b662[0] = (uint8_t)((pay[18]));
        _b662[1] = (uint8_t)((pay[19]));
        _b662[2] = (uint8_t)((pay[72]));
        _b662[3] = (uint8_t)((pay[73]));
        _b662[4] = (uint8_t)((pay[74]));
        _b662[5] = (uint8_t)((pay[75]));
        hex_of(_b662, 6, _s0); }
        strcpy(_s1, _T10PNM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PNQ mtab");
        }
        { uint8_t _b663[11];
        _b663[0] = (uint8_t)((pay[8]));
        _b663[1] = (uint8_t)((pay[9]));
        _b663[2] = (uint8_t)((pay[10]));
        _b663[3] = (uint8_t)((pay[14]));
        _b663[4] = (uint8_t)((pay[15]));
        _b663[5] = (uint8_t)((pay[16]));
        _b663[6] = (uint8_t)((pay[17]));
        _b663[7] = (uint8_t)((pay[68]));
        _b663[8] = (uint8_t)((pay[69]));
        _b663[9] = (uint8_t)((pay[70]));
        _b663[10] = (uint8_t)((pay[71]));
        hex_of(_b663, 11, _s0); }
        strcpy(_s1, _T10PNQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PNQ qtab");
        }
        for (long _i664 = 0; _i664 < _T10PNQC_N; _i664++) {
            b = _T10PNQC[_i664][0]; v = _T10PNQC[_i664][1];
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
        { uint8_t _b665[7];
        _b665[0] = (uint8_t)((pay[24]));
        _b665[1] = (uint8_t)((pay[25]));
        _b665[2] = (uint8_t)((pay[26]));
        _b665[3] = (uint8_t)((pay[52]));
        _b665[4] = (uint8_t)((pay[53]));
        _b665[5] = (uint8_t)((pay[54]));
        _b665[6] = (uint8_t)((pay[55]));
        hex_of(_b665, 7, _s0); }
        strcpy(_s1, _T10R22M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R22 mtab");
        }
        { uint8_t _b666[6];
        _b666[0] = (uint8_t)((pay[18]));
        _b666[1] = (uint8_t)((pay[19]));
        _b666[2] = (uint8_t)((pay[72]));
        _b666[3] = (uint8_t)((pay[73]));
        _b666[4] = (uint8_t)((pay[74]));
        _b666[5] = (uint8_t)((pay[75]));
        hex_of(_b666, 6, _s0); }
        strcpy(_s1, _T10PNM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R22 qtab");
        }
        for (long _i667 = 0; _i667 < _T10R22C_N; _i667++) {
            b = _T10R22C[_i667][0]; v = _T10R22C[_i667][1];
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
        for (long _i668 = 0; _i668 < _T10PO0C_N; _i668++) {
            b = _T10PO0C[_i668][0]; v = _T10PO0C[_i668][1];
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
        for (long _i669 = 0; _i669 < _T10PO1C_N; _i669++) {
            b = _T10PO1C[_i669][0]; v = _T10PO1C[_i669][1];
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
        { uint8_t _b670[6];
        _b670[0] = (uint8_t)((pay[32]));
        _b670[1] = (uint8_t)((pay[33]));
        _b670[2] = (uint8_t)((pay[68]));
        _b670[3] = (uint8_t)((pay[69]));
        _b670[4] = (uint8_t)((pay[70]));
        _b670[5] = (uint8_t)((pay[71]));
        hex_of(_b670, 6, _s0); }
        strcpy(_s1, _T10POA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10POA tab");
        }
        for (long _i671 = 0; _i671 < _T10POAC_N; _i671++) {
            b = _T10POAC[_i671][0]; v = _T10POAC[_i671][1];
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
        { uint8_t _b672[11];
        _b672[0] = (uint8_t)((pay[28]));
        _b672[1] = (uint8_t)((pay[32]));
        _b672[2] = (uint8_t)((pay[33]));
        _b672[3] = (uint8_t)((pay[34]));
        _b672[4] = (uint8_t)((pay[35]));
        _b672[5] = (uint8_t)((pay[36]));
        _b672[6] = (uint8_t)((pay[37]));
        _b672[7] = (uint8_t)((pay[72]));
        _b672[8] = (uint8_t)((pay[73]));
        _b672[9] = (uint8_t)((pay[74]));
        _b672[10] = (uint8_t)((pay[75]));
        hex_of(_b672, 11, _s0); }
        strcpy(_s1, _T10POB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10POB tab");
        }
        for (long _i673 = 0; _i673 < _T10POBC_N; _i673++) {
            b = _T10POBC[_i673][0]; v = _T10POBC[_i673][1];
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
        { uint8_t _b674[6];
        _b674[0] = (uint8_t)((pay[37]));
        _b674[1] = (uint8_t)((pay[38]));
        _b674[2] = (uint8_t)((pay[72]));
        _b674[3] = (uint8_t)((pay[73]));
        _b674[4] = (uint8_t)((pay[74]));
        _b674[5] = (uint8_t)((pay[75]));
        hex_of(_b674, 6, _s0); }
        strcpy(_s1, _T10POM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10POQ mtab");
        }
        { uint8_t _b675[10];
        _b675[0] = (uint8_t)((pay[28]));
        _b675[1] = (uint8_t)((pay[32]));
        _b675[2] = (uint8_t)((pay[33]));
        _b675[3] = (uint8_t)((pay[34]));
        _b675[4] = (uint8_t)((pay[35]));
        _b675[5] = (uint8_t)((pay[36]));
        _b675[6] = (uint8_t)((pay[68]));
        _b675[7] = (uint8_t)((pay[69]));
        _b675[8] = (uint8_t)((pay[70]));
        _b675[9] = (uint8_t)((pay[71]));
        hex_of(_b675, 10, _s0); }
        strcpy(_s1, _T10POQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10POQ qtab");
        }
        for (long _i676 = 0; _i676 < _T10POQC_N; _i676++) {
            b = _T10POQC[_i676][0]; v = _T10POQC[_i676][1];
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
        { uint8_t _b677[8];
        _b677[0] = (uint8_t)((pay[40]));
        _b677[1] = (uint8_t)((pay[41]));
        _b677[2] = (uint8_t)((pay[42]));
        _b677[3] = (uint8_t)((pay[43]));
        _b677[4] = (uint8_t)((pay[56]));
        _b677[5] = (uint8_t)((pay[57]));
        _b677[6] = (uint8_t)((pay[58]));
        _b677[7] = (uint8_t)((pay[59]));
        hex_of(_b677, 8, _s0); }
        strcpy(_s1, _T10R23M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R23 mtab");
        }
        { uint8_t _b678[6];
        _b678[0] = (uint8_t)((pay[36]));
        _b678[1] = (uint8_t)((pay[37]));
        _b678[2] = (uint8_t)((pay[72]));
        _b678[3] = (uint8_t)((pay[73]));
        _b678[4] = (uint8_t)((pay[74]));
        _b678[5] = (uint8_t)((pay[75]));
        hex_of(_b678, 6, _s0); }
        strcpy(_s1, _T10R23Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R23 qtab");
        }
        for (long _i679 = 0; _i679 < _T10R23C_N; _i679++) {
            b = _T10R23C[_i679][0]; v = _T10R23C[_i679][1];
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
        for (long _i680 = 0; _i680 < _T10PP0C_N; _i680++) {
            b = _T10PP0C[_i680][0]; v = _T10PP0C[_i680][1];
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
        for (long _i681 = 0; _i681 < _T10PP1C_N; _i681++) {
            b = _T10PP1C[_i681][0]; v = _T10PP1C[_i681][1];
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
        { uint8_t _b682[6];
        _b682[0] = (uint8_t)((pay[50]));
        _b682[1] = (uint8_t)((pay[51]));
        _b682[2] = (uint8_t)((pay[68]));
        _b682[3] = (uint8_t)((pay[69]));
        _b682[4] = (uint8_t)((pay[70]));
        _b682[5] = (uint8_t)((pay[71]));
        hex_of(_b682, 6, _s0); }
        strcpy(_s1, _T10PPA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PPA tab");
        }
        for (long _i683 = 0; _i683 < _T10PPAC_N; _i683++) {
            b = _T10PPAC[_i683][0]; v = _T10PPAC[_i683][1];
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
        { uint8_t _b684[9];
        _b684[0] = (uint8_t)((pay[30]));
        _b684[1] = (uint8_t)((pay[31]));
        _b684[2] = (uint8_t)((pay[49]));
        _b684[3] = (uint8_t)((pay[50]));
        _b684[4] = (uint8_t)((pay[51]));
        _b684[5] = (uint8_t)((pay[72]));
        _b684[6] = (uint8_t)((pay[73]));
        _b684[7] = (uint8_t)((pay[74]));
        _b684[8] = (uint8_t)((pay[75]));
        hex_of(_b684, 9, _s0); }
        strcpy(_s1, _T10PPB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PPB tab");
        }
        for (long _i685 = 0; _i685 < _T10PPBC_N; _i685++) {
            b = _T10PPBC[_i685][0]; v = _T10PPBC[_i685][1];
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
        { uint8_t _b686[6];
        _b686[0] = (uint8_t)((pay[6]));
        _b686[1] = (uint8_t)((pay[7]));
        _b686[2] = (uint8_t)((pay[72]));
        _b686[3] = (uint8_t)((pay[73]));
        _b686[4] = (uint8_t)((pay[74]));
        _b686[5] = (uint8_t)((pay[75]));
        hex_of(_b686, 6, _s0); }
        strcpy(_s1, _T10PPM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PPQ mtab");
        }
        { uint8_t _b687[9];
        _b687[0] = (uint8_t)((pay[30]));
        _b687[1] = (uint8_t)((pay[31]));
        _b687[2] = (uint8_t)((pay[49]));
        _b687[3] = (uint8_t)((pay[50]));
        _b687[4] = (uint8_t)((pay[51]));
        _b687[5] = (uint8_t)((pay[68]));
        _b687[6] = (uint8_t)((pay[69]));
        _b687[7] = (uint8_t)((pay[70]));
        _b687[8] = (uint8_t)((pay[71]));
        hex_of(_b687, 9, _s0); }
        strcpy(_s1, _T10PPQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PPQ qtab");
        }
        for (long _i688 = 0; _i688 < _T10PPQC_N; _i688++) {
            b = _T10PPQC[_i688][0]; v = _T10PPQC[_i688][1];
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
        { uint8_t _b689[6];
        _b689[0] = (uint8_t)((pay[13]));
        _b689[1] = (uint8_t)((pay[14]));
        _b689[2] = (uint8_t)((pay[64]));
        _b689[3] = (uint8_t)((pay[65]));
        _b689[4] = (uint8_t)((pay[66]));
        _b689[5] = (uint8_t)((pay[67]));
        hex_of(_b689, 6, _s0); }
        strcpy(_s1, _T10R24M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R24 mtab");
        }
        { uint8_t _b690[6];
        _b690[0] = (uint8_t)((pay[6]));
        _b690[1] = (uint8_t)((pay[7]));
        _b690[2] = (uint8_t)((pay[72]));
        _b690[3] = (uint8_t)((pay[73]));
        _b690[4] = (uint8_t)((pay[74]));
        _b690[5] = (uint8_t)((pay[75]));
        hex_of(_b690, 6, _s0); }
        strcpy(_s1, _T10PPM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R24 qtab");
        }
        for (long _i691 = 0; _i691 < _T10R24C_N; _i691++) {
            b = _T10R24C[_i691][0]; v = _T10R24C[_i691][1];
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
        for (long _i692 = 0; _i692 < _T10PQ0C_N; _i692++) {
            b = _T10PQ0C[_i692][0]; v = _T10PQ0C[_i692][1];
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
        for (long _i693 = 0; _i693 < _T10PQ1C_N; _i693++) {
            b = _T10PQ1C[_i693][0]; v = _T10PQ1C[_i693][1];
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
        { uint8_t _b694[7];
        _b694[0] = (uint8_t)((pay[10]));
        _b694[1] = (uint8_t)((pay[18]));
        _b694[2] = (uint8_t)((pay[19]));
        _b694[3] = (uint8_t)((pay[68]));
        _b694[4] = (uint8_t)((pay[69]));
        _b694[5] = (uint8_t)((pay[70]));
        _b694[6] = (uint8_t)((pay[71]));
        hex_of(_b694, 7, _s0); }
        strcpy(_s1, _T10PQA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PQA tab");
        }
        for (long _i695 = 0; _i695 < _T10PQAC_N; _i695++) {
            b = _T10PQAC[_i695][0]; v = _T10PQAC[_i695][1];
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
        { uint8_t _b696[10];
        _b696[0] = (uint8_t)((pay[10]));
        _b696[1] = (uint8_t)((pay[11]));
        _b696[2] = (uint8_t)((pay[17]));
        _b696[3] = (uint8_t)((pay[18]));
        _b696[4] = (uint8_t)((pay[19]));
        _b696[5] = (uint8_t)((pay[20]));
        _b696[6] = (uint8_t)((pay[72]));
        _b696[7] = (uint8_t)((pay[73]));
        _b696[8] = (uint8_t)((pay[74]));
        _b696[9] = (uint8_t)((pay[75]));
        hex_of(_b696, 10, _s0); }
        strcpy(_s1, _T10PQB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PQB tab");
        }
        for (long _i697 = 0; _i697 < _T10PQBC_N; _i697++) {
            b = _T10PQBC[_i697][0]; v = _T10PQBC[_i697][1];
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
        { uint8_t _b698[7];
        _b698[0] = (uint8_t)((pay[21]));
        _b698[1] = (uint8_t)((pay[22]));
        _b698[2] = (uint8_t)((pay[23]));
        _b698[3] = (uint8_t)((pay[68]));
        _b698[4] = (uint8_t)((pay[69]));
        _b698[5] = (uint8_t)((pay[70]));
        _b698[6] = (uint8_t)((pay[71]));
        hex_of(_b698, 7, _s0); }
        strcpy(_s1, _T10PQM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PQQ mtab");
        }
        { uint8_t _b699[10];
        _b699[0] = (uint8_t)((pay[10]));
        _b699[1] = (uint8_t)((pay[11]));
        _b699[2] = (uint8_t)((pay[17]));
        _b699[3] = (uint8_t)((pay[18]));
        _b699[4] = (uint8_t)((pay[19]));
        _b699[5] = (uint8_t)((pay[20]));
        _b699[6] = (uint8_t)((pay[72]));
        _b699[7] = (uint8_t)((pay[73]));
        _b699[8] = (uint8_t)((pay[74]));
        _b699[9] = (uint8_t)((pay[75]));
        hex_of(_b699, 10, _s0); }
        strcpy(_s1, _T10PQQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PQQ qtab");
        }
        for (long _i700 = 0; _i700 < _T10PQQC_N; _i700++) {
            b = _T10PQQC[_i700][0]; v = _T10PQQC[_i700][1];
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
        { uint8_t _b701[7];
        _b701[0] = (uint8_t)((pay[28]));
        _b701[1] = (uint8_t)((pay[29]));
        _b701[2] = (uint8_t)((pay[30]));
        _b701[3] = (uint8_t)((pay[68]));
        _b701[4] = (uint8_t)((pay[69]));
        _b701[5] = (uint8_t)((pay[70]));
        _b701[6] = (uint8_t)((pay[71]));
        hex_of(_b701, 7, _s0); }
        strcpy(_s1, _T10R25M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R25 mtab");
        }
        { uint8_t _b702[7];
        _b702[0] = (uint8_t)((pay[21]));
        _b702[1] = (uint8_t)((pay[22]));
        _b702[2] = (uint8_t)((pay[23]));
        _b702[3] = (uint8_t)((pay[64]));
        _b702[4] = (uint8_t)((pay[65]));
        _b702[5] = (uint8_t)((pay[66]));
        _b702[6] = (uint8_t)((pay[67]));
        hex_of(_b702, 7, _s0); }
        strcpy(_s1, _T10PQM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R25 qtab");
        }
        for (long _i703 = 0; _i703 < _T10R25C_N; _i703++) {
            b = _T10R25C[_i703][0]; v = _T10R25C[_i703][1];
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
        for (long _i704 = 0; _i704 < _T10PR0C_N; _i704++) {
            b = _T10PR0C[_i704][0]; v = _T10PR0C[_i704][1];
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
        for (long _i705 = 0; _i705 < _T10PR1C_N; _i705++) {
            b = _T10PR1C[_i705][0]; v = _T10PR1C[_i705][1];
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
        { uint8_t _b706[7];
        _b706[0] = (uint8_t)((pay[33]));
        _b706[1] = (uint8_t)((pay[34]));
        _b706[2] = (uint8_t)((pay[35]));
        _b706[3] = (uint8_t)((pay[68]));
        _b706[4] = (uint8_t)((pay[69]));
        _b706[5] = (uint8_t)((pay[70]));
        _b706[6] = (uint8_t)((pay[71]));
        hex_of(_b706, 7, _s0); }
        strcpy(_s1, _T10PRA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PRA tab");
        }
        for (long _i707 = 0; _i707 < _T10PRAC_N; _i707++) {
            b = _T10PRAC[_i707][0]; v = _T10PRAC[_i707][1];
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
        { uint8_t _b708[11];
        _b708[0] = (uint8_t)((pay[24]));
        _b708[1] = (uint8_t)((pay[25]));
        _b708[2] = (uint8_t)((pay[32]));
        _b708[3] = (uint8_t)((pay[33]));
        _b708[4] = (uint8_t)((pay[34]));
        _b708[5] = (uint8_t)((pay[35]));
        _b708[6] = (uint8_t)((pay[36]));
        _b708[7] = (uint8_t)((pay[72]));
        _b708[8] = (uint8_t)((pay[73]));
        _b708[9] = (uint8_t)((pay[74]));
        _b708[10] = (uint8_t)((pay[75]));
        hex_of(_b708, 11, _s0); }
        strcpy(_s1, _T10PRB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PRB tab");
        }
        for (long _i709 = 0; _i709 < _T10PRBC_N; _i709++) {
            b = _T10PRBC[_i709][0]; v = _T10PRBC[_i709][1];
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
        { uint8_t _b710[7];
        _b710[0] = (uint8_t)((pay[37]));
        _b710[1] = (uint8_t)((pay[38]));
        _b710[2] = (uint8_t)((pay[39]));
        _b710[3] = (uint8_t)((pay[60]));
        _b710[4] = (uint8_t)((pay[61]));
        _b710[5] = (uint8_t)((pay[62]));
        _b710[6] = (uint8_t)((pay[63]));
        hex_of(_b710, 7, _s0); }
        strcpy(_s1, _T10PRM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PRQ mtab");
        }
        { uint8_t _b711[10];
        _b711[0] = (uint8_t)((pay[24]));
        _b711[1] = (uint8_t)((pay[25]));
        _b711[2] = (uint8_t)((pay[32]));
        _b711[3] = (uint8_t)((pay[33]));
        _b711[4] = (uint8_t)((pay[34]));
        _b711[5] = (uint8_t)((pay[35]));
        _b711[6] = (uint8_t)((pay[72]));
        _b711[7] = (uint8_t)((pay[73]));
        _b711[8] = (uint8_t)((pay[74]));
        _b711[9] = (uint8_t)((pay[75]));
        hex_of(_b711, 10, _s0); }
        strcpy(_s1, _T10PRQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PRQ qtab");
        }
        for (long _i712 = 0; _i712 < _T10PRQC_N; _i712++) {
            b = _T10PRQC[_i712][0]; v = _T10PRQC[_i712][1];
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
        { uint8_t _b713[8];
        _b713[0] = (uint8_t)((pay[30]));
        _b713[1] = (uint8_t)((pay[41]));
        _b713[2] = (uint8_t)((pay[42]));
        _b713[3] = (uint8_t)((pay[43]));
        _b713[4] = (uint8_t)((pay[68]));
        _b713[5] = (uint8_t)((pay[69]));
        _b713[6] = (uint8_t)((pay[70]));
        _b713[7] = (uint8_t)((pay[71]));
        hex_of(_b713, 8, _s0); }
        strcpy(_s1, _T10R26M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R26 mtab");
        }
        { uint8_t _b714[7];
        _b714[0] = (uint8_t)((pay[37]));
        _b714[1] = (uint8_t)((pay[38]));
        _b714[2] = (uint8_t)((pay[39]));
        _b714[3] = (uint8_t)((pay[60]));
        _b714[4] = (uint8_t)((pay[61]));
        _b714[5] = (uint8_t)((pay[62]));
        _b714[6] = (uint8_t)((pay[63]));
        hex_of(_b714, 7, _s0); }
        strcpy(_s1, _T10PRM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R26 qtab");
        }
        for (long _i715 = 0; _i715 < _T10R26C_N; _i715++) {
            b = _T10R26C[_i715][0]; v = _T10R26C[_i715][1];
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
        for (long _i716 = 0; _i716 < _T10PS0C_N; _i716++) {
            b = _T10PS0C[_i716][0]; v = _T10PS0C[_i716][1];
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
        for (long _i717 = 0; _i717 < _T10PS1C_N; _i717++) {
            b = _T10PS1C[_i717][0]; v = _T10PS1C[_i717][1];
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
        { uint8_t _b718[6];
        _b718[0] = (uint8_t)((pay[5]));
        _b718[1] = (uint8_t)((pay[6]));
        _b718[2] = (uint8_t)((pay[72]));
        _b718[3] = (uint8_t)((pay[73]));
        _b718[4] = (uint8_t)((pay[74]));
        _b718[5] = (uint8_t)((pay[75]));
        hex_of(_b718, 6, _s0); }
        strcpy(_s1, _T10PSA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PSA tab");
        }
        for (long _i719 = 0; _i719 < _T10PSAC_N; _i719++) {
            b = _T10PSAC[_i719][0]; v = _T10PSAC[_i719][1];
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
        { uint8_t _b720[10];
        _b720[0] = (uint8_t)((pay[5]));
        _b720[1] = (uint8_t)((pay[6]));
        _b720[2] = (uint8_t)((pay[7]));
        _b720[3] = (uint8_t)((pay[8]));
        _b720[4] = (uint8_t)((pay[9]));
        _b720[5] = (uint8_t)((pay[10]));
        _b720[6] = (uint8_t)((pay[72]));
        _b720[7] = (uint8_t)((pay[73]));
        _b720[8] = (uint8_t)((pay[74]));
        _b720[9] = (uint8_t)((pay[75]));
        hex_of(_b720, 10, _s0); }
        strcpy(_s1, _T10PSB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PSB tab");
        }
        for (long _i721 = 0; _i721 < _T10PSBC_N; _i721++) {
            b = _T10PSBC[_i721][0]; v = _T10PSBC[_i721][1];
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
        { uint8_t _b722[6];
        _b722[0] = (uint8_t)((pay[13]));
        _b722[1] = (uint8_t)((pay[14]));
        _b722[2] = (uint8_t)((pay[68]));
        _b722[3] = (uint8_t)((pay[69]));
        _b722[4] = (uint8_t)((pay[70]));
        _b722[5] = (uint8_t)((pay[71]));
        hex_of(_b722, 6, _s0); }
        strcpy(_s1, _T10PSM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PSQ mtab");
        }
        { uint8_t _b723[10];
        _b723[0] = (uint8_t)((pay[5]));
        _b723[1] = (uint8_t)((pay[6]));
        _b723[2] = (uint8_t)((pay[7]));
        _b723[3] = (uint8_t)((pay[8]));
        _b723[4] = (uint8_t)((pay[9]));
        _b723[5] = (uint8_t)((pay[10]));
        _b723[6] = (uint8_t)((pay[72]));
        _b723[7] = (uint8_t)((pay[73]));
        _b723[8] = (uint8_t)((pay[74]));
        _b723[9] = (uint8_t)((pay[75]));
        hex_of(_b723, 10, _s0); }
        strcpy(_s1, _T10PSQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PSQ qtab");
        }
        for (long _i724 = 0; _i724 < _T10PSQC_N; _i724++) {
            b = _T10PSQC[_i724][0]; v = _T10PSQC[_i724][1];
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
        { uint8_t _b725[6];
        _b725[0] = (uint8_t)((pay[18]));
        _b725[1] = (uint8_t)((pay[19]));
        _b725[2] = (uint8_t)((pay[68]));
        _b725[3] = (uint8_t)((pay[69]));
        _b725[4] = (uint8_t)((pay[70]));
        _b725[5] = (uint8_t)((pay[71]));
        hex_of(_b725, 6, _s0); }
        strcpy(_s1, _T10R27M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R27 mtab");
        }
        { uint8_t _b726[6];
        _b726[0] = (uint8_t)((pay[13]));
        _b726[1] = (uint8_t)((pay[14]));
        _b726[2] = (uint8_t)((pay[64]));
        _b726[3] = (uint8_t)((pay[65]));
        _b726[4] = (uint8_t)((pay[66]));
        _b726[5] = (uint8_t)((pay[67]));
        hex_of(_b726, 6, _s0); }
        strcpy(_s1, _T10PSM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R27 qtab");
        }
        for (long _i727 = 0; _i727 < _T10R27C_N; _i727++) {
            b = _T10R27C[_i727][0]; v = _T10R27C[_i727][1];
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
        for (long _i728 = 0; _i728 < _T10PT0C_N; _i728++) {
            b = _T10PT0C[_i728][0]; v = _T10PT0C[_i728][1];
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
        for (long _i729 = 0; _i729 < _T10PT1C_N; _i729++) {
            b = _T10PT1C[_i729][0]; v = _T10PT1C[_i729][1];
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
        { uint8_t _b730[7];
        _b730[0] = (uint8_t)((pay[21]));
        _b730[1] = (uint8_t)((pay[22]));
        _b730[2] = (uint8_t)((pay[23]));
        _b730[3] = (uint8_t)((pay[68]));
        _b730[4] = (uint8_t)((pay[69]));
        _b730[5] = (uint8_t)((pay[70]));
        _b730[6] = (uint8_t)((pay[71]));
        hex_of(_b730, 7, _s0); }
        strcpy(_s1, _T10PTA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PTA tab");
        }
        for (long _i731 = 0; _i731 < _T10PTAC_N; _i731++) {
            b = _T10PTAC[_i731][0]; v = _T10PTAC[_i731][1];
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
        { uint8_t _b732[11];
        _b732[0] = (uint8_t)((pay[0]));
        _b732[1] = (uint8_t)((pay[11]));
        _b732[2] = (uint8_t)((pay[20]));
        _b732[3] = (uint8_t)((pay[21]));
        _b732[4] = (uint8_t)((pay[22]));
        _b732[5] = (uint8_t)((pay[23]));
        _b732[6] = (uint8_t)((pay[28]));
        _b732[7] = (uint8_t)((pay[72]));
        _b732[8] = (uint8_t)((pay[73]));
        _b732[9] = (uint8_t)((pay[74]));
        _b732[10] = (uint8_t)((pay[75]));
        hex_of(_b732, 11, _s0); }
        strcpy(_s1, _T10PTB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PTB tab");
        }
        for (long _i733 = 0; _i733 < _T10PTBC_N; _i733++) {
            b = _T10PTBC[_i733][0]; v = _T10PTBC[_i733][1];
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
        { uint8_t _b734[7];
        _b734[0] = (uint8_t)((pay[28]));
        _b734[1] = (uint8_t)((pay[29]));
        _b734[2] = (uint8_t)((pay[30]));
        _b734[3] = (uint8_t)((pay[68]));
        _b734[4] = (uint8_t)((pay[69]));
        _b734[5] = (uint8_t)((pay[70]));
        _b734[6] = (uint8_t)((pay[71]));
        hex_of(_b734, 7, _s0); }
        strcpy(_s1, _T10PTM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PTQ mtab");
        }
        { uint8_t _b735[11];
        _b735[0] = (uint8_t)((pay[0]));
        _b735[1] = (uint8_t)((pay[11]));
        _b735[2] = (uint8_t)((pay[20]));
        _b735[3] = (uint8_t)((pay[21]));
        _b735[4] = (uint8_t)((pay[22]));
        _b735[5] = (uint8_t)((pay[23]));
        _b735[6] = (uint8_t)((pay[24]));
        _b735[7] = (uint8_t)((pay[72]));
        _b735[8] = (uint8_t)((pay[73]));
        _b735[9] = (uint8_t)((pay[74]));
        _b735[10] = (uint8_t)((pay[75]));
        hex_of(_b735, 11, _s0); }
        strcpy(_s1, _T10PTQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PTQ qtab");
        }
        for (long _i736 = 0; _i736 < _T10PTQC_N; _i736++) {
            b = _T10PTQC[_i736][0]; v = _T10PTQC[_i736][1];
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
        { uint8_t _b737[7];
        _b737[0] = (uint8_t)((pay[33]));
        _b737[1] = (uint8_t)((pay[34]));
        _b737[2] = (uint8_t)((pay[35]));
        _b737[3] = (uint8_t)((pay[68]));
        _b737[4] = (uint8_t)((pay[69]));
        _b737[5] = (uint8_t)((pay[70]));
        _b737[6] = (uint8_t)((pay[71]));
        hex_of(_b737, 7, _s0); }
        strcpy(_s1, _T10R28M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R28 mtab");
        }
        { uint8_t _b738[7];
        _b738[0] = (uint8_t)((pay[28]));
        _b738[1] = (uint8_t)((pay[29]));
        _b738[2] = (uint8_t)((pay[30]));
        _b738[3] = (uint8_t)((pay[64]));
        _b738[4] = (uint8_t)((pay[65]));
        _b738[5] = (uint8_t)((pay[66]));
        _b738[6] = (uint8_t)((pay[67]));
        hex_of(_b738, 7, _s0); }
        strcpy(_s1, _T10PTM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R28 qtab");
        }
        for (long _i739 = 0; _i739 < _T10R28C_N; _i739++) {
            b = _T10R28C[_i739][0]; v = _T10R28C[_i739][1];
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
        for (long _i740 = 0; _i740 < _T10PU0C_N; _i740++) {
            b = _T10PU0C[_i740][0]; v = _T10PU0C[_i740][1];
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
        for (long _i741 = 0; _i741 < _T10PU1C_N; _i741++) {
            b = _T10PU1C[_i741][0]; v = _T10PU1C[_i741][1];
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
        { uint8_t _b742[7];
        _b742[0] = (uint8_t)((pay[37]));
        _b742[1] = (uint8_t)((pay[38]));
        _b742[2] = (uint8_t)((pay[39]));
        _b742[3] = (uint8_t)((pay[60]));
        _b742[4] = (uint8_t)((pay[61]));
        _b742[5] = (uint8_t)((pay[62]));
        _b742[6] = (uint8_t)((pay[63]));
        hex_of(_b742, 7, _s0); }
        strcpy(_s1, _T10PUA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PUA tab");
        }
        for (long _i743 = 0; _i743 < _T10PUAC_N; _i743++) {
            b = _T10PUAC[_i743][0]; v = _T10PUAC[_i743][1];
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
        { uint8_t _b744[10];
        _b744[0] = (uint8_t)((pay[40]));
        _b744[1] = (uint8_t)((pay[41]));
        _b744[2] = (uint8_t)((pay[42]));
        _b744[3] = (uint8_t)((pay[43]));
        _b744[4] = (uint8_t)((pay[44]));
        _b744[5] = (uint8_t)((pay[45]));
        _b744[6] = (uint8_t)((pay[72]));
        _b744[7] = (uint8_t)((pay[73]));
        _b744[8] = (uint8_t)((pay[74]));
        _b744[9] = (uint8_t)((pay[75]));
        hex_of(_b744, 10, _s0); }
        strcpy(_s1, _T10PUB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PUB tab");
        }
        for (long _i745 = 0; _i745 < _T10PUBC_N; _i745++) {
            b = _T10PUBC[_i745][0]; v = _T10PUBC[_i745][1];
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
        { uint8_t _b746[6];
        _b746[0] = (uint8_t)((pay[46]));
        _b746[1] = (uint8_t)((pay[47]));
        _b746[2] = (uint8_t)((pay[68]));
        _b746[3] = (uint8_t)((pay[69]));
        _b746[4] = (uint8_t)((pay[70]));
        _b746[5] = (uint8_t)((pay[71]));
        hex_of(_b746, 6, _s0); }
        strcpy(_s1, _T10PUM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PUQ mtab");
        }
        { uint8_t _b747[10];
        _b747[0] = (uint8_t)((pay[40]));
        _b747[1] = (uint8_t)((pay[41]));
        _b747[2] = (uint8_t)((pay[42]));
        _b747[3] = (uint8_t)((pay[43]));
        _b747[4] = (uint8_t)((pay[44]));
        _b747[5] = (uint8_t)((pay[45]));
        _b747[6] = (uint8_t)((pay[72]));
        _b747[7] = (uint8_t)((pay[73]));
        _b747[8] = (uint8_t)((pay[74]));
        _b747[9] = (uint8_t)((pay[75]));
        hex_of(_b747, 10, _s0); }
        strcpy(_s1, _T10PUQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PUQ qtab");
        }
        for (long _i748 = 0; _i748 < _T10PUQC_N; _i748++) {
            b = _T10PUQC[_i748][0]; v = _T10PUQC[_i748][1];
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
        { uint8_t _b749[6];
        _b749[0] = (uint8_t)((pay[6]));
        _b749[1] = (uint8_t)((pay[7]));
        _b749[2] = (uint8_t)((pay[68]));
        _b749[3] = (uint8_t)((pay[69]));
        _b749[4] = (uint8_t)((pay[70]));
        _b749[5] = (uint8_t)((pay[71]));
        hex_of(_b749, 6, _s0); }
        strcpy(_s1, _T10R29M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R29 mtab");
        }
        { uint8_t _b750[6];
        _b750[0] = (uint8_t)((pay[46]));
        _b750[1] = (uint8_t)((pay[47]));
        _b750[2] = (uint8_t)((pay[64]));
        _b750[3] = (uint8_t)((pay[65]));
        _b750[4] = (uint8_t)((pay[66]));
        _b750[5] = (uint8_t)((pay[67]));
        hex_of(_b750, 6, _s0); }
        strcpy(_s1, _T10PUM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R29 qtab");
        }
        for (long _i751 = 0; _i751 < _T10R29C_N; _i751++) {
            b = _T10R29C[_i751][0]; v = _T10R29C[_i751][1];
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
        for (long _i752 = 0; _i752 < _T10PV0C_N; _i752++) {
            b = _T10PV0C[_i752][0]; v = _T10PV0C[_i752][1];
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
        for (long _i753 = 0; _i753 < _T10PV1C_N; _i753++) {
            b = _T10PV1C[_i753][0]; v = _T10PV1C[_i753][1];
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
        { uint8_t _b754[6];
        _b754[0] = (uint8_t)((pay[13]));
        _b754[1] = (uint8_t)((pay[14]));
        _b754[2] = (uint8_t)((pay[68]));
        _b754[3] = (uint8_t)((pay[69]));
        _b754[4] = (uint8_t)((pay[70]));
        _b754[5] = (uint8_t)((pay[71]));
        hex_of(_b754, 6, _s0); }
        strcpy(_s1, _T10PVA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PVA tab");
        }
        for (long _i755 = 0; _i755 < _T10PVAC_N; _i755++) {
            b = _T10PVAC[_i755][0]; v = _T10PVAC[_i755][1];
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
        { uint8_t _b756[10];
        _b756[0] = (uint8_t)((pay[13]));
        _b756[1] = (uint8_t)((pay[14]));
        _b756[2] = (uint8_t)((pay[15]));
        _b756[3] = (uint8_t)((pay[16]));
        _b756[4] = (uint8_t)((pay[17]));
        _b756[5] = (uint8_t)((pay[18]));
        _b756[6] = (uint8_t)((pay[72]));
        _b756[7] = (uint8_t)((pay[73]));
        _b756[8] = (uint8_t)((pay[74]));
        _b756[9] = (uint8_t)((pay[75]));
        hex_of(_b756, 10, _s0); }
        strcpy(_s1, _T10PVB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PVB tab");
        }
        for (long _i757 = 0; _i757 < _T10PVBC_N; _i757++) {
            b = _T10PVBC[_i757][0]; v = _T10PVBC[_i757][1];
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
        { uint8_t _b758[6];
        _b758[0] = (uint8_t)((pay[18]));
        _b758[1] = (uint8_t)((pay[19]));
        _b758[2] = (uint8_t)((pay[72]));
        _b758[3] = (uint8_t)((pay[73]));
        _b758[4] = (uint8_t)((pay[74]));
        _b758[5] = (uint8_t)((pay[75]));
        hex_of(_b758, 6, _s0); }
        strcpy(_s1, _T10PVM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PVQ mtab");
        }
        { uint8_t _b759[9];
        _b759[0] = (uint8_t)((pay[13]));
        _b759[1] = (uint8_t)((pay[14]));
        _b759[2] = (uint8_t)((pay[15]));
        _b759[3] = (uint8_t)((pay[16]));
        _b759[4] = (uint8_t)((pay[17]));
        _b759[5] = (uint8_t)((pay[68]));
        _b759[6] = (uint8_t)((pay[69]));
        _b759[7] = (uint8_t)((pay[70]));
        _b759[8] = (uint8_t)((pay[71]));
        hex_of(_b759, 9, _s0); }
        strcpy(_s1, _T10PVQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PVQ qtab");
        }
        for (long _i760 = 0; _i760 < _T10PVQC_N; _i760++) {
            b = _T10PVQC[_i760][0]; v = _T10PVQC[_i760][1];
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
        { uint8_t _b761[6];
        _b761[0] = (uint8_t)((pay[21]));
        _b761[1] = (uint8_t)((pay[22]));
        _b761[2] = (uint8_t)((pay[72]));
        _b761[3] = (uint8_t)((pay[73]));
        _b761[4] = (uint8_t)((pay[74]));
        _b761[5] = (uint8_t)((pay[75]));
        hex_of(_b761, 6, _s0); }
        strcpy(_s1, _T10R30M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R30 mtab");
        }
        { uint8_t _b762[2];
        _b762[0] = (uint8_t)((pay[17]));
        _b762[1] = (uint8_t)((pay[18]));
        hex_of(_b762, 2, _s0); }
        strcpy(_s1, _T10R30QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R30 qhead");
        }
        { uint8_t _b763[4];
        _b763[0] = (uint8_t)((pay[68]));
        _b763[1] = (uint8_t)((pay[69]));
        _b763[2] = (uint8_t)((pay[70]));
        _b763[3] = (uint8_t)((pay[71]));
        hex_of(_b763, 4, _s0); }
        strcpy(_s1, ((_T10PVM[q]) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R30 qtab");
        }
        for (long _i764 = 0; _i764 < _T10R30C_N; _i764++) {
            b = _T10R30C[_i764][0]; v = _T10R30C[_i764][1];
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
        for (long _i765 = 0; _i765 < _T10PW0C_N; _i765++) {
            b = _T10PW0C[_i765][0]; v = _T10PW0C[_i765][1];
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
        for (long _i766 = 0; _i766 < _T10PW1C_N; _i766++) {
            b = _T10PW1C[_i766][0]; v = _T10PW1C[_i766][1];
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
        { uint8_t _b767[7];
        _b767[0] = (uint8_t)((pay[28]));
        _b767[1] = (uint8_t)((pay[29]));
        _b767[2] = (uint8_t)((pay[30]));
        _b767[3] = (uint8_t)((pay[68]));
        _b767[4] = (uint8_t)((pay[69]));
        _b767[5] = (uint8_t)((pay[70]));
        _b767[6] = (uint8_t)((pay[71]));
        hex_of(_b767, 7, _s0); }
        strcpy(_s1, _T10PWA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PWA tab");
        }
        for (long _i768 = 0; _i768 < _T10PWAC_N; _i768++) {
            b = _T10PWAC[_i768][0]; v = _T10PWAC[_i768][1];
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
        { uint8_t _b769[10];
        _b769[0] = (uint8_t)((pay[28]));
        _b769[1] = (uint8_t)((pay[29]));
        _b769[2] = (uint8_t)((pay[30]));
        _b769[3] = (uint8_t)((pay[31]));
        _b769[4] = (uint8_t)((pay[32]));
        _b769[5] = (uint8_t)((pay[33]));
        _b769[6] = (uint8_t)((pay[72]));
        _b769[7] = (uint8_t)((pay[73]));
        _b769[8] = (uint8_t)((pay[74]));
        _b769[9] = (uint8_t)((pay[75]));
        hex_of(_b769, 10, _s0); }
        strcpy(_s1, _T10PWB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PWB tab");
        }
        for (long _i770 = 0; _i770 < _T10PWBC_N; _i770++) {
            b = _T10PWBC[_i770][0]; v = _T10PWBC[_i770][1];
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
        { uint8_t _b771[6];
        _b771[0] = (uint8_t)((pay[33]));
        _b771[1] = (uint8_t)((pay[34]));
        _b771[2] = (uint8_t)((pay[72]));
        _b771[3] = (uint8_t)((pay[73]));
        _b771[4] = (uint8_t)((pay[74]));
        _b771[5] = (uint8_t)((pay[75]));
        hex_of(_b771, 6, _s0); }
        strcpy(_s1, _T10PWM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PWQ mtab");
        }
        { uint8_t _b772[10];
        _b772[0] = (uint8_t)((pay[0]));
        _b772[1] = (uint8_t)((pay[1]));
        _b772[2] = (uint8_t)((pay[25]));
        _b772[3] = (uint8_t)((pay[26]));
        _b772[4] = (uint8_t)((pay[27]));
        _b772[5] = (uint8_t)((pay[32]));
        _b772[6] = (uint8_t)((pay[68]));
        _b772[7] = (uint8_t)((pay[69]));
        _b772[8] = (uint8_t)((pay[70]));
        _b772[9] = (uint8_t)((pay[71]));
        hex_of(_b772, 10, _s0); }
        strcpy(_s1, _T10PWQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PWQ qtab");
        }
        for (long _i773 = 0; _i773 < _T10PWQC_N; _i773++) {
            b = _T10PWQC[_i773][0]; v = _T10PWQC[_i773][1];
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
        { uint8_t _b774[6];
        _b774[0] = (uint8_t)((pay[37]));
        _b774[1] = (uint8_t)((pay[38]));
        _b774[2] = (uint8_t)((pay[72]));
        _b774[3] = (uint8_t)((pay[73]));
        _b774[4] = (uint8_t)((pay[74]));
        _b774[5] = (uint8_t)((pay[75]));
        hex_of(_b774, 6, _s0); }
        strcpy(_s1, _T10R31M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R31 mtab");
        }
        { uint8_t _b775[6];
        _b775[0] = (uint8_t)((pay[32]));
        _b775[1] = (uint8_t)((pay[33]));
        _b775[2] = (uint8_t)((pay[68]));
        _b775[3] = (uint8_t)((pay[69]));
        _b775[4] = (uint8_t)((pay[70]));
        _b775[5] = (uint8_t)((pay[71]));
        hex_of(_b775, 6, _s0); }
        strcpy(_s1, _T10PWM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R31 qtab");
        }
        for (long _i776 = 0; _i776 < _T10R31C_N; _i776++) {
            b = _T10R31C[_i776][0]; v = _T10R31C[_i776][1];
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
        for (long _i777 = 0; _i777 < _T10PX0C_N; _i777++) {
            b = _T10PX0C[_i777][0]; v = _T10PX0C[_i777][1];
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
        for (long _i778 = 0; _i778 < _T10PX1C_N; _i778++) {
            b = _T10PX1C[_i778][0]; v = _T10PX1C[_i778][1];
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
        { uint8_t _b779[7];
        _b779[0] = (uint8_t)((pay[29]));
        _b779[1] = (uint8_t)((pay[46]));
        _b779[2] = (uint8_t)((pay[47]));
        _b779[3] = (uint8_t)((pay[68]));
        _b779[4] = (uint8_t)((pay[69]));
        _b779[5] = (uint8_t)((pay[70]));
        _b779[6] = (uint8_t)((pay[71]));
        hex_of(_b779, 7, _s0); }
        strcpy(_s1, _T10PXA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PXA tab");
        }
        for (long _i780 = 0; _i780 < _T10PXAC_N; _i780++) {
            b = _T10PXAC[_i780][0]; v = _T10PXAC[_i780][1];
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
        { uint8_t _b781[11];
        _b781[0] = (uint8_t)((pay[0]));
        _b781[1] = (uint8_t)((pay[1]));
        _b781[2] = (uint8_t)((pay[26]));
        _b781[3] = (uint8_t)((pay[27]));
        _b781[4] = (uint8_t)((pay[45]));
        _b781[5] = (uint8_t)((pay[46]));
        _b781[6] = (uint8_t)((pay[47]));
        _b781[7] = (uint8_t)((pay[72]));
        _b781[8] = (uint8_t)((pay[73]));
        _b781[9] = (uint8_t)((pay[74]));
        _b781[10] = (uint8_t)((pay[75]));
        hex_of(_b781, 11, _s0); }
        strcpy(_s1, _T10PXB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PXB tab");
        }
        for (long _i782 = 0; _i782 < _T10PXBC_N; _i782++) {
            b = _T10PXBC[_i782][0]; v = _T10PXBC[_i782][1];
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
        { uint8_t _b783[5];
        _b783[0] = (uint8_t)((pay[6]));
        _b783[1] = (uint8_t)((pay[72]));
        _b783[2] = (uint8_t)((pay[73]));
        _b783[3] = (uint8_t)((pay[74]));
        _b783[4] = (uint8_t)((pay[75]));
        hex_of(_b783, 5, _s0); }
        strcpy(_s1, _T10PXM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PXQ mtab");
        }
        { uint8_t _b784[10];
        _b784[0] = (uint8_t)((pay[1]));
        _b784[1] = (uint8_t)((pay[26]));
        _b784[2] = (uint8_t)((pay[27]));
        _b784[3] = (uint8_t)((pay[45]));
        _b784[4] = (uint8_t)((pay[46]));
        _b784[5] = (uint8_t)((pay[47]));
        _b784[6] = (uint8_t)((pay[68]));
        _b784[7] = (uint8_t)((pay[69]));
        _b784[8] = (uint8_t)((pay[70]));
        _b784[9] = (uint8_t)((pay[71]));
        hex_of(_b784, 10, _s0); }
        strcpy(_s1, _T10PXQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PXQ qtab");
        }
        for (long _i785 = 0; _i785 < _T10PXQC_N; _i785++) {
            b = _T10PXQC[_i785][0]; v = _T10PXQC[_i785][1];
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
        { uint8_t _b786[6];
        _b786[0] = (uint8_t)((pay[13]));
        _b786[1] = (uint8_t)((pay[14]));
        _b786[2] = (uint8_t)((pay[64]));
        _b786[3] = (uint8_t)((pay[65]));
        _b786[4] = (uint8_t)((pay[66]));
        _b786[5] = (uint8_t)((pay[67]));
        hex_of(_b786, 6, _s0); }
        strcpy(_s1, _T10R32M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R32 mtab");
        }
        { uint8_t _b787[5];
        _b787[0] = (uint8_t)((pay[6]));
        _b787[1] = (uint8_t)((pay[72]));
        _b787[2] = (uint8_t)((pay[73]));
        _b787[3] = (uint8_t)((pay[74]));
        _b787[4] = (uint8_t)((pay[75]));
        hex_of(_b787, 5, _s0); }
        strcpy(_s1, _T10PXM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R32 qtab");
        }
        for (long _i788 = 0; _i788 < _T10R32C_N; _i788++) {
            b = _T10R32C[_i788][0]; v = _T10R32C[_i788][1];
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
        for (long _i789 = 0; _i789 < _T10PY0C_N; _i789++) {
            b = _T10PY0C[_i789][0]; v = _T10PY0C[_i789][1];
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
        for (long _i790 = 0; _i790 < _T10PY1C_N; _i790++) {
            b = _T10PY1C[_i790][0]; v = _T10PY1C[_i790][1];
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
        { uint8_t _b791[6];
        _b791[0] = (uint8_t)((pay[18]));
        _b791[1] = (uint8_t)((pay[19]));
        _b791[2] = (uint8_t)((pay[68]));
        _b791[3] = (uint8_t)((pay[69]));
        _b791[4] = (uint8_t)((pay[70]));
        _b791[5] = (uint8_t)((pay[71]));
        hex_of(_b791, 6, _s0); }
        strcpy(_s1, _T10PYA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PYA tab");
        }
        for (long _i792 = 0; _i792 < _T10PYAC_N; _i792++) {
            b = _T10PYAC[_i792][0]; v = _T10PYAC[_i792][1];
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
        { uint8_t _b793[11];
        _b793[0] = (uint8_t)((pay[10]));
        _b793[1] = (uint8_t)((pay[11]));
        _b793[2] = (uint8_t)((pay[17]));
        _b793[3] = (uint8_t)((pay[18]));
        _b793[4] = (uint8_t)((pay[19]));
        _b793[5] = (uint8_t)((pay[20]));
        _b793[6] = (uint8_t)((pay[21]));
        _b793[7] = (uint8_t)((pay[72]));
        _b793[8] = (uint8_t)((pay[73]));
        _b793[9] = (uint8_t)((pay[74]));
        _b793[10] = (uint8_t)((pay[75]));
        hex_of(_b793, 11, _s0); }
        strcpy(_s1, _T10PYB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PYB tab");
        }
        for (long _i794 = 0; _i794 < _T10PYBC_N; _i794++) {
            b = _T10PYBC[_i794][0]; v = _T10PYBC[_i794][1];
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
        { uint8_t _b795[6];
        _b795[0] = (uint8_t)((pay[21]));
        _b795[1] = (uint8_t)((pay[22]));
        _b795[2] = (uint8_t)((pay[72]));
        _b795[3] = (uint8_t)((pay[73]));
        _b795[4] = (uint8_t)((pay[74]));
        _b795[5] = (uint8_t)((pay[75]));
        hex_of(_b795, 6, _s0); }
        strcpy(_s1, _T10PYM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PYQ mtab");
        }
        { uint8_t _b796[10];
        _b796[0] = (uint8_t)((pay[10]));
        _b796[1] = (uint8_t)((pay[11]));
        _b796[2] = (uint8_t)((pay[17]));
        _b796[3] = (uint8_t)((pay[18]));
        _b796[4] = (uint8_t)((pay[19]));
        _b796[5] = (uint8_t)((pay[20]));
        _b796[6] = (uint8_t)((pay[68]));
        _b796[7] = (uint8_t)((pay[69]));
        _b796[8] = (uint8_t)((pay[70]));
        _b796[9] = (uint8_t)((pay[71]));
        hex_of(_b796, 10, _s0); }
        strcpy(_s1, _T10PYQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PYQ qtab");
        }
        for (long _i797 = 0; _i797 < _T10PYQC_N; _i797++) {
            b = _T10PYQC[_i797][0]; v = _T10PYQC[_i797][1];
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
        { uint8_t _b798[7];
        _b798[0] = (uint8_t)((pay[28]));
        _b798[1] = (uint8_t)((pay[29]));
        _b798[2] = (uint8_t)((pay[30]));
        _b798[3] = (uint8_t)((pay[64]));
        _b798[4] = (uint8_t)((pay[65]));
        _b798[5] = (uint8_t)((pay[66]));
        _b798[6] = (uint8_t)((pay[67]));
        hex_of(_b798, 7, _s0); }
        strcpy(_s1, _T10R33M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R33 mtab");
        }
        { uint8_t _b799[6];
        _b799[0] = (uint8_t)((pay[21]));
        _b799[1] = (uint8_t)((pay[22]));
        _b799[2] = (uint8_t)((pay[72]));
        _b799[3] = (uint8_t)((pay[73]));
        _b799[4] = (uint8_t)((pay[74]));
        _b799[5] = (uint8_t)((pay[75]));
        hex_of(_b799, 6, _s0); }
        strcpy(_s1, _T10PYM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R33 qtab");
        }
        for (long _i800 = 0; _i800 < _T10R33C_N; _i800++) {
            b = _T10R33C[_i800][0]; v = _T10R33C[_i800][1];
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
        for (long _i801 = 0; _i801 < _T10PZ0C_N; _i801++) {
            b = _T10PZ0C[_i801][0]; v = _T10PZ0C[_i801][1];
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
        for (long _i802 = 0; _i802 < _T10PZ1C_N; _i802++) {
            b = _T10PZ1C[_i802][0]; v = _T10PZ1C[_i802][1];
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
        { uint8_t _b803[6];
        _b803[0] = (uint8_t)((pay[33]));
        _b803[1] = (uint8_t)((pay[34]));
        _b803[2] = (uint8_t)((pay[68]));
        _b803[3] = (uint8_t)((pay[69]));
        _b803[4] = (uint8_t)((pay[70]));
        _b803[5] = (uint8_t)((pay[71]));
        hex_of(_b803, 6, _s0); }
        strcpy(_s1, _T10PZA[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PZA tab");
        }
        for (long _i804 = 0; _i804 < _T10PZAC_N; _i804++) {
            b = _T10PZAC[_i804][0]; v = _T10PZAC[_i804][1];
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
        { uint8_t _b805[10];
        _b805[0] = (uint8_t)((pay[25]));
        _b805[1] = (uint8_t)((pay[33]));
        _b805[2] = (uint8_t)((pay[34]));
        _b805[3] = (uint8_t)((pay[35]));
        _b805[4] = (uint8_t)((pay[36]));
        _b805[5] = (uint8_t)((pay[37]));
        _b805[6] = (uint8_t)((pay[72]));
        _b805[7] = (uint8_t)((pay[73]));
        _b805[8] = (uint8_t)((pay[74]));
        _b805[9] = (uint8_t)((pay[75]));
        hex_of(_b805, 10, _s0); }
        strcpy(_s1, _T10PZB[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PZB tab");
        }
        for (long _i806 = 0; _i806 < _T10PZBC_N; _i806++) {
            b = _T10PZBC[_i806][0]; v = _T10PZBC[_i806][1];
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
        { uint8_t _b807[7];
        _b807[0] = (uint8_t)((pay[37]));
        _b807[1] = (uint8_t)((pay[38]));
        _b807[2] = (uint8_t)((pay[39]));
        _b807[3] = (uint8_t)((pay[68]));
        _b807[4] = (uint8_t)((pay[69]));
        _b807[5] = (uint8_t)((pay[70]));
        _b807[6] = (uint8_t)((pay[71]));
        hex_of(_b807, 7, _s0); }
        strcpy(_s1, _T10PZM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PZQ mtab");
        }
        { uint8_t _b808[9];
        _b808[0] = (uint8_t)((pay[28]));
        _b808[1] = (uint8_t)((pay[32]));
        _b808[2] = (uint8_t)((pay[33]));
        _b808[3] = (uint8_t)((pay[34]));
        _b808[4] = (uint8_t)((pay[35]));
        _b808[5] = (uint8_t)((pay[72]));
        _b808[6] = (uint8_t)((pay[73]));
        _b808[7] = (uint8_t)((pay[74]));
        _b808[8] = (uint8_t)((pay[75]));
        hex_of(_b808, 9, _s0); }
        strcpy(_s1, _T10PZQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10PZQ qtab");
        }
        for (long _i809 = 0; _i809 < _T10PZQC_N; _i809++) {
            b = _T10PZQC[_i809][0]; v = _T10PZQC[_i809][1];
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
        { uint8_t _b810[6];
        _b810[0] = (uint8_t)((pay[42]));
        _b810[1] = (uint8_t)((pay[43]));
        _b810[2] = (uint8_t)((pay[68]));
        _b810[3] = (uint8_t)((pay[69]));
        _b810[4] = (uint8_t)((pay[70]));
        _b810[5] = (uint8_t)((pay[71]));
        hex_of(_b810, 6, _s0); }
        strcpy(_s1, _T10R34M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R34 mtab");
        }
        { uint8_t _b811[7];
        _b811[0] = (uint8_t)((pay[37]));
        _b811[1] = (uint8_t)((pay[38]));
        _b811[2] = (uint8_t)((pay[39]));
        _b811[3] = (uint8_t)((pay[64]));
        _b811[4] = (uint8_t)((pay[65]));
        _b811[5] = (uint8_t)((pay[66]));
        _b811[6] = (uint8_t)((pay[67]));
        hex_of(_b811, 7, _s0); }
        strcpy(_s1, _T10PZM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R34 qtab");
        }
        for (long _i812 = 0; _i812 < _T10R34C_N; _i812++) {
            b = _T10R34C[_i812][0]; v = _T10R34C[_i812][1];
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
        for (long _i813 = 0; _i813 < _T10P360C_N; _i813++) {
            b = _T10P360C[_i813][0]; v = _T10P360C[_i813][1];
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
        for (long _i814 = 0; _i814 < _T10P361C_N; _i814++) {
            b = _T10P361C[_i814][0]; v = _T10P361C[_i814][1];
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
        { uint8_t _b815[6];
        _b815[0] = (uint8_t)((pay[6]));
        _b815[1] = (uint8_t)((pay[7]));
        _b815[2] = (uint8_t)((pay[68]));
        _b815[3] = (uint8_t)((pay[69]));
        _b815[4] = (uint8_t)((pay[70]));
        _b815[5] = (uint8_t)((pay[71]));
        hex_of(_b815, 6, _s0); }
        strcpy(_s1, _T10P36A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P36A tab");
        }
        for (long _i816 = 0; _i816 < _T10P36AC_N; _i816++) {
            b = _T10P36AC[_i816][0]; v = _T10P36AC[_i816][1];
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
        { uint8_t _b817[9];
        _b817[0] = (uint8_t)((pay[6]));
        _b817[1] = (uint8_t)((pay[7]));
        _b817[2] = (uint8_t)((pay[8]));
        _b817[3] = (uint8_t)((pay[9]));
        _b817[4] = (uint8_t)((pay[10]));
        _b817[5] = (uint8_t)((pay[72]));
        _b817[6] = (uint8_t)((pay[73]));
        _b817[7] = (uint8_t)((pay[74]));
        _b817[8] = (uint8_t)((pay[75]));
        hex_of(_b817, 9, _s0); }
        strcpy(_s1, _T10P36B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P36B tab");
        }
        for (long _i818 = 0; _i818 < _T10P36BC_N; _i818++) {
            b = _T10P36BC[_i818][0]; v = _T10P36BC[_i818][1];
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
        { uint8_t _b819[6];
        _b819[0] = (uint8_t)((pay[13]));
        _b819[1] = (uint8_t)((pay[14]));
        _b819[2] = (uint8_t)((pay[64]));
        _b819[3] = (uint8_t)((pay[65]));
        _b819[4] = (uint8_t)((pay[66]));
        _b819[5] = (uint8_t)((pay[67]));
        hex_of(_b819, 6, _s0); }
        strcpy(_s1, _T10P36M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P36Q mtab");
        }
        { uint8_t _b820[9];
        _b820[0] = (uint8_t)((pay[6]));
        _b820[1] = (uint8_t)((pay[7]));
        _b820[2] = (uint8_t)((pay[8]));
        _b820[3] = (uint8_t)((pay[9]));
        _b820[4] = (uint8_t)((pay[10]));
        _b820[5] = (uint8_t)((pay[72]));
        _b820[6] = (uint8_t)((pay[73]));
        _b820[7] = (uint8_t)((pay[74]));
        _b820[8] = (uint8_t)((pay[75]));
        hex_of(_b820, 9, _s0); }
        strcpy(_s1, _T10P36Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P36Q qtab");
        }
        for (long _i821 = 0; _i821 < _T10P36QC_N; _i821++) {
            b = _T10P36QC[_i821][0]; v = _T10P36QC[_i821][1];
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
        { uint8_t _b822[6];
        _b822[0] = (uint8_t)((pay[18]));
        _b822[1] = (uint8_t)((pay[19]));
        _b822[2] = (uint8_t)((pay[68]));
        _b822[3] = (uint8_t)((pay[69]));
        _b822[4] = (uint8_t)((pay[70]));
        _b822[5] = (uint8_t)((pay[71]));
        hex_of(_b822, 6, _s0); }
        strcpy(_s1, _T10R35M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R35 mtab");
        }
        { uint8_t _b823[6];
        _b823[0] = (uint8_t)((pay[13]));
        _b823[1] = (uint8_t)((pay[14]));
        _b823[2] = (uint8_t)((pay[64]));
        _b823[3] = (uint8_t)((pay[65]));
        _b823[4] = (uint8_t)((pay[66]));
        _b823[5] = (uint8_t)((pay[67]));
        hex_of(_b823, 6, _s0); }
        strcpy(_s1, _T10P36M[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R35 qtab");
        }
        for (long _i824 = 0; _i824 < _T10R35C_N; _i824++) {
            b = _T10R35C[_i824][0]; v = _T10R35C[_i824][1];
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
        for (long _i825 = 0; _i825 < _T10P370C_N; _i825++) {
            b = _T10P370C[_i825][0]; v = _T10P370C[_i825][1];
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
        for (long _i826 = 0; _i826 < _T10P371C_N; _i826++) {
            b = _T10P371C[_i826][0]; v = _T10P371C[_i826][1];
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
        { uint8_t _b827[6];
        _b827[0] = (uint8_t)((pay[21]));
        _b827[1] = (uint8_t)((pay[22]));
        _b827[2] = (uint8_t)((pay[68]));
        _b827[3] = (uint8_t)((pay[69]));
        _b827[4] = (uint8_t)((pay[70]));
        _b827[5] = (uint8_t)((pay[71]));
        hex_of(_b827, 6, _s0); }
        strcpy(_s1, _T10P37A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P37A tab");
        }
        for (long _i828 = 0; _i828 < _T10P37AC_N; _i828++) {
            b = _T10P37AC[_i828][0]; v = _T10P37AC[_i828][1];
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
        { uint8_t _b829[11];
        _b829[0] = (uint8_t)((pay[0]));
        _b829[1] = (uint8_t)((pay[20]));
        _b829[2] = (uint8_t)((pay[21]));
        _b829[3] = (uint8_t)((pay[22]));
        _b829[4] = (uint8_t)((pay[23]));
        _b829[5] = (uint8_t)((pay[24]));
        _b829[6] = (uint8_t)((pay[25]));
        _b829[7] = (uint8_t)((pay[72]));
        _b829[8] = (uint8_t)((pay[73]));
        _b829[9] = (uint8_t)((pay[74]));
        _b829[10] = (uint8_t)((pay[75]));
        hex_of(_b829, 11, _s0); }
        strcpy(_s1, _T10P37B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P37B tab");
        }
        for (long _i830 = 0; _i830 < _T10P37BC_N; _i830++) {
            b = _T10P37BC[_i830][0]; v = _T10P37BC[_i830][1];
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
        { uint8_t _b831[7];
        _b831[0] = (uint8_t)((pay[28]));
        _b831[1] = (uint8_t)((pay[29]));
        _b831[2] = (uint8_t)((pay[30]));
        _b831[3] = (uint8_t)((pay[68]));
        _b831[4] = (uint8_t)((pay[69]));
        _b831[5] = (uint8_t)((pay[70]));
        _b831[6] = (uint8_t)((pay[71]));
        hex_of(_b831, 7, _s0); }
        strcpy(_s1, _T10P37M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P37Q mtab");
        }
        { uint8_t _b832[11];
        _b832[0] = (uint8_t)((pay[14]));
        _b832[1] = (uint8_t)((pay[20]));
        _b832[2] = (uint8_t)((pay[21]));
        _b832[3] = (uint8_t)((pay[22]));
        _b832[4] = (uint8_t)((pay[23]));
        _b832[5] = (uint8_t)((pay[24]));
        _b832[6] = (uint8_t)((pay[25]));
        _b832[7] = (uint8_t)((pay[72]));
        _b832[8] = (uint8_t)((pay[73]));
        _b832[9] = (uint8_t)((pay[74]));
        _b832[10] = (uint8_t)((pay[75]));
        hex_of(_b832, 11, _s0); }
        strcpy(_s1, _T10P37Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P37Q qtab");
        }
        for (long _i833 = 0; _i833 < _T10P37QC_N; _i833++) {
            b = _T10P37QC[_i833][0]; v = _T10P37QC[_i833][1];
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
        { uint8_t _b834[7];
        _b834[0] = (uint8_t)((pay[32]));
        _b834[1] = (uint8_t)((pay[33]));
        _b834[2] = (uint8_t)((pay[34]));
        _b834[3] = (uint8_t)((pay[68]));
        _b834[4] = (uint8_t)((pay[69]));
        _b834[5] = (uint8_t)((pay[70]));
        _b834[6] = (uint8_t)((pay[71]));
        hex_of(_b834, 7, _s0); }
        strcpy(_s1, _T10R36M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R36 mtab");
        }
        { uint8_t _b835[5];
        _b835[0] = (uint8_t)((pay[14]));
        _b835[1] = (uint8_t)((pay[15]));
        _b835[2] = (uint8_t)((pay[25]));
        _b835[3] = (uint8_t)((pay[26]));
        _b835[4] = (uint8_t)((pay[27]));
        hex_of(_b835, 5, _s0); }
        strcpy(_s1, _T10R36QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R36 qhead");
        }
        { uint8_t _b836[4];
        _b836[0] = (uint8_t)((pay[64]));
        _b836[1] = (uint8_t)((pay[65]));
        _b836[2] = (uint8_t)((pay[66]));
        _b836[3] = (uint8_t)((pay[67]));
        hex_of(_b836, 4, _s0); }
        strcpy(_s1, ((_T10P37M[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R36 qtab");
        }
        for (long _i837 = 0; _i837 < _T10R36C_N; _i837++) {
            b = _T10R36C[_i837][0]; v = _T10R36C[_i837][1];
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
        for (long _i838 = 0; _i838 < _T10P380C_N; _i838++) {
            b = _T10P380C[_i838][0]; v = _T10P380C[_i838][1];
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
        for (long _i839 = 0; _i839 < _T10P381C_N; _i839++) {
            b = _T10P381C[_i839][0]; v = _T10P381C[_i839][1];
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
        { uint8_t _b840[7];
        _b840[0] = (uint8_t)((pay[37]));
        _b840[1] = (uint8_t)((pay[38]));
        _b840[2] = (uint8_t)((pay[39]));
        _b840[3] = (uint8_t)((pay[68]));
        _b840[4] = (uint8_t)((pay[69]));
        _b840[5] = (uint8_t)((pay[70]));
        _b840[6] = (uint8_t)((pay[71]));
        hex_of(_b840, 7, _s0); }
        strcpy(_s1, _T10P38A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P38A tab");
        }
        for (long _i841 = 0; _i841 < _T10P38AC_N; _i841++) {
            b = _T10P38AC[_i841][0]; v = _T10P38AC[_i841][1];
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
        { uint8_t _b842[11];
        _b842[0] = (uint8_t)((pay[29]));
        _b842[1] = (uint8_t)((pay[36]));
        _b842[2] = (uint8_t)((pay[37]));
        _b842[3] = (uint8_t)((pay[38]));
        _b842[4] = (uint8_t)((pay[39]));
        _b842[5] = (uint8_t)((pay[40]));
        _b842[6] = (uint8_t)((pay[41]));
        _b842[7] = (uint8_t)((pay[72]));
        _b842[8] = (uint8_t)((pay[73]));
        _b842[9] = (uint8_t)((pay[74]));
        _b842[10] = (uint8_t)((pay[75]));
        hex_of(_b842, 11, _s0); }
        strcpy(_s1, _T10P38B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P38B tab");
        }
        for (long _i843 = 0; _i843 < _T10P38BC_N; _i843++) {
            b = _T10P38BC[_i843][0]; v = _T10P38BC[_i843][1];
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
        { uint8_t _b844[7];
        _b844[0] = (uint8_t)((pay[30]));
        _b844[1] = (uint8_t)((pay[42]));
        _b844[2] = (uint8_t)((pay[43]));
        _b844[3] = (uint8_t)((pay[68]));
        _b844[4] = (uint8_t)((pay[69]));
        _b844[5] = (uint8_t)((pay[70]));
        _b844[6] = (uint8_t)((pay[71]));
        hex_of(_b844, 7, _s0); }
        strcpy(_s1, _T10P38M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P38Q mtab");
        }
        { uint8_t _b845[10];
        _b845[0] = (uint8_t)((pay[36]));
        _b845[1] = (uint8_t)((pay[37]));
        _b845[2] = (uint8_t)((pay[38]));
        _b845[3] = (uint8_t)((pay[39]));
        _b845[4] = (uint8_t)((pay[40]));
        _b845[5] = (uint8_t)((pay[41]));
        _b845[6] = (uint8_t)((pay[72]));
        _b845[7] = (uint8_t)((pay[73]));
        _b845[8] = (uint8_t)((pay[74]));
        _b845[9] = (uint8_t)((pay[75]));
        hex_of(_b845, 10, _s0); }
        strcpy(_s1, _T10P38Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P38Q qtab");
        }
        for (long _i846 = 0; _i846 < _T10P38QC_N; _i846++) {
            b = _T10P38QC[_i846][0]; v = _T10P38QC[_i846][1];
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
        { uint8_t _b847[6];
        _b847[0] = (uint8_t)((pay[6]));
        _b847[1] = (uint8_t)((pay[7]));
        _b847[2] = (uint8_t)((pay[68]));
        _b847[3] = (uint8_t)((pay[69]));
        _b847[4] = (uint8_t)((pay[70]));
        _b847[5] = (uint8_t)((pay[71]));
        hex_of(_b847, 6, _s0); }
        strcpy(_s1, _T10R37M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R37 mtab");
        }
        { uint8_t _b848[2];
        _b848[0] = (uint8_t)((pay[29]));
        _b848[1] = (uint8_t)((pay[30]));
        hex_of(_b848, 2, _s0); }
        strcpy(_s1, _T10R37QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R37 qhead");
        }
        { uint8_t _b849[6];
        _b849[0] = (uint8_t)((pay[42]));
        _b849[1] = (uint8_t)((pay[43]));
        _b849[2] = (uint8_t)((pay[64]));
        _b849[3] = (uint8_t)((pay[65]));
        _b849[4] = (uint8_t)((pay[66]));
        _b849[5] = (uint8_t)((pay[67]));
        hex_of(_b849, 6, _s0); }
        strcpy(_s1, ((_T10P38M[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R37 qtab");
        }
        for (long _i850 = 0; _i850 < _T10R37C_N; _i850++) {
            b = _T10R37C[_i850][0]; v = _T10R37C[_i850][1];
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
        for (long _i851 = 0; _i851 < _T10P390C_N; _i851++) {
            b = _T10P390C[_i851][0]; v = _T10P390C[_i851][1];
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
        for (long _i852 = 0; _i852 < _T10P391C_N; _i852++) {
            b = _T10P391C[_i852][0]; v = _T10P391C[_i852][1];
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
        { uint8_t _b853[7];
        _b853[0] = (uint8_t)((pay[13]));
        _b853[1] = (uint8_t)((pay[14]));
        _b853[2] = (uint8_t)((pay[15]));
        _b853[3] = (uint8_t)((pay[60]));
        _b853[4] = (uint8_t)((pay[61]));
        _b853[5] = (uint8_t)((pay[62]));
        _b853[6] = (uint8_t)((pay[63]));
        hex_of(_b853, 7, _s0); }
        strcpy(_s1, _T10P39A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P39A tab");
        }
        for (long _i854 = 0; _i854 < _T10P39AC_N; _i854++) {
            b = _T10P39AC[_i854][0]; v = _T10P39AC[_i854][1];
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
        { uint8_t _b855[10];
        _b855[0] = (uint8_t)((pay[0]));
        _b855[1] = (uint8_t)((pay[1]));
        _b855[2] = (uint8_t)((pay[2]));
        _b855[3] = (uint8_t)((pay[11]));
        _b855[4] = (uint8_t)((pay[16]));
        _b855[5] = (uint8_t)((pay[17]));
        _b855[6] = (uint8_t)((pay[72]));
        _b855[7] = (uint8_t)((pay[73]));
        _b855[8] = (uint8_t)((pay[74]));
        _b855[9] = (uint8_t)((pay[75]));
        hex_of(_b855, 10, _s0); }
        strcpy(_s1, _T10P39B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P39B tab");
        }
        for (long _i856 = 0; _i856 < _T10P39BC_N; _i856++) {
            b = _T10P39BC[_i856][0]; v = _T10P39BC[_i856][1];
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
        { uint8_t _b857[5];
        _b857[0] = (uint8_t)((pay[18]));
        _b857[1] = (uint8_t)((pay[68]));
        _b857[2] = (uint8_t)((pay[69]));
        _b857[3] = (uint8_t)((pay[70]));
        _b857[4] = (uint8_t)((pay[71]));
        hex_of(_b857, 5, _s0); }
        strcpy(_s1, _T10P39M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P39Q mtab");
        }
        { uint8_t _b858[9];
        _b858[0] = (uint8_t)((pay[0]));
        _b858[1] = (uint8_t)((pay[1]));
        _b858[2] = (uint8_t)((pay[2]));
        _b858[3] = (uint8_t)((pay[11]));
        _b858[4] = (uint8_t)((pay[16]));
        _b858[5] = (uint8_t)((pay[72]));
        _b858[6] = (uint8_t)((pay[73]));
        _b858[7] = (uint8_t)((pay[74]));
        _b858[8] = (uint8_t)((pay[75]));
        hex_of(_b858, 9, _s0); }
        strcpy(_s1, _T10P39Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P39Q qtab");
        }
        for (long _i859 = 0; _i859 < _T10P39QC_N; _i859++) {
            b = _T10P39QC[_i859][0]; v = _T10P39QC[_i859][1];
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
        { uint8_t _b860[7];
        _b860[0] = (uint8_t)((pay[21]));
        _b860[1] = (uint8_t)((pay[22]));
        _b860[2] = (uint8_t)((pay[23]));
        _b860[3] = (uint8_t)((pay[68]));
        _b860[4] = (uint8_t)((pay[69]));
        _b860[5] = (uint8_t)((pay[70]));
        _b860[6] = (uint8_t)((pay[71]));
        hex_of(_b860, 7, _s0); }
        strcpy(_s1, _T10R38M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R38 mtab");
        }
        { uint8_t _b861[2];
        _b861[0] = (uint8_t)((pay[16]));
        _b861[1] = (uint8_t)((pay[17]));
        hex_of(_b861, 2, _s0); }
        strcpy(_s1, _T10R38QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R38 qhead");
        }
        { uint8_t _b862[4];
        _b862[0] = (uint8_t)((pay[64]));
        _b862[1] = (uint8_t)((pay[65]));
        _b862[2] = (uint8_t)((pay[66]));
        _b862[3] = (uint8_t)((pay[67]));
        hex_of(_b862, 4, _s0); }
        strcpy(_s1, ((_T10P39M[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R38 qtab");
        }
        for (long _i863 = 0; _i863 < _T10R38C_N; _i863++) {
            b = _T10R38C[_i863][0]; v = _T10R38C[_i863][1];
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
        for (long _i864 = 0; _i864 < _T10P400C_N; _i864++) {
            b = _T10P400C[_i864][0]; v = _T10P400C[_i864][1];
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
        for (long _i865 = 0; _i865 < _T10P401C_N; _i865++) {
            b = _T10P401C[_i865][0]; v = _T10P401C[_i865][1];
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
        { uint8_t _b866[7];
        _b866[0] = (uint8_t)((pay[14]));
        _b866[1] = (uint8_t)((pay[26]));
        _b866[2] = (uint8_t)((pay[27]));
        _b866[3] = (uint8_t)((pay[68]));
        _b866[4] = (uint8_t)((pay[69]));
        _b866[5] = (uint8_t)((pay[70]));
        _b866[6] = (uint8_t)((pay[71]));
        hex_of(_b866, 7, _s0); }
        strcpy(_s1, _T10P40A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P40A tab");
        }
        for (long _i867 = 0; _i867 < _T10P40AC_N; _i867++) {
            b = _T10P40AC[_i867][0]; v = _T10P40AC[_i867][1];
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
        { uint8_t _b868[18];
        _b868[0] = (uint8_t)((pay[2]));
        _b868[1] = (uint8_t)((pay[14]));
        _b868[2] = (uint8_t)((pay[15]));
        _b868[3] = (uint8_t)((pay[25]));
        _b868[4] = (uint8_t)((pay[26]));
        _b868[5] = (uint8_t)((pay[27]));
        _b868[6] = (uint8_t)((pay[28]));
        _b868[7] = (uint8_t)((pay[29]));
        _b868[8] = (uint8_t)((pay[30]));
        _b868[9] = (uint8_t)((pay[31]));
        _b868[10] = (uint8_t)((pay[32]));
        _b868[11] = (uint8_t)((pay[33]));
        _b868[12] = (uint8_t)((pay[34]));
        _b868[13] = (uint8_t)((pay[35]));
        _b868[14] = (uint8_t)((pay[72]));
        _b868[15] = (uint8_t)((pay[73]));
        _b868[16] = (uint8_t)((pay[74]));
        _b868[17] = (uint8_t)((pay[75]));
        hex_of(_b868, 18, _s0); }
        strcpy(_s1, _T10P40B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P40B tab");
        }
        for (long _i869 = 0; _i869 < _T10P40BC_N; _i869++) {
            b = _T10P40BC[_i869][0]; v = _T10P40BC[_i869][1];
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
        { uint8_t _b870[5];
        _b870[0] = (uint8_t)((pay[32]));
        _b870[1] = (uint8_t)((pay[68]));
        _b870[2] = (uint8_t)((pay[69]));
        _b870[3] = (uint8_t)((pay[70]));
        _b870[4] = (uint8_t)((pay[71]));
        hex_of(_b870, 5, _s0); }
        strcpy(_s1, _T10P40M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P40Q mtab");
        }
        { uint8_t _b871[11];
        _b871[0] = (uint8_t)((pay[14]));
        _b871[1] = (uint8_t)((pay[15]));
        _b871[2] = (uint8_t)((pay[25]));
        _b871[3] = (uint8_t)((pay[26]));
        _b871[4] = (uint8_t)((pay[27]));
        _b871[5] = (uint8_t)((pay[28]));
        _b871[6] = (uint8_t)((pay[29]));
        _b871[7] = (uint8_t)((pay[72]));
        _b871[8] = (uint8_t)((pay[73]));
        _b871[9] = (uint8_t)((pay[74]));
        _b871[10] = (uint8_t)((pay[75]));
        hex_of(_b871, 11, _s0); }
        strcpy(_s1, _T10P40Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P40Q qtab");
        }
        for (long _i872 = 0; _i872 < _T10P40QC_N; _i872++) {
            b = _T10P40QC[_i872][0]; v = _T10P40QC[_i872][1];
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
        { uint8_t _b873[6];
        _b873[0] = (uint8_t)((pay[37]));
        _b873[1] = (uint8_t)((pay[38]));
        _b873[2] = (uint8_t)((pay[68]));
        _b873[3] = (uint8_t)((pay[69]));
        _b873[4] = (uint8_t)((pay[70]));
        _b873[5] = (uint8_t)((pay[71]));
        hex_of(_b873, 6, _s0); }
        strcpy(_s1, _T10R39M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R39 mtab");
        }
        { uint8_t _b874[5];
        _b874[0] = (uint8_t)((pay[32]));
        _b874[1] = (uint8_t)((pay[64]));
        _b874[2] = (uint8_t)((pay[65]));
        _b874[3] = (uint8_t)((pay[66]));
        _b874[4] = (uint8_t)((pay[67]));
        hex_of(_b874, 5, _s0); }
        strcpy(_s1, _T10P40M[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R39 qtab");
        }
        for (long _i875 = 0; _i875 < _T10R39C_N; _i875++) {
            b = _T10R39C[_i875][0]; v = _T10R39C[_i875][1];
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
        for (long _i876 = 0; _i876 < _T10P410C_N; _i876++) {
            b = _T10P410C[_i876][0]; v = _T10P410C[_i876][1];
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
        for (long _i877 = 0; _i877 < _T10P411C_N; _i877++) {
            b = _T10P411C[_i877][0]; v = _T10P411C[_i877][1];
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
        { uint8_t _b878[6];
        _b878[0] = (uint8_t)((pay[42]));
        _b878[1] = (uint8_t)((pay[43]));
        _b878[2] = (uint8_t)((pay[68]));
        _b878[3] = (uint8_t)((pay[69]));
        _b878[4] = (uint8_t)((pay[70]));
        _b878[5] = (uint8_t)((pay[71]));
        hex_of(_b878, 6, _s0); }
        strcpy(_s1, _T10P41A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P41A tab");
        }
        for (long _i879 = 0; _i879 < _T10P41AC_N; _i879++) {
            b = _T10P41AC[_i879][0]; v = _T10P41AC[_i879][1];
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
        { uint8_t _b880[11];
        _b880[0] = (uint8_t)((pay[15]));
        _b880[1] = (uint8_t)((pay[29]));
        _b880[2] = (uint8_t)((pay[30]));
        _b880[3] = (uint8_t)((pay[31]));
        _b880[4] = (uint8_t)((pay[41]));
        _b880[5] = (uint8_t)((pay[42]));
        _b880[6] = (uint8_t)((pay[43]));
        _b880[7] = (uint8_t)((pay[72]));
        _b880[8] = (uint8_t)((pay[73]));
        _b880[9] = (uint8_t)((pay[74]));
        _b880[10] = (uint8_t)((pay[75]));
        hex_of(_b880, 11, _s0); }
        strcpy(_s1, _T10P41B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P41B tab");
        }
        for (long _i881 = 0; _i881 < _T10P41BC_N; _i881++) {
            b = _T10P41BC[_i881][0]; v = _T10P41BC[_i881][1];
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
        { uint8_t _b882[6];
        _b882[0] = (uint8_t)((pay[6]));
        _b882[1] = (uint8_t)((pay[7]));
        _b882[2] = (uint8_t)((pay[68]));
        _b882[3] = (uint8_t)((pay[69]));
        _b882[4] = (uint8_t)((pay[70]));
        _b882[5] = (uint8_t)((pay[71]));
        hex_of(_b882, 6, _s0); }
        strcpy(_s1, _T10P41M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P41Q mtab");
        }
        { uint8_t _b883[9];
        _b883[0] = (uint8_t)((pay[30]));
        _b883[1] = (uint8_t)((pay[31]));
        _b883[2] = (uint8_t)((pay[41]));
        _b883[3] = (uint8_t)((pay[42]));
        _b883[4] = (uint8_t)((pay[43]));
        _b883[5] = (uint8_t)((pay[72]));
        _b883[6] = (uint8_t)((pay[73]));
        _b883[7] = (uint8_t)((pay[74]));
        _b883[8] = (uint8_t)((pay[75]));
        hex_of(_b883, 9, _s0); }
        strcpy(_s1, _T10P41Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P41Q qtab");
        }
        for (long _i884 = 0; _i884 < _T10P41QC_N; _i884++) {
            b = _T10P41QC[_i884][0]; v = _T10P41QC[_i884][1];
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
        { uint8_t _b885[7];
        _b885[0] = (uint8_t)((pay[0]));
        _b885[1] = (uint8_t)((pay[1]));
        _b885[2] = (uint8_t)((pay[11]));
        _b885[3] = (uint8_t)((pay[68]));
        _b885[4] = (uint8_t)((pay[69]));
        _b885[5] = (uint8_t)((pay[70]));
        _b885[6] = (uint8_t)((pay[71]));
        hex_of(_b885, 7, _s0); }
        strcpy(_s1, _T10R40M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R40 mtab");
        }
        { uint8_t _b886[6];
        _b886[0] = (uint8_t)((pay[6]));
        _b886[1] = (uint8_t)((pay[7]));
        _b886[2] = (uint8_t)((pay[64]));
        _b886[3] = (uint8_t)((pay[65]));
        _b886[4] = (uint8_t)((pay[66]));
        _b886[5] = (uint8_t)((pay[67]));
        hex_of(_b886, 6, _s0); }
        strcpy(_s1, _T10P41M[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R40 qtab");
        }
        for (long _i887 = 0; _i887 < _T10R40C_N; _i887++) {
            b = _T10R40C[_i887][0]; v = _T10R40C[_i887][1];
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
        for (long _i888 = 0; _i888 < _T10P420C_N; _i888++) {
            b = _T10P420C[_i888][0]; v = _T10P420C[_i888][1];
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
        for (long _i889 = 0; _i889 < _T10P421C_N; _i889++) {
            b = _T10P421C[_i889][0]; v = _T10P421C[_i889][1];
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
        { uint8_t _b890[6];
        _b890[0] = (uint8_t)((pay[16]));
        _b890[1] = (uint8_t)((pay[17]));
        _b890[2] = (uint8_t)((pay[68]));
        _b890[3] = (uint8_t)((pay[69]));
        _b890[4] = (uint8_t)((pay[70]));
        _b890[5] = (uint8_t)((pay[71]));
        hex_of(_b890, 6, _s0); }
        strcpy(_s1, _T10P42A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P42A tab");
        }
        for (long _i891 = 0; _i891 < _T10P42AC_N; _i891++) {
            b = _T10P42AC[_i891][0]; v = _T10P42AC[_i891][1];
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
        { uint8_t _b892[16];
        _b892[0] = (uint8_t)((pay[2]));
        _b892[1] = (uint8_t)((pay[12]));
        _b892[2] = (uint8_t)((pay[13]));
        _b892[3] = (uint8_t)((pay[14]));
        _b892[4] = (uint8_t)((pay[15]));
        _b892[5] = (uint8_t)((pay[17]));
        _b892[6] = (uint8_t)((pay[18]));
        _b892[7] = (uint8_t)((pay[19]));
        _b892[8] = (uint8_t)((pay[20]));
        _b892[9] = (uint8_t)((pay[21]));
        _b892[10] = (uint8_t)((pay[22]));
        _b892[11] = (uint8_t)((pay[23]));
        _b892[12] = (uint8_t)((pay[72]));
        _b892[13] = (uint8_t)((pay[73]));
        _b892[14] = (uint8_t)((pay[74]));
        _b892[15] = (uint8_t)((pay[75]));
        hex_of(_b892, 16, _s0); }
        strcpy(_s1, _T10P42B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P42B tab");
        }
        for (long _i893 = 0; _i893 < _T10P42BC_N; _i893++) {
            b = _T10P42BC[_i893][0]; v = _T10P42BC[_i893][1];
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
        { uint8_t _b894[6];
        _b894[0] = (uint8_t)((pay[22]));
        _b894[1] = (uint8_t)((pay[23]));
        _b894[2] = (uint8_t)((pay[72]));
        _b894[3] = (uint8_t)((pay[73]));
        _b894[4] = (uint8_t)((pay[74]));
        _b894[5] = (uint8_t)((pay[75]));
        hex_of(_b894, 6, _s0); }
        strcpy(_s1, _T10P42M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P42Q mtab");
        }
        { uint8_t _b895[9];
        _b895[0] = (uint8_t)((pay[16]));
        _b895[1] = (uint8_t)((pay[17]));
        _b895[2] = (uint8_t)((pay[18]));
        _b895[3] = (uint8_t)((pay[19]));
        _b895[4] = (uint8_t)((pay[20]));
        _b895[5] = (uint8_t)((pay[68]));
        _b895[6] = (uint8_t)((pay[69]));
        _b895[7] = (uint8_t)((pay[70]));
        _b895[8] = (uint8_t)((pay[71]));
        hex_of(_b895, 9, _s0); }
        strcpy(_s1, _T10P42Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P42Q qtab");
        }
        for (long _i896 = 0; _i896 < _T10P42QC_N; _i896++) {
            b = _T10P42QC[_i896][0]; v = _T10P42QC[_i896][1];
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
        { uint8_t _b897[7];
        _b897[0] = (uint8_t)((pay[25]));
        _b897[1] = (uint8_t)((pay[26]));
        _b897[2] = (uint8_t)((pay[27]));
        _b897[3] = (uint8_t)((pay[64]));
        _b897[4] = (uint8_t)((pay[65]));
        _b897[5] = (uint8_t)((pay[66]));
        _b897[6] = (uint8_t)((pay[67]));
        hex_of(_b897, 7, _s0); }
        strcpy(_s1, _T10R41M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R41 mtab");
        }
        if (((pay[21])) != ((_T10R41QH[q]))) {
            return failf("T10R41 qhead");
        }
        { uint8_t _b898[6];
        _b898[0] = (uint8_t)((pay[22]));
        _b898[1] = (uint8_t)((pay[23]));
        _b898[2] = (uint8_t)((pay[72]));
        _b898[3] = (uint8_t)((pay[73]));
        _b898[4] = (uint8_t)((pay[74]));
        _b898[5] = (uint8_t)((pay[75]));
        hex_of(_b898, 6, _s0); }
        strcpy(_s1, _T10P42M[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R41 qtab");
        }
        for (long _i899 = 0; _i899 < _T10R41C_N; _i899++) {
            b = _T10R41C[_i899][0]; v = _T10R41C[_i899][1];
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
        for (long _i900 = 0; _i900 < _T10P430C_N; _i900++) {
            b = _T10P430C[_i900][0]; v = _T10P430C[_i900][1];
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
        for (long _i901 = 0; _i901 < _T10P431C_N; _i901++) {
            b = _T10P431C[_i901][0]; v = _T10P431C[_i901][1];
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
        { uint8_t _b902[6];
        _b902[0] = (uint8_t)((pay[32]));
        _b902[1] = (uint8_t)((pay[33]));
        _b902[2] = (uint8_t)((pay[68]));
        _b902[3] = (uint8_t)((pay[69]));
        _b902[4] = (uint8_t)((pay[70]));
        _b902[5] = (uint8_t)((pay[71]));
        hex_of(_b902, 6, _s0); }
        strcpy(_s1, _T10P43A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P43A tab");
        }
        for (long _i903 = 0; _i903 < _T10P43AC_N; _i903++) {
            b = _T10P43AC[_i903][0]; v = _T10P43AC[_i903][1];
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
        { uint8_t _b904[12];
        _b904[0] = (uint8_t)((pay[28]));
        _b904[1] = (uint8_t)((pay[29]));
        _b904[2] = (uint8_t)((pay[32]));
        _b904[3] = (uint8_t)((pay[33]));
        _b904[4] = (uint8_t)((pay[34]));
        _b904[5] = (uint8_t)((pay[35]));
        _b904[6] = (uint8_t)((pay[36]));
        _b904[7] = (uint8_t)((pay[37]));
        _b904[8] = (uint8_t)((pay[72]));
        _b904[9] = (uint8_t)((pay[73]));
        _b904[10] = (uint8_t)((pay[74]));
        _b904[11] = (uint8_t)((pay[75]));
        hex_of(_b904, 12, _s0); }
        strcpy(_s1, _T10P43B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P43B tab");
        }
        for (long _i905 = 0; _i905 < _T10P43BC_N; _i905++) {
            b = _T10P43BC[_i905][0]; v = _T10P43BC[_i905][1];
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
        { uint8_t _b906[7];
        _b906[0] = (uint8_t)((pay[37]));
        _b906[1] = (uint8_t)((pay[38]));
        _b906[2] = (uint8_t)((pay[39]));
        _b906[3] = (uint8_t)((pay[72]));
        _b906[4] = (uint8_t)((pay[73]));
        _b906[5] = (uint8_t)((pay[74]));
        _b906[6] = (uint8_t)((pay[75]));
        hex_of(_b906, 7, _s0); }
        strcpy(_s1, _T10P43M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P43Q mtab");
        }
        { uint8_t _b907[9];
        _b907[0] = (uint8_t)((pay[32]));
        _b907[1] = (uint8_t)((pay[33]));
        _b907[2] = (uint8_t)((pay[34]));
        _b907[3] = (uint8_t)((pay[35]));
        _b907[4] = (uint8_t)((pay[36]));
        _b907[5] = (uint8_t)((pay[68]));
        _b907[6] = (uint8_t)((pay[69]));
        _b907[7] = (uint8_t)((pay[70]));
        _b907[8] = (uint8_t)((pay[71]));
        hex_of(_b907, 9, _s0); }
        strcpy(_s1, _T10P43Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P43Q qtab");
        }
        for (long _i908 = 0; _i908 < _T10P43QC_N; _i908++) {
            b = _T10P43QC[_i908][0]; v = _T10P43QC[_i908][1];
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
        { uint8_t _b909[7];
        _b909[0] = (uint8_t)((pay[33]));
        _b909[1] = (uint8_t)((pay[42]));
        _b909[2] = (uint8_t)((pay[43]));
        _b909[3] = (uint8_t)((pay[64]));
        _b909[4] = (uint8_t)((pay[65]));
        _b909[5] = (uint8_t)((pay[66]));
        _b909[6] = (uint8_t)((pay[67]));
        hex_of(_b909, 7, _s0); }
        strcpy(_s1, _T10R42M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R42 mtab");
        }
        { uint8_t _b910[3];
        _b910[0] = (uint8_t)((pay[36]));
        _b910[1] = (uint8_t)((pay[37]));
        _b910[2] = (uint8_t)((pay[38]));
        hex_of(_b910, 3, _s0); }
        strcpy(_s1, _T10R42QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R42 qhead");
        }
        { uint8_t _b911[4];
        _b911[0] = (uint8_t)((pay[72]));
        _b911[1] = (uint8_t)((pay[73]));
        _b911[2] = (uint8_t)((pay[74]));
        _b911[3] = (uint8_t)((pay[75]));
        hex_of(_b911, 4, _s0); }
        strcpy(_s1, ((_T10P43M[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R42 qtab");
        }
        for (long _i912 = 0; _i912 < _T10R42C_N; _i912++) {
            b = _T10R42C[_i912][0]; v = _T10R42C[_i912][1];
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
        for (long _i913 = 0; _i913 < _T10P440C_N; _i913++) {
            b = _T10P440C[_i913][0]; v = _T10P440C[_i913][1];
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
        for (long _i914 = 0; _i914 < _T10P441C_N; _i914++) {
            b = _T10P441C[_i914][0]; v = _T10P441C[_i914][1];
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
        { uint8_t _b915[6];
        _b915[0] = (uint8_t)((pay[6]));
        _b915[1] = (uint8_t)((pay[7]));
        _b915[2] = (uint8_t)((pay[68]));
        _b915[3] = (uint8_t)((pay[69]));
        _b915[4] = (uint8_t)((pay[70]));
        _b915[5] = (uint8_t)((pay[71]));
        hex_of(_b915, 6, _s0); }
        strcpy(_s1, _T10P44A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P44A tab");
        }
        for (long _i916 = 0; _i916 < _T10P44AC_N; _i916++) {
            b = _T10P44AC[_i916][0]; v = _T10P44AC[_i916][1];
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
        { uint8_t _b917[9];
        _b917[0] = (uint8_t)((pay[6]));
        _b917[1] = (uint8_t)((pay[7]));
        _b917[2] = (uint8_t)((pay[8]));
        _b917[3] = (uint8_t)((pay[9]));
        _b917[4] = (uint8_t)((pay[10]));
        _b917[5] = (uint8_t)((pay[72]));
        _b917[6] = (uint8_t)((pay[73]));
        _b917[7] = (uint8_t)((pay[74]));
        _b917[8] = (uint8_t)((pay[75]));
        hex_of(_b917, 9, _s0); }
        strcpy(_s1, _T10P44B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P44B tab");
        }
        for (long _i918 = 0; _i918 < _T10P44BC_N; _i918++) {
            b = _T10P44BC[_i918][0]; v = _T10P44BC[_i918][1];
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
        { uint8_t _b919[7];
        _b919[0] = (uint8_t)((pay[0]));
        _b919[1] = (uint8_t)((pay[1]));
        _b919[2] = (uint8_t)((pay[2]));
        _b919[3] = (uint8_t)((pay[68]));
        _b919[4] = (uint8_t)((pay[69]));
        _b919[5] = (uint8_t)((pay[70]));
        _b919[6] = (uint8_t)((pay[71]));
        hex_of(_b919, 7, _s0); }
        strcpy(_s1, _T10P44M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P44Q mtab");
        }
        { uint8_t _b920[9];
        _b920[0] = (uint8_t)((pay[6]));
        _b920[1] = (uint8_t)((pay[7]));
        _b920[2] = (uint8_t)((pay[8]));
        _b920[3] = (uint8_t)((pay[9]));
        _b920[4] = (uint8_t)((pay[10]));
        _b920[5] = (uint8_t)((pay[72]));
        _b920[6] = (uint8_t)((pay[73]));
        _b920[7] = (uint8_t)((pay[74]));
        _b920[8] = (uint8_t)((pay[75]));
        hex_of(_b920, 9, _s0); }
        strcpy(_s1, _T10P44Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P44Q qtab");
        }
        for (long _i921 = 0; _i921 < _T10P44QC_N; _i921++) {
            b = _T10P44QC[_i921][0]; v = _T10P44QC[_i921][1];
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
        { uint8_t _b922[6];
        _b922[0] = (uint8_t)((pay[16]));
        _b922[1] = (uint8_t)((pay[17]));
        _b922[2] = (uint8_t)((pay[68]));
        _b922[3] = (uint8_t)((pay[69]));
        _b922[4] = (uint8_t)((pay[70]));
        _b922[5] = (uint8_t)((pay[71]));
        hex_of(_b922, 6, _s0); }
        strcpy(_s1, _T10R43M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R43 mtab");
        }
        { uint8_t _b923[3];
        _b923[0] = (uint8_t)((pay[0]));
        _b923[1] = (uint8_t)((pay[1]));
        _b923[2] = (uint8_t)((pay[2]));
        hex_of(_b923, 3, _s0); }
        { long _n = ((6) - (0)); memcpy(_s1, ((_T10P44M[q]) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R43 qhead");
        }
        { uint8_t _b924[4];
        _b924[0] = (uint8_t)((pay[64]));
        _b924[1] = (uint8_t)((pay[65]));
        _b924[2] = (uint8_t)((pay[66]));
        _b924[3] = (uint8_t)((pay[67]));
        hex_of(_b924, 4, _s0); }
        strcpy(_s1, ((_T10P44M[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R43 qtab");
        }
        for (long _i925 = 0; _i925 < _T10R43C_N; _i925++) {
            b = _T10R43C[_i925][0]; v = _T10R43C[_i925][1];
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
        for (long _i926 = 0; _i926 < _T10P450C_N; _i926++) {
            b = _T10P450C[_i926][0]; v = _T10P450C[_i926][1];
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
        for (long _i927 = 0; _i927 < _T10P451C_N; _i927++) {
            b = _T10P451C[_i927][0]; v = _T10P451C[_i927][1];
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
        { uint8_t _b928[7];
        _b928[0] = (uint8_t)((pay[21]));
        _b928[1] = (uint8_t)((pay[22]));
        _b928[2] = (uint8_t)((pay[23]));
        _b928[3] = (uint8_t)((pay[68]));
        _b928[4] = (uint8_t)((pay[69]));
        _b928[5] = (uint8_t)((pay[70]));
        _b928[6] = (uint8_t)((pay[71]));
        hex_of(_b928, 7, _s0); }
        strcpy(_s1, _T10P45A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P45A tab");
        }
        for (long _i929 = 0; _i929 < _T10P45AC_N; _i929++) {
            b = _T10P45AC[_i929][0]; v = _T10P45AC[_i929][1];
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
        { uint8_t _b930[12];
        _b930[0] = (uint8_t)((pay[13]));
        _b930[1] = (uint8_t)((pay[14]));
        _b930[2] = (uint8_t)((pay[20]));
        _b930[3] = (uint8_t)((pay[21]));
        _b930[4] = (uint8_t)((pay[22]));
        _b930[5] = (uint8_t)((pay[23]));
        _b930[6] = (uint8_t)((pay[24]));
        _b930[7] = (uint8_t)((pay[25]));
        _b930[8] = (uint8_t)((pay[72]));
        _b930[9] = (uint8_t)((pay[73]));
        _b930[10] = (uint8_t)((pay[74]));
        _b930[11] = (uint8_t)((pay[75]));
        hex_of(_b930, 12, _s0); }
        strcpy(_s1, _T10P45B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P45B tab");
        }
        for (long _i931 = 0; _i931 < _T10P45BC_N; _i931++) {
            b = _T10P45BC[_i931][0]; v = _T10P45BC[_i931][1];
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
        { uint8_t _b932[7];
        _b932[0] = (uint8_t)((pay[15]));
        _b932[1] = (uint8_t)((pay[26]));
        _b932[2] = (uint8_t)((pay[27]));
        _b932[3] = (uint8_t)((pay[64]));
        _b932[4] = (uint8_t)((pay[65]));
        _b932[5] = (uint8_t)((pay[66]));
        _b932[6] = (uint8_t)((pay[67]));
        hex_of(_b932, 7, _s0); }
        strcpy(_s1, _T10P45M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P45Q mtab");
        }
        { uint8_t _b933[10];
        _b933[0] = (uint8_t)((pay[13]));
        _b933[1] = (uint8_t)((pay[20]));
        _b933[2] = (uint8_t)((pay[21]));
        _b933[3] = (uint8_t)((pay[22]));
        _b933[4] = (uint8_t)((pay[23]));
        _b933[5] = (uint8_t)((pay[24]));
        _b933[6] = (uint8_t)((pay[72]));
        _b933[7] = (uint8_t)((pay[73]));
        _b933[8] = (uint8_t)((pay[74]));
        _b933[9] = (uint8_t)((pay[75]));
        hex_of(_b933, 10, _s0); }
        strcpy(_s1, _T10P45Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P45Q qtab");
        }
        for (long _i934 = 0; _i934 < _T10P45QC_N; _i934++) {
            b = _T10P45QC[_i934][0]; v = _T10P45QC[_i934][1];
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
        { uint8_t _b935[5];
        _b935[0] = (uint8_t)((pay[36]));
        _b935[1] = (uint8_t)((pay[72]));
        _b935[2] = (uint8_t)((pay[73]));
        _b935[3] = (uint8_t)((pay[74]));
        _b935[4] = (uint8_t)((pay[75]));
        hex_of(_b935, 5, _s0); }
        strcpy(_s1, _T10R44M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R44 mtab");
        }
        { uint8_t _b936[3];
        _b936[0] = (uint8_t)((pay[18]));
        _b936[1] = (uint8_t)((pay[19]));
        _b936[2] = (uint8_t)((pay[29]));
        hex_of(_b936, 3, _s0); }
        strcpy(_s1, _T10R44QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R44 qhead");
        }
        { uint8_t _b937[6];
        _b937[0] = (uint8_t)((pay[30]));
        _b937[1] = (uint8_t)((pay[31]));
        _b937[2] = (uint8_t)((pay[68]));
        _b937[3] = (uint8_t)((pay[69]));
        _b937[4] = (uint8_t)((pay[70]));
        _b937[5] = (uint8_t)((pay[71]));
        hex_of(_b937, 6, _s0); }
        strcpy(_s1, ((_T10P45M[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R44 qtab");
        }
        for (long _i938 = 0; _i938 < _T10R44C_N; _i938++) {
            b = _T10R44C[_i938][0]; v = _T10R44C[_i938][1];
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
        for (long _i939 = 0; _i939 < _T10P460C_N; _i939++) {
            b = _T10P460C[_i939][0]; v = _T10P460C[_i939][1];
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
        for (long _i940 = 0; _i940 < _T10P461C_N; _i940++) {
            b = _T10P461C[_i940][0]; v = _T10P461C[_i940][1];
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
        { uint8_t _b941[6];
        _b941[0] = (uint8_t)((pay[37]));
        _b941[1] = (uint8_t)((pay[38]));
        _b941[2] = (uint8_t)((pay[68]));
        _b941[3] = (uint8_t)((pay[69]));
        _b941[4] = (uint8_t)((pay[70]));
        _b941[5] = (uint8_t)((pay[71]));
        hex_of(_b941, 6, _s0); }
        strcpy(_s1, _T10P46A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P46A tab");
        }
        for (long _i942 = 0; _i942 < _T10P46AC_N; _i942++) {
            b = _T10P46AC[_i942][0]; v = _T10P46AC[_i942][1];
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
        { uint8_t _b943[11];
        _b943[0] = (uint8_t)((pay[29]));
        _b943[1] = (uint8_t)((pay[36]));
        _b943[2] = (uint8_t)((pay[37]));
        _b943[3] = (uint8_t)((pay[38]));
        _b943[4] = (uint8_t)((pay[39]));
        _b943[5] = (uint8_t)((pay[40]));
        _b943[6] = (uint8_t)((pay[41]));
        _b943[7] = (uint8_t)((pay[72]));
        _b943[8] = (uint8_t)((pay[73]));
        _b943[9] = (uint8_t)((pay[74]));
        _b943[10] = (uint8_t)((pay[75]));
        hex_of(_b943, 11, _s0); }
        strcpy(_s1, _T10P46B1[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P46B1 tab");
        }
        for (long _i944 = 0; _i944 < _T10P46B1C_N; _i944++) {
            b = _T10P46B1C[_i944][0]; v = _T10P46B1C[_i944][1];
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
        { uint8_t _b945[11];
        _b945[0] = (uint8_t)((pay[29]));
        _b945[1] = (uint8_t)((pay[36]));
        _b945[2] = (uint8_t)((pay[37]));
        _b945[3] = (uint8_t)((pay[38]));
        _b945[4] = (uint8_t)((pay[39]));
        _b945[5] = (uint8_t)((pay[40]));
        _b945[6] = (uint8_t)((pay[41]));
        _b945[7] = (uint8_t)((pay[72]));
        _b945[8] = (uint8_t)((pay[73]));
        _b945[9] = (uint8_t)((pay[74]));
        _b945[10] = (uint8_t)((pay[75]));
        hex_of(_b945, 11, _s0); }
        strcpy(_s1, _T10P46B2[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P46B2 tab");
        }
        for (long _i946 = 0; _i946 < _T10P46B2C_N; _i946++) {
            b = _T10P46B2C[_i946][0]; v = _T10P46B2C[_i946][1];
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
        { uint8_t _b947[7];
        _b947[0] = (uint8_t)((pay[33]));
        _b947[1] = (uint8_t)((pay[42]));
        _b947[2] = (uint8_t)((pay[43]));
        _b947[3] = (uint8_t)((pay[68]));
        _b947[4] = (uint8_t)((pay[69]));
        _b947[5] = (uint8_t)((pay[70]));
        _b947[6] = (uint8_t)((pay[71]));
        hex_of(_b947, 7, _s0); }
        strcpy(_s1, _T10P46M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P46Q mtab");
        }
        { uint8_t _b948[10];
        _b948[0] = (uint8_t)((pay[36]));
        _b948[1] = (uint8_t)((pay[37]));
        _b948[2] = (uint8_t)((pay[38]));
        _b948[3] = (uint8_t)((pay[39]));
        _b948[4] = (uint8_t)((pay[40]));
        _b948[5] = (uint8_t)((pay[41]));
        _b948[6] = (uint8_t)((pay[72]));
        _b948[7] = (uint8_t)((pay[73]));
        _b948[8] = (uint8_t)((pay[74]));
        _b948[9] = (uint8_t)((pay[75]));
        hex_of(_b948, 10, _s0); }
        strcpy(_s1, _T10P46Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P46Q qtab");
        }
        for (long _i949 = 0; _i949 < _T10P46QC_N; _i949++) {
            b = _T10P46QC[_i949][0]; v = _T10P46QC[_i949][1];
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
        { uint8_t _b950[6];
        _b950[0] = (uint8_t)((pay[6]));
        _b950[1] = (uint8_t)((pay[7]));
        _b950[2] = (uint8_t)((pay[72]));
        _b950[3] = (uint8_t)((pay[73]));
        _b950[4] = (uint8_t)((pay[74]));
        _b950[5] = (uint8_t)((pay[75]));
        hex_of(_b950, 6, _s0); }
        strcpy(_s1, _T10R45M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R45 mtab");
        }
        { uint8_t _b951[4];
        _b951[0] = (uint8_t)((pay[36]));
        _b951[1] = (uint8_t)((pay[37]));
        _b951[2] = (uint8_t)((pay[46]));
        _b951[3] = (uint8_t)((pay[47]));
        hex_of(_b951, 4, _s0); }
        strcpy(_s1, _T10R45QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R45 qhead");
        }
        { uint8_t _b952[4];
        _b952[0] = (uint8_t)((pay[68]));
        _b952[1] = (uint8_t)((pay[69]));
        _b952[2] = (uint8_t)((pay[70]));
        _b952[3] = (uint8_t)((pay[71]));
        hex_of(_b952, 4, _s0); }
        strcpy(_s1, ((_T10P46M[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R45 qtab");
        }
        for (long _i953 = 0; _i953 < _T10R45C_N; _i953++) {
            b = _T10R45C[_i953][0]; v = _T10R45C[_i953][1];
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
        for (long _i954 = 0; _i954 < _T10P470C_N; _i954++) {
            b = _T10P470C[_i954][0]; v = _T10P470C[_i954][1];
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
        for (long _i955 = 0; _i955 < _T10P471C_N; _i955++) {
            b = _T10P471C[_i955][0]; v = _T10P471C[_i955][1];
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
        { uint8_t _b956[8];
        _b956[0] = (uint8_t)((pay[8]));
        _b956[1] = (uint8_t)((pay[9]));
        _b956[2] = (uint8_t)((pay[10]));
        _b956[3] = (uint8_t)((pay[15]));
        _b956[4] = (uint8_t)((pay[72]));
        _b956[5] = (uint8_t)((pay[73]));
        _b956[6] = (uint8_t)((pay[74]));
        _b956[7] = (uint8_t)((pay[75]));
        hex_of(_b956, 8, _s0); }
        strcpy(_s1, _T10P47A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P47A tab");
        }
        for (long _i957 = 0; _i957 < _T10P47AC_N; _i957++) {
            b = _T10P47AC[_i957][0]; v = _T10P47AC[_i957][1];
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
        { uint8_t _b958[11];
        _b958[0] = (uint8_t)((pay[0]));
        _b958[1] = (uint8_t)((pay[1]));
        _b958[2] = (uint8_t)((pay[2]));
        _b958[3] = (uint8_t)((pay[11]));
        _b958[4] = (uint8_t)((pay[12]));
        _b958[5] = (uint8_t)((pay[13]));
        _b958[6] = (uint8_t)((pay[14]));
        _b958[7] = (uint8_t)((pay[72]));
        _b958[8] = (uint8_t)((pay[73]));
        _b958[9] = (uint8_t)((pay[74]));
        _b958[10] = (uint8_t)((pay[75]));
        hex_of(_b958, 11, _s0); }
        strcpy(_s1, _T10P47B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P47B tab");
        }
        for (long _i959 = 0; _i959 < _T10P47BC_N; _i959++) {
            b = _T10P47BC[_i959][0]; v = _T10P47BC[_i959][1];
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
        { uint8_t _b960[6];
        _b960[0] = (uint8_t)((pay[16]));
        _b960[1] = (uint8_t)((pay[17]));
        _b960[2] = (uint8_t)((pay[68]));
        _b960[3] = (uint8_t)((pay[69]));
        _b960[4] = (uint8_t)((pay[70]));
        _b960[5] = (uint8_t)((pay[71]));
        hex_of(_b960, 6, _s0); }
        strcpy(_s1, _T10P47M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P47Q mtab");
        }
        { uint8_t _b961[10];
        _b961[0] = (uint8_t)((pay[0]));
        _b961[1] = (uint8_t)((pay[1]));
        _b961[2] = (uint8_t)((pay[2]));
        _b961[3] = (uint8_t)((pay[11]));
        _b961[4] = (uint8_t)((pay[12]));
        _b961[5] = (uint8_t)((pay[13]));
        _b961[6] = (uint8_t)((pay[72]));
        _b961[7] = (uint8_t)((pay[73]));
        _b961[8] = (uint8_t)((pay[74]));
        _b961[9] = (uint8_t)((pay[75]));
        hex_of(_b961, 10, _s0); }
        strcpy(_s1, _T10P47Q[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P47Q qtab");
        }
        for (long _i962 = 0; _i962 < _T10P47QC_N; _i962++) {
            b = _T10P47QC[_i962][0]; v = _T10P47QC[_i962][1];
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
        { uint8_t _b963[7];
        _b963[0] = (uint8_t)((pay[25]));
        _b963[1] = (uint8_t)((pay[26]));
        _b963[2] = (uint8_t)((pay[27]));
        _b963[3] = (uint8_t)((pay[72]));
        _b963[4] = (uint8_t)((pay[73]));
        _b963[5] = (uint8_t)((pay[74]));
        _b963[6] = (uint8_t)((pay[75]));
        hex_of(_b963, 7, _s0); }
        strcpy(_s1, _T10R46M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R46 mtab");
        }
        { uint8_t _b964[2];
        _b964[0] = (uint8_t)((pay[20]));
        _b964[1] = (uint8_t)((pay[21]));
        hex_of(_b964, 2, _s0); }
        { long _n = ((4) - (0)); memcpy(_s1, ((_T10P47M[q]) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R46 qhead");
        }
        { uint8_t _b965[4];
        _b965[0] = (uint8_t)((pay[68]));
        _b965[1] = (uint8_t)((pay[69]));
        _b965[2] = (uint8_t)((pay[70]));
        _b965[3] = (uint8_t)((pay[71]));
        hex_of(_b965, 4, _s0); }
        strcpy(_s1, ((_T10P47M[q]) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R46 qtab");
        }
        for (long _i966 = 0; _i966 < _T10R46C_N; _i966++) {
            b = _T10R46C[_i966][0]; v = _T10R46C[_i966][1];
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
        for (long _i967 = 0; _i967 < _T10P480C_N; _i967++) {
            b = _T10P480C[_i967][0]; v = _T10P480C[_i967][1];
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
        for (long _i968 = 0; _i968 < _T10P481C_N; _i968++) {
            b = _T10P481C[_i968][0]; v = _T10P481C[_i968][1];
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
        { uint8_t _b969[7];
        _b969[0] = (uint8_t)((pay[19]));
        _b969[1] = (uint8_t)((pay[30]));
        _b969[2] = (uint8_t)((pay[31]));
        _b969[3] = (uint8_t)((pay[68]));
        _b969[4] = (uint8_t)((pay[69]));
        _b969[5] = (uint8_t)((pay[70]));
        _b969[6] = (uint8_t)((pay[71]));
        hex_of(_b969, 7, _s0); }
        strcpy(_s1, _T10P48A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P48A tab");
        }
        for (long _i970 = 0; _i970 < _T10P48AC_N; _i970++) {
            b = _T10P48AC[_i970][0]; v = _T10P48AC[_i970][1];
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
        { uint8_t _b971[14];
        _b971[0] = (uint8_t)((pay[2]));
        _b971[1] = (uint8_t)((pay[3]));
        _b971[2] = (uint8_t)((pay[15]));
        _b971[3] = (uint8_t)((pay[25]));
        _b971[4] = (uint8_t)((pay[26]));
        _b971[5] = (uint8_t)((pay[27]));
        _b971[6] = (uint8_t)((pay[28]));
        _b971[7] = (uint8_t)((pay[29]));
        _b971[8] = (uint8_t)((pay[30]));
        _b971[9] = (uint8_t)((pay[31]));
        _b971[10] = (uint8_t)((pay[72]));
        _b971[11] = (uint8_t)((pay[73]));
        _b971[12] = (uint8_t)((pay[74]));
        _b971[13] = (uint8_t)((pay[75]));
        hex_of(_b971, 14, _s0); }
        strcpy(_s1, _T10P48B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P48B tab");
        }
        for (long _i972 = 0; _i972 < _T10P48BC_N; _i972++) {
            b = _T10P48BC[_i972][0]; v = _T10P48BC[_i972][1];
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
        { uint8_t _b973[7];
        _b973[0] = (uint8_t)((pay[36]));
        _b973[1] = (uint8_t)((pay[37]));
        _b973[2] = (uint8_t)((pay[38]));
        _b973[3] = (uint8_t)((pay[72]));
        _b973[4] = (uint8_t)((pay[73]));
        _b973[5] = (uint8_t)((pay[74]));
        _b973[6] = (uint8_t)((pay[75]));
        hex_of(_b973, 7, _s0); }
        strcpy(_s1, _T10R47AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R47A mtab");
        }
        { uint8_t _b974[9];
        _b974[0] = (uint8_t)((pay[19]));
        _b974[1] = (uint8_t)((pay[29]));
        _b974[2] = (uint8_t)((pay[30]));
        _b974[3] = (uint8_t)((pay[31]));
        _b974[4] = (uint8_t)((pay[33]));
        _b974[5] = (uint8_t)((pay[76]));
        _b974[6] = (uint8_t)((pay[77]));
        _b974[7] = (uint8_t)((pay[78]));
        _b974[8] = (uint8_t)((pay[79]));
        hex_of(_b974, 9, _s0); }
        strcpy(_s1, _T10R47AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R47A qtab");
        }
        for (long _i975 = 0; _i975 < _T10R47AC_N; _i975++) {
            b = _T10R47AC[_i975][0]; v = _T10R47AC[_i975][1];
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
        { uint8_t _b976[7];
        _b976[0] = (uint8_t)((pay[41]));
        _b976[1] = (uint8_t)((pay[42]));
        _b976[2] = (uint8_t)((pay[43]));
        _b976[3] = (uint8_t)((pay[72]));
        _b976[4] = (uint8_t)((pay[73]));
        _b976[5] = (uint8_t)((pay[74]));
        _b976[6] = (uint8_t)((pay[75]));
        hex_of(_b976, 7, _s0); }
        strcpy(_s1, _T10R47BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R47B mtab");
        }
        { uint8_t _b977[7];
        _b977[0] = (uint8_t)((pay[36]));
        _b977[1] = (uint8_t)((pay[37]));
        _b977[2] = (uint8_t)((pay[38]));
        _b977[3] = (uint8_t)((pay[68]));
        _b977[4] = (uint8_t)((pay[69]));
        _b977[5] = (uint8_t)((pay[70]));
        _b977[6] = (uint8_t)((pay[71]));
        hex_of(_b977, 7, _s0); }
        strcpy(_s1, _T10R47AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R47B qtab");
        }
        for (long _i978 = 0; _i978 < _T10R47BC_N; _i978++) {
            b = _T10R47BC[_i978][0]; v = _T10R47BC[_i978][1];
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
        for (long _i979 = 0; _i979 < _T10P490C_N; _i979++) {
            b = _T10P490C[_i979][0]; v = _T10P490C[_i979][1];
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
        for (long _i980 = 0; _i980 < _T10P491C_N; _i980++) {
            b = _T10P491C[_i980][0]; v = _T10P491C[_i980][1];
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
        { uint8_t _b981[7];
        _b981[0] = (uint8_t)((pay[37]));
        _b981[1] = (uint8_t)((pay[46]));
        _b981[2] = (uint8_t)((pay[47]));
        _b981[3] = (uint8_t)((pay[72]));
        _b981[4] = (uint8_t)((pay[73]));
        _b981[5] = (uint8_t)((pay[74]));
        _b981[6] = (uint8_t)((pay[75]));
        hex_of(_b981, 7, _s0); }
        strcpy(_s1, _T10P49A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P49A tab");
        }
        for (long _i982 = 0; _i982 < _T10P49AC_N; _i982++) {
            b = _T10P49AC[_i982][0]; v = _T10P49AC[_i982][1];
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
        { uint8_t _b983[11];
        _b983[0] = (uint8_t)((pay[2]));
        _b983[1] = (uint8_t)((pay[3]));
        _b983[2] = (uint8_t)((pay[30]));
        _b983[3] = (uint8_t)((pay[31]));
        _b983[4] = (uint8_t)((pay[41]));
        _b983[5] = (uint8_t)((pay[42]));
        _b983[6] = (uint8_t)((pay[43]));
        _b983[7] = (uint8_t)((pay[72]));
        _b983[8] = (uint8_t)((pay[73]));
        _b983[9] = (uint8_t)((pay[74]));
        _b983[10] = (uint8_t)((pay[75]));
        hex_of(_b983, 11, _s0); }
        strcpy(_s1, _T10P49B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P49B tab");
        }
        for (long _i984 = 0; _i984 < _T10P49BC_N; _i984++) {
            b = _T10P49BC[_i984][0]; v = _T10P49BC[_i984][1];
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
        { uint8_t _b985[7];
        _b985[0] = (uint8_t)((pay[6]));
        _b985[1] = (uint8_t)((pay[7]));
        _b985[2] = (uint8_t)((pay[12]));
        _b985[3] = (uint8_t)((pay[72]));
        _b985[4] = (uint8_t)((pay[73]));
        _b985[5] = (uint8_t)((pay[74]));
        _b985[6] = (uint8_t)((pay[75]));
        hex_of(_b985, 7, _s0); }
        strcpy(_s1, _T10R48AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48A mtab");
        }
        { uint8_t _b986[9];
        _b986[0] = (uint8_t)((pay[11]));
        _b986[1] = (uint8_t)((pay[34]));
        _b986[2] = (uint8_t)((pay[35]));
        _b986[3] = (uint8_t)((pay[46]));
        _b986[4] = (uint8_t)((pay[47]));
        _b986[5] = (uint8_t)((pay[76]));
        _b986[6] = (uint8_t)((pay[77]));
        _b986[7] = (uint8_t)((pay[78]));
        _b986[8] = (uint8_t)((pay[79]));
        hex_of(_b986, 9, _s0); }
        strcpy(_s1, _T10R48AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48A qtab");
        }
        for (long _i987 = 0; _i987 < _T10R48AC_N; _i987++) {
            b = _T10R48AC[_i987][0]; v = _T10R48AC[_i987][1];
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
        { uint8_t _b988[5];
        _b988[0] = (uint8_t)((pay[13]));
        _b988[1] = (uint8_t)((pay[72]));
        _b988[2] = (uint8_t)((pay[73]));
        _b988[3] = (uint8_t)((pay[74]));
        _b988[4] = (uint8_t)((pay[75]));
        hex_of(_b988, 5, _s0); }
        strcpy(_s1, _T10R48BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48B mtab");
        }
        if (((pay[8])) != ((((q) < (11)) ? (116) : (212)))) {
            return failf("T10R48B b8");
        }
        { uint8_t _b989[2];
        _b989[0] = (uint8_t)((pay[6]));
        _b989[1] = (uint8_t)((pay[7]));
        hex_of(_b989, 2, _s0); }
        { long _n = ((4) - (0)); memcpy(_s1, ((_T10R48AM[q]) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48B qhead");
        }
        { uint8_t _b990[4];
        _b990[0] = (uint8_t)((pay[68]));
        _b990[1] = (uint8_t)((pay[69]));
        _b990[2] = (uint8_t)((pay[70]));
        _b990[3] = (uint8_t)((pay[71]));
        hex_of(_b990, 4, _s0); }
        strcpy(_s1, ((_T10R48AM[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R48B qtab");
        }
        for (long _i991 = 0; _i991 < _T10R48BC_N; _i991++) {
            b = _T10R48BC[_i991][0]; v = _T10R48BC[_i991][1];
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
        for (long _i992 = 0; _i992 < _T10P500C_N; _i992++) {
            b = _T10P500C[_i992][0]; v = _T10P500C[_i992][1];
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
        for (long _i993 = 0; _i993 < _T10P501C_N; _i993++) {
            b = _T10P501C[_i993][0]; v = _T10P501C[_i993][1];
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
        { uint8_t _b994[6];
        _b994[0] = (uint8_t)((pay[20]));
        _b994[1] = (uint8_t)((pay[21]));
        _b994[2] = (uint8_t)((pay[72]));
        _b994[3] = (uint8_t)((pay[73]));
        _b994[4] = (uint8_t)((pay[74]));
        _b994[5] = (uint8_t)((pay[75]));
        hex_of(_b994, 6, _s0); }
        strcpy(_s1, _T10P50A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P50A tab");
        }
        for (long _i995 = 0; _i995 < _T10P50AC_N; _i995++) {
            b = _T10P50AC[_i995][0]; v = _T10P50AC[_i995][1];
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
        { uint8_t _b996[16];
        _b996[0] = (uint8_t)((pay[2]));
        _b996[1] = (uint8_t)((pay[3]));
        _b996[2] = (uint8_t)((pay[14]));
        _b996[3] = (uint8_t)((pay[15]));
        _b996[4] = (uint8_t)((pay[16]));
        _b996[5] = (uint8_t)((pay[17]));
        _b996[6] = (uint8_t)((pay[18]));
        _b996[7] = (uint8_t)((pay[19]));
        _b996[8] = (uint8_t)((pay[20]));
        _b996[9] = (uint8_t)((pay[21]));
        _b996[10] = (uint8_t)((pay[22]));
        _b996[11] = (uint8_t)((pay[23]));
        _b996[12] = (uint8_t)((pay[72]));
        _b996[13] = (uint8_t)((pay[73]));
        _b996[14] = (uint8_t)((pay[74]));
        _b996[15] = (uint8_t)((pay[75]));
        hex_of(_b996, 16, _s0); }
        strcpy(_s1, _T10P50B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P50B tab");
        }
        for (long _i997 = 0; _i997 < _T10P50BC_N; _i997++) {
            b = _T10P50BC[_i997][0]; v = _T10P50BC[_i997][1];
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
        { uint8_t _b998[8];
        _b998[0] = (uint8_t)((pay[18]));
        _b998[1] = (uint8_t)((pay[25]));
        _b998[2] = (uint8_t)((pay[26]));
        _b998[3] = (uint8_t)((pay[27]));
        _b998[4] = (uint8_t)((pay[72]));
        _b998[5] = (uint8_t)((pay[73]));
        _b998[6] = (uint8_t)((pay[74]));
        _b998[7] = (uint8_t)((pay[75]));
        hex_of(_b998, 8, _s0); }
        strcpy(_s1, _T10R49AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49A mtab");
        }
        { uint8_t _b999[9];
        _b999[0] = (uint8_t)((pay[20]));
        _b999[1] = (uint8_t)((pay[21]));
        _b999[2] = (uint8_t)((pay[22]));
        _b999[3] = (uint8_t)((pay[23]));
        _b999[4] = (uint8_t)((pay[24]));
        _b999[5] = (uint8_t)((pay[76]));
        _b999[6] = (uint8_t)((pay[77]));
        _b999[7] = (uint8_t)((pay[78]));
        _b999[8] = (uint8_t)((pay[79]));
        hex_of(_b999, 9, _s0); }
        strcpy(_s1, _T10R49AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49A qtab");
        }
        for (long _i1000 = 0; _i1000 < _T10R49AC_N; _i1000++) {
            b = _T10R49AC[_i1000][0]; v = _T10R49AC[_i1000][1];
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
        { uint8_t _b1001[9];
        _b1001[0] = (uint8_t)((pay[21]));
        _b1001[1] = (uint8_t)((pay[22]));
        _b1001[2] = (uint8_t)((pay[29]));
        _b1001[3] = (uint8_t)((pay[30]));
        _b1001[4] = (uint8_t)((pay[31]));
        _b1001[5] = (uint8_t)((pay[72]));
        _b1001[6] = (uint8_t)((pay[73]));
        _b1001[7] = (uint8_t)((pay[74]));
        _b1001[8] = (uint8_t)((pay[75]));
        hex_of(_b1001, 9, _s0); }
        strcpy(_s1, _T10R49BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49B mtab");
        }
        { uint8_t _b1002[3];
        _b1002[0] = (uint8_t)((pay[25]));
        _b1002[1] = (uint8_t)((pay[26]));
        _b1002[2] = (uint8_t)((pay[27]));
        hex_of(_b1002, 3, _s0); }
        strcpy(_s1, _T10R49QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49B qhead");
        }
        { uint8_t _b1003[4];
        _b1003[0] = (uint8_t)((pay[68]));
        _b1003[1] = (uint8_t)((pay[69]));
        _b1003[2] = (uint8_t)((pay[70]));
        _b1003[3] = (uint8_t)((pay[71]));
        hex_of(_b1003, 4, _s0); }
        strcpy(_s1, ((_T10R49AM[q]) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R49B qtab");
        }
        for (long _i1004 = 0; _i1004 < _T10R49BC_N; _i1004++) {
            b = _T10R49BC[_i1004][0]; v = _T10R49BC[_i1004][1];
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
        for (long _i1005 = 0; _i1005 < _T10P510C_N; _i1005++) {
            b = _T10P510C[_i1005][0]; v = _T10P510C[_i1005][1];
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
        for (long _i1006 = 0; _i1006 < _T10P511C_N; _i1006++) {
            b = _T10P511C[_i1006][0]; v = _T10P511C[_i1006][1];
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
        { uint8_t _b1007[6];
        _b1007[0] = (uint8_t)((pay[36]));
        _b1007[1] = (uint8_t)((pay[37]));
        _b1007[2] = (uint8_t)((pay[72]));
        _b1007[3] = (uint8_t)((pay[73]));
        _b1007[4] = (uint8_t)((pay[74]));
        _b1007[5] = (uint8_t)((pay[75]));
        hex_of(_b1007, 6, _s0); }
        strcpy(_s1, _T10P51A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P51A tab");
        }
        for (long _i1008 = 0; _i1008 < _T10P51AC_N; _i1008++) {
            b = _T10P51AC[_i1008][0]; v = _T10P51AC[_i1008][1];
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
        { uint8_t _b1009[10];
        _b1009[0] = (uint8_t)((pay[32]));
        _b1009[1] = (uint8_t)((pay[33]));
        _b1009[2] = (uint8_t)((pay[34]));
        _b1009[3] = (uint8_t)((pay[35]));
        _b1009[4] = (uint8_t)((pay[36]));
        _b1009[5] = (uint8_t)((pay[37]));
        _b1009[6] = (uint8_t)((pay[72]));
        _b1009[7] = (uint8_t)((pay[73]));
        _b1009[8] = (uint8_t)((pay[74]));
        _b1009[9] = (uint8_t)((pay[75]));
        hex_of(_b1009, 10, _s0); }
        strcpy(_s1, _T10P51B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P51B tab");
        }
        for (long _i1010 = 0; _i1010 < _T10P51BC_N; _i1010++) {
            b = _T10P51BC[_i1010][0]; v = _T10P51BC[_i1010][1];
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
        { uint8_t _b1011[6];
        _b1011[0] = (uint8_t)((pay[41]));
        _b1011[1] = (uint8_t)((pay[42]));
        _b1011[2] = (uint8_t)((pay[76]));
        _b1011[3] = (uint8_t)((pay[77]));
        _b1011[4] = (uint8_t)((pay[78]));
        _b1011[5] = (uint8_t)((pay[79]));
        hex_of(_b1011, 6, _s0); }
        strcpy(_s1, _T10R50AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50A mtab");
        }
        { uint8_t _b1012[10];
        _b1012[0] = (uint8_t)((pay[0]));
        _b1012[1] = (uint8_t)((pay[10]));
        _b1012[2] = (uint8_t)((pay[11]));
        _b1012[3] = (uint8_t)((pay[33]));
        _b1012[4] = (uint8_t)((pay[34]));
        _b1012[5] = (uint8_t)((pay[35]));
        _b1012[6] = (uint8_t)((pay[72]));
        _b1012[7] = (uint8_t)((pay[73]));
        _b1012[8] = (uint8_t)((pay[74]));
        _b1012[9] = (uint8_t)((pay[75]));
        hex_of(_b1012, 10, _s0); }
        strcpy(_s1, _T10R50AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50A qtab");
        }
        for (long _i1013 = 0; _i1013 < _T10R50AC_N; _i1013++) {
            b = _T10R50AC[_i1013][0]; v = _T10R50AC[_i1013][1];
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
        { uint8_t _b1014[8];
        _b1014[0] = (uint8_t)((pay[37]));
        _b1014[1] = (uint8_t)((pay[38]));
        _b1014[2] = (uint8_t)((pay[46]));
        _b1014[3] = (uint8_t)((pay[47]));
        _b1014[4] = (uint8_t)((pay[68]));
        _b1014[5] = (uint8_t)((pay[69]));
        _b1014[6] = (uint8_t)((pay[70]));
        _b1014[7] = (uint8_t)((pay[71]));
        hex_of(_b1014, 8, _s0); }
        strcpy(_s1, _T10R50BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50B mtab");
        }
        { uint8_t _b1015[2];
        _b1015[0] = (uint8_t)((pay[40]));
        _b1015[1] = (uint8_t)((pay[41]));
        hex_of(_b1015, 2, _s0); }
        strcpy(_s1, _T10R50QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50B qhead");
        }
        { uint8_t _b1016[4];
        _b1016[0] = (uint8_t)((pay[76]));
        _b1016[1] = (uint8_t)((pay[77]));
        _b1016[2] = (uint8_t)((pay[78]));
        _b1016[3] = (uint8_t)((pay[79]));
        hex_of(_b1016, 4, _s0); }
        strcpy(_s1, ((_T10R50AM[q]) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R50B qtab");
        }
        for (long _i1017 = 0; _i1017 < _T10R50BC_N; _i1017++) {
            b = _T10R50BC[_i1017][0]; v = _T10R50BC[_i1017][1];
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
        for (long _i1018 = 0; _i1018 < _T10P520C_N; _i1018++) {
            b = _T10P520C[_i1018][0]; v = _T10P520C[_i1018][1];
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
        for (long _i1019 = 0; _i1019 < _T10P521C_N; _i1019++) {
            b = _T10P521C[_i1019][0]; v = _T10P521C[_i1019][1];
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
        { uint8_t _b1020[6];
        _b1020[0] = (uint8_t)((pay[6]));
        _b1020[1] = (uint8_t)((pay[7]));
        _b1020[2] = (uint8_t)((pay[72]));
        _b1020[3] = (uint8_t)((pay[73]));
        _b1020[4] = (uint8_t)((pay[74]));
        _b1020[5] = (uint8_t)((pay[75]));
        hex_of(_b1020, 6, _s0); }
        strcpy(_s1, _T10P52A[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P52A tab");
        }
        for (long _i1021 = 0; _i1021 < _T10P52AC_N; _i1021++) {
            b = _T10P52AC[_i1021][0]; v = _T10P52AC[_i1021][1];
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
        { uint8_t _b1022[10];
        _b1022[0] = (uint8_t)((pay[6]));
        _b1022[1] = (uint8_t)((pay[7]));
        _b1022[2] = (uint8_t)((pay[8]));
        _b1022[3] = (uint8_t)((pay[9]));
        _b1022[4] = (uint8_t)((pay[10]));
        _b1022[5] = (uint8_t)((pay[11]));
        _b1022[6] = (uint8_t)((pay[72]));
        _b1022[7] = (uint8_t)((pay[73]));
        _b1022[8] = (uint8_t)((pay[74]));
        _b1022[9] = (uint8_t)((pay[75]));
        hex_of(_b1022, 10, _s0); }
        strcpy(_s1, _T10P52B[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P52B tab");
        }
        for (long _i1023 = 0; _i1023 < _T10P52BC_N; _i1023++) {
            b = _T10P52BC[_i1023][0]; v = _T10P52BC[_i1023][1];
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
        { uint8_t _b1024[8];
        _b1024[0] = (uint8_t)((pay[8]));
        _b1024[1] = (uint8_t)((pay[9]));
        _b1024[2] = (uint8_t)((pay[10]));
        _b1024[3] = (uint8_t)((pay[15]));
        _b1024[4] = (uint8_t)((pay[76]));
        _b1024[5] = (uint8_t)((pay[77]));
        _b1024[6] = (uint8_t)((pay[78]));
        _b1024[7] = (uint8_t)((pay[79]));
        hex_of(_b1024, 8, _s0); }
        strcpy(_s1, _T10R51AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51A mtab");
        }
        { uint8_t _b1025[9];
        _b1025[0] = (uint8_t)((pay[6]));
        _b1025[1] = (uint8_t)((pay[7]));
        _b1025[2] = (uint8_t)((pay[12]));
        _b1025[3] = (uint8_t)((pay[13]));
        _b1025[4] = (uint8_t)((pay[14]));
        _b1025[5] = (uint8_t)((pay[72]));
        _b1025[6] = (uint8_t)((pay[73]));
        _b1025[7] = (uint8_t)((pay[74]));
        _b1025[8] = (uint8_t)((pay[75]));
        hex_of(_b1025, 9, _s0); }
        strcpy(_s1, _T10R51AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51A qtab");
        }
        for (long _i1026 = 0; _i1026 < _T10R51AC_N; _i1026++) {
            b = _T10R51AC[_i1026][0]; v = _T10R51AC[_i1026][1];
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
        { uint8_t _b1027[6];
        _b1027[0] = (uint8_t)((pay[20]));
        _b1027[1] = (uint8_t)((pay[21]));
        _b1027[2] = (uint8_t)((pay[68]));
        _b1027[3] = (uint8_t)((pay[69]));
        _b1027[4] = (uint8_t)((pay[70]));
        _b1027[5] = (uint8_t)((pay[71]));
        hex_of(_b1027, 6, _s0); }
        strcpy(_s1, _T10R51BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51B mtab");
        }
        { uint8_t _b1028[3];
        _b1028[0] = (uint8_t)((pay[13]));
        _b1028[1] = (uint8_t)((pay[14]));
        _b1028[2] = (uint8_t)((pay[15]));
        hex_of(_b1028, 3, _s0); }
        strcpy(_s1, _T10R51QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51B qhead");
        }
        { uint8_t _b1029[4];
        _b1029[0] = (uint8_t)((pay[76]));
        _b1029[1] = (uint8_t)((pay[77]));
        _b1029[2] = (uint8_t)((pay[78]));
        _b1029[3] = (uint8_t)((pay[79]));
        hex_of(_b1029, 4, _s0); }
        strcpy(_s1, ((_T10R51AM[q]) + (8)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R51B qtab");
        }
        for (long _i1030 = 0; _i1030 < _T10R51BC_N; _i1030++) {
            b = _T10R51BC[_i1030][0]; v = _T10R51BC[_i1030][1];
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
        { uint8_t _b1031[8];
        _b1031[0] = (uint8_t)((pay[18]));
        _b1031[1] = (uint8_t)((pay[25]));
        _b1031[2] = (uint8_t)((pay[26]));
        _b1031[3] = (uint8_t)((pay[27]));
        _b1031[4] = (uint8_t)((pay[72]));
        _b1031[5] = (uint8_t)((pay[73]));
        _b1031[6] = (uint8_t)((pay[74]));
        _b1031[7] = (uint8_t)((pay[75]));
        hex_of(_b1031, 8, _s0); }
        strcpy(_s1, _T10P53AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P53A mtab");
        }
        for (long _i1032 = 0; _i1032 < _T10P53AC_N; _i1032++) {
            b = _T10P53AC[_i1032][0]; v = _T10P53AC[_i1032][1];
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
        { uint8_t _b1033[10];
        _b1033[0] = (uint8_t)((pay[14]));
        _b1033[1] = (uint8_t)((pay[21]));
        _b1033[2] = (uint8_t)((pay[22]));
        _b1033[3] = (uint8_t)((pay[23]));
        _b1033[4] = (uint8_t)((pay[24]));
        _b1033[5] = (uint8_t)((pay[25]));
        _b1033[6] = (uint8_t)((pay[72]));
        _b1033[7] = (uint8_t)((pay[73]));
        _b1033[8] = (uint8_t)((pay[74]));
        _b1033[9] = (uint8_t)((pay[75]));
        hex_of(_b1033, 10, _s0); }
        strcpy(_s1, _T10P53BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P53B mtab");
        }
        for (long _i1034 = 0; _i1034 < _T10P53BC_N; _i1034++) {
            b = _T10P53BC[_i1034][0]; v = _T10P53BC[_i1034][1];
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
        { uint8_t _b1035[7];
        _b1035[0] = (uint8_t)((pay[19]));
        _b1035[1] = (uint8_t)((pay[30]));
        _b1035[2] = (uint8_t)((pay[31]));
        _b1035[3] = (uint8_t)((pay[72]));
        _b1035[4] = (uint8_t)((pay[73]));
        _b1035[5] = (uint8_t)((pay[74]));
        _b1035[6] = (uint8_t)((pay[75]));
        hex_of(_b1035, 7, _s0); }
        strcpy(_s1, _T10R52AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R52A mtab");
        }
        { uint8_t _b1036[10];
        _b1036[0] = (uint8_t)((pay[18]));
        _b1036[1] = (uint8_t)((pay[25]));
        _b1036[2] = (uint8_t)((pay[26]));
        _b1036[3] = (uint8_t)((pay[27]));
        _b1036[4] = (uint8_t)((pay[28]));
        _b1036[5] = (uint8_t)((pay[29]));
        _b1036[6] = (uint8_t)((pay[76]));
        _b1036[7] = (uint8_t)((pay[77]));
        _b1036[8] = (uint8_t)((pay[78]));
        _b1036[9] = (uint8_t)((pay[79]));
        hex_of(_b1036, 10, _s0); }
        strcpy(_s1, _T10R52AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R52A qtab");
        }
        for (long _i1037 = 0; _i1037 < _T10R52AC_N; _i1037++) {
            b = _T10R52AC[_i1037][0]; v = _T10R52AC[_i1037][1];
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
        { uint8_t _b1038[7];
        _b1038[0] = (uint8_t)((pay[36]));
        _b1038[1] = (uint8_t)((pay[37]));
        _b1038[2] = (uint8_t)((pay[38]));
        _b1038[3] = (uint8_t)((pay[72]));
        _b1038[4] = (uint8_t)((pay[73]));
        _b1038[5] = (uint8_t)((pay[74]));
        _b1038[6] = (uint8_t)((pay[75]));
        hex_of(_b1038, 7, _s0); }
        strcpy(_s1, _T10R52BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R52B mtab");
        }
        { uint8_t _b1039[7];
        _b1039[0] = (uint8_t)((pay[21]));
        _b1039[1] = (uint8_t)((pay[30]));
        _b1039[2] = (uint8_t)((pay[31]));
        _b1039[3] = (uint8_t)((pay[68]));
        _b1039[4] = (uint8_t)((pay[69]));
        _b1039[5] = (uint8_t)((pay[70]));
        _b1039[6] = (uint8_t)((pay[71]));
        hex_of(_b1039, 7, _s0); }
        strcpy(_s1, _T10R52AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R52B qtab");
        }
        for (long _i1040 = 0; _i1040 < _T10R52BC_N; _i1040++) {
            b = _T10R52BC[_i1040][0]; v = _T10R52BC[_i1040][1];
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
        { uint8_t _b1041[6];
        _b1041[0] = (uint8_t)((pay[41]));
        _b1041[1] = (uint8_t)((pay[42]));
        _b1041[2] = (uint8_t)((pay[72]));
        _b1041[3] = (uint8_t)((pay[73]));
        _b1041[4] = (uint8_t)((pay[74]));
        _b1041[5] = (uint8_t)((pay[75]));
        hex_of(_b1041, 6, _s0); }
        strcpy(_s1, _T10P54AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P54A mtab");
        }
        for (long _i1042 = 0; _i1042 < _T10P54AC_N; _i1042++) {
            b = _T10P54AC[_i1042][0]; v = _T10P54AC[_i1042][1];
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
        { uint8_t _b1043[12];
        _b1043[0] = (uint8_t)((pay[33]));
        _b1043[1] = (uint8_t)((pay[34]));
        _b1043[2] = (uint8_t)((pay[40]));
        _b1043[3] = (uint8_t)((pay[41]));
        _b1043[4] = (uint8_t)((pay[42]));
        _b1043[5] = (uint8_t)((pay[43]));
        _b1043[6] = (uint8_t)((pay[44]));
        _b1043[7] = (uint8_t)((pay[45]));
        _b1043[8] = (uint8_t)((pay[76]));
        _b1043[9] = (uint8_t)((pay[77]));
        _b1043[10] = (uint8_t)((pay[78]));
        _b1043[11] = (uint8_t)((pay[79]));
        hex_of(_b1043, 12, _s0); }
        strcpy(_s1, _T10P54BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P54B mtab");
        }
        for (long _i1044 = 0; _i1044 < _T10P54BC_N; _i1044++) {
            b = _T10P54BC[_i1044][0]; v = _T10P54BC[_i1044][1];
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
        { uint8_t _b1045[7];
        _b1045[0] = (uint8_t)((pay[37]));
        _b1045[1] = (uint8_t)((pay[46]));
        _b1045[2] = (uint8_t)((pay[47]));
        _b1045[3] = (uint8_t)((pay[72]));
        _b1045[4] = (uint8_t)((pay[73]));
        _b1045[5] = (uint8_t)((pay[74]));
        _b1045[6] = (uint8_t)((pay[75]));
        hex_of(_b1045, 7, _s0); }
        strcpy(_s1, _T10R53AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R53A mtab");
        }
        { uint8_t _b1046[11];
        _b1046[0] = (uint8_t)((pay[36]));
        _b1046[1] = (uint8_t)((pay[40]));
        _b1046[2] = (uint8_t)((pay[41]));
        _b1046[3] = (uint8_t)((pay[42]));
        _b1046[4] = (uint8_t)((pay[43]));
        _b1046[5] = (uint8_t)((pay[44]));
        _b1046[6] = (uint8_t)((pay[45]));
        _b1046[7] = (uint8_t)((pay[76]));
        _b1046[8] = (uint8_t)((pay[77]));
        _b1046[9] = (uint8_t)((pay[78]));
        _b1046[10] = (uint8_t)((pay[79]));
        hex_of(_b1046, 11, _s0); }
        strcpy(_s1, _T10R53AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R53A qtab");
        }
        for (long _i1047 = 0; _i1047 < _T10R53AC_N; _i1047++) {
            b = _T10R53AC[_i1047][0]; v = _T10R53AC[_i1047][1];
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
        { uint8_t _b1048[5];
        _b1048[0] = (uint8_t)((pay[6]));
        _b1048[1] = (uint8_t)((pay[72]));
        _b1048[2] = (uint8_t)((pay[73]));
        _b1048[3] = (uint8_t)((pay[74]));
        _b1048[4] = (uint8_t)((pay[75]));
        hex_of(_b1048, 5, _s0); }
        strcpy(_s1, _T10R53BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R53B mtab");
        }
        { uint8_t _b1049[7];
        _b1049[0] = (uint8_t)((pay[37]));
        _b1049[1] = (uint8_t)((pay[46]));
        _b1049[2] = (uint8_t)((pay[47]));
        _b1049[3] = (uint8_t)((pay[68]));
        _b1049[4] = (uint8_t)((pay[69]));
        _b1049[5] = (uint8_t)((pay[70]));
        _b1049[6] = (uint8_t)((pay[71]));
        hex_of(_b1049, 7, _s0); }
        strcpy(_s1, _T10R53AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R53B qtab");
        }
        for (long _i1050 = 0; _i1050 < _T10R53BC_N; _i1050++) {
            b = _T10R53BC[_i1050][0]; v = _T10R53BC[_i1050][1];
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
        { uint8_t _b1051[6];
        _b1051[0] = (uint8_t)((pay[13]));
        _b1051[1] = (uint8_t)((pay[14]));
        _b1051[2] = (uint8_t)((pay[72]));
        _b1051[3] = (uint8_t)((pay[73]));
        _b1051[4] = (uint8_t)((pay[74]));
        _b1051[5] = (uint8_t)((pay[75]));
        hex_of(_b1051, 6, _s0); }
        strcpy(_s1, _T10P55AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P55A mtab");
        }
        for (long _i1052 = 0; _i1052 < _T10P55AC_N; _i1052++) {
            b = _T10P55AC[_i1052][0]; v = _T10P55AC[_i1052][1];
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
        { uint8_t _b1053[11];
        _b1053[0] = (uint8_t)((pay[8]));
        _b1053[1] = (uint8_t)((pay[9]));
        _b1053[2] = (uint8_t)((pay[10]));
        _b1053[3] = (uint8_t)((pay[15]));
        _b1053[4] = (uint8_t)((pay[16]));
        _b1053[5] = (uint8_t)((pay[17]));
        _b1053[6] = (uint8_t)((pay[18]));
        _b1053[7] = (uint8_t)((pay[76]));
        _b1053[8] = (uint8_t)((pay[77]));
        _b1053[9] = (uint8_t)((pay[78]));
        _b1053[10] = (uint8_t)((pay[79]));
        hex_of(_b1053, 11, _s0); }
        strcpy(_s1, _T10P55BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P55B mtab");
        }
        for (long _i1054 = 0; _i1054 < _T10P55BC_N; _i1054++) {
            b = _T10P55BC[_i1054][0]; v = _T10P55BC[_i1054][1];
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
        { uint8_t _b1055[6];
        _b1055[0] = (uint8_t)((pay[20]));
        _b1055[1] = (uint8_t)((pay[21]));
        _b1055[2] = (uint8_t)((pay[72]));
        _b1055[3] = (uint8_t)((pay[73]));
        _b1055[4] = (uint8_t)((pay[74]));
        _b1055[5] = (uint8_t)((pay[75]));
        hex_of(_b1055, 6, _s0); }
        strcpy(_s1, _T10R54AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R54A mtab");
        }
        { uint8_t _b1056[10];
        _b1056[0] = (uint8_t)((pay[13]));
        _b1056[1] = (uint8_t)((pay[14]));
        _b1056[2] = (uint8_t)((pay[15]));
        _b1056[3] = (uint8_t)((pay[16]));
        _b1056[4] = (uint8_t)((pay[17]));
        _b1056[5] = (uint8_t)((pay[18]));
        _b1056[6] = (uint8_t)((pay[76]));
        _b1056[7] = (uint8_t)((pay[77]));
        _b1056[8] = (uint8_t)((pay[78]));
        _b1056[9] = (uint8_t)((pay[79]));
        hex_of(_b1056, 10, _s0); }
        strcpy(_s1, _T10R54AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R54A qtab");
        }
        for (long _i1057 = 0; _i1057 < _T10R54AC_N; _i1057++) {
            b = _T10R54AC[_i1057][0]; v = _T10R54AC[_i1057][1];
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
        { uint8_t _b1058[7];
        _b1058[0] = (uint8_t)((pay[25]));
        _b1058[1] = (uint8_t)((pay[26]));
        _b1058[2] = (uint8_t)((pay[27]));
        _b1058[3] = (uint8_t)((pay[72]));
        _b1058[4] = (uint8_t)((pay[73]));
        _b1058[5] = (uint8_t)((pay[74]));
        _b1058[6] = (uint8_t)((pay[75]));
        hex_of(_b1058, 7, _s0); }
        strcpy(_s1, _T10R54BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R54B mtab");
        }
        { uint8_t _b1059[6];
        _b1059[0] = (uint8_t)((pay[20]));
        _b1059[1] = (uint8_t)((pay[21]));
        _b1059[2] = (uint8_t)((pay[68]));
        _b1059[3] = (uint8_t)((pay[69]));
        _b1059[4] = (uint8_t)((pay[70]));
        _b1059[5] = (uint8_t)((pay[71]));
        hex_of(_b1059, 6, _s0); }
        strcpy(_s1, _T10R54AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R54B qtab");
        }
        for (long _i1060 = 0; _i1060 < _T10R54BC_N; _i1060++) {
            b = _T10R54BC[_i1060][0]; v = _T10R54BC[_i1060][1];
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
        { uint8_t _b1061[7];
        _b1061[0] = (uint8_t)((pay[21]));
        _b1061[1] = (uint8_t)((pay[30]));
        _b1061[2] = (uint8_t)((pay[31]));
        _b1061[3] = (uint8_t)((pay[72]));
        _b1061[4] = (uint8_t)((pay[73]));
        _b1061[5] = (uint8_t)((pay[74]));
        _b1061[6] = (uint8_t)((pay[75]));
        hex_of(_b1061, 7, _s0); }
        strcpy(_s1, _T10P56AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P56A mtab");
        }
        for (long _i1062 = 0; _i1062 < _T10P56AC_N; _i1062++) {
            b = _T10P56AC[_i1062][0]; v = _T10P56AC[_i1062][1];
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
        { uint8_t _b1063[15];
        _b1063[0] = (uint8_t)((pay[0]));
        _b1063[1] = (uint8_t)((pay[10]));
        _b1063[2] = (uint8_t)((pay[11]));
        _b1063[3] = (uint8_t)((pay[19]));
        _b1063[4] = (uint8_t)((pay[29]));
        _b1063[5] = (uint8_t)((pay[30]));
        _b1063[6] = (uint8_t)((pay[31]));
        _b1063[7] = (uint8_t)((pay[32]));
        _b1063[8] = (uint8_t)((pay[33]));
        _b1063[9] = (uint8_t)((pay[34]));
        _b1063[10] = (uint8_t)((pay[35]));
        _b1063[11] = (uint8_t)((pay[76]));
        _b1063[12] = (uint8_t)((pay[77]));
        _b1063[13] = (uint8_t)((pay[78]));
        _b1063[14] = (uint8_t)((pay[79]));
        hex_of(_b1063, 15, _s0); }
        strcpy(_s1, _T10P56BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P56B mtab");
        }
        for (long _i1064 = 0; _i1064 < _T10P56BC_N; _i1064++) {
            b = _T10P56BC[_i1064][0]; v = _T10P56BC[_i1064][1];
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
        { uint8_t _b1065[7];
        _b1065[0] = (uint8_t)((pay[36]));
        _b1065[1] = (uint8_t)((pay[37]));
        _b1065[2] = (uint8_t)((pay[38]));
        _b1065[3] = (uint8_t)((pay[72]));
        _b1065[4] = (uint8_t)((pay[73]));
        _b1065[5] = (uint8_t)((pay[74]));
        _b1065[6] = (uint8_t)((pay[75]));
        hex_of(_b1065, 7, _s0); }
        strcpy(_s1, _T10R55AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55A mtab");
        }
        { uint8_t _b1066[11];
        _b1066[0] = (uint8_t)((pay[21]));
        _b1066[1] = (uint8_t)((pay[22]));
        _b1066[2] = (uint8_t)((pay[29]));
        _b1066[3] = (uint8_t)((pay[30]));
        _b1066[4] = (uint8_t)((pay[31]));
        _b1066[5] = (uint8_t)((pay[32]));
        _b1066[6] = (uint8_t)((pay[33]));
        _b1066[7] = (uint8_t)((pay[76]));
        _b1066[8] = (uint8_t)((pay[77]));
        _b1066[9] = (uint8_t)((pay[78]));
        _b1066[10] = (uint8_t)((pay[79]));
        hex_of(_b1066, 11, _s0); }
        strcpy(_s1, _T10R55AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55A qtab");
        }
        for (long _i1067 = 0; _i1067 < _T10R55AC_N; _i1067++) {
            b = _T10R55AC[_i1067][0]; v = _T10R55AC[_i1067][1];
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
        { uint8_t _b1068[7];
        _b1068[0] = (uint8_t)((pay[40]));
        _b1068[1] = (uint8_t)((pay[41]));
        _b1068[2] = (uint8_t)((pay[42]));
        _b1068[3] = (uint8_t)((pay[72]));
        _b1068[4] = (uint8_t)((pay[73]));
        _b1068[5] = (uint8_t)((pay[74]));
        _b1068[6] = (uint8_t)((pay[75]));
        hex_of(_b1068, 7, _s0); }
        strcpy(_s1, _T10R55BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55B mtab");
        }
        { uint8_t _b1069[3];
        _b1069[0] = (uint8_t)((pay[22]));
        _b1069[1] = (uint8_t)((pay[34]));
        _b1069[2] = (uint8_t)((pay[35]));
        hex_of(_b1069, 3, _s0); }
        strcpy(_s1, _T10R55QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55B qhead");
        }
        { uint8_t _b1070[4];
        _b1070[0] = (uint8_t)((pay[68]));
        _b1070[1] = (uint8_t)((pay[69]));
        _b1070[2] = (uint8_t)((pay[70]));
        _b1070[3] = (uint8_t)((pay[71]));
        hex_of(_b1070, 4, _s0); }
        strcpy(_s1, ((_T10R55AM[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R55B qtab");
        }
        for (long _i1071 = 0; _i1071 < _T10R55BC_N; _i1071++) {
            b = _T10R55BC[_i1071][0]; v = _T10R55BC[_i1071][1];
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
        { uint8_t _b1072[8];
        _b1072[0] = (uint8_t)((pay[37]));
        _b1072[1] = (uint8_t)((pay[38]));
        _b1072[2] = (uint8_t)((pay[46]));
        _b1072[3] = (uint8_t)((pay[47]));
        _b1072[4] = (uint8_t)((pay[68]));
        _b1072[5] = (uint8_t)((pay[69]));
        _b1072[6] = (uint8_t)((pay[70]));
        _b1072[7] = (uint8_t)((pay[71]));
        hex_of(_b1072, 8, _s0); }
        strcpy(_s1, _T10P57AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P57A mtab");
        }
        for (long _i1073 = 0; _i1073 < _T10P57AC_N; _i1073++) {
            b = _T10P57AC[_i1073][0]; v = _T10P57AC[_i1073][1];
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
        { uint8_t _b1074[11];
        _b1074[0] = (uint8_t)((pay[36]));
        _b1074[1] = (uint8_t)((pay[37]));
        _b1074[2] = (uint8_t)((pay[38]));
        _b1074[3] = (uint8_t)((pay[39]));
        _b1074[4] = (uint8_t)((pay[45]));
        _b1074[5] = (uint8_t)((pay[46]));
        _b1074[6] = (uint8_t)((pay[47]));
        _b1074[7] = (uint8_t)((pay[76]));
        _b1074[8] = (uint8_t)((pay[77]));
        _b1074[9] = (uint8_t)((pay[78]));
        _b1074[10] = (uint8_t)((pay[79]));
        hex_of(_b1074, 11, _s0); }
        strcpy(_s1, _T10P57BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P57B mtab");
        }
        for (long _i1075 = 0; _i1075 < _T10P57BC_N; _i1075++) {
            b = _T10P57BC[_i1075][0]; v = _T10P57BC[_i1075][1];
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
        { uint8_t _b1076[6];
        _b1076[0] = (uint8_t)((pay[6]));
        _b1076[1] = (uint8_t)((pay[7]));
        _b1076[2] = (uint8_t)((pay[72]));
        _b1076[3] = (uint8_t)((pay[73]));
        _b1076[4] = (uint8_t)((pay[74]));
        _b1076[5] = (uint8_t)((pay[75]));
        hex_of(_b1076, 6, _s0); }
        strcpy(_s1, _T10R56AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R56A mtab");
        }
        { uint8_t _b1077[11];
        _b1077[0] = (uint8_t)((pay[36]));
        _b1077[1] = (uint8_t)((pay[37]));
        _b1077[2] = (uint8_t)((pay[38]));
        _b1077[3] = (uint8_t)((pay[39]));
        _b1077[4] = (uint8_t)((pay[45]));
        _b1077[5] = (uint8_t)((pay[46]));
        _b1077[6] = (uint8_t)((pay[47]));
        _b1077[7] = (uint8_t)((pay[76]));
        _b1077[8] = (uint8_t)((pay[77]));
        _b1077[9] = (uint8_t)((pay[78]));
        _b1077[10] = (uint8_t)((pay[79]));
        hex_of(_b1077, 11, _s0); }
        strcpy(_s1, _T10R56AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R56A qtab");
        }
        for (long _i1078 = 0; _i1078 < _T10R56AC_N; _i1078++) {
            b = _T10R56AC[_i1078][0]; v = _T10R56AC[_i1078][1];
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
        { uint8_t _b1079[6];
        _b1079[0] = (uint8_t)((pay[13]));
        _b1079[1] = (uint8_t)((pay[14]));
        _b1079[2] = (uint8_t)((pay[72]));
        _b1079[3] = (uint8_t)((pay[73]));
        _b1079[4] = (uint8_t)((pay[74]));
        _b1079[5] = (uint8_t)((pay[75]));
        hex_of(_b1079, 6, _s0); }
        strcpy(_s1, _T10R56BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R56B mtab");
        }
        { uint8_t _b1080[6];
        _b1080[0] = (uint8_t)((pay[6]));
        _b1080[1] = (uint8_t)((pay[7]));
        _b1080[2] = (uint8_t)((pay[68]));
        _b1080[3] = (uint8_t)((pay[69]));
        _b1080[4] = (uint8_t)((pay[70]));
        _b1080[5] = (uint8_t)((pay[71]));
        hex_of(_b1080, 6, _s0); }
        strcpy(_s1, _T10R56AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R56B qtab");
        }
        for (long _i1081 = 0; _i1081 < _T10R56BC_N; _i1081++) {
            b = _T10R56BC[_i1081][0]; v = _T10R56BC[_i1081][1];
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
        { uint8_t _b1082[7];
        _b1082[0] = (uint8_t)((pay[20]));
        _b1082[1] = (uint8_t)((pay[21]));
        _b1082[2] = (uint8_t)((pay[22]));
        _b1082[3] = (uint8_t)((pay[72]));
        _b1082[4] = (uint8_t)((pay[73]));
        _b1082[5] = (uint8_t)((pay[74]));
        _b1082[6] = (uint8_t)((pay[75]));
        hex_of(_b1082, 7, _s0); }
        strcpy(_s1, _T10P58AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P58A mtab");
        }
        for (long _i1083 = 0; _i1083 < _T10P58AC_N; _i1083++) {
            b = _T10P58AC[_i1083][0]; v = _T10P58AC[_i1083][1];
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
        { uint8_t _b1084[16];
        _b1084[0] = (uint8_t)((pay[0]));
        _b1084[1] = (uint8_t)((pay[11]));
        _b1084[2] = (uint8_t)((pay[18]));
        _b1084[3] = (uint8_t)((pay[19]));
        _b1084[4] = (uint8_t)((pay[20]));
        _b1084[5] = (uint8_t)((pay[21]));
        _b1084[6] = (uint8_t)((pay[22]));
        _b1084[7] = (uint8_t)((pay[23]));
        _b1084[8] = (uint8_t)((pay[24]));
        _b1084[9] = (uint8_t)((pay[25]));
        _b1084[10] = (uint8_t)((pay[26]));
        _b1084[11] = (uint8_t)((pay[27]));
        _b1084[12] = (uint8_t)((pay[76]));
        _b1084[13] = (uint8_t)((pay[77]));
        _b1084[14] = (uint8_t)((pay[78]));
        _b1084[15] = (uint8_t)((pay[79]));
        hex_of(_b1084, 16, _s0); }
        strcpy(_s1, _T10P58BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P58B mtab");
        }
        for (long _i1085 = 0; _i1085 < _T10P58BC_N; _i1085++) {
            b = _T10P58BC[_i1085][0]; v = _T10P58BC[_i1085][1];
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
        { uint8_t _b1086[5];
        _b1086[0] = (uint8_t)((pay[25]));
        _b1086[1] = (uint8_t)((pay[72]));
        _b1086[2] = (uint8_t)((pay[73]));
        _b1086[3] = (uint8_t)((pay[74]));
        _b1086[4] = (uint8_t)((pay[75]));
        hex_of(_b1086, 5, _s0); }
        strcpy(_s1, _T10R57AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57A mtab");
        }
        { uint8_t _b1087[10];
        _b1087[0] = (uint8_t)((pay[0]));
        _b1087[1] = (uint8_t)((pay[10]));
        _b1087[2] = (uint8_t)((pay[11]));
        _b1087[3] = (uint8_t)((pay[18]));
        _b1087[4] = (uint8_t)((pay[19]));
        _b1087[5] = (uint8_t)((pay[24]));
        _b1087[6] = (uint8_t)((pay[76]));
        _b1087[7] = (uint8_t)((pay[77]));
        _b1087[8] = (uint8_t)((pay[78]));
        _b1087[9] = (uint8_t)((pay[79]));
        hex_of(_b1087, 10, _s0); }
        strcpy(_s1, _T10R57AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57A qtab");
        }
        for (long _i1088 = 0; _i1088 < _T10R57AC_N; _i1088++) {
            b = _T10R57AC[_i1088][0]; v = _T10R57AC[_i1088][1];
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
        { uint8_t _b1089[7];
        _b1089[0] = (uint8_t)((pay[29]));
        _b1089[1] = (uint8_t)((pay[30]));
        _b1089[2] = (uint8_t)((pay[31]));
        _b1089[3] = (uint8_t)((pay[72]));
        _b1089[4] = (uint8_t)((pay[73]));
        _b1089[5] = (uint8_t)((pay[74]));
        _b1089[6] = (uint8_t)((pay[75]));
        hex_of(_b1089, 7, _s0); }
        strcpy(_s1, _T10R57BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57B mtab");
        }
        { uint8_t _b1090[1];
        _b1090[0] = (uint8_t)((pay[24]));
        hex_of(_b1090, 1, _s0); }
        strcpy(_s1, _T10R57QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57B qhead");
        }
        { uint8_t _b1091[4];
        _b1091[0] = (uint8_t)((pay[68]));
        _b1091[1] = (uint8_t)((pay[69]));
        _b1091[2] = (uint8_t)((pay[70]));
        _b1091[3] = (uint8_t)((pay[71]));
        hex_of(_b1091, 4, _s0); }
        strcpy(_s1, ((_T10R57AM[q]) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R57B qtab");
        }
        for (long _i1092 = 0; _i1092 < _T10R57BC_N; _i1092++) {
            b = _T10R57BC[_i1092][0]; v = _T10R57BC[_i1092][1];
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
        { uint8_t _b1093[6];
        _b1093[0] = (uint8_t)((pay[36]));
        _b1093[1] = (uint8_t)((pay[37]));
        _b1093[2] = (uint8_t)((pay[72]));
        _b1093[3] = (uint8_t)((pay[73]));
        _b1093[4] = (uint8_t)((pay[74]));
        _b1093[5] = (uint8_t)((pay[75]));
        hex_of(_b1093, 6, _s0); }
        strcpy(_s1, _T10P59AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P59A mtab");
        }
        for (long _i1094 = 0; _i1094 < _T10P59AC_N; _i1094++) {
            b = _T10P59AC[_i1094][0]; v = _T10P59AC[_i1094][1];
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
        { uint8_t _b1095[10];
        _b1095[0] = (uint8_t)((pay[0]));
        _b1095[1] = (uint8_t)((pay[11]));
        _b1095[2] = (uint8_t)((pay[33]));
        _b1095[3] = (uint8_t)((pay[34]));
        _b1095[4] = (uint8_t)((pay[35]));
        _b1095[5] = (uint8_t)((pay[40]));
        _b1095[6] = (uint8_t)((pay[76]));
        _b1095[7] = (uint8_t)((pay[77]));
        _b1095[8] = (uint8_t)((pay[78]));
        _b1095[9] = (uint8_t)((pay[79]));
        hex_of(_b1095, 10, _s0); }
        strcpy(_s1, _T10P59BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P59B mtab");
        }
        for (long _i1096 = 0; _i1096 < _T10P59BC_N; _i1096++) {
            b = _T10P59BC[_i1096][0]; v = _T10P59BC[_i1096][1];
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
        { uint8_t _b1097[7];
        _b1097[0] = (uint8_t)((pay[41]));
        _b1097[1] = (uint8_t)((pay[42]));
        _b1097[2] = (uint8_t)((pay[43]));
        _b1097[3] = (uint8_t)((pay[72]));
        _b1097[4] = (uint8_t)((pay[73]));
        _b1097[5] = (uint8_t)((pay[74]));
        _b1097[6] = (uint8_t)((pay[75]));
        hex_of(_b1097, 7, _s0); }
        strcpy(_s1, _T10R58AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R58A mtab");
        }
        { uint8_t _b1098[10];
        _b1098[0] = (uint8_t)((pay[22]));
        _b1098[1] = (uint8_t)((pay[23]));
        _b1098[2] = (uint8_t)((pay[33]));
        _b1098[3] = (uint8_t)((pay[34]));
        _b1098[4] = (uint8_t)((pay[35]));
        _b1098[5] = (uint8_t)((pay[40]));
        _b1098[6] = (uint8_t)((pay[76]));
        _b1098[7] = (uint8_t)((pay[77]));
        _b1098[8] = (uint8_t)((pay[78]));
        _b1098[9] = (uint8_t)((pay[79]));
        hex_of(_b1098, 10, _s0); }
        strcpy(_s1, _T10R58AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R58A qtab");
        }
        for (long _i1099 = 0; _i1099 < _T10R58AC_N; _i1099++) {
            b = _T10R58AC[_i1099][0]; v = _T10R58AC[_i1099][1];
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
        { uint8_t _b1100[8];
        _b1100[0] = (uint8_t)((pay[37]));
        _b1100[1] = (uint8_t)((pay[38]));
        _b1100[2] = (uint8_t)((pay[46]));
        _b1100[3] = (uint8_t)((pay[47]));
        _b1100[4] = (uint8_t)((pay[72]));
        _b1100[5] = (uint8_t)((pay[73]));
        _b1100[6] = (uint8_t)((pay[74]));
        _b1100[7] = (uint8_t)((pay[75]));
        hex_of(_b1100, 8, _s0); }
        strcpy(_s1, _T10R58BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R58B mtab");
        }
        { uint8_t _b1101[7];
        _b1101[0] = (uint8_t)((pay[40]));
        _b1101[1] = (uint8_t)((pay[41]));
        _b1101[2] = (uint8_t)((pay[42]));
        _b1101[3] = (uint8_t)((pay[68]));
        _b1101[4] = (uint8_t)((pay[69]));
        _b1101[5] = (uint8_t)((pay[70]));
        _b1101[6] = (uint8_t)((pay[71]));
        hex_of(_b1101, 7, _s0); }
        strcpy(_s1, _T10R58AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R58B qtab");
        }
        for (long _i1102 = 0; _i1102 < _T10R58BC_N; _i1102++) {
            b = _T10R58BC[_i1102][0]; v = _T10R58BC[_i1102][1];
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
        { uint8_t _b1103[6];
        _b1103[0] = (uint8_t)((pay[6]));
        _b1103[1] = (uint8_t)((pay[7]));
        _b1103[2] = (uint8_t)((pay[72]));
        _b1103[3] = (uint8_t)((pay[73]));
        _b1103[4] = (uint8_t)((pay[74]));
        _b1103[5] = (uint8_t)((pay[75]));
        hex_of(_b1103, 6, _s0); }
        strcpy(_s1, _T10P60AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P60A mtab");
        }
        for (long _i1104 = 0; _i1104 < _T10P60AC_N; _i1104++) {
            b = _T10P60AC[_i1104][0]; v = _T10P60AC[_i1104][1];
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
        { uint8_t _b1105[10];
        _b1105[0] = (uint8_t)((pay[6]));
        _b1105[1] = (uint8_t)((pay[7]));
        _b1105[2] = (uint8_t)((pay[8]));
        _b1105[3] = (uint8_t)((pay[9]));
        _b1105[4] = (uint8_t)((pay[10]));
        _b1105[5] = (uint8_t)((pay[11]));
        _b1105[6] = (uint8_t)((pay[76]));
        _b1105[7] = (uint8_t)((pay[77]));
        _b1105[8] = (uint8_t)((pay[78]));
        _b1105[9] = (uint8_t)((pay[79]));
        hex_of(_b1105, 10, _s0); }
        strcpy(_s1, _T10P60BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P60B mtab");
        }
        for (long _i1106 = 0; _i1106 < _T10P60BC_N; _i1106++) {
            b = _T10P60BC[_i1106][0]; v = _T10P60BC[_i1106][1];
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
        { uint8_t _b1107[6];
        _b1107[0] = (uint8_t)((pay[13]));
        _b1107[1] = (uint8_t)((pay[14]));
        _b1107[2] = (uint8_t)((pay[76]));
        _b1107[3] = (uint8_t)((pay[77]));
        _b1107[4] = (uint8_t)((pay[78]));
        _b1107[5] = (uint8_t)((pay[79]));
        hex_of(_b1107, 6, _s0); }
        strcpy(_s1, _T10R59AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R59A mtab");
        }
        { uint8_t _b1108[9];
        _b1108[0] = (uint8_t)((pay[6]));
        _b1108[1] = (uint8_t)((pay[7]));
        _b1108[2] = (uint8_t)((pay[8]));
        _b1108[3] = (uint8_t)((pay[9]));
        _b1108[4] = (uint8_t)((pay[10]));
        _b1108[5] = (uint8_t)((pay[72]));
        _b1108[6] = (uint8_t)((pay[73]));
        _b1108[7] = (uint8_t)((pay[74]));
        _b1108[8] = (uint8_t)((pay[75]));
        hex_of(_b1108, 9, _s0); }
        strcpy(_s1, _T10R59AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R59A qtab");
        }
        for (long _i1109 = 0; _i1109 < _T10R59AC_N; _i1109++) {
            b = _T10R59AC[_i1109][0]; v = _T10R59AC[_i1109][1];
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
        { uint8_t _b1110[7];
        _b1110[0] = (uint8_t)((pay[20]));
        _b1110[1] = (uint8_t)((pay[21]));
        _b1110[2] = (uint8_t)((pay[22]));
        _b1110[3] = (uint8_t)((pay[68]));
        _b1110[4] = (uint8_t)((pay[69]));
        _b1110[5] = (uint8_t)((pay[70]));
        _b1110[6] = (uint8_t)((pay[71]));
        hex_of(_b1110, 7, _s0); }
        strcpy(_s1, _T10R59BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R59B mtab");
        }
        { uint8_t _b1111[6];
        _b1111[0] = (uint8_t)((pay[13]));
        _b1111[1] = (uint8_t)((pay[14]));
        _b1111[2] = (uint8_t)((pay[76]));
        _b1111[3] = (uint8_t)((pay[77]));
        _b1111[4] = (uint8_t)((pay[78]));
        _b1111[5] = (uint8_t)((pay[79]));
        hex_of(_b1111, 6, _s0); }
        strcpy(_s1, _T10R59AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R59B qtab");
        }
        for (long _i1112 = 0; _i1112 < _T10R59BC_N; _i1112++) {
            b = _T10R59BC[_i1112][0]; v = _T10R59BC[_i1112][1];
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
        { uint8_t _b1113[6];
        _b1113[0] = (uint8_t)((pay[25]));
        _b1113[1] = (uint8_t)((pay[26]));
        _b1113[2] = (uint8_t)((pay[72]));
        _b1113[3] = (uint8_t)((pay[73]));
        _b1113[4] = (uint8_t)((pay[74]));
        _b1113[5] = (uint8_t)((pay[75]));
        hex_of(_b1113, 6, _s0); }
        strcpy(_s1, _T10P61AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P61A mtab");
        }
        for (long _i1114 = 0; _i1114 < _T10P61AC_N; _i1114++) {
            b = _T10P61AC[_i1114][0]; v = _T10P61AC[_i1114][1];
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
        { uint8_t _b1115[12];
        _b1115[0] = (uint8_t)((pay[18]));
        _b1115[1] = (uint8_t)((pay[19]));
        _b1115[2] = (uint8_t)((pay[25]));
        _b1115[3] = (uint8_t)((pay[26]));
        _b1115[4] = (uint8_t)((pay[27]));
        _b1115[5] = (uint8_t)((pay[28]));
        _b1115[6] = (uint8_t)((pay[29]));
        _b1115[7] = (uint8_t)((pay[30]));
        _b1115[8] = (uint8_t)((pay[76]));
        _b1115[9] = (uint8_t)((pay[77]));
        _b1115[10] = (uint8_t)((pay[78]));
        _b1115[11] = (uint8_t)((pay[79]));
        hex_of(_b1115, 12, _s0); }
        strcpy(_s1, _T10P61BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P61B mtab");
        }
        for (long _i1116 = 0; _i1116 < _T10P61BC_N; _i1116++) {
            b = _T10P61BC[_i1116][0]; v = _T10P61BC[_i1116][1];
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
        { uint8_t _b1117[6];
        _b1117[0] = (uint8_t)((pay[30]));
        _b1117[1] = (uint8_t)((pay[31]));
        _b1117[2] = (uint8_t)((pay[76]));
        _b1117[3] = (uint8_t)((pay[77]));
        _b1117[4] = (uint8_t)((pay[78]));
        _b1117[5] = (uint8_t)((pay[79]));
        hex_of(_b1117, 6, _s0); }
        strcpy(_s1, _T10R60AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R60A mtab");
        }
        { uint8_t _b1118[11];
        _b1118[0] = (uint8_t)((pay[20]));
        _b1118[1] = (uint8_t)((pay[24]));
        _b1118[2] = (uint8_t)((pay[25]));
        _b1118[3] = (uint8_t)((pay[26]));
        _b1118[4] = (uint8_t)((pay[27]));
        _b1118[5] = (uint8_t)((pay[28]));
        _b1118[6] = (uint8_t)((pay[29]));
        _b1118[7] = (uint8_t)((pay[72]));
        _b1118[8] = (uint8_t)((pay[73]));
        _b1118[9] = (uint8_t)((pay[74]));
        _b1118[10] = (uint8_t)((pay[75]));
        hex_of(_b1118, 11, _s0); }
        strcpy(_s1, _T10R60AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R60A qtab");
        }
        for (long _i1119 = 0; _i1119 < _T10R60AC_N; _i1119++) {
            b = _T10R60AC[_i1119][0]; v = _T10R60AC[_i1119][1];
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
        { uint8_t _b1120[6];
        _b1120[0] = (uint8_t)((pay[36]));
        _b1120[1] = (uint8_t)((pay[37]));
        _b1120[2] = (uint8_t)((pay[68]));
        _b1120[3] = (uint8_t)((pay[69]));
        _b1120[4] = (uint8_t)((pay[70]));
        _b1120[5] = (uint8_t)((pay[71]));
        hex_of(_b1120, 6, _s0); }
        strcpy(_s1, _T10R60BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R60B mtab");
        }
        { uint8_t _b1121[6];
        _b1121[0] = (uint8_t)((pay[30]));
        _b1121[1] = (uint8_t)((pay[31]));
        _b1121[2] = (uint8_t)((pay[76]));
        _b1121[3] = (uint8_t)((pay[77]));
        _b1121[4] = (uint8_t)((pay[78]));
        _b1121[5] = (uint8_t)((pay[79]));
        hex_of(_b1121, 6, _s0); }
        strcpy(_s1, _T10R60AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R60B qtab");
        }
        for (long _i1122 = 0; _i1122 < _T10R60BC_N; _i1122++) {
            b = _T10R60BC[_i1122][0]; v = _T10R60BC[_i1122][1];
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
        { uint8_t _b1123[7];
        _b1123[0] = (uint8_t)((pay[40]));
        _b1123[1] = (uint8_t)((pay[41]));
        _b1123[2] = (uint8_t)((pay[42]));
        _b1123[3] = (uint8_t)((pay[72]));
        _b1123[4] = (uint8_t)((pay[73]));
        _b1123[5] = (uint8_t)((pay[74]));
        _b1123[6] = (uint8_t)((pay[75]));
        hex_of(_b1123, 7, _s0); }
        strcpy(_s1, _T10P62AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P62A mtab");
        }
        for (long _i1124 = 0; _i1124 < _T10P62AC_N; _i1124++) {
            b = _T10P62AC[_i1124][0]; v = _T10P62AC[_i1124][1];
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
        { uint8_t _b1125[11];
        _b1125[0] = (uint8_t)((pay[36]));
        _b1125[1] = (uint8_t)((pay[40]));
        _b1125[2] = (uint8_t)((pay[41]));
        _b1125[3] = (uint8_t)((pay[42]));
        _b1125[4] = (uint8_t)((pay[43]));
        _b1125[5] = (uint8_t)((pay[44]));
        _b1125[6] = (uint8_t)((pay[45]));
        _b1125[7] = (uint8_t)((pay[76]));
        _b1125[8] = (uint8_t)((pay[77]));
        _b1125[9] = (uint8_t)((pay[78]));
        _b1125[10] = (uint8_t)((pay[79]));
        hex_of(_b1125, 11, _s0); }
        strcpy(_s1, _T10P62BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P62B mtab");
        }
        for (long _i1126 = 0; _i1126 < _T10P62BC_N; _i1126++) {
            b = _T10P62BC[_i1126][0]; v = _T10P62BC[_i1126][1];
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
        { uint8_t _b1127[7];
        _b1127[0] = (uint8_t)((pay[37]));
        _b1127[1] = (uint8_t)((pay[46]));
        _b1127[2] = (uint8_t)((pay[47]));
        _b1127[3] = (uint8_t)((pay[72]));
        _b1127[4] = (uint8_t)((pay[73]));
        _b1127[5] = (uint8_t)((pay[74]));
        _b1127[6] = (uint8_t)((pay[75]));
        hex_of(_b1127, 7, _s0); }
        strcpy(_s1, _T10R61AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R61A mtab");
        }
        { uint8_t _b1128[10];
        _b1128[0] = (uint8_t)((pay[40]));
        _b1128[1] = (uint8_t)((pay[41]));
        _b1128[2] = (uint8_t)((pay[42]));
        _b1128[3] = (uint8_t)((pay[43]));
        _b1128[4] = (uint8_t)((pay[44]));
        _b1128[5] = (uint8_t)((pay[45]));
        _b1128[6] = (uint8_t)((pay[76]));
        _b1128[7] = (uint8_t)((pay[77]));
        _b1128[8] = (uint8_t)((pay[78]));
        _b1128[9] = (uint8_t)((pay[79]));
        hex_of(_b1128, 10, _s0); }
        strcpy(_s1, _T10R61AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R61A qtab");
        }
        for (long _i1129 = 0; _i1129 < _T10R61AC_N; _i1129++) {
            b = _T10R61AC[_i1129][0]; v = _T10R61AC[_i1129][1];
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
        { uint8_t _b1130[7];
        _b1130[0] = (uint8_t)((pay[6]));
        _b1130[1] = (uint8_t)((pay[7]));
        _b1130[2] = (uint8_t)((pay[8]));
        _b1130[3] = (uint8_t)((pay[72]));
        _b1130[4] = (uint8_t)((pay[73]));
        _b1130[5] = (uint8_t)((pay[74]));
        _b1130[6] = (uint8_t)((pay[75]));
        hex_of(_b1130, 7, _s0); }
        strcpy(_s1, _T10R61BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R61B mtab");
        }
        { uint8_t _b1131[7];
        _b1131[0] = (uint8_t)((pay[37]));
        _b1131[1] = (uint8_t)((pay[46]));
        _b1131[2] = (uint8_t)((pay[47]));
        _b1131[3] = (uint8_t)((pay[68]));
        _b1131[4] = (uint8_t)((pay[69]));
        _b1131[5] = (uint8_t)((pay[70]));
        _b1131[6] = (uint8_t)((pay[71]));
        hex_of(_b1131, 7, _s0); }
        strcpy(_s1, _T10R61AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R61B qtab");
        }
        for (long _i1132 = 0; _i1132 < _T10R61BC_N; _i1132++) {
            b = _T10R61BC[_i1132][0]; v = _T10R61BC[_i1132][1];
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
        { uint8_t _b1133[7];
        _b1133[0] = (uint8_t)((pay[13]));
        _b1133[1] = (uint8_t)((pay[14]));
        _b1133[2] = (uint8_t)((pay[15]));
        _b1133[3] = (uint8_t)((pay[72]));
        _b1133[4] = (uint8_t)((pay[73]));
        _b1133[5] = (uint8_t)((pay[74]));
        _b1133[6] = (uint8_t)((pay[75]));
        hex_of(_b1133, 7, _s0); }
        strcpy(_s1, _T10P63AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P63A mtab");
        }
        for (long _i1134 = 0; _i1134 < _T10P63AC_N; _i1134++) {
            b = _T10P63AC[_i1134][0]; v = _T10P63AC[_i1134][1];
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
        { uint8_t _b1135[10];
        _b1135[0] = (uint8_t)((pay[13]));
        _b1135[1] = (uint8_t)((pay[14]));
        _b1135[2] = (uint8_t)((pay[15]));
        _b1135[3] = (uint8_t)((pay[16]));
        _b1135[4] = (uint8_t)((pay[17]));
        _b1135[5] = (uint8_t)((pay[18]));
        _b1135[6] = (uint8_t)((pay[76]));
        _b1135[7] = (uint8_t)((pay[77]));
        _b1135[8] = (uint8_t)((pay[78]));
        _b1135[9] = (uint8_t)((pay[79]));
        hex_of(_b1135, 10, _s0); }
        strcpy(_s1, _T10P63BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P63B mtab");
        }
        for (long _i1136 = 0; _i1136 < _T10P63BC_N; _i1136++) {
            b = _T10P63BC[_i1136][0]; v = _T10P63BC[_i1136][1];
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
        { uint8_t _b1137[7];
        _b1137[0] = (uint8_t)((pay[20]));
        _b1137[1] = (uint8_t)((pay[21]));
        _b1137[2] = (uint8_t)((pay[22]));
        _b1137[3] = (uint8_t)((pay[72]));
        _b1137[4] = (uint8_t)((pay[73]));
        _b1137[5] = (uint8_t)((pay[74]));
        _b1137[6] = (uint8_t)((pay[75]));
        hex_of(_b1137, 7, _s0); }
        strcpy(_s1, _T10R62AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62A mtab");
        }
        { uint8_t _b1138[9];
        _b1138[0] = (uint8_t)((pay[13]));
        _b1138[1] = (uint8_t)((pay[15]));
        _b1138[2] = (uint8_t)((pay[16]));
        _b1138[3] = (uint8_t)((pay[17]));
        _b1138[4] = (uint8_t)((pay[18]));
        _b1138[5] = (uint8_t)((pay[76]));
        _b1138[6] = (uint8_t)((pay[77]));
        _b1138[7] = (uint8_t)((pay[78]));
        _b1138[8] = (uint8_t)((pay[79]));
        hex_of(_b1138, 9, _s0); }
        strcpy(_s1, _T10R62AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62A qtab");
        }
        for (long _i1139 = 0; _i1139 < _T10R62AC_N; _i1139++) {
            b = _T10R62AC[_i1139][0]; v = _T10R62AC[_i1139][1];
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
        { uint8_t _b1140[6];
        _b1140[0] = (uint8_t)((pay[25]));
        _b1140[1] = (uint8_t)((pay[26]));
        _b1140[2] = (uint8_t)((pay[72]));
        _b1140[3] = (uint8_t)((pay[73]));
        _b1140[4] = (uint8_t)((pay[74]));
        _b1140[5] = (uint8_t)((pay[75]));
        hex_of(_b1140, 6, _s0); }
        strcpy(_s1, _T10R62BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62B mtab");
        }
        { uint8_t _b1141[4];
        _b1141[0] = (uint8_t)((pay[10]));
        _b1141[1] = (uint8_t)((pay[11]));
        _b1141[2] = (uint8_t)((pay[18]));
        _b1141[3] = (uint8_t)((pay[19]));
        hex_of(_b1141, 4, _s0); }
        strcpy(_s1, _T10R62QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62B qhead");
        }
        { uint8_t _b1142[4];
        _b1142[0] = (uint8_t)((pay[68]));
        _b1142[1] = (uint8_t)((pay[69]));
        _b1142[2] = (uint8_t)((pay[70]));
        _b1142[3] = (uint8_t)((pay[71]));
        hex_of(_b1142, 4, _s0); }
        strcpy(_s1, ((_T10R62AM[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R62B qtab");
        }
        for (long _i1143 = 0; _i1143 < _T10R62BC_N; _i1143++) {
            b = _T10R62BC[_i1143][0]; v = _T10R62BC[_i1143][1];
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
        { uint8_t _b1144[8];
        _b1144[0] = (uint8_t)((pay[21]));
        _b1144[1] = (uint8_t)((pay[22]));
        _b1144[2] = (uint8_t)((pay[30]));
        _b1144[3] = (uint8_t)((pay[31]));
        _b1144[4] = (uint8_t)((pay[72]));
        _b1144[5] = (uint8_t)((pay[73]));
        _b1144[6] = (uint8_t)((pay[74]));
        _b1144[7] = (uint8_t)((pay[75]));
        hex_of(_b1144, 8, _s0); }
        strcpy(_s1, _T10P64AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P64A mtab");
        }
        for (long _i1145 = 0; _i1145 < _T10P64AC_N; _i1145++) {
            b = _T10P64AC[_i1145][0]; v = _T10P64AC[_i1145][1];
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
        { uint8_t _b1146[11];
        _b1146[0] = (uint8_t)((pay[21]));
        _b1146[1] = (uint8_t)((pay[22]));
        _b1146[2] = (uint8_t)((pay[29]));
        _b1146[3] = (uint8_t)((pay[30]));
        _b1146[4] = (uint8_t)((pay[31]));
        _b1146[5] = (uint8_t)((pay[32]));
        _b1146[6] = (uint8_t)((pay[33]));
        _b1146[7] = (uint8_t)((pay[76]));
        _b1146[8] = (uint8_t)((pay[77]));
        _b1146[9] = (uint8_t)((pay[78]));
        _b1146[10] = (uint8_t)((pay[79]));
        hex_of(_b1146, 11, _s0); }
        strcpy(_s1, _T10P64BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P64B mtab");
        }
        for (long _i1147 = 0; _i1147 < _T10P64BC_N; _i1147++) {
            b = _T10P64BC[_i1147][0]; v = _T10P64BC[_i1147][1];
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
        { uint8_t _b1148[6];
        _b1148[0] = (uint8_t)((pay[36]));
        _b1148[1] = (uint8_t)((pay[37]));
        _b1148[2] = (uint8_t)((pay[72]));
        _b1148[3] = (uint8_t)((pay[73]));
        _b1148[4] = (uint8_t)((pay[74]));
        _b1148[5] = (uint8_t)((pay[75]));
        hex_of(_b1148, 6, _s0); }
        strcpy(_s1, _T10R63AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63A mtab");
        }
        { uint8_t _b1149[11];
        _b1149[0] = (uint8_t)((pay[21]));
        _b1149[1] = (uint8_t)((pay[22]));
        _b1149[2] = (uint8_t)((pay[29]));
        _b1149[3] = (uint8_t)((pay[30]));
        _b1149[4] = (uint8_t)((pay[31]));
        _b1149[5] = (uint8_t)((pay[32]));
        _b1149[6] = (uint8_t)((pay[33]));
        _b1149[7] = (uint8_t)((pay[76]));
        _b1149[8] = (uint8_t)((pay[77]));
        _b1149[9] = (uint8_t)((pay[78]));
        _b1149[10] = (uint8_t)((pay[79]));
        hex_of(_b1149, 11, _s0); }
        strcpy(_s1, _T10R63AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63A qtab");
        }
        for (long _i1150 = 0; _i1150 < _T10R63AC_N; _i1150++) {
            b = _T10R63AC[_i1150][0]; v = _T10R63AC[_i1150][1];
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
        { uint8_t _b1151[8];
        _b1151[0] = (uint8_t)((pay[40]));
        _b1151[1] = (uint8_t)((pay[41]));
        _b1151[2] = (uint8_t)((pay[42]));
        _b1151[3] = (uint8_t)((pay[43]));
        _b1151[4] = (uint8_t)((pay[72]));
        _b1151[5] = (uint8_t)((pay[73]));
        _b1151[6] = (uint8_t)((pay[74]));
        _b1151[7] = (uint8_t)((pay[75]));
        hex_of(_b1151, 8, _s0); }
        strcpy(_s1, _T10R63BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63B mtab");
        }
        { uint8_t _b1152[3];
        _b1152[0] = (uint8_t)((pay[22]));
        _b1152[1] = (uint8_t)((pay[34]));
        _b1152[2] = (uint8_t)((pay[35]));
        hex_of(_b1152, 3, _s0); }
        strcpy(_s1, _T10R63QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63B qhead");
        }
        { uint8_t _b1153[4];
        _b1153[0] = (uint8_t)((pay[68]));
        _b1153[1] = (uint8_t)((pay[69]));
        _b1153[2] = (uint8_t)((pay[70]));
        _b1153[3] = (uint8_t)((pay[71]));
        hex_of(_b1153, 4, _s0); }
        strcpy(_s1, ((_T10R63AM[q]) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R63B qtab");
        }
        for (long _i1154 = 0; _i1154 < _T10R63BC_N; _i1154++) {
            b = _T10R63BC[_i1154][0]; v = _T10R63BC[_i1154][1];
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
        { uint8_t _b1155[8];
        _b1155[0] = (uint8_t)((pay[37]));
        _b1155[1] = (uint8_t)((pay[38]));
        _b1155[2] = (uint8_t)((pay[46]));
        _b1155[3] = (uint8_t)((pay[47]));
        _b1155[4] = (uint8_t)((pay[72]));
        _b1155[5] = (uint8_t)((pay[73]));
        _b1155[6] = (uint8_t)((pay[74]));
        _b1155[7] = (uint8_t)((pay[75]));
        hex_of(_b1155, 8, _s0); }
        strcpy(_s1, _T10P65AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P65A mtab");
        }
        for (long _i1156 = 0; _i1156 < _T10P65AC_N; _i1156++) {
            b = _T10P65AC[_i1156][0]; v = _T10P65AC[_i1156][1];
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
        { uint8_t _b1157[10];
        _b1157[0] = (uint8_t)((pay[37]));
        _b1157[1] = (uint8_t)((pay[38]));
        _b1157[2] = (uint8_t)((pay[39]));
        _b1157[3] = (uint8_t)((pay[45]));
        _b1157[4] = (uint8_t)((pay[46]));
        _b1157[5] = (uint8_t)((pay[47]));
        _b1157[6] = (uint8_t)((pay[76]));
        _b1157[7] = (uint8_t)((pay[77]));
        _b1157[8] = (uint8_t)((pay[78]));
        _b1157[9] = (uint8_t)((pay[79]));
        hex_of(_b1157, 10, _s0); }
        strcpy(_s1, _T10P65BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P65B mtab");
        }
        for (long _i1158 = 0; _i1158 < _T10P65BC_N; _i1158++) {
            b = _T10P65BC[_i1158][0]; v = _T10P65BC[_i1158][1];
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
        { uint8_t _b1159[6];
        _b1159[0] = (uint8_t)((pay[6]));
        _b1159[1] = (uint8_t)((pay[7]));
        _b1159[2] = (uint8_t)((pay[72]));
        _b1159[3] = (uint8_t)((pay[73]));
        _b1159[4] = (uint8_t)((pay[74]));
        _b1159[5] = (uint8_t)((pay[75]));
        hex_of(_b1159, 6, _s0); }
        strcpy(_s1, _T10R64AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R64A mtab");
        }
        { uint8_t _b1160[10];
        _b1160[0] = (uint8_t)((pay[37]));
        _b1160[1] = (uint8_t)((pay[38]));
        _b1160[2] = (uint8_t)((pay[39]));
        _b1160[3] = (uint8_t)((pay[45]));
        _b1160[4] = (uint8_t)((pay[46]));
        _b1160[5] = (uint8_t)((pay[47]));
        _b1160[6] = (uint8_t)((pay[76]));
        _b1160[7] = (uint8_t)((pay[77]));
        _b1160[8] = (uint8_t)((pay[78]));
        _b1160[9] = (uint8_t)((pay[79]));
        hex_of(_b1160, 10, _s0); }
        strcpy(_s1, _T10R64AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R64A qtab");
        }
        for (long _i1161 = 0; _i1161 < _T10R64AC_N; _i1161++) {
            b = _T10R64AC[_i1161][0]; v = _T10R64AC[_i1161][1];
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
        { uint8_t _b1162[6];
        _b1162[0] = (uint8_t)((pay[13]));
        _b1162[1] = (uint8_t)((pay[14]));
        _b1162[2] = (uint8_t)((pay[72]));
        _b1162[3] = (uint8_t)((pay[73]));
        _b1162[4] = (uint8_t)((pay[74]));
        _b1162[5] = (uint8_t)((pay[75]));
        hex_of(_b1162, 6, _s0); }
        strcpy(_s1, _T10R64BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R64B mtab");
        }
        { uint8_t _b1163[6];
        _b1163[0] = (uint8_t)((pay[6]));
        _b1163[1] = (uint8_t)((pay[7]));
        _b1163[2] = (uint8_t)((pay[68]));
        _b1163[3] = (uint8_t)((pay[69]));
        _b1163[4] = (uint8_t)((pay[70]));
        _b1163[5] = (uint8_t)((pay[71]));
        hex_of(_b1163, 6, _s0); }
        strcpy(_s1, _T10R64AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R64B qtab");
        }
        for (long _i1164 = 0; _i1164 < _T10R64BC_N; _i1164++) {
            b = _T10R64BC[_i1164][0]; v = _T10R64BC[_i1164][1];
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
        { uint8_t _b1165[7];
        _b1165[0] = (uint8_t)((pay[20]));
        _b1165[1] = (uint8_t)((pay[21]));
        _b1165[2] = (uint8_t)((pay[22]));
        _b1165[3] = (uint8_t)((pay[72]));
        _b1165[4] = (uint8_t)((pay[73]));
        _b1165[5] = (uint8_t)((pay[74]));
        _b1165[6] = (uint8_t)((pay[75]));
        hex_of(_b1165, 7, _s0); }
        strcpy(_s1, _T10P66AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P66A mtab");
        }
        for (long _i1166 = 0; _i1166 < _T10P66AC_N; _i1166++) {
            b = _T10P66AC[_i1166][0]; v = _T10P66AC[_i1166][1];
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
        { uint8_t _b1167[11];
        _b1167[0] = (uint8_t)((pay[0]));
        _b1167[1] = (uint8_t)((pay[10]));
        _b1167[2] = (uint8_t)((pay[11]));
        _b1167[3] = (uint8_t)((pay[18]));
        _b1167[4] = (uint8_t)((pay[19]));
        _b1167[5] = (uint8_t)((pay[24]));
        _b1167[6] = (uint8_t)((pay[25]));
        _b1167[7] = (uint8_t)((pay[76]));
        _b1167[8] = (uint8_t)((pay[77]));
        _b1167[9] = (uint8_t)((pay[78]));
        _b1167[10] = (uint8_t)((pay[79]));
        hex_of(_b1167, 11, _s0); }
        strcpy(_s1, _T10P66BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P66B mtab");
        }
        for (long _i1168 = 0; _i1168 < _T10P66BC_N; _i1168++) {
            b = _T10P66BC[_i1168][0]; v = _T10P66BC[_i1168][1];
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
        { uint8_t _b1169[5];
        _b1169[0] = (uint8_t)((pay[24]));
        _b1169[1] = (uint8_t)((pay[72]));
        _b1169[2] = (uint8_t)((pay[73]));
        _b1169[3] = (uint8_t)((pay[74]));
        _b1169[4] = (uint8_t)((pay[75]));
        hex_of(_b1169, 5, _s0); }
        strcpy(_s1, _T10R65AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R65A mtab");
        }
        { uint8_t _b1170[11];
        _b1170[0] = (uint8_t)((pay[0]));
        _b1170[1] = (uint8_t)((pay[10]));
        _b1170[2] = (uint8_t)((pay[11]));
        _b1170[3] = (uint8_t)((pay[18]));
        _b1170[4] = (uint8_t)((pay[19]));
        _b1170[5] = (uint8_t)((pay[20]));
        _b1170[6] = (uint8_t)((pay[21]));
        _b1170[7] = (uint8_t)((pay[76]));
        _b1170[8] = (uint8_t)((pay[77]));
        _b1170[9] = (uint8_t)((pay[78]));
        _b1170[10] = (uint8_t)((pay[79]));
        hex_of(_b1170, 11, _s0); }
        strcpy(_s1, _T10R65AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R65A qtab");
        }
        for (long _i1171 = 0; _i1171 < _T10R65AC_N; _i1171++) {
            b = _T10R65AC[_i1171][0]; v = _T10R65AC[_i1171][1];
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
        { uint8_t _b1172[8];
        _b1172[0] = (uint8_t)((pay[22]));
        _b1172[1] = (uint8_t)((pay[29]));
        _b1172[2] = (uint8_t)((pay[30]));
        _b1172[3] = (uint8_t)((pay[31]));
        _b1172[4] = (uint8_t)((pay[72]));
        _b1172[5] = (uint8_t)((pay[73]));
        _b1172[6] = (uint8_t)((pay[74]));
        _b1172[7] = (uint8_t)((pay[75]));
        hex_of(_b1172, 8, _s0); }
        strcpy(_s1, _T10R65BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R65B mtab");
        }
        { uint8_t _b1173[5];
        _b1173[0] = (uint8_t)((pay[24]));
        _b1173[1] = (uint8_t)((pay[68]));
        _b1173[2] = (uint8_t)((pay[69]));
        _b1173[3] = (uint8_t)((pay[70]));
        _b1173[4] = (uint8_t)((pay[71]));
        hex_of(_b1173, 5, _s0); }
        strcpy(_s1, _T10R65AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R65B qtab");
        }
        for (long _i1174 = 0; _i1174 < _T10R65BC_N; _i1174++) {
            b = _T10R65BC[_i1174][0]; v = _T10R65BC[_i1174][1];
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
        { uint8_t _b1175[8];
        _b1175[0] = (uint8_t)((pay[22]));
        _b1175[1] = (uint8_t)((pay[23]));
        _b1175[2] = (uint8_t)((pay[34]));
        _b1175[3] = (uint8_t)((pay[35]));
        _b1175[4] = (uint8_t)((pay[72]));
        _b1175[5] = (uint8_t)((pay[73]));
        _b1175[6] = (uint8_t)((pay[74]));
        _b1175[7] = (uint8_t)((pay[75]));
        hex_of(_b1175, 8, _s0); }
        strcpy(_s1, _T10P67AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P67A mtab");
        }
        for (long _i1176 = 0; _i1176 < _T10P67AC_N; _i1176++) {
            b = _T10P67AC[_i1176][0]; v = _T10P67AC[_i1176][1];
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
        { uint8_t _b1177[11];
        _b1177[0] = (uint8_t)((pay[22]));
        _b1177[1] = (uint8_t)((pay[23]));
        _b1177[2] = (uint8_t)((pay[33]));
        _b1177[3] = (uint8_t)((pay[34]));
        _b1177[4] = (uint8_t)((pay[35]));
        _b1177[5] = (uint8_t)((pay[40]));
        _b1177[6] = (uint8_t)((pay[41]));
        _b1177[7] = (uint8_t)((pay[76]));
        _b1177[8] = (uint8_t)((pay[77]));
        _b1177[9] = (uint8_t)((pay[78]));
        _b1177[10] = (uint8_t)((pay[79]));
        hex_of(_b1177, 11, _s0); }
        strcpy(_s1, _T10P67BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P67B mtab");
        }
        for (long _i1178 = 0; _i1178 < _T10P67BC_N; _i1178++) {
            b = _T10P67BC[_i1178][0]; v = _T10P67BC[_i1178][1];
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
        { uint8_t _b1179[5];
        _b1179[0] = (uint8_t)((pay[40]));
        _b1179[1] = (uint8_t)((pay[72]));
        _b1179[2] = (uint8_t)((pay[73]));
        _b1179[3] = (uint8_t)((pay[74]));
        _b1179[4] = (uint8_t)((pay[75]));
        hex_of(_b1179, 5, _s0); }
        strcpy(_s1, _T10R66AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R66A mtab");
        }
        { uint8_t _b1180[11];
        _b1180[0] = (uint8_t)((pay[22]));
        _b1180[1] = (uint8_t)((pay[23]));
        _b1180[2] = (uint8_t)((pay[33]));
        _b1180[3] = (uint8_t)((pay[34]));
        _b1180[4] = (uint8_t)((pay[35]));
        _b1180[5] = (uint8_t)((pay[36]));
        _b1180[6] = (uint8_t)((pay[37]));
        _b1180[7] = (uint8_t)((pay[76]));
        _b1180[8] = (uint8_t)((pay[77]));
        _b1180[9] = (uint8_t)((pay[78]));
        _b1180[10] = (uint8_t)((pay[79]));
        hex_of(_b1180, 11, _s0); }
        strcpy(_s1, _T10R66AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R66A qtab");
        }
        for (long _i1181 = 0; _i1181 < _T10R66AC_N; _i1181++) {
            b = _T10R66AC[_i1181][0]; v = _T10R66AC[_i1181][1];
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
        { uint8_t _b1182[8];
        _b1182[0] = (uint8_t)((pay[37]));
        _b1182[1] = (uint8_t)((pay[38]));
        _b1182[2] = (uint8_t)((pay[46]));
        _b1182[3] = (uint8_t)((pay[47]));
        _b1182[4] = (uint8_t)((pay[72]));
        _b1182[5] = (uint8_t)((pay[73]));
        _b1182[6] = (uint8_t)((pay[74]));
        _b1182[7] = (uint8_t)((pay[75]));
        hex_of(_b1182, 8, _s0); }
        strcpy(_s1, _T10R66BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R66B mtab");
        }
        { uint8_t _b1183[5];
        _b1183[0] = (uint8_t)((pay[40]));
        _b1183[1] = (uint8_t)((pay[68]));
        _b1183[2] = (uint8_t)((pay[69]));
        _b1183[3] = (uint8_t)((pay[70]));
        _b1183[4] = (uint8_t)((pay[71]));
        hex_of(_b1183, 5, _s0); }
        strcpy(_s1, _T10R66AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R66B qtab");
        }
        for (long _i1184 = 0; _i1184 < _T10R66BC_N; _i1184++) {
            b = _T10R66BC[_i1184][0]; v = _T10R66BC[_i1184][1];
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
        { uint8_t _b1185[7];
        _b1185[0] = (uint8_t)((pay[6]));
        _b1185[1] = (uint8_t)((pay[7]));
        _b1185[2] = (uint8_t)((pay[8]));
        _b1185[3] = (uint8_t)((pay[72]));
        _b1185[4] = (uint8_t)((pay[73]));
        _b1185[5] = (uint8_t)((pay[74]));
        _b1185[6] = (uint8_t)((pay[75]));
        hex_of(_b1185, 7, _s0); }
        strcpy(_s1, _T10P68AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P68A mtab");
        }
        for (long _i1186 = 0; _i1186 < _T10P68AC_N; _i1186++) {
            b = _T10P68AC[_i1186][0]; v = _T10P68AC[_i1186][1];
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
        { uint8_t _b1187[10];
        _b1187[0] = (uint8_t)((pay[6]));
        _b1187[1] = (uint8_t)((pay[7]));
        _b1187[2] = (uint8_t)((pay[8]));
        _b1187[3] = (uint8_t)((pay[9]));
        _b1187[4] = (uint8_t)((pay[10]));
        _b1187[5] = (uint8_t)((pay[11]));
        _b1187[6] = (uint8_t)((pay[76]));
        _b1187[7] = (uint8_t)((pay[77]));
        _b1187[8] = (uint8_t)((pay[78]));
        _b1187[9] = (uint8_t)((pay[79]));
        hex_of(_b1187, 10, _s0); }
        strcpy(_s1, _T10P68BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P68B mtab");
        }
        for (long _i1188 = 0; _i1188 < _T10P68BC_N; _i1188++) {
            b = _T10P68BC[_i1188][0]; v = _T10P68BC[_i1188][1];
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
        { uint8_t _b1189[7];
        _b1189[0] = (uint8_t)((pay[13]));
        _b1189[1] = (uint8_t)((pay[14]));
        _b1189[2] = (uint8_t)((pay[15]));
        _b1189[3] = (uint8_t)((pay[72]));
        _b1189[4] = (uint8_t)((pay[73]));
        _b1189[5] = (uint8_t)((pay[74]));
        _b1189[6] = (uint8_t)((pay[75]));
        hex_of(_b1189, 7, _s0); }
        strcpy(_s1, _T10R67AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R67A mtab");
        }
        { uint8_t _b1190[8];
        _b1190[0] = (uint8_t)((pay[6]));
        _b1190[1] = (uint8_t)((pay[7]));
        _b1190[2] = (uint8_t)((pay[9]));
        _b1190[3] = (uint8_t)((pay[10]));
        _b1190[4] = (uint8_t)((pay[76]));
        _b1190[5] = (uint8_t)((pay[77]));
        _b1190[6] = (uint8_t)((pay[78]));
        _b1190[7] = (uint8_t)((pay[79]));
        hex_of(_b1190, 8, _s0); }
        strcpy(_s1, _T10R67AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R67A qtab");
        }
        for (long _i1191 = 0; _i1191 < _T10R67AC_N; _i1191++) {
            b = _T10R67AC[_i1191][0]; v = _T10R67AC[_i1191][1];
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
        { uint8_t _b1192[7];
        _b1192[0] = (uint8_t)((pay[0]));
        _b1192[1] = (uint8_t)((pay[18]));
        _b1192[2] = (uint8_t)((pay[19]));
        _b1192[3] = (uint8_t)((pay[72]));
        _b1192[4] = (uint8_t)((pay[73]));
        _b1192[5] = (uint8_t)((pay[74]));
        _b1192[6] = (uint8_t)((pay[75]));
        hex_of(_b1192, 7, _s0); }
        strcpy(_s1, _T10R67BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R67B mtab");
        }
        { uint8_t _b1193[7];
        _b1193[0] = (uint8_t)((pay[13]));
        _b1193[1] = (uint8_t)((pay[14]));
        _b1193[2] = (uint8_t)((pay[15]));
        _b1193[3] = (uint8_t)((pay[68]));
        _b1193[4] = (uint8_t)((pay[69]));
        _b1193[5] = (uint8_t)((pay[70]));
        _b1193[6] = (uint8_t)((pay[71]));
        hex_of(_b1193, 7, _s0); }
        strcpy(_s1, _T10R67AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R67B qtab");
        }
        for (long _i1194 = 0; _i1194 < _T10R67BC_N; _i1194++) {
            b = _T10R67BC[_i1194][0]; v = _T10R67BC[_i1194][1];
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
        { uint8_t _b1195[6];
        _b1195[0] = (uint8_t)((pay[24]));
        _b1195[1] = (uint8_t)((pay[25]));
        _b1195[2] = (uint8_t)((pay[72]));
        _b1195[3] = (uint8_t)((pay[73]));
        _b1195[4] = (uint8_t)((pay[74]));
        _b1195[5] = (uint8_t)((pay[75]));
        hex_of(_b1195, 6, _s0); }
        strcpy(_s1, _T10P69AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P69A mtab");
        }
        for (long _i1196 = 0; _i1196 < _T10P69AC_N; _i1196++) {
            b = _T10P69AC[_i1196][0]; v = _T10P69AC[_i1196][1];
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
        { uint8_t _b1197[13];
        _b1197[0] = (uint8_t)((pay[20]));
        _b1197[1] = (uint8_t)((pay[21]));
        _b1197[2] = (uint8_t)((pay[24]));
        _b1197[3] = (uint8_t)((pay[25]));
        _b1197[4] = (uint8_t)((pay[26]));
        _b1197[5] = (uint8_t)((pay[27]));
        _b1197[6] = (uint8_t)((pay[28]));
        _b1197[7] = (uint8_t)((pay[29]));
        _b1197[8] = (uint8_t)((pay[30]));
        _b1197[9] = (uint8_t)((pay[76]));
        _b1197[10] = (uint8_t)((pay[77]));
        _b1197[11] = (uint8_t)((pay[78]));
        _b1197[12] = (uint8_t)((pay[79]));
        hex_of(_b1197, 13, _s0); }
        strcpy(_s1, _T10P69BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P69B mtab");
        }
        for (long _i1198 = 0; _i1198 < _T10P69BC_N; _i1198++) {
            b = _T10P69BC[_i1198][0]; v = _T10P69BC[_i1198][1];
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
        { uint8_t _b1199[7];
        _b1199[0] = (uint8_t)((pay[21]));
        _b1199[1] = (uint8_t)((pay[30]));
        _b1199[2] = (uint8_t)((pay[31]));
        _b1199[3] = (uint8_t)((pay[72]));
        _b1199[4] = (uint8_t)((pay[73]));
        _b1199[5] = (uint8_t)((pay[74]));
        _b1199[6] = (uint8_t)((pay[75]));
        hex_of(_b1199, 7, _s0); }
        strcpy(_s1, _T10R68AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68A mtab");
        }
        { uint8_t _b1200[10];
        _b1200[0] = (uint8_t)((pay[24]));
        _b1200[1] = (uint8_t)((pay[25]));
        _b1200[2] = (uint8_t)((pay[26]));
        _b1200[3] = (uint8_t)((pay[27]));
        _b1200[4] = (uint8_t)((pay[28]));
        _b1200[5] = (uint8_t)((pay[29]));
        _b1200[6] = (uint8_t)((pay[76]));
        _b1200[7] = (uint8_t)((pay[77]));
        _b1200[8] = (uint8_t)((pay[78]));
        _b1200[9] = (uint8_t)((pay[79]));
        hex_of(_b1200, 10, _s0); }
        strcpy(_s1, _T10R68AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68A qtab");
        }
        for (long _i1201 = 0; _i1201 < _T10R68AC_N; _i1201++) {
            b = _T10R68AC[_i1201][0]; v = _T10R68AC[_i1201][1];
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
        { uint8_t _b1202[6];
        _b1202[0] = (uint8_t)((pay[34]));
        _b1202[1] = (uint8_t)((pay[35]));
        _b1202[2] = (uint8_t)((pay[68]));
        _b1202[3] = (uint8_t)((pay[69]));
        _b1202[4] = (uint8_t)((pay[70]));
        _b1202[5] = (uint8_t)((pay[71]));
        hex_of(_b1202, 6, _s0); }
        strcpy(_s1, _T10R68BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68B mtab");
        }
        { uint8_t _b1203[4];
        _b1203[0] = (uint8_t)((pay[24]));
        _b1203[1] = (uint8_t)((pay[29]));
        _b1203[2] = (uint8_t)((pay[30]));
        _b1203[3] = (uint8_t)((pay[31]));
        hex_of(_b1203, 4, _s0); }
        strcpy(_s1, _T10R68QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68B qhead");
        }
        { uint8_t _b1204[4];
        _b1204[0] = (uint8_t)((pay[72]));
        _b1204[1] = (uint8_t)((pay[73]));
        _b1204[2] = (uint8_t)((pay[74]));
        _b1204[3] = (uint8_t)((pay[75]));
        hex_of(_b1204, 4, _s0); }
        strcpy(_s1, ((_T10R68AM[q]) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R68B qtab");
        }
        for (long _i1205 = 0; _i1205 < _T10R68BC_N; _i1205++) {
            b = _T10R68BC[_i1205][0]; v = _T10R68BC[_i1205][1];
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
        { uint8_t _b1206[7];
        _b1206[0] = (uint8_t)((pay[40]));
        _b1206[1] = (uint8_t)((pay[41]));
        _b1206[2] = (uint8_t)((pay[42]));
        _b1206[3] = (uint8_t)((pay[72]));
        _b1206[4] = (uint8_t)((pay[73]));
        _b1206[5] = (uint8_t)((pay[74]));
        _b1206[6] = (uint8_t)((pay[75]));
        hex_of(_b1206, 7, _s0); }
        strcpy(_s1, _T10P70AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P70A mtab");
        }
        for (long _i1207 = 0; _i1207 < _T10P70AC_N; _i1207++) {
            b = _T10P70AC[_i1207][0]; v = _T10P70AC[_i1207][1];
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
        { uint8_t _b1208[11];
        _b1208[0] = (uint8_t)((pay[36]));
        _b1208[1] = (uint8_t)((pay[40]));
        _b1208[2] = (uint8_t)((pay[41]));
        _b1208[3] = (uint8_t)((pay[42]));
        _b1208[4] = (uint8_t)((pay[43]));
        _b1208[5] = (uint8_t)((pay[44]));
        _b1208[6] = (uint8_t)((pay[45]));
        _b1208[7] = (uint8_t)((pay[76]));
        _b1208[8] = (uint8_t)((pay[77]));
        _b1208[9] = (uint8_t)((pay[78]));
        _b1208[10] = (uint8_t)((pay[79]));
        hex_of(_b1208, 11, _s0); }
        strcpy(_s1, _T10P70BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P70B mtab");
        }
        for (long _i1209 = 0; _i1209 < _T10P70BC_N; _i1209++) {
            b = _T10P70BC[_i1209][0]; v = _T10P70BC[_i1209][1];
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
        { uint8_t _b1210[8];
        _b1210[0] = (uint8_t)((pay[37]));
        _b1210[1] = (uint8_t)((pay[38]));
        _b1210[2] = (uint8_t)((pay[46]));
        _b1210[3] = (uint8_t)((pay[47]));
        _b1210[4] = (uint8_t)((pay[76]));
        _b1210[5] = (uint8_t)((pay[77]));
        _b1210[6] = (uint8_t)((pay[78]));
        _b1210[7] = (uint8_t)((pay[79]));
        hex_of(_b1210, 8, _s0); }
        strcpy(_s1, _T10R69AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R69A mtab");
        }
        { uint8_t _b1211[9];
        _b1211[0] = (uint8_t)((pay[40]));
        _b1211[1] = (uint8_t)((pay[42]));
        _b1211[2] = (uint8_t)((pay[43]));
        _b1211[3] = (uint8_t)((pay[44]));
        _b1211[4] = (uint8_t)((pay[45]));
        _b1211[5] = (uint8_t)((pay[72]));
        _b1211[6] = (uint8_t)((pay[73]));
        _b1211[7] = (uint8_t)((pay[74]));
        _b1211[8] = (uint8_t)((pay[75]));
        hex_of(_b1211, 9, _s0); }
        strcpy(_s1, _T10R69AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R69A qtab");
        }
        for (long _i1212 = 0; _i1212 < _T10R69AC_N; _i1212++) {
            b = _T10R69AC[_i1212][0]; v = _T10R69AC[_i1212][1];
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
        { uint8_t _b1213[6];
        _b1213[0] = (uint8_t)((pay[6]));
        _b1213[1] = (uint8_t)((pay[7]));
        _b1213[2] = (uint8_t)((pay[68]));
        _b1213[3] = (uint8_t)((pay[69]));
        _b1213[4] = (uint8_t)((pay[70]));
        _b1213[5] = (uint8_t)((pay[71]));
        hex_of(_b1213, 6, _s0); }
        strcpy(_s1, _T10R69BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R69B mtab");
        }
        { uint8_t _b1214[8];
        _b1214[0] = (uint8_t)((pay[37]));
        _b1214[1] = (uint8_t)((pay[38]));
        _b1214[2] = (uint8_t)((pay[46]));
        _b1214[3] = (uint8_t)((pay[47]));
        _b1214[4] = (uint8_t)((pay[76]));
        _b1214[5] = (uint8_t)((pay[77]));
        _b1214[6] = (uint8_t)((pay[78]));
        _b1214[7] = (uint8_t)((pay[79]));
        hex_of(_b1214, 8, _s0); }
        strcpy(_s1, _T10R69AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R69B qtab");
        }
        for (long _i1215 = 0; _i1215 < _T10R69BC_N; _i1215++) {
            b = _T10R69BC[_i1215][0]; v = _T10R69BC[_i1215][1];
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
        { uint8_t _b1216[6];
        _b1216[0] = (uint8_t)((pay[13]));
        _b1216[1] = (uint8_t)((pay[14]));
        _b1216[2] = (uint8_t)((pay[72]));
        _b1216[3] = (uint8_t)((pay[73]));
        _b1216[4] = (uint8_t)((pay[74]));
        _b1216[5] = (uint8_t)((pay[75]));
        hex_of(_b1216, 6, _s0); }
        strcpy(_s1, _T10P71AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P71A mtab");
        }
        for (long _i1217 = 0; _i1217 < _T10P71AC_N; _i1217++) {
            b = _T10P71AC[_i1217][0]; v = _T10P71AC[_i1217][1];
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
        { uint8_t _b1218[10];
        _b1218[0] = (uint8_t)((pay[13]));
        _b1218[1] = (uint8_t)((pay[14]));
        _b1218[2] = (uint8_t)((pay[15]));
        _b1218[3] = (uint8_t)((pay[16]));
        _b1218[4] = (uint8_t)((pay[17]));
        _b1218[5] = (uint8_t)((pay[18]));
        _b1218[6] = (uint8_t)((pay[76]));
        _b1218[7] = (uint8_t)((pay[77]));
        _b1218[8] = (uint8_t)((pay[78]));
        _b1218[9] = (uint8_t)((pay[79]));
        hex_of(_b1218, 10, _s0); }
        strcpy(_s1, _T10P71BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P71B mtab");
        }
        for (long _i1219 = 0; _i1219 < _T10P71BC_N; _i1219++) {
            b = _T10P71BC[_i1219][0]; v = _T10P71BC[_i1219][1];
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
        { uint8_t _b1220[7];
        _b1220[0] = (uint8_t)((pay[10]));
        _b1220[1] = (uint8_t)((pay[11]));
        _b1220[2] = (uint8_t)((pay[19]));
        _b1220[3] = (uint8_t)((pay[72]));
        _b1220[4] = (uint8_t)((pay[73]));
        _b1220[5] = (uint8_t)((pay[74]));
        _b1220[6] = (uint8_t)((pay[75]));
        hex_of(_b1220, 7, _s0); }
        strcpy(_s1, _T10R70AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R70A mtab");
        }
        { uint8_t _b1221[9];
        _b1221[0] = (uint8_t)((pay[13]));
        _b1221[1] = (uint8_t)((pay[15]));
        _b1221[2] = (uint8_t)((pay[16]));
        _b1221[3] = (uint8_t)((pay[17]));
        _b1221[4] = (uint8_t)((pay[18]));
        _b1221[5] = (uint8_t)((pay[76]));
        _b1221[6] = (uint8_t)((pay[77]));
        _b1221[7] = (uint8_t)((pay[78]));
        _b1221[8] = (uint8_t)((pay[79]));
        hex_of(_b1221, 9, _s0); }
        strcpy(_s1, _T10R70AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R70A qtab");
        }
        for (long _i1222 = 0; _i1222 < _T10R70AC_N; _i1222++) {
            b = _T10R70AC[_i1222][0]; v = _T10R70AC[_i1222][1];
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
        { uint8_t _b1223[6];
        _b1223[0] = (uint8_t)((pay[24]));
        _b1223[1] = (uint8_t)((pay[25]));
        _b1223[2] = (uint8_t)((pay[72]));
        _b1223[3] = (uint8_t)((pay[73]));
        _b1223[4] = (uint8_t)((pay[74]));
        _b1223[5] = (uint8_t)((pay[75]));
        hex_of(_b1223, 6, _s0); }
        strcpy(_s1, _T10R70BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R70B mtab");
        }
        { uint8_t _b1224[7];
        _b1224[0] = (uint8_t)((pay[10]));
        _b1224[1] = (uint8_t)((pay[11]));
        _b1224[2] = (uint8_t)((pay[19]));
        _b1224[3] = (uint8_t)((pay[68]));
        _b1224[4] = (uint8_t)((pay[69]));
        _b1224[5] = (uint8_t)((pay[70]));
        _b1224[6] = (uint8_t)((pay[71]));
        hex_of(_b1224, 7, _s0); }
        strcpy(_s1, _T10R70AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R70B qtab");
        }
        for (long _i1225 = 0; _i1225 < _T10R70BC_N; _i1225++) {
            b = _T10R70BC[_i1225][0]; v = _T10R70BC[_i1225][1];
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
        { uint8_t _b1226[7];
        _b1226[0] = (uint8_t)((pay[29]));
        _b1226[1] = (uint8_t)((pay[30]));
        _b1226[2] = (uint8_t)((pay[31]));
        _b1226[3] = (uint8_t)((pay[72]));
        _b1226[4] = (uint8_t)((pay[73]));
        _b1226[5] = (uint8_t)((pay[74]));
        _b1226[6] = (uint8_t)((pay[75]));
        hex_of(_b1226, 7, _s0); }
        strcpy(_s1, _T10P72AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P72A mtab");
        }
        for (long _i1227 = 0; _i1227 < _T10P72AC_N; _i1227++) {
            b = _T10P72AC[_i1227][0]; v = _T10P72AC[_i1227][1];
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
        { uint8_t _b1228[12];
        _b1228[0] = (uint8_t)((pay[21]));
        _b1228[1] = (uint8_t)((pay[22]));
        _b1228[2] = (uint8_t)((pay[29]));
        _b1228[3] = (uint8_t)((pay[30]));
        _b1228[4] = (uint8_t)((pay[31]));
        _b1228[5] = (uint8_t)((pay[32]));
        _b1228[6] = (uint8_t)((pay[33]));
        _b1228[7] = (uint8_t)((pay[34]));
        _b1228[8] = (uint8_t)((pay[76]));
        _b1228[9] = (uint8_t)((pay[77]));
        _b1228[10] = (uint8_t)((pay[78]));
        _b1228[11] = (uint8_t)((pay[79]));
        hex_of(_b1228, 12, _s0); }
        strcpy(_s1, _T10P72BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P72B mtab");
        }
        for (long _i1229 = 0; _i1229 < _T10P72BC_N; _i1229++) {
            b = _T10P72BC[_i1229][0]; v = _T10P72BC[_i1229][1];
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
        { uint8_t _b1230[8];
        _b1230[0] = (uint8_t)((pay[22]));
        _b1230[1] = (uint8_t)((pay[23]));
        _b1230[2] = (uint8_t)((pay[34]));
        _b1230[3] = (uint8_t)((pay[35]));
        _b1230[4] = (uint8_t)((pay[72]));
        _b1230[5] = (uint8_t)((pay[73]));
        _b1230[6] = (uint8_t)((pay[74]));
        _b1230[7] = (uint8_t)((pay[75]));
        hex_of(_b1230, 8, _s0); }
        strcpy(_s1, _T10R71AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71A mtab");
        }
        { uint8_t _b1231[3];
        _b1231[0] = (uint8_t)((pay[76]));
        _b1231[1] = (uint8_t)((pay[77]));
        _b1231[2] = (uint8_t)((pay[78]));
        hex_of(_b1231, 3, _s0); }
        strcpy(_s1, _T10R71AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71A qtab");
        }
        for (long _i1232 = 0; _i1232 < _T10R71AC_N; _i1232++) {
            b = _T10R71AC[_i1232][0]; v = _T10R71AC[_i1232][1];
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
        { uint8_t _b1233[6];
        _b1233[0] = (uint8_t)((pay[40]));
        _b1233[1] = (uint8_t)((pay[41]));
        _b1233[2] = (uint8_t)((pay[72]));
        _b1233[3] = (uint8_t)((pay[73]));
        _b1233[4] = (uint8_t)((pay[74]));
        _b1233[5] = (uint8_t)((pay[75]));
        hex_of(_b1233, 6, _s0); }
        strcpy(_s1, _T10R71BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71B mtab");
        }
        { uint8_t _b1234[2];
        _b1234[0] = (uint8_t)((pay[25]));
        _b1234[1] = (uint8_t)((pay[26]));
        hex_of(_b1234, 2, _s0); }
        strcpy(_s1, _T10R71QH[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71B qhead");
        }
        { uint8_t _b1235[6];
        _b1235[0] = (uint8_t)((pay[34]));
        _b1235[1] = (uint8_t)((pay[35]));
        _b1235[2] = (uint8_t)((pay[68]));
        _b1235[3] = (uint8_t)((pay[69]));
        _b1235[4] = (uint8_t)((pay[70]));
        _b1235[5] = (uint8_t)((pay[71]));
        hex_of(_b1235, 6, _s0); }
        strcpy(_s1, ((_T10R71AM[q]) + (4)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R71B qtab");
        }
        for (long _i1236 = 0; _i1236 < _T10R71BC_N; _i1236++) {
            b = _T10R71BC[_i1236][0]; v = _T10R71BC[_i1236][1];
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
        { uint8_t _b1237[6];
        _b1237[0] = (uint8_t)((pay[46]));
        _b1237[1] = (uint8_t)((pay[47]));
        _b1237[2] = (uint8_t)((pay[72]));
        _b1237[3] = (uint8_t)((pay[73]));
        _b1237[4] = (uint8_t)((pay[74]));
        _b1237[5] = (uint8_t)((pay[75]));
        hex_of(_b1237, 6, _s0); }
        strcpy(_s1, _T10P73AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P73A mtab");
        }
        for (long _i1238 = 0; _i1238 < _T10P73AC_N; _i1238++) {
            b = _T10P73AC[_i1238][0]; v = _T10P73AC[_i1238][1];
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
        { uint8_t _b1239[15];
        _b1239[0] = (uint8_t)((pay[1]));
        _b1239[1] = (uint8_t)((pay[20]));
        _b1239[2] = (uint8_t)((pay[24]));
        _b1239[3] = (uint8_t)((pay[25]));
        _b1239[4] = (uint8_t)((pay[26]));
        _b1239[5] = (uint8_t)((pay[27]));
        _b1239[6] = (uint8_t)((pay[37]));
        _b1239[7] = (uint8_t)((pay[38]));
        _b1239[8] = (uint8_t)((pay[39]));
        _b1239[9] = (uint8_t)((pay[46]));
        _b1239[10] = (uint8_t)((pay[47]));
        _b1239[11] = (uint8_t)((pay[76]));
        _b1239[12] = (uint8_t)((pay[77]));
        _b1239[13] = (uint8_t)((pay[78]));
        _b1239[14] = (uint8_t)((pay[79]));
        hex_of(_b1239, 15, _s0); }
        strcpy(_s1, _T10P73BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P73B mtab");
        }
        for (long _i1240 = 0; _i1240 < _T10P73BC_N; _i1240++) {
            b = _T10P73BC[_i1240][0]; v = _T10P73BC[_i1240][1];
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
        { uint8_t _b1241[6];
        _b1241[0] = (uint8_t)((pay[6]));
        _b1241[1] = (uint8_t)((pay[7]));
        _b1241[2] = (uint8_t)((pay[72]));
        _b1241[3] = (uint8_t)((pay[73]));
        _b1241[4] = (uint8_t)((pay[74]));
        _b1241[5] = (uint8_t)((pay[75]));
        hex_of(_b1241, 6, _s0); }
        strcpy(_s1, _T10R72AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R72A mtab");
        }
        { uint8_t _b1242[9];
        _b1242[0] = (uint8_t)((pay[37]));
        _b1242[1] = (uint8_t)((pay[38]));
        _b1242[2] = (uint8_t)((pay[39]));
        _b1242[3] = (uint8_t)((pay[46]));
        _b1242[4] = (uint8_t)((pay[47]));
        _b1242[5] = (uint8_t)((pay[76]));
        _b1242[6] = (uint8_t)((pay[77]));
        _b1242[7] = (uint8_t)((pay[78]));
        _b1242[8] = (uint8_t)((pay[79]));
        hex_of(_b1242, 9, _s0); }
        strcpy(_s1, _T10R72AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R72A qtab");
        }
        for (long _i1243 = 0; _i1243 < _T10R72AC_N; _i1243++) {
            b = _T10R72AC[_i1243][0]; v = _T10R72AC[_i1243][1];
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
        { uint8_t _b1244[7];
        _b1244[0] = (uint8_t)((pay[13]));
        _b1244[1] = (uint8_t)((pay[14]));
        _b1244[2] = (uint8_t)((pay[15]));
        _b1244[3] = (uint8_t)((pay[72]));
        _b1244[4] = (uint8_t)((pay[73]));
        _b1244[5] = (uint8_t)((pay[74]));
        _b1244[6] = (uint8_t)((pay[75]));
        hex_of(_b1244, 7, _s0); }
        strcpy(_s1, _T10R72BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R72B mtab");
        }
        { uint8_t _b1245[6];
        _b1245[0] = (uint8_t)((pay[6]));
        _b1245[1] = (uint8_t)((pay[7]));
        _b1245[2] = (uint8_t)((pay[68]));
        _b1245[3] = (uint8_t)((pay[69]));
        _b1245[4] = (uint8_t)((pay[70]));
        _b1245[5] = (uint8_t)((pay[71]));
        hex_of(_b1245, 6, _s0); }
        strcpy(_s1, _T10R72AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R72B qtab");
        }
        for (long _i1246 = 0; _i1246 < _T10R72BC_N; _i1246++) {
            b = _T10R72BC[_i1246][0]; v = _T10R72BC[_i1246][1];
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
        { uint8_t _b1247[8];
        _b1247[0] = (uint8_t)((pay[0]));
        _b1247[1] = (uint8_t)((pay[10]));
        _b1247[2] = (uint8_t)((pay[11]));
        _b1247[3] = (uint8_t)((pay[19]));
        _b1247[4] = (uint8_t)((pay[72]));
        _b1247[5] = (uint8_t)((pay[73]));
        _b1247[6] = (uint8_t)((pay[74]));
        _b1247[7] = (uint8_t)((pay[75]));
        hex_of(_b1247, 8, _s0); }
        strcpy(_s1, _T10P74AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P74A mtab");
        }
        for (long _i1248 = 0; _i1248 < _T10P74AC_N; _i1248++) {
            b = _T10P74AC[_i1248][0]; v = _T10P74AC[_i1248][1];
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
        { uint8_t _b1249[11];
        _b1249[0] = (uint8_t)((pay[0]));
        _b1249[1] = (uint8_t)((pay[1]));
        _b1249[2] = (uint8_t)((pay[11]));
        _b1249[3] = (uint8_t)((pay[18]));
        _b1249[4] = (uint8_t)((pay[19]));
        _b1249[5] = (uint8_t)((pay[20]));
        _b1249[6] = (uint8_t)((pay[21]));
        _b1249[7] = (uint8_t)((pay[76]));
        _b1249[8] = (uint8_t)((pay[77]));
        _b1249[9] = (uint8_t)((pay[78]));
        _b1249[10] = (uint8_t)((pay[79]));
        hex_of(_b1249, 11, _s0); }
        strcpy(_s1, _T10P74BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P74B mtab");
        }
        for (long _i1250 = 0; _i1250 < _T10P74BC_N; _i1250++) {
            b = _T10P74BC[_i1250][0]; v = _T10P74BC[_i1250][1];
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
        { uint8_t _b1251[5];
        _b1251[0] = (uint8_t)((pay[24]));
        _b1251[1] = (uint8_t)((pay[72]));
        _b1251[2] = (uint8_t)((pay[73]));
        _b1251[3] = (uint8_t)((pay[74]));
        _b1251[4] = (uint8_t)((pay[75]));
        hex_of(_b1251, 5, _s0); }
        strcpy(_s1, _T10R73AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R73A mtab");
        }
        { uint8_t _b1252[10];
        _b1252[0] = (uint8_t)((pay[0]));
        _b1252[1] = (uint8_t)((pay[1]));
        _b1252[2] = (uint8_t)((pay[11]));
        _b1252[3] = (uint8_t)((pay[18]));
        _b1252[4] = (uint8_t)((pay[19]));
        _b1252[5] = (uint8_t)((pay[21]));
        _b1252[6] = (uint8_t)((pay[76]));
        _b1252[7] = (uint8_t)((pay[77]));
        _b1252[8] = (uint8_t)((pay[78]));
        _b1252[9] = (uint8_t)((pay[79]));
        hex_of(_b1252, 10, _s0); }
        strcpy(_s1, _T10R73AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R73A qtab");
        }
        for (long _i1253 = 0; _i1253 < _T10R73AC_N; _i1253++) {
            b = _T10R73AC[_i1253][0]; v = _T10R73AC[_i1253][1];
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
        { uint8_t _b1254[7];
        _b1254[0] = (uint8_t)((pay[22]));
        _b1254[1] = (uint8_t)((pay[30]));
        _b1254[2] = (uint8_t)((pay[31]));
        _b1254[3] = (uint8_t)((pay[72]));
        _b1254[4] = (uint8_t)((pay[73]));
        _b1254[5] = (uint8_t)((pay[74]));
        _b1254[6] = (uint8_t)((pay[75]));
        hex_of(_b1254, 7, _s0); }
        strcpy(_s1, _T10R73BM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R73B mtab");
        }
        { uint8_t _b1255[5];
        _b1255[0] = (uint8_t)((pay[24]));
        _b1255[1] = (uint8_t)((pay[68]));
        _b1255[2] = (uint8_t)((pay[69]));
        _b1255[3] = (uint8_t)((pay[70]));
        _b1255[4] = (uint8_t)((pay[71]));
        hex_of(_b1255, 5, _s0); }
        strcpy(_s1, _T10R73AM[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R73B qtab");
        }
        for (long _i1256 = 0; _i1256 < _T10R73BC_N; _i1256++) {
            b = _T10R73BC[_i1256][0]; v = _T10R73BC[_i1256][1];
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
        { uint8_t _b1257[9];
        _b1257[0] = (uint8_t)((pay[25]));
        _b1257[1] = (uint8_t)((pay[26]));
        _b1257[2] = (uint8_t)((pay[27]));
        _b1257[3] = (uint8_t)((pay[34]));
        _b1257[4] = (uint8_t)((pay[35]));
        _b1257[5] = (uint8_t)((pay[72]));
        _b1257[6] = (uint8_t)((pay[73]));
        _b1257[7] = (uint8_t)((pay[74]));
        _b1257[8] = (uint8_t)((pay[75]));
        hex_of(_b1257, 9, _s0); }
        strcpy(_s1, _T10P75AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P75A mtab");
        }
        for (long _i1258 = 0; _i1258 < _T10P75AC_N; _i1258++) {
            b = _T10P75AC[_i1258][0]; v = _T10P75AC[_i1258][1];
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
        { uint8_t _b1259[12];
        _b1259[0] = (uint8_t)((pay[1]));
        _b1259[1] = (uint8_t)((pay[22]));
        _b1259[2] = (uint8_t)((pay[23]));
        _b1259[3] = (uint8_t)((pay[33]));
        _b1259[4] = (uint8_t)((pay[34]));
        _b1259[5] = (uint8_t)((pay[35]));
        _b1259[6] = (uint8_t)((pay[40]));
        _b1259[7] = (uint8_t)((pay[41]));
        _b1259[8] = (uint8_t)((pay[76]));
        _b1259[9] = (uint8_t)((pay[77]));
        _b1259[10] = (uint8_t)((pay[78]));
        _b1259[11] = (uint8_t)((pay[79]));
        hex_of(_b1259, 12, _s0); }
        strcpy(_s1, _T10P75BM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P75B mtab");
        }
        for (long _i1260 = 0; _i1260 < _T10P75BC_N; _i1260++) {
            b = _T10P75BC[_i1260][0]; v = _T10P75BC[_i1260][1];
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
        { uint8_t _b1261[6];
        _b1261[0] = (uint8_t)((pay[40]));
        _b1261[1] = (uint8_t)((pay[41]));
        _b1261[2] = (uint8_t)((pay[72]));
        _b1261[3] = (uint8_t)((pay[73]));
        _b1261[4] = (uint8_t)((pay[74]));
        _b1261[5] = (uint8_t)((pay[75]));
        hex_of(_b1261, 6, _s0); }
        strcpy(_s1, _T10R74AM[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R74A mtab");
        }
        { uint8_t _b1262[11];
        _b1262[0] = (uint8_t)((pay[25]));
        _b1262[1] = (uint8_t)((pay[26]));
        _b1262[2] = (uint8_t)((pay[33]));
        _b1262[3] = (uint8_t)((pay[34]));
        _b1262[4] = (uint8_t)((pay[35]));
        _b1262[5] = (uint8_t)((pay[36]));
        _b1262[6] = (uint8_t)((pay[37]));
        _b1262[7] = (uint8_t)((pay[76]));
        _b1262[8] = (uint8_t)((pay[77]));
        _b1262[9] = (uint8_t)((pay[78]));
        _b1262[10] = (uint8_t)((pay[79]));
        hex_of(_b1262, 11, _s0); }
        strcpy(_s1, _T10R74AQ[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R74A qtab");
        }
        for (long _i1263 = 0; _i1263 < _T10R74AC_N; _i1263++) {
            b = _T10R74AC[_i1263][0]; v = _T10R74AC[_i1263][1];
            if (((pay[b])) != (v)) {
                return failf("T10R74A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R74A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
