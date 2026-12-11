/* rgramc_shard03.c -- generated verify shard 3/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard3(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long c = 0;
    long b = 0;
    long v = 0;
    long k = 0;
    long q = 0;
    long l16 = 0;
    char mt[15] = {0};
    char mt6[13] = {0};
    char mt8[17] = {0};
    long r = 0;
    long b42b = 0;
    long b42e = 0;
    long h = 0;
    long t = 0;
    char _s0[512];
    char _s1[169];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T180542: T10P1511 singleton 84B (fat PB1, sig e3060000) */
    if ((n) == (69286)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P151S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1511 const");
        }
        printf("CLOSED T10P1511 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180547: T10P151A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((69287) <= (n) && (n) <= (69302)) {
        off = (((n) - (69287)));
        if ((paylen) != (84)) {
            return failf("T10P151A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P151AM + (off) * 7), 7) == 0))) {
            return failf("T10P151A mtab");
        }
        for (long _i1050 = 0; _i1050 < _T10P151AC_N; _i1050++) {
            b = _T10P151AC[_i1050][0]; v = _T10P151AC[_i1050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180562: T10P151B: 10x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((69303) <= (n) && (n) <= (69312)) {
        off = (((n) - (69303)));
        if ((paylen) != (84)) {
            return failf("T10P151B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P151BM + (off) * 11), 11) == 0))) {
            return failf("T10P151B mtab");
        }
        for (long _i1051 = 0; _i1051 < _T10P151BC_N; _i1051++) {
            b = _T10P151BC[_i1051][0]; v = _T10P151BC[_i1051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180578: T10P151Q: 4x16 84B-pay single-sig quad rows2==3, m-tab b20,21,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((69313) <= (n) && (n) <= (69376)) {
        off = (((n) - (69313)));
        if ((paylen) != (84)) {
            return failf("T10P151Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P151M + (m) * 6), 6) == 0))) {
            return failf("T10P151Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P151QR + (q) * 7), 7) == 0))) {
            return failf("T10P151Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P151QT + (q) * 4), 4) == 0))) {
            return failf("T10P151Q ttab");
        }
        for (long _i1052 = 0; _i1052 < _T10P151QC_N; _i1052++) {
            b = _T10P151QC[_i1052][0]; v = _T10P151QC[_i1052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180601: T10R149: dual-sig 16x16 84B-pay (256e/266e, b0 in mtab), 9B m-tab b0,11,19,26,27,76-79 + q=R149Q own-copy (P151M heads in place 91st) b20,21,72-75 */
    if ((n) <= (69632)) {
        off = (((n) - (69377)));
        if ((paylen) != (84)) {
            return failf("T10R149 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((30) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R149 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R149M + (m) * 9), 9) == 0))) {
            return failf("T10R149 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R149Q + (q) * 6), 6) == 0))) {
            return failf("T10R149 qtab");
        }
        for (long _i1053 = 0; _i1053 < _T10R149C_N; _i1053++) {
            b = _T10R149C[_i1053][0]; v = _T10R149C[_i1053][1];
            if (((pay[b])) != (v)) {
                return failf("T10R149 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R149 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180621: T10P1520 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69633)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P152S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1520 const");
        }
        printf("CLOSED T10P1520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180626: T10P1521 singleton 84B (fat PB1, sig de060000) */
    if ((n) == (69634)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P152S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1521 const");
        }
        printf("CLOSED T10P1521 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180631: T10P152A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((69635) <= (n) && (n) <= (69650)) {
        off = (((n) - (69635)));
        if ((paylen) != (84)) {
            return failf("T10P152A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P152AM + (off) * 7), 7) == 0))) {
            return failf("T10P152A mtab");
        }
        for (long _i1054 = 0; _i1054 < _T10P152AC_N; _i1054++) {
            b = _T10P152AC[_i1054][0]; v = _T10P152AC[_i1054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180646: T10P1522 singleton 84B (extra, sig de060000 =PB1) */
    if ((n) == (69651)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P152S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1522 const");
        }
        printf("CLOSED T10P1522 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180651: T10P152B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((69652) <= (n) && (n) <= (69660)) {
        off = (((n) - (69652)));
        if ((paylen) != (84)) {
            return failf("T10P152B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P152BM + (off) * 11), 11) == 0))) {
            return failf("T10P152B mtab");
        }
        for (long _i1055 = 0; _i1055 < _T10P152BC_N; _i1055++) {
            b = _T10P152BC[_i1055][0]; v = _T10P152BC[_i1055][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180667: T10P152Q: 4x16 84B-pay 3-sig quad rows0==2, m-tab b32,38,39,76-79 + rb8 b0,1,11,29-31,36,37/tails b80-83 (raw lencode) */
    if ((69661) <= (n) && (n) <= (69724)) {
        off = (((n) - (69661)));
        if ((paylen) != (84)) {
            return failf("T10P152Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P152M + (m) * 7), 7) == 0))) {
            return failf("T10P152Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P152QR + (q) * 8), 8) == 0))) {
            return failf("T10P152Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P152QT + (q) * 4), 4) == 0))) {
            return failf("T10P152Q ttab");
        }
        for (long _i1056 = 0; _i1056 < _T10P152QC_N; _i1056++) {
            b = _T10P152QC[_i1056][0]; v = _T10P152QC[_i1056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180690: T10R150: 16x16 84B-pay, 5B m-tab b44,76-79 + q=R150Q own-copy (P152M-tail carry 92nd) b36,37,72-75 */
    if ((n) <= (69980)) {
        off = (((n) - (69725)));
        if ((paylen) != (84)) {
            return failf("T10R150 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((32) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R150 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R150M + (m) * 5), 5) == 0))) {
            return failf("T10R150 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R150Q + (q) * 6), 6) == 0))) {
            return failf("T10R150 qtab");
        }
        for (long _i1057 = 0; _i1057 < _T10R150C_N; _i1057++) {
            b = _T10R150C[_i1057][0]; v = _T10R150C[_i1057][1];
            if (((pay[b])) != (v)) {
                return failf("T10R150 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R150 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180710: T10P1530 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69981)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P153S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1530 const");
        }
        printf("CLOSED T10P1530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180715: T10P1531 singleton 84B (fat PB1, sig e0060000) */
    if ((n) == (69982)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P153S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1531 const");
        }
        printf("CLOSED T10P1531 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180720: T10P153A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((69983) <= (n) && (n) <= (69998)) {
        off = (((n) - (69983)));
        if ((paylen) != (84)) {
            return failf("T10P153A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P153AM + (off) * 8), 8) == 0))) {
            return failf("T10P153A mtab");
        }
        for (long _i1058 = 0; _i1058 < _T10P153AC_N; _i1058++) {
            b = _T10P153AC[_i1058][0]; v = _T10P153AC[_i1058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180735: T10P1532 singleton 84B (extra, sig fc040000 NEW) */
    if ((n) == (69999)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P153S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1532 const");
        }
        printf("CLOSED T10P1532 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180740: T10P153B: 9x84B mixed 2B-sig PBB, 13B m-tab b0,1,44-47,49-51,80-83 (raw lencode) */
    if ((70000) <= (n) && (n) <= (70008)) {
        off = (((n) - (70000)));
        if ((paylen) != (84)) {
            return failf("T10P153B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[44]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P153BM + (off) * 13), 13) == 0))) {
            return failf("T10P153B mtab");
        }
        for (long _i1059 = 0; _i1059 < _T10P153BC_N; _i1059++) {
            b = _T10P153BC[_i1059][0]; v = _T10P153BC[_i1059][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180756: T10P153Q: 4x16 84B-pay row2-odd multi-sig quad rows1==3, m-tab b6,7,9,76-79 + rb7 b1,44-47,50,51/tails b80-83 (raw lencode) */
    if ((70009) <= (n) && (n) <= (70072)) {
        off = (((n) - (70009)));
        if ((paylen) != (84)) {
            return failf("T10P153Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P153M + (m) * 7), 7) == 0))) {
            return failf("T10P153Q mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P153QR + (q) * 7), 7) == 0))) {
            return failf("T10P153Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P153QT + (q) * 4), 4) == 0))) {
            return failf("T10P153Q ttab");
        }
        for (long _i1060 = 0; _i1060 < _T10P153QC_N; _i1060++) {
            b = _T10P153QC[_i1060][0]; v = _T10P153QC[_i1060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180780: T10R151: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R151Q own-copy (P153M heads in place 93rd) b6,7,9,72-75 */
    if ((n) <= (70328)) {
        off = (((n) - (70073)));
        if ((paylen) != (84)) {
            return failf("T10R151 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R151 b45");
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
        if (!((memcmp(_s0, (_hg__T10R151M + (m) * 7), 7) == 0))) {
            return failf("T10R151 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R151Q + (q) * 7), 7) == 0))) {
            return failf("T10R151 qtab");
        }
        for (long _i1061 = 0; _i1061 < _T10R151C_N; _i1061++) {
            b = _T10R151C[_i1061][0]; v = _T10R151C[_i1061][1];
            if (((pay[b])) != (v)) {
                return failf("T10R151 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R151 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180800: T10P1540 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (70329)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P154S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1540 const");
        }
        printf("CLOSED T10P1540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180805: T10P1541 singleton 84B (fat PB1, sig 71070000) */
    if ((n) == (70330)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P154S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1541 const");
        }
        printf("CLOSED T10P1541 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180810: T10P154A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((70331) <= (n) && (n) <= (70346)) {
        off = (((n) - (70331)));
        if ((paylen) != (84)) {
            return failf("T10P154A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P154AM + (off) * 6), 6) == 0))) {
            return failf("T10P154A mtab");
        }
        for (long _i1062 = 0; _i1062 < _T10P154AC_N; _i1062++) {
            b = _T10P154AC[_i1062][0]; v = _T10P154AC[_i1062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180825: T10P154B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((70347) <= (n) && (n) <= (70356)) {
        off = (((n) - (70347)));
        if ((paylen) != (84)) {
            return failf("T10P154B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P154BM + (off) * 11), 11) == 0))) {
            return failf("T10P154B mtab");
        }
        for (long _i1063 = 0; _i1063 < _T10P154BC_N; _i1063++) {
            b = _T10P154BC[_i1063][0]; v = _T10P154BC[_i1063][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180841: T10P154Q: 4x16 84B-pay split-M quad rows0==1 (M3 @q3), m-tab b19,26,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((70357) <= (n) && (n) <= (70420)) {
        off = (((n) - (70357)));
        if ((paylen) != (84)) {
            return failf("T10P154Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if ((q) == (3)) {
        strcpy(_s0, (_T10P154M3_blob + _T10P154M3_off[m]));
        } else {
        strcpy(_s0, (_T10P154M_blob + _T10P154M_off[m]));
        }
        strcpy(mt, _s0);
        { uint8_t _b1064[7];
        _b1064[0] = (uint8_t)((pay[19]));
        _b1064[1] = (uint8_t)((pay[26]));
        _b1064[2] = (uint8_t)((pay[27]));
        _b1064[3] = (uint8_t)((pay[76]));
        _b1064[4] = (uint8_t)((pay[77]));
        _b1064[5] = (uint8_t)((pay[78]));
        _b1064[6] = (uint8_t)((pay[79]));
        hex_of(_b1064, 7, _s0); }
        strcpy(_s1, mt);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P154Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P154QR + (q) * 6), 6) == 0))) {
            return failf("T10P154Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P154QT + (q) * 4), 4) == 0))) {
            return failf("T10P154Q ttab");
        }
        for (long _i1065 = 0; _i1065 < _T10P154QC_N; _i1065++) {
            b = _T10P154QC[_i1065][0]; v = _T10P154QC[_i1065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180866: T10R152: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 (swapped) + q=R152Q own-copy (P154M tails in place 94th) b26,27,76-79 */
    if ((n) <= (70676)) {
        off = (((n) - (70421)));
        if ((paylen) != (84)) {
            return failf("T10R152 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((38) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R152 b45");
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
        if (!((memcmp(_s0, (_hg__T10R152M + (m) * 7), 7) == 0))) {
            return failf("T10R152 mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R152Q + (q) * 6), 6) == 0))) {
            return failf("T10R152 qtab");
        }
        for (long _i1066 = 0; _i1066 < _T10R152C_N; _i1066++) {
            b = _T10R152C[_i1066][0]; v = _T10R152C[_i1066][1];
            if (((pay[b])) != (v)) {
                return failf("T10R152 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R152 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180886: T10P1550 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (70677)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P155S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1550 const");
        }
        printf("CLOSED T10P1550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180891: T10P1551 singleton 84B (fat PB1, sig 51070000) */
    if ((n) == (70678)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P155S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1551 const");
        }
        printf("CLOSED T10P1551 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180896: T10P155A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode) */
    if ((70679) <= (n) && (n) <= (70694)) {
        off = (((n) - (70679)));
        if ((paylen) != (84)) {
            return failf("T10P155A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P155AM + (off) * 8), 8) == 0))) {
            return failf("T10P155A mtab");
        }
        for (long _i1067 = 0; _i1067 < _T10P155AC_N; _i1067++) {
            b = _T10P155AC[_i1067][0]; v = _T10P155AC[_i1067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180911: T10P1552 singleton 84B (extra, sig 54070000 NEW) */
    if ((n) == (70695)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P155S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1552 const");
        }
        printf("CLOSED T10P1552 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180916: T10P155B: 9x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((70696) <= (n) && (n) <= (70704)) {
        off = (((n) - (70696)));
        if ((paylen) != (84)) {
            return failf("T10P155B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P155BM + (off) * 13), 13) == 0))) {
            return failf("T10P155B mtab");
        }
        for (long _i1068 = 0; _i1068 < _T10P155BC_N; _i1068++) {
            b = _T10P155BC[_i1068][0]; v = _T10P155BC[_i1068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180932: T10P155Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b44-46,76-79 + rb8 b32,33,37-42/tails b80-83 (raw lencode) */
    if ((70705) <= (n) && (n) <= (70768)) {
        off = (((n) - (70705)));
        if ((paylen) != (84)) {
            return failf("T10P155Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P155M + (m) * 7), 7) == 0))) {
            return failf("T10P155Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        if (!((memcmp(_s0, (_hg__T10P155QR + (q) * 8), 8) == 0))) {
            return failf("T10P155Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P155QT + (q) * 4), 4) == 0))) {
            return failf("T10P155Q ttab");
        }
        for (long _i1069 = 0; _i1069 < _T10P155QC_N; _i1069++) {
            b = _T10P155QC[_i1069][0]; v = _T10P155QC[_i1069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180956: T10R153: 16x16 84B-pay, 8B m-tab b44,45,50,51,72-75 (swapped) + q=R153Q own-copy (P155M tails in place 95th) b34,42,43,76-79 */
    if ((n) <= (71024)) {
        off = (((n) - (70769)));
        if ((paylen) != (84)) {
            return failf("T10R153 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R153 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R153M + (m) * 8), 8) == 0))) {
            return failf("T10R153 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R153Q + (q) * 7), 7) == 0))) {
            return failf("T10R153 qtab");
        }
        for (long _i1070 = 0; _i1070 < _T10R153C_N; _i1070++) {
            b = _T10R153C[_i1070][0]; v = _T10R153C[_i1070][1];
            if (((pay[b])) != (v)) {
                return failf("T10R153 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R153 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180976: T10P1560 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71025)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P156S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1560 const");
        }
        printf("CLOSED T10P1560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180981: T10P1561 singleton 84B (fat PB1, sig 360b0000) */
    if ((n) == (71026)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P156S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1561 const");
        }
        printf("CLOSED T10P1561 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180986: T10P156A: 16x84B 100B-PBA, m-tab b6,7,9,76-79, b5 step @71040 (raw lencode) */
    if ((71027) <= (n) && (n) <= (71042)) {
        off = (((n) - (71027)));
        if ((paylen) != (84)) {
            return failf("T10P156A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P156AM + (off) * 7), 7) == 0))) {
            return failf("T10P156A mtab");
        }
        for (long _i1071 = 0; _i1071 < _T10P156AC_N; _i1071++) {
            b = _T10P156AC[_i1071][0]; v = _T10P156AC[_i1071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181001: T10P1562 singleton 84B (extra #1, sig b50f0000) */
    if ((n) == (71043)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P156S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1562 const");
        }
        printf("CLOSED T10P1562 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181006: T10P1563 singleton 84B (extra #2, sig db070000) */
    if ((n) == (71044)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P156S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1563 const");
        }
        printf("CLOSED T10P1563 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T181011: T10P156B: 8x84B 100B-PBB, 10B m-tab b6-11,80-83 (raw lencode) */
    if ((71045) <= (n) && (n) <= (71052)) {
        off = (((n) - (71045)));
        if ((paylen) != (84)) {
            return failf("T10P156B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P156BM + (off) * 10), 10) == 0))) {
            return failf("T10P156B mtab");
        }
        for (long _i1072 = 0; _i1072 < _T10P156BC_N; _i1072++) {
            b = _T10P156BC[_i1072][0]; v = _T10P156BC[_i1072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181026: T10P156Q: 4x16 84B-pay single-sig quad rows0==1==2, m-tab b13-15,76-79 + rb6 b6-11/tails b80-83 (raw lencode) */
    if ((71053) <= (n) && (n) <= (71116)) {
        off = (((n) - (71053)));
        if ((paylen) != (84)) {
            return failf("T10P156Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P156M + (m) * 7), 7) == 0))) {
            return failf("T10P156Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P156QR + (q) * 6), 6) == 0))) {
            return failf("T10P156Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P156QT + (q) * 4), 4) == 0))) {
            return failf("T10P156Q ttab");
        }
        for (long _i1073 = 0; _i1073 < _T10P156QC_N; _i1073++) {
            b = _T10P156QC[_i1073][0]; v = _T10P156QC[_i1073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181050: T10R154: 16x16 84B-pay, 8B m-tab b20,21,22,23,76-79 + q=R154Q own-copy (P156M heads in place 96th) b13,14,15,72-75 */
    if ((n) <= (71372)) {
        off = (((n) - (71117)));
        if ((paylen) != (84)) {
            return failf("T10R154 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((43) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R154 b45");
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
        if (!((memcmp(_s0, (_hg__T10R154M + (m) * 8), 8) == 0))) {
            return failf("T10R154 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R154Q + (q) * 7), 7) == 0))) {
            return failf("T10R154 qtab");
        }
        for (long _i1074 = 0; _i1074 < _T10R154C_N; _i1074++) {
            b = _T10R154C[_i1074][0]; v = _T10R154C[_i1074][1];
            if (((pay[b])) != (v)) {
                return failf("T10R154 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R154 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181070: T10P1570 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71373)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P157S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1570 const");
        }
        printf("CLOSED T10P1570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181075: T10P1571 singleton 84B (fat PB1, sig b60f0000) */
    if ((n) == (71374)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P157S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1571 const");
        }
        printf("CLOSED T10P1571 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181080: T10P157A: 16x84B 100B-PBA, m-tab b11,19,26,27,76-79 (raw lencode) */
    if ((71375) <= (n) && (n) <= (71390)) {
        off = (((n) - (71375)));
        if ((paylen) != (84)) {
            return failf("T10P157A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P157AM + (off) * 8), 8) == 0))) {
            return failf("T10P157A mtab");
        }
        for (long _i1075 = 0; _i1075 < _T10P157AC_N; _i1075++) {
            b = _T10P157AC[_i1075][0]; v = _T10P157AC[_i1075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181095: T10P1572 singleton 84B (extra, sig ae0f0000 NEW) */
    if ((n) == (71391)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P157S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1572 const");
        }
        printf("CLOSED T10P1572 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181100: T10P157B: 9x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((71392) <= (n) && (n) <= (71400)) {
        off = (((n) - (71392)));
        if ((paylen) != (84)) {
            return failf("T10P157B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P157BM + (off) * 13), 13) == 0))) {
            return failf("T10P157B mtab");
        }
        for (long _i1076 = 0; _i1076 < _T10P157BC_N; _i1076++) {
            b = _T10P157BC[_i1076][0]; v = _T10P157BC[_i1076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181116: T10P157Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83 (raw lencode) */
    if ((71401) <= (n) && (n) <= (71464)) {
        off = (((n) - (71401)));
        if ((paylen) != (84)) {
            return failf("T10P157Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P157M + (m) * 7), 7) == 0))) {
            return failf("T10P157Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P157QR + (q) * 9), 9) == 0))) {
            return failf("T10P157Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P157QT + (q) * 4), 4) == 0))) {
            return failf("T10P157Q ttab");
        }
        for (long _i1077 = 0; _i1077 < _T10P157QC_N; _i1077++) {
            b = _T10P157QC[_i1077][0]; v = _T10P157QC[_i1077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181140: T10R155: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=R155Q own-copy (P157M heads in place 97th) b32,33,34,72-75 */
    if ((n) <= (71720)) {
        off = (((n) - (71465)));
        if ((paylen) != (84)) {
            return failf("T10R155 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((46) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R155 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R155M + (m) * 6), 6) == 0))) {
            return failf("T10R155 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R155Q + (q) * 7), 7) == 0))) {
            return failf("T10R155 qtab");
        }
        for (long _i1078 = 0; _i1078 < _T10R155C_N; _i1078++) {
            b = _T10R155C[_i1078][0]; v = _T10R155C[_i1078][1];
            if (((pay[b])) != (v)) {
                return failf("T10R155 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R155 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181160: T10P1580 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71721)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P158S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1580 const");
        }
        printf("CLOSED T10P1580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181165: T10P1581 singleton 84B (fat PB1, sig d7070000) */
    if ((n) == (71722)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P158S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1581 const");
        }
        printf("CLOSED T10P1581 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181170: T10P158A: 16x84B 100B-PBA, m-tab b44,45,76-79 (raw lencode) */
    if ((71723) <= (n) && (n) <= (71738)) {
        off = (((n) - (71723)));
        if ((paylen) != (84)) {
            return failf("T10P158A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P158AM + (off) * 6), 6) == 0))) {
            return failf("T10P158A mtab");
        }
        for (long _i1079 = 0; _i1079 < _T10P158AC_N; _i1079++) {
            b = _T10P158AC[_i1079][0]; v = _T10P158AC[_i1079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181185: T10P1582 singleton 84B (extra, sig f70f0000 NEW) */
    if ((n) == (71739)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P158S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1582 const");
        }
        printf("CLOSED T10P1582 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181190: T10P158B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((71740) <= (n) && (n) <= (71748)) {
        off = (((n) - (71740)));
        if ((paylen) != (84)) {
            return failf("T10P158B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P158BM + (off) * 12), 12) == 0))) {
            return failf("T10P158B mtab");
        }
        for (long _i1080 = 0; _i1080 < _T10P158BC_N; _i1080++) {
            b = _T10P158BC[_i1080][0]; v = _T10P158BC[_i1080][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181206: T10P158Q: 4x16 84B-pay single-sig quad rows1==2==3, m-tab b48-51,76-79 + rb9 b33-35,41-46/tails b80-83 (raw lencode) */
    if ((71749) <= (n) && (n) <= (71812)) {
        off = (((n) - (71749)));
        if ((paylen) != (84)) {
            return failf("T10P158Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P158M + (m) * 8), 8) == 0))) {
            return failf("T10P158Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P158QR + (q) * 9), 9) == 0))) {
            return failf("T10P158Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P158QT + (q) * 4), 4) == 0))) {
            return failf("T10P158Q ttab");
        }
        for (long _i1081 = 0; _i1081 < _T10P158QC_N; _i1081++) {
            b = _T10P158QC[_i1081][0]; v = _T10P158QC[_i1081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181230: T10R156: 16x16 84B-pay, 8B m-tab b6,7,8,9,76-79 + q=R156Q own-copy (P158M heads in place 98th) b48,49,50,51,72-75 */
    if ((n) <= (72068)) {
        off = (((n) - (71813)));
        if ((paylen) != (84)) {
            return failf("T10R156 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((49) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R156 b45");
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
        if (!((memcmp(_s0, (_hg__T10R156M + (m) * 8), 8) == 0))) {
            return failf("T10R156 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R156Q + (q) * 8), 8) == 0))) {
            return failf("T10R156 qtab");
        }
        for (long _i1082 = 0; _i1082 < _T10R156C_N; _i1082++) {
            b = _T10R156C[_i1082][0]; v = _T10R156C[_i1082][1];
            if (((pay[b])) != (v)) {
                return failf("T10R156 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R156 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181250: T10P1590 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72069)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P159S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1590 const");
        }
        printf("CLOSED T10P1590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181255: T10P1591 singleton 84B (fat PB1, sig 870f0000) */
    if ((n) == (72070)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P159S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1591 const");
        }
        printf("CLOSED T10P1591 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181260: T10P159A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((72071) <= (n) && (n) <= (72086)) {
        off = (((n) - (72071)));
        if ((paylen) != (84)) {
            return failf("T10P159A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P159AM + (off) * 7), 7) == 0))) {
            return failf("T10P159A mtab");
        }
        for (long _i1083 = 0; _i1083 < _T10P159AC_N; _i1083++) {
            b = _T10P159AC[_i1083][0]; v = _T10P159AC[_i1083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181275: T10P1592 singleton 84B (extra, sig 800f0000 NEW) */
    if ((n) == (72087)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P159S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1592 const");
        }
        printf("CLOSED T10P1592 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181280: T10P159B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((72088) <= (n) && (n) <= (72096)) {
        off = (((n) - (72088)));
        if ((paylen) != (84)) {
            return failf("T10P159B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P159BM + (off) * 11), 11) == 0))) {
            return failf("T10P159B mtab");
        }
        for (long _i1084 = 0; _i1084 < _T10P159BC_N; _i1084++) {
            b = _T10P159BC[_i1084][0]; v = _T10P159BC[_i1084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181296: T10P159Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((72097) <= (n) && (n) <= (72160)) {
        off = (((n) - (72097)));
        if ((paylen) != (84)) {
            return failf("T10P159Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P159M + (m) * 7), 7) == 0))) {
            return failf("T10P159Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P159QR + (q) * 7), 7) == 0))) {
            return failf("T10P159Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P159QT + (q) * 4), 4) == 0))) {
            return failf("T10P159Q ttab");
        }
        for (long _i1085 = 0; _i1085 < _T10P159QC_N; _i1085++) {
            b = _T10P159QC[_i1085][0]; v = _T10P159QC[_i1085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181320: T10R157: 16x16 84B-pay, 9B m-tab b0,11,19,26,27,76-79 + q=R157Q own-copy (P159M heads in place 99th) b20,21,22,72-75 */
    if ((n) <= (72416)) {
        off = (((n) - (72161)));
        if ((paylen) != (84)) {
            return failf("T10R157 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((51) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R157 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R157M + (m) * 9), 9) == 0))) {
            return failf("T10R157 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R157Q + (q) * 7), 7) == 0))) {
            return failf("T10R157 qtab");
        }
        for (long _i1086 = 0; _i1086 < _T10R157C_N; _i1086++) {
            b = _T10R157C[_i1086][0]; v = _T10R157C[_i1086][1];
            if (((pay[b])) != (v)) {
                return failf("T10R157 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R157 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181340: T10P1600 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72417)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P160S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1600 const");
        }
        printf("CLOSED T10P1600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181345: T10P1601 singleton 84B (fat PB1, sig b30f0000) */
    if ((n) == (72418)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P160S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1601 const");
        }
        printf("CLOSED T10P1601 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181350: T10P160A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((72419) <= (n) && (n) <= (72434)) {
        off = (((n) - (72419)));
        if ((paylen) != (84)) {
            return failf("T10P160A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P160AM + (off) * 7), 7) == 0))) {
            return failf("T10P160A mtab");
        }
        for (long _i1087 = 0; _i1087 < _T10P160AC_N; _i1087++) {
            b = _T10P160AC[_i1087][0]; v = _T10P160AC[_i1087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181365: T10P1602 singleton 84B (PB1-echo, sig b30f0000 =PB1, pay differs @24B) */
    if ((n) == (72435)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P160S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1602 const");
        }
        printf("CLOSED T10P1602 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181370: T10P160B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((72436) <= (n) && (n) <= (72444)) {
        off = (((n) - (72436)));
        if ((paylen) != (84)) {
            return failf("T10P160B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P160BM + (off) * 11), 11) == 0))) {
            return failf("T10P160B mtab");
        }
        for (long _i1088 = 0; _i1088 < _T10P160BC_N; _i1088++) {
            b = _T10P160BC[_i1088][0]; v = _T10P160BC[_i1088][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181386: T10P160Q: 4x16 84B-pay multi-sig quad rows1==3 + M-pair split (MP @odd q), m-tab b33,38,39,76-79 + rb8 b0,1,11,29-31,36,37/tails b80-83 (raw lencode) */
    if ((72445) <= (n) && (n) <= (72508)) {
        off = (((n) - (72445)));
        if ((paylen) != (84)) {
            return failf("T10P160Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((q) & (1))) {
        strcpy(_s0, (_T10P160MP_blob + _T10P160MP_off[m]));
        } else {
        strcpy(_s0, (_T10P160M_blob + _T10P160M_off[m]));
        }
        strcpy(mt, _s0);
        { uint8_t _b1089[7];
        _b1089[0] = (uint8_t)((pay[33]));
        _b1089[1] = (uint8_t)((pay[38]));
        _b1089[2] = (uint8_t)((pay[39]));
        _b1089[3] = (uint8_t)((pay[76]));
        _b1089[4] = (uint8_t)((pay[77]));
        _b1089[5] = (uint8_t)((pay[78]));
        _b1089[6] = (uint8_t)((pay[79]));
        hex_of(_b1089, 7, _s0); }
        strcpy(_s1, mt);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P160Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P160QR + (q) * 8), 8) == 0))) {
            return failf("T10P160Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P160QT + (q) * 4), 4) == 0))) {
            return failf("T10P160Q ttab");
        }
        for (long _i1090 = 0; _i1090 < _T10P160QC_N; _i1090++) {
            b = _T10P160QC[_i1090][0]; v = _T10P160QC[_i1090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181411: T10R158: 16x16 84B-pay, 6B m-tab b44,45,76-79 + q=R158Q own-copy (P160M tails 100th) b36,37,38,72-75 */
    if ((n) <= (72764)) {
        off = (((n) - (72509)));
        if ((paylen) != (84)) {
            return failf("T10R158 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((54) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R158 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R158M + (m) * 6), 6) == 0))) {
            return failf("T10R158 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R158Q + (q) * 7), 7) == 0))) {
            return failf("T10R158 qtab");
        }
        for (long _i1091 = 0; _i1091 < _T10R158C_N; _i1091++) {
            b = _T10R158C[_i1091][0]; v = _T10R158C[_i1091][1];
            if (((pay[b])) != (v)) {
                return failf("T10R158 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R158 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181431: T10P1610 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72765)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P161S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1610 const");
        }
        printf("CLOSED T10P1610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181436: T10P1611 singleton 84B (fat PB1, sig e30f0000) */
    if ((n) == (72766)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P161S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1611 const");
        }
        printf("CLOSED T10P1611 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181441: T10P161A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((72767) <= (n) && (n) <= (72782)) {
        off = (((n) - (72767)));
        if ((paylen) != (84)) {
            return failf("T10P161A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P161AM + (off) * 8), 8) == 0))) {
            return failf("T10P161A mtab");
        }
        for (long _i1092 = 0; _i1092 < _T10P161AC_N; _i1092++) {
            b = _T10P161AC[_i1092][0]; v = _T10P161AC[_i1092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181456: T10P1612 singleton 84B (extra, sig d00d0000 NEW) */
    if ((n) == (72783)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P161S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1612 const");
        }
        printf("CLOSED T10P1612 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181461: T10P161B: 9x84B mixed 2B-sig PBB, 13B m-tab b0,1,44-47,49-51,80-83 (raw lencode) */
    if ((72784) <= (n) && (n) <= (72792)) {
        off = (((n) - (72784)));
        if ((paylen) != (84)) {
            return failf("T10P161B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[44]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P161BM + (off) * 13), 13) == 0))) {
            return failf("T10P161B mtab");
        }
        for (long _i1093 = 0; _i1093 < _T10P161BC_N; _i1093++) {
            b = _T10P161BC[_i1093][0]; v = _T10P161BC[_i1093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181477: T10P161Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b6-9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((72793) <= (n) && (n) <= (72856)) {
        off = (((n) - (72793)));
        if ((paylen) != (84)) {
            return failf("T10P161Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P161M + (m) * 8), 8) == 0))) {
            return failf("T10P161Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P161QR + (q) * 7), 7) == 0))) {
            return failf("T10P161Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P161QT + (q) * 4), 4) == 0))) {
            return failf("T10P161Q ttab");
        }
        for (long _i1094 = 0; _i1094 < _T10P161QC_N; _i1094++) {
            b = _T10P161QC[_i1094][0]; v = _T10P161QC[_i1094][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181501: T10R159: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R159Q own-copy (P161M heads in place 101st) b6,7,8,9,72-75 */
    if ((n) <= (73112)) {
        off = (((n) - (72857)));
        if ((paylen) != (84)) {
            return failf("T10R159 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((57) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R159 b45");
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
        if (!((memcmp(_s0, (_hg__T10R159M + (m) * 7), 7) == 0))) {
            return failf("T10R159 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R159Q + (q) * 8), 8) == 0))) {
            return failf("T10R159 qtab");
        }
        for (long _i1095 = 0; _i1095 < _T10R159C_N; _i1095++) {
            b = _T10R159C[_i1095][0]; v = _T10R159C[_i1095][1];
            if (((pay[b])) != (v)) {
                return failf("T10R159 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R159 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181521: T10P1620 singleton 84B (PB0-slot but 100B, sig 08000000 NEW) */
    if ((n) == (73113)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P162S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1620 const");
        }
        printf("CLOSED T10P1620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181526: T10P1621 singleton 84B (fat PB1, sig 81100000 NEW) */
    if ((n) == (73114)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P162S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1621 const");
        }
        printf("CLOSED T10P1621 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181531: T10P162A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((73115) <= (n) && (n) <= (73130)) {
        off = (((n) - (73115)));
        if ((paylen) != (84)) {
            return failf("T10P162A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P162AM + (off) * 6), 6) == 0))) {
            return failf("T10P162A mtab");
        }
        for (long _i1096 = 0; _i1096 < _T10P162AC_N; _i1096++) {
            b = _T10P162AC[_i1096][0]; v = _T10P162AC[_i1096][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181546: T10P1622 singleton 84B (PB1-echo, sig 81100000 == PB1, pay differs 32B) */
    if ((n) == (73131)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P162S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1622 const");
        }
        printf("CLOSED T10P1622 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181551: T10P162B: 9x84B PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((73132) <= (n) && (n) <= (73140)) {
        off = (((n) - (73132)));
        if ((paylen) != (84)) {
            return failf("T10P162B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P162BM + (off) * 11), 11) == 0))) {
            return failf("T10P162B mtab");
        }
        for (long _i1097 = 0; _i1097 < _T10P162BC_N; _i1097++) {
            b = _T10P162BC[_i1097][0]; v = _T10P162BC[_i1097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181567: T10P162Q: 4x16 84B-pay single-sig quad all-4-distinct + XOR-split b26 (A[m]^B[q]), m-tab b19,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((73141) <= (n) && (n) <= (73204)) {
        off = (((n) - (73141)));
        if ((paylen) != (84)) {
            return failf("T10P162Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T10P162M_blob + _T10P162M_off[m]));
        strcpy(mt6, _s0);
        { uint8_t _b1098[6];
        _b1098[0] = (uint8_t)((pay[19]));
        _b1098[1] = (uint8_t)((pay[27]));
        _b1098[2] = (uint8_t)((pay[76]));
        _b1098[3] = (uint8_t)((pay[77]));
        _b1098[4] = (uint8_t)((pay[78]));
        _b1098[5] = (uint8_t)((pay[79]));
        hex_of(_b1098, 6, _s0); }
        strcpy(_s1, mt6);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P162Q mtab");
        }
        if (((pay[26])) != (((hexval((_T10P162MA_blob + _T10P162MA_off[m]), (long)strlen((_T10P162MA_blob + _T10P162MA_off[m])))) ^ ((_T10P162BX[q]))))) {
            return failf("T10P162Q xorsplit");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P162QR + (q) * 6), 6) == 0))) {
            return failf("T10P162Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P162QT + (q) * 4), 4) == 0))) {
            return failf("T10P162Q ttab");
        }
        for (long _i1099 = 0; _i1099 < _T10P162QC_N; _i1099++) {
            b = _T10P162QC[_i1099][0]; v = _T10P162QC[_i1099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181593: T10P1630 singleton 84B (PB0-slot but 100B, sig 08000000) */
    if ((n) == (73461)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P163S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1630 const");
        }
        printf("CLOSED T10P1630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181598: T10P1631 singleton 84B (fat PB1, sig 56100000 NEW) */
    if ((n) == (73462)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P163S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1631 const");
        }
        printf("CLOSED T10P1631 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181603: T10P163A: 16x84B 100B-PBA, m-tab b38,39,76-79, b5 step @73472 (raw lencode) */
    if ((73463) <= (n) && (n) <= (73478)) {
        off = (((n) - (73463)));
        if ((paylen) != (84)) {
            return failf("T10P163A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P163AM + (off) * 6), 6) == 0))) {
            return failf("T10P163A mtab");
        }
        for (long _i1100 = 0; _i1100 < _T10P163AC_N; _i1100++) {
            b = _T10P163AC[_i1100][0]; v = _T10P163AC[_i1100][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181618: T10P1632 singleton 84B (extra #1, sig 33160000 NEW) */
    if ((n) == (73479)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P163S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1632 const");
        }
        printf("CLOSED T10P1632 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181623: T10P1633 singleton 84B (extra #2, sig 2f040000 NEW) */
    if ((n) == (73480)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P163S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1633 const");
        }
        printf("CLOSED T10P1633 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T181628: T10P163B: 8x84B PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((73481) <= (n) && (n) <= (73488)) {
        off = (((n) - (73481)));
        if ((paylen) != (84)) {
            return failf("T10P163B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P163BM + (off) * 13), 13) == 0))) {
            return failf("T10P163B mtab");
        }
        for (long _i1101 = 0; _i1101 < _T10P163BC_N; _i1101++) {
            b = _T10P163BC[_i1101][0]; v = _T10P163BC[_i1101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181644: T10P163Q: 4x16 84B-pay single-sig quad rows0==1 + XOR-split b42 (A[m]^B[q] row3-only), m-tab b34,43,76-79 + rb7 b32,33,37-41/tails b80-83 (raw lencode) */
    if ((73489) <= (n) && (n) <= (73552)) {
        off = (((n) - (73489)));
        if ((paylen) != (84)) {
            return failf("T10P163Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T10P163M_blob + _T10P163M_off[m]));
        strcpy(mt6, _s0);
        { uint8_t _b1102[6];
        _b1102[0] = (uint8_t)((pay[34]));
        _b1102[1] = (uint8_t)((pay[43]));
        _b1102[2] = (uint8_t)((pay[76]));
        _b1102[3] = (uint8_t)((pay[77]));
        _b1102[4] = (uint8_t)((pay[78]));
        _b1102[5] = (uint8_t)((pay[79]));
        hex_of(_b1102, 6, _s0); }
        strcpy(_s1, mt6);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P163Q mtab");
        }
        if (((pay[42])) != (((hexval((_T10P163MA_blob + _T10P163MA_off[m]), (long)strlen((_T10P163MA_blob + _T10P163MA_off[m])))) ^ ((_T10P163BX[q]))))) {
            return failf("T10P163Q xorsplit");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P163QR + (q) * 7), 7) == 0))) {
            return failf("T10P163Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P163QT + (q) * 4), 4) == 0))) {
            return failf("T10P163Q ttab");
        }
        for (long _i1103 = 0; _i1103 < _T10P163QC_N; _i1103++) {
            b = _T10P163QC[_i1103][0]; v = _T10P163QC[_i1103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181670: T10P1640 singleton 84B (PB0-slot but 100B, sig 08000000) */
    if ((n) == (73809)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P164S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1640 const");
        }
        printf("CLOSED T10P1640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181675: T10P1641 singleton 84B (fat PB1, sig 290d0000 NEW) */
    if ((n) == (73810)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P164S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1641 const");
        }
        printf("CLOSED T10P1641 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181680: T10P164A: 16x84B 100B-PBA, m-tab b6,7,9,76-79 (raw lencode) */
    if ((73811) <= (n) && (n) <= (73826)) {
        off = (((n) - (73811)));
        if ((paylen) != (84)) {
            return failf("T10P164A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P164AM + (off) * 7), 7) == 0))) {
            return failf("T10P164A mtab");
        }
        for (long _i1104 = 0; _i1104 < _T10P164AC_N; _i1104++) {
            b = _T10P164AC[_i1104][0]; v = _T10P164AC[_i1104][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181695: T10P1642 singleton 84B (extra, sig ee110000 NEW) */
    if ((n) == (73827)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P164S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1642 const");
        }
        printf("CLOSED T10P1642 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181700: T10P164B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((73828) <= (n) && (n) <= (73836)) {
        off = (((n) - (73828)));
        if ((paylen) != (84)) {
            return failf("T10P164B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P164BM + (off) * 11), 11) == 0))) {
            return failf("T10P164B mtab");
        }
        for (long _i1105 = 0; _i1105 < _T10P164BC_N; _i1105++) {
            b = _T10P164BC[_i1105][0]; v = _T10P164BC[_i1105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181716: T10P164Q: 4x16 84B-pay multi-sig quad rows1==2 row3-odd, m-tab b13-17,76-79 + rb7 b0,6-11/tails b80-83, b5 step @73856 (raw lencode) */
    if ((73837) <= (n) && (n) <= (73900)) {
        off = (((n) - (73837)));
        if ((paylen) != (84)) {
            return failf("T10P164Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P164M + (m) * 9), 9) == 0))) {
            return failf("T10P164Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P164QR + (q) * 7), 7) == 0))) {
            return failf("T10P164Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P164QT + (q) * 4), 4) == 0))) {
            return failf("T10P164Q ttab");
        }
        for (long _i1106 = 0; _i1106 < _T10P164QC_N; _i1106++) {
            b = _T10P164QC[_i1106][0]; v = _T10P164QC[_i1106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181739: T10P1650 singleton 84B (PB0-slot but 100B, sig 11000000 NEW) */
    if ((n) == (74157)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P165S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1650 const");
        }
        printf("CLOSED T10P1650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181744: T10P1651 singleton 84B (fat PB1, sig c3230000 NEW) */
    if ((n) == (74158)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P165S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1651 const");
        }
        printf("CLOSED T10P1651 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181749: T10P165A: 16x84B 100B-PBA, m-tab b20,21,26,27,76-79 (raw lencode) */
    if ((74159) <= (n) && (n) <= (74174)) {
        off = (((n) - (74159)));
        if ((paylen) != (84)) {
            return failf("T10P165A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P165AM + (off) * 8), 8) == 0))) {
            return failf("T10P165A mtab");
        }
        for (long _i1107 = 0; _i1107 < _T10P165AC_N; _i1107++) {
            b = _T10P165AC[_i1107][0]; v = _T10P165AC[_i1107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181764: T10P1652 singleton 84B (extra, sig b9230000 NEW) */
    if ((n) == (74175)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P165S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1652 const");
        }
        printf("CLOSED T10P1652 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181769: T10P165B: 9x84B PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((74176) <= (n) && (n) <= (74184)) {
        off = (((n) - (74176)));
        if ((paylen) != (84)) {
            return failf("T10P165B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P165BM + (off) * 13), 13) == 0))) {
            return failf("T10P165B mtab");
        }
        for (long _i1108 = 0; _i1108 < _T10P165BC_N; _i1108++) {
            b = _T10P165BC[_i1108][0]; v = _T10P165BC[_i1108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181785: T10P165Q: 4x16 84B-pay single-sig quad rows0==3, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83, b5 step @74240 (raw lencode) */
    if ((74185) <= (n) && (n) <= (74248)) {
        off = (((n) - (74185)));
        if ((paylen) != (84)) {
            return failf("T10P165Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P165M + (m) * 7), 7) == 0))) {
            return failf("T10P165Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P165QR + (q) * 9), 9) == 0))) {
            return failf("T10P165Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P165QT + (q) * 4), 4) == 0))) {
            return failf("T10P165Q ttab");
        }
        for (long _i1109 = 0; _i1109 < _T10P165QC_N; _i1109++) {
            b = _T10P165QC[_i1109][0]; v = _T10P165QC[_i1109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181808: T10P1660 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (74505)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P166S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1660 const");
        }
        printf("CLOSED T10P1660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181813: T10P1661 singleton 84B (fat PB1, sig d3110000 NEW) */
    if ((n) == (74506)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P166S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1661 const");
        }
        printf("CLOSED T10P1661 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181818: T10P166A: 16x84B 100B-PBA, m-tab b34,42,43,76-79 (raw lencode) */
    if ((74507) <= (n) && (n) <= (74522)) {
        off = (((n) - (74507)));
        if ((paylen) != (84)) {
            return failf("T10P166A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P166AM + (off) * 7), 7) == 0))) {
            return failf("T10P166A mtab");
        }
        for (long _i1110 = 0; _i1110 < _T10P166AC_N; _i1110++) {
            b = _T10P166AC[_i1110][0]; v = _T10P166AC[_i1110][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181833: T10P1662 singleton 84B (extra, sig 99200000 NEW) */
    if ((n) == (74523)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P166S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1662 const");
        }
        printf("CLOSED T10P1662 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181838: T10P166B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((74524) <= (n) && (n) <= (74532)) {
        off = (((n) - (74524)));
        if ((paylen) != (84)) {
            return failf("T10P166B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P166BM + (off) * 12), 12) == 0))) {
            return failf("T10P166B mtab");
        }
        for (long _i1111 = 0; _i1111 < _T10P166BC_N; _i1111++) {
            b = _T10P166BC[_i1111][0]; v = _T10P166BC[_i1111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181854: T10P166Q: 4x16 84B-pay single-sig quad rows0==2==3 (Q==PBA sig), m-tab b48-51,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((74533) <= (n) && (n) <= (74596)) {
        off = (((n) - (74533)));
        if ((paylen) != (84)) {
            return failf("T10P166Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P166M + (m) * 8), 8) == 0))) {
            return failf("T10P166Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P166QR + (q) * 8), 8) == 0))) {
            return failf("T10P166Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P166QT + (q) * 4), 4) == 0))) {
            return failf("T10P166Q ttab");
        }
        for (long _i1112 = 0; _i1112 < _T10P166QC_N; _i1112++) {
            b = _T10P166QC[_i1112][0]; v = _T10P166QC[_i1112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181877: T10P1670 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (74853)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P167S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1670 const");
        }
        printf("CLOSED T10P1670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181882: T10P1671 singleton 84B (fat PB1, sig db110000 NEW) */
    if ((n) == (74854)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P167S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1671 const");
        }
        printf("CLOSED T10P1671 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181887: T10P167A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((74855) <= (n) && (n) <= (74870)) {
        off = (((n) - (74855)));
        if ((paylen) != (84)) {
            return failf("T10P167A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P167AM + (off) * 7), 7) == 0))) {
            return failf("T10P167A mtab");
        }
        for (long _i1113 = 0; _i1113 < _T10P167AC_N; _i1113++) {
            b = _T10P167AC[_i1113][0]; v = _T10P167AC[_i1113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181902: T10P1672 singleton 84B (extra, sig a6230000 NEW) */
    if ((n) == (74871)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P167S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1672 const");
        }
        printf("CLOSED T10P1672 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181907: T10P167B: 9x84B PBB, 11B m-tab b13-19,80-83, b5 step @74880 (raw lencode) */
    if ((74872) <= (n) && (n) <= (74880)) {
        off = (((n) - (74872)));
        if ((paylen) != (84)) {
            return failf("T10P167B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P167BM + (off) * 11), 11) == 0))) {
            return failf("T10P167B mtab");
        }
        for (long _i1114 = 0; _i1114 < _T10P167BC_N; _i1114++) {
            b = _T10P167BC[_i1114][0]; v = _T10P167BC[_i1114][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181923: T10P167Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b20-23,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((74881) <= (n) && (n) <= (74944)) {
        off = (((n) - (74881)));
        if ((paylen) != (84)) {
            return failf("T10P167Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P167M + (m) * 8), 8) == 0))) {
            return failf("T10P167Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P167QR + (q) * 7), 7) == 0))) {
            return failf("T10P167Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P167QT + (q) * 4), 4) == 0))) {
            return failf("T10P167Q ttab");
        }
        for (long _i1115 = 0; _i1115 < _T10P167QC_N; _i1115++) {
            b = _T10P167QC[_i1115][0]; v = _T10P167QC[_i1115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181946: T10P1680 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (75201)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P168S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1680 const");
        }
        printf("CLOSED T10P1680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181951: T10P1681 singleton 84B (fat PB1, sig b5230000 NEW) */
    if ((n) == (75202)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P168S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1681 const");
        }
        printf("CLOSED T10P1681 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181956: T10P168A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((75203) <= (n) && (n) <= (75218)) {
        off = (((n) - (75203)));
        if ((paylen) != (84)) {
            return failf("T10P168A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P168AM + (off) * 8), 8) == 0))) {
            return failf("T10P168A mtab");
        }
        for (long _i1116 = 0; _i1116 < _T10P168AC_N; _i1116++) {
            b = _T10P168AC[_i1116][0]; v = _T10P168AC[_i1116][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181971: T10P1682 singleton 84B (extra, sig 24630000 NEW) */
    if ((n) == (75219)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P168S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1682 const");
        }
        printf("CLOSED T10P1682 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181976: T10P168B: 9x84B PBB (echoes PB1 sig), 11B m-tab b32-38,80-83 (raw lencode) */
    if ((75220) <= (n) && (n) <= (75228)) {
        off = (((n) - (75220)));
        if ((paylen) != (84)) {
            return failf("T10P168B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P168BM + (off) * 11), 11) == 0))) {
            return failf("T10P168B mtab");
        }
        for (long _i1117 = 0; _i1117 < _T10P168BC_N; _i1117++) {
            b = _T10P168BC[_i1117][0]; v = _T10P168BC[_i1117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181992: T10P168Q: 4x16 84B-pay single-sig quad rows0==1==2 (Q==PBA sig), m-tab b32,33,38,39,76-79 + rb6 b22,23,30,31,36,37/tails b80-83, b5 step @75264 (raw lencode) */
    if ((75229) <= (n) && (n) <= (75292)) {
        off = (((n) - (75229)));
        if ((paylen) != (84)) {
            return failf("T10P168Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P168M + (m) * 8), 8) == 0))) {
            return failf("T10P168Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10P168QR + (q) * 6), 6) == 0))) {
            return failf("T10P168Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P168QT + (q) * 4), 4) == 0))) {
            return failf("T10P168Q ttab");
        }
        for (long _i1118 = 0; _i1118 < _T10P168QC_N; _i1118++) {
            b = _T10P168QC[_i1118][0]; v = _T10P168QC[_i1118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182015: T10P1690 singleton 84B (PB0-slot but 100B, sig 23000000 NEW) */
    if ((n) == (75549)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P169S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1690 const");
        }
        printf("CLOSED T10P1690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182020: T10P1691 singleton 84B (fat PB1, sig cd5e0000 NEW) */
    if ((n) == (75550)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P169S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1691 const");
        }
        printf("CLOSED T10P1691 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182025: T10P169A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((75551) <= (n) && (n) <= (75566)) {
        off = (((n) - (75551)));
        if ((paylen) != (84)) {
            return failf("T10P169A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P169AM + (off) * 8), 8) == 0))) {
            return failf("T10P169A mtab");
        }
        for (long _i1119 = 0; _i1119 < _T10P169AC_N; _i1119++) {
            b = _T10P169AC[_i1119][0]; v = _T10P169AC[_i1119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182040: T10P1692 singleton 84B (PB1-echo, sig cd5e0000 == PB1) */
    if ((n) == (75567)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P169S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1692 const");
        }
        printf("CLOSED T10P1692 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182045: T10P169B: 9x84B mixed-sig PBB (b1-varying), 12B m-tab b1,44-47,49-51,80-83 (raw lencode) */
    if ((75568) <= (n) && (n) <= (75576)) {
        off = (((n) - (75568)));
        if ((paylen) != (84)) {
            return failf("T10P169B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P169BM + (off) * 12), 12) == 0))) {
            return failf("T10P169B mtab");
        }
        for (long _i1120 = 0; _i1120 < _T10P169BC_N; _i1120++) {
            b = _T10P169BC[_i1120][0]; v = _T10P169BC[_i1120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182061: T10P169Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b6,7,9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((75577) <= (n) && (n) <= (75640)) {
        off = (((n) - (75577)));
        if ((paylen) != (84)) {
            return failf("T10P169Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P169M + (m) * 7), 7) == 0))) {
            return failf("T10P169Q mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P169QR + (q) * 7), 7) == 0))) {
            return failf("T10P169Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P169QT + (q) * 4), 4) == 0))) {
            return failf("T10P169Q ttab");
        }
        for (long _i1121 = 0; _i1121 < _T10P169QC_N; _i1121++) {
            b = _T10P169QC[_i1121][0]; v = _T10P169QC[_i1121][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182084: T10P1700 singleton 84B (PB0-slot but 100B, sig 25000000 NEW) */
    if ((n) == (75897)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P170S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1700 const");
        }
        printf("CLOSED T10P1700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182089: T10P1701 singleton 84B (fat PB1, sig ee4b0000 NEW) */
    if ((n) == (75898)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P170S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1701 const");
        }
        printf("CLOSED T10P1701 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182094: T10P170A: 16x84B 100B-PBA, m-tab b20-23,76-79, b5 step @75904 (raw lencode) */
    if ((75899) <= (n) && (n) <= (75914)) {
        off = (((n) - (75899)));
        if ((paylen) != (84)) {
            return failf("T10P170A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P170AM + (off) * 8), 8) == 0))) {
            return failf("T10P170A mtab");
        }
        for (long _i1122 = 0; _i1122 < _T10P170AC_N; _i1122++) {
            b = _T10P170AC[_i1122][0]; v = _T10P170AC[_i1122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182109: T10P1702 singleton 84B (PB1-echo, sig ee4b0000 == PB1) */
    if ((n) == (75915)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P170S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1702 const");
        }
        printf("CLOSED T10P1702 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182114: T10P170B: 9x84B PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((75916) <= (n) && (n) <= (75924)) {
        off = (((n) - (75916)));
        if ((paylen) != (84)) {
            return failf("T10P170B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P170BM + (off) * 11), 11) == 0))) {
            return failf("T10P170B mtab");
        }
        for (long _i1123 = 0; _i1123 < _T10P170BC_N; _i1123++) {
            b = _T10P170BC[_i1123][0]; v = _T10P170BC[_i1123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182130: T10P170Q: 4x16 84B-pay multi-sig quad rows0==2 (r0==r2 sig), m-tab b26,27,76-79 + sigrb7 b0-2,18,19,24,25/tails b80-83 (raw lencode) */
    if ((75925) <= (n) && (n) <= (75988)) {
        off = (((n) - (75925)));
        if ((paylen) != (84)) {
            return failf("T10P170Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P170M + (m) * 6), 6) == 0))) {
            return failf("T10P170Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P170QR + (q) * 7), 7) == 0))) {
            return failf("T10P170Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P170QT + (q) * 4), 4) == 0))) {
            return failf("T10P170Q ttab");
        }
        for (long _i1124 = 0; _i1124 < _T10P170QC_N; _i1124++) {
            b = _T10P170QC[_i1124][0]; v = _T10P170QC[_i1124][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182153: T10P1710 singleton 84B (PB0-slot but 100B, sig 25000000 repeat) */
    if ((n) == (76245)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P171S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1710 const");
        }
        printf("CLOSED T10P1710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182158: T10P1711 singleton 84B (fat PB1, sig 504d0000 NEW) */
    if ((n) == (76246)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P171S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1711 const");
        }
        printf("CLOSED T10P1711 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182163: T10P171A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((76247) <= (n) && (n) <= (76262)) {
        off = (((n) - (76247)));
        if ((paylen) != (84)) {
            return failf("T10P171A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P171AM + (off) * 6), 6) == 0))) {
            return failf("T10P171A mtab");
        }
        for (long _i1125 = 0; _i1125 < _T10P171AC_N; _i1125++) {
            b = _T10P171AC[_i1125][0]; v = _T10P171AC[_i1125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182178: T10P1712 singleton 84B (near-PBB, sig 56a40000 NEW) */
    if ((n) == (76263)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P171S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1712 const");
        }
        printf("CLOSED T10P1712 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182183: T10P171B: 9x84B PBB, 12B m-tab b32,33,37-42,80-83 (raw lencode) */
    if ((76264) <= (n) && (n) <= (76272)) {
        off = (((n) - (76264)));
        if ((paylen) != (84)) {
            return failf("T10P171B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P171BM + (off) * 12), 12) == 0))) {
            return failf("T10P171B mtab");
        }
        for (long _i1126 = 0; _i1126 < _T10P171BC_N; _i1126++) {
            b = _T10P171BC[_i1126][0]; v = _T10P171BC[_i1126][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182199: T10P171Q: 4x16 84B-pay single-sig quad rows0==2 + XOR-split b42 (A[m]^B[q]), m-tab b23,34,35,43,76-79 + rb7 b32,33,37-41/tails b80-83, b5 step @76288 (raw lencode) */
    if ((76273) <= (n) && (n) <= (76336)) {
        off = (((n) - (76273)));
        if ((paylen) != (84)) {
            return failf("T10P171Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T10P171M_blob + _T10P171M_off[m]));
        strcpy(mt8, _s0);
        { uint8_t _b1127[8];
        _b1127[0] = (uint8_t)((pay[23]));
        _b1127[1] = (uint8_t)((pay[34]));
        _b1127[2] = (uint8_t)((pay[35]));
        _b1127[3] = (uint8_t)((pay[43]));
        _b1127[4] = (uint8_t)((pay[76]));
        _b1127[5] = (uint8_t)((pay[77]));
        _b1127[6] = (uint8_t)((pay[78]));
        _b1127[7] = (uint8_t)((pay[79]));
        hex_of(_b1127, 8, _s0); }
        strcpy(_s1, mt8);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P171Q mtab");
        }
        if (((pay[42])) != (((hexval((_T10P171MA_blob + _T10P171MA_off[m]), (long)strlen((_T10P171MA_blob + _T10P171MA_off[m])))) ^ ((_T10P171BX[q]))))) {
            return failf("T10P171Q xorsplit");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P171QR + (q) * 7), 7) == 0))) {
            return failf("T10P171Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P171QT + (q) * 4), 4) == 0))) {
            return failf("T10P171Q ttab");
        }
        for (long _i1128 = 0; _i1128 < _T10P171QC_N; _i1128++) {
            b = _T10P171QC[_i1128][0]; v = _T10P171QC[_i1128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182225: T10P1720 singleton 84B (PB0-slot but 100B, sig 4b000000 NEW) */
    if ((n) == (76593)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P172S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1720 const");
        }
        printf("CLOSED T10P1720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182230: T10P1721 singleton 84B (fat PB1, sig 56640000 == P171-PBB) */
    if ((n) == (76594)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P172S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1721 const");
        }
        printf("CLOSED T10P1721 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182235: T10P172A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((76595) <= (n) && (n) <= (76610)) {
        off = (((n) - (76595)));
        if ((paylen) != (84)) {
            return failf("T10P172A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P172AM + (off) * 6), 6) == 0))) {
            return failf("T10P172A mtab");
        }
        for (long _i1129 = 0; _i1129 < _T10P172AC_N; _i1129++) {
            b = _T10P172AC[_i1129][0]; v = _T10P172AC[_i1129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182250: T10P1722 singleton 84B (extra, sig fca00000 NEW) */
    if ((n) == (76611)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P172S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1722 const");
        }
        printf("CLOSED T10P1722 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182255: T10P172B: 9x84B mixed-sig PBB (b0-varying), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((76612) <= (n) && (n) <= (76620)) {
        off = (((n) - (76612)));
        if ((paylen) != (84)) {
            return failf("T10P172B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P172BM + (off) * 11), 11) == 0))) {
            return failf("T10P172B mtab");
        }
        for (long _i1130 = 0; _i1130 < _T10P172BC_N; _i1130++) {
            b = _T10P172BC[_i1130][0]; v = _T10P172BC[_i1130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182271: T10P172Q: 4x16 84B-pay multi-sig quad rows0==2 (row3 b0-odd), m-tab b13-16,76-79 + sigrb7 b0,6-11/tails b80-83, b5 step @76672 (raw lencode) */
    if ((76621) <= (n) && (n) <= (76684)) {
        off = (((n) - (76621)));
        if ((paylen) != (84)) {
            return failf("T10P172Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P172M + (m) * 8), 8) == 0))) {
            return failf("T10P172Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P172QR + (q) * 7), 7) == 0))) {
            return failf("T10P172Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P172QT + (q) * 4), 4) == 0))) {
            return failf("T10P172Q ttab");
        }
        for (long _i1131 = 0; _i1131 < _T10P172QC_N; _i1131++) {
            b = _T10P172QC[_i1131][0]; v = _T10P172QC[_i1131][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182294: T10P1730 singleton 84B (PB0-slot but 100B, sig 50000000 NEW) */
    if ((n) == (76941)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P173S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1730 const");
        }
        printf("CLOSED T10P1730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182299: T10P1731 singleton 84B (fat PB1, sig eaa00000 NEW) */
    if ((n) == (76942)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P173S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1731 const");
        }
        printf("CLOSED T10P1731 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182304: T10P173A: 16x84B 100B-PBA, m-tab b20,26,27,76-79 (raw lencode) */
    if ((76943) <= (n) && (n) <= (76958)) {
        off = (((n) - (76943)));
        if ((paylen) != (84)) {
            return failf("T10P173A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P173AM + (off) * 7), 7) == 0))) {
            return failf("T10P173A mtab");
        }
        for (long _i1132 = 0; _i1132 < _T10P173AC_N; _i1132++) {
            b = _T10P173AC[_i1132][0]; v = _T10P173AC[_i1132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182319: T10P1732 singleton 84B (extra #1, sig e7a00000 NEW) */
    if ((n) == (76959)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P173S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1732 const");
        }
        printf("CLOSED T10P1732 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182324: T10P1733 singleton 84B (extra #2, sig 39280000 NEW) */
    if ((n) == (76960)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P173S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1733 const");
        }
        printf("CLOSED T10P1733 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T182329: T10P173B: 8x84B PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((76961) <= (n) && (n) <= (76968)) {
        off = (((n) - (76961)));
        if ((paylen) != (84)) {
            return failf("T10P173B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P173BM + (off) * 13), 13) == 0))) {
            return failf("T10P173B mtab");
        }
        for (long _i1133 = 0; _i1133 < _T10P173BC_N; _i1133++) {
            b = _T10P173BC[_i1133][0]; v = _T10P173BC[_i1133][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182345: T10P173Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b32-34,76-79 + rb7 b21,25-30/tails b80-83 (raw lencode) */
    if ((76969) <= (n) && (n) <= (77032)) {
        off = (((n) - (76969)));
        if ((paylen) != (84)) {
            return failf("T10P173Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P173M + (m) * 7), 7) == 0))) {
            return failf("T10P173Q mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P173QR + (q) * 7), 7) == 0))) {
            return failf("T10P173Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P173QT + (q) * 4), 4) == 0))) {
            return failf("T10P173Q ttab");
        }
        for (long _i1134 = 0; _i1134 < _T10P173QC_N; _i1134++) {
            b = _T10P173QC[_i1134][0]; v = _T10P173QC[_i1134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182368: T10P1740 singleton 84B (PB0-slot but 100B, sig 50000000 repeat) */
    if ((n) == (77289)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P174S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1740 const");
        }
        printf("CLOSED T10P1740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182373: T10P1741 singleton 84B (fat PB1, sig abaa0000 NEW) */
    if ((n) == (77290)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P174S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1741 const");
        }
        printf("CLOSED T10P1741 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182378: T10P174A: 16x84B 100B-PBA, m-tab b34,42,43,76-79 (raw lencode) */
    if ((77291) <= (n) && (n) <= (77306)) {
        off = (((n) - (77291)));
        if ((paylen) != (84)) {
            return failf("T10P174A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P174AM + (off) * 7), 7) == 0))) {
            return failf("T10P174A mtab");
        }
        for (long _i1135 = 0; _i1135 < _T10P174AC_N; _i1135++) {
            b = _T10P174AC[_i1135][0]; v = _T10P174AC[_i1135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182393: T10P1742 singleton 84B (PB1-echo, sig abaa0000 == PB1) */
    if ((n) == (77307)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P174S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1742 const");
        }
        printf("CLOSED T10P1742 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182398: T10P174B: 9x84B mixed-sig PBB (b1-varying), 18B m-tab b1,34,35,41-51,80-83, b5 step @77312 (raw lencode) */
    if ((77308) <= (n) && (n) <= (77316)) {
        off = (((n) - (77308)));
        if ((paylen) != (84)) {
            return failf("T10P174B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[44]));
        _s0[7] = (uint8_t)((pay[45]));
        _s0[8] = (uint8_t)((pay[46]));
        _s0[9] = (uint8_t)((pay[47]));
        _s0[10] = (uint8_t)((pay[48]));
        _s0[11] = (uint8_t)((pay[49]));
        _s0[12] = (uint8_t)((pay[50]));
        _s0[13] = (uint8_t)((pay[51]));
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P174BM + (off) * 18), 18) == 0))) {
            return failf("T10P174B mtab");
        }
        for (long _i1136 = 0; _i1136 < _T10P174BC_N; _i1136++) {
            b = _T10P174BC[_i1136][0]; v = _T10P174BC[_i1136][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182415: T10P174Q: 4x16 84B-pay multi-sig quad rows0==1==2 (row3 b2-odd), m-tab b48-51,76-79 + sigrb17 b2,23,32-39,41-47/tails b80-83 (raw lencode) */
    if ((77317) <= (n) && (n) <= (77380)) {
        off = (((n) - (77317)));
        if ((paylen) != (84)) {
            return failf("T10P174Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P174M + (m) * 8), 8) == 0))) {
            return failf("T10P174Q mtab");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        _s0[8] = (uint8_t)((pay[38]));
        _s0[9] = (uint8_t)((pay[39]));
        _s0[10] = (uint8_t)((pay[41]));
        _s0[11] = (uint8_t)((pay[42]));
        _s0[12] = (uint8_t)((pay[43]));
        _s0[13] = (uint8_t)((pay[44]));
        _s0[14] = (uint8_t)((pay[45]));
        _s0[15] = (uint8_t)((pay[46]));
        _s0[16] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T10P174QR + (q) * 17), 17) == 0))) {
            return failf("T10P174Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P174QT + (q) * 4), 4) == 0))) {
            return failf("T10P174Q ttab");
        }
        for (long _i1137 = 0; _i1137 < _T10P174QC_N; _i1137++) {
            b = _T10P174QC[_i1137][0]; v = _T10P174QC[_i1137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182440: T10P1750 singleton 84B (PB0-slot but 100B, sig a0000000 NEW) */
    if ((n) == (77637)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P175S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1750 const");
        }
        printf("CLOSED T10P1750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182445: T10P1751 singleton 84B (fat PB1, sig cfa00000 NEW) */
    if ((n) == (77638)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P175S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1751 const");
        }
        printf("CLOSED T10P1751 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182450: T10P175A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((77639) <= (n) && (n) <= (77654)) {
        off = (((n) - (77639)));
        if ((paylen) != (84)) {
            return failf("T10P175A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P175AM + (off) * 7), 7) == 0))) {
            return failf("T10P175A mtab");
        }
        for (long _i1138 = 0; _i1138 < _T10P175AC_N; _i1138++) {
            b = _T10P175AC[_i1138][0]; v = _T10P175AC[_i1138][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182465: T10P1752 singleton 84B (extra #1, sig 81410100 == PBB) */
    if ((n) == (77655)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P175S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1752 const");
        }
        printf("CLOSED T10P1752 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182470: T10P1753 singleton 84B (extra #2, sig c0a00000 NEW) */
    if ((n) == (77656)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P175S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1753 const");
        }
        printf("CLOSED T10P1753 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T182475: T10P175B: 8x84B PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((77657) <= (n) && (n) <= (77664)) {
        off = (((n) - (77657)));
        if ((paylen) != (84)) {
            return failf("T10P175B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P175BM + (off) * 11), 11) == 0))) {
            return failf("T10P175B mtab");
        }
        for (long _i1139 = 0; _i1139 < _T10P175BC_N; _i1139++) {
            b = _T10P175BC[_i1139][0]; v = _T10P175BC[_i1139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182491: T10P175Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83, b5 step @77696 (raw lencode) */
    if ((77665) <= (n) && (n) <= (77728)) {
        off = (((n) - (77665)));
        if ((paylen) != (84)) {
            return failf("T10P175Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P175M + (m) * 7), 7) == 0))) {
            return failf("T10P175Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P175QR + (q) * 7), 7) == 0))) {
            return failf("T10P175Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P175QT + (q) * 4), 4) == 0))) {
            return failf("T10P175Q ttab");
        }
        for (long _i1140 = 0; _i1140 < _T10P175QC_N; _i1140++) {
            b = _T10P175QC[_i1140][0]; v = _T10P175QC[_i1140][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182514: T10P1760 singleton 84B (PB0-slot but 100B, sig 41010000) */
    if ((n) == (77985)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P176S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1760 const");
        }
        printf("CLOSED T10P1760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182519: T10P1761 singleton 84B (fat PB1, sig 97410100) */
    if ((n) == (77986)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P176S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1761 const");
        }
        printf("CLOSED T10P1761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182524: T10P176A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((77987) <= (n) && (n) <= (78002)) {
        off = (((n) - (77987)));
        if ((paylen) != (84)) {
            return failf("T10P176A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P176AM + (off) * 8), 8) == 0))) {
            return failf("T10P176A mtab");
        }
        for (long _i1141 = 0; _i1141 < _T10P176AC_N; _i1141++) {
            b = _T10P176AC[_i1141][0]; v = _T10P176AC[_i1141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182539: T10P176B: 10x84B MID (per-N sigs, NO-SING), 17B m-tab b0-2,30-39,80-83 (raw lencode) */
    if ((78003) <= (n) && (n) <= (78012)) {
        off = (((n) - (78003)));
        if ((paylen) != (84)) {
            return failf("T10P176B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[34]));
        _s0[8] = (uint8_t)((pay[35]));
        _s0[9] = (uint8_t)((pay[36]));
        _s0[10] = (uint8_t)((pay[37]));
        _s0[11] = (uint8_t)((pay[38]));
        _s0[12] = (uint8_t)((pay[39]));
        _s0[13] = (uint8_t)((pay[80]));
        _s0[14] = (uint8_t)((pay[81]));
        _s0[15] = (uint8_t)((pay[82]));
        _s0[16] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P176BM + (off) * 17), 17) == 0))) {
            return failf("T10P176B mtab");
        }
        for (long _i1142 = 0; _i1142 < _T10P176BC_N; _i1142++) {
            b = _T10P176BC[_i1142][0]; v = _T10P176BC[_i1142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182556: T10P176Q: 4x16 84B-pay single-sig quad rows0==2==3 (Q==PBA sig), m-tab b36,37,76-79 + rb7 b22,23,30-34/tails b80-83 (raw lencode) */
    if ((78013) <= (n) && (n) <= (78076)) {
        off = (((n) - (78013)));
        if ((paylen) != (84)) {
            return failf("T10P176Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P176M + (m) * 6), 6) == 0))) {
            return failf("T10P176Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P176QR + (q) * 7), 7) == 0))) {
            return failf("T10P176Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P176QT + (q) * 4), 4) == 0))) {
            return failf("T10P176Q ttab");
        }
        for (long _i1143 = 0; _i1143 < _T10P176QC_N; _i1143++) {
            b = _T10P176QC[_i1143][0]; v = _T10P176QC[_i1143][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182579: T10P1770 singleton 84B (PB0, sig 41010000 REPEAT P176 PB0) */
    if ((n) == (78333)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P177S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1770 const");
        }
        printf("CLOSED T10P1770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182584: T10P1771 singleton 84B (fat PB1, sig 73350100 NEW) */
    if ((n) == (78334)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P177S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1771 const");
        }
        printf("CLOSED T10P1771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182589: T10P177A: 16x84B 100B-PBA (sig df9a1700 REPEAT), m-tab b48-51,76-79, b5 step @78336 (raw lencode) */
    if ((78335) <= (n) && (n) <= (78350)) {
        off = (((n) - (78335)));
        if ((paylen) != (84)) {
            return failf("T10P177A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P177AM + (off) * 8), 8) == 0))) {
            return failf("T10P177A mtab");
        }
        for (long _i1144 = 0; _i1144 < _T10P177AC_N; _i1144++) {
            b = _T10P177AC[_i1144][0]; v = _T10P177AC[_i1144][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182604: T10P1772 singleton 84B (SING, sig 73b50200 NEW) */
    if ((n) == (78351)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P177S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1772 const");
        }
        printf("CLOSED T10P1772 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182609: T10P177B: 9x84B PBB (sig 73350100 == PB1), 12B m-tab b35,45-51,80-83 (raw lencode) */
    if ((78352) <= (n) && (n) <= (78360)) {
        off = (((n) - (78352)));
        if ((paylen) != (84)) {
            return failf("T10P177B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177B lencode");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P177BM + (off) * 12), 12) == 0))) {
            return failf("T10P177B mtab");
        }
        for (long _i1145 = 0; _i1145 < _T10P177BC_N; _i1145++) {
            b = _T10P177BC[_i1145][0]; v = _T10P177BC[_i1145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182625: T10P177Q: 4x16 84B-pay single-sig quad rows0==3, m-tab b6-9,76-79 + rb8 b35,45-51/tails b80-83 (raw lencode) */
    if ((78361) <= (n) && (n) <= (78424)) {
        off = (((n) - (78361)));
        if ((paylen) != (84)) {
            return failf("T10P177Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P177M + (m) * 8), 8) == 0))) {
            return failf("T10P177Q mtab");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P177QR + (q) * 8), 8) == 0))) {
            return failf("T10P177Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P177QT + (q) * 4), 4) == 0))) {
            return failf("T10P177Q ttab");
        }
        for (long _i1146 = 0; _i1146 < _T10P177QC_N; _i1146++) {
            b = _T10P177QC[_i1146][0]; v = _T10P177QC[_i1146][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182648: T10P1780 singleton 84B (PB0, sig 54010000 NEW) */
    if ((n) == (78681)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P178S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1780 const");
        }
        printf("CLOSED T10P1780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182653: T10P1781 singleton 84B (fat PB1, sig 78540100 NEW) */
    if ((n) == (78682)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P178S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1781 const");
        }
        printf("CLOSED T10P1781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182658: T10P178A: 16x84B 100B-PBA (sig 8e471500 NEW), m-tab b20-22,76-79 (raw lencode) */
    if ((78683) <= (n) && (n) <= (78698)) {
        off = (((n) - (78683)));
        if ((paylen) != (84)) {
            return failf("T10P178A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P178AM + (off) * 7), 7) == 0))) {
            return failf("T10P178A mtab");
        }
        for (long _i1147 = 0; _i1147 < _T10P178AC_N; _i1147++) {
            b = _T10P178AC[_i1147][0]; v = _T10P178AC[_i1147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182673: T10P1782 singleton 84B (SING, sig f1a80200 NEW) */
    if ((n) == (78699)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P178S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1782 const");
        }
        printf("CLOSED T10P1782 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182678: T10P178B: 9x84B PBB (sig 78540100 == PB1), 11B m-tab b20-26,80-83 (raw lencode) */
    if ((78700) <= (n) && (n) <= (78708)) {
        off = (((n) - (78700)));
        if ((paylen) != (84)) {
            return failf("T10P178B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P178BM + (off) * 11), 11) == 0))) {
            return failf("T10P178B mtab");
        }
        for (long _i1148 = 0; _i1148 < _T10P178BC_N; _i1148++) {
            b = _T10P178BC[_i1148][0]; v = _T10P178BC[_i1148][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182694: T10P178Q: 4x16 84B-pay MULTI-SIG quad rows1==2, m-tab b20,26,27,76-79 + sigR7 b0-2,18,19,24,25/tails b80-83, b5 step @78720 (raw lencode) */
    if ((78709) <= (n) && (n) <= (78772)) {
        off = (((n) - (78709)));
        if ((paylen) != (84)) {
            return failf("T10P178Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P178M + (m) * 7), 7) == 0))) {
            return failf("T10P178Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P178QR + (q) * 7), 7) == 0))) {
            return failf("T10P178Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P178QT + (q) * 4), 4) == 0))) {
            return failf("T10P178Q ttab");
        }
        for (long _i1149 = 0; _i1149 < _T10P178QC_N; _i1149++) {
            b = _T10P178QC[_i1149][0]; v = _T10P178QC[_i1149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182717: T10P1790 singleton 84B (PB0, sig 54010000 REPEAT P178 PB0) */
    if ((n) == (79029)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P179S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1790 const");
        }
        printf("CLOSED T10P1790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182722: T10P1791 singleton 84B (fat PB1, sig f91e0100 NEW) */
    if ((n) == (79030)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P179S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1791 const");
        }
        printf("CLOSED T10P1791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182727: T10P179A: 16x84B 100B-PBA (sig d73d1700 NEW), m-tab b36,37,76-79 (raw lencode) */
    if ((79031) <= (n) && (n) <= (79046)) {
        off = (((n) - (79031)));
        if ((paylen) != (84)) {
            return failf("T10P179A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P179AM + (off) * 6), 6) == 0))) {
            return failf("T10P179A mtab");
        }
        for (long _i1150 = 0; _i1150 < _T10P179AC_N; _i1150++) {
            b = _T10P179AC[_i1150][0]; v = _T10P179AC[_i1150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182742: T10P1792 singleton 84B (SING, sig 2fe30200 NEW) */
    if ((n) == (79047)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P179S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1792 const");
        }
        printf("CLOSED T10P1792 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182747: T10P179B: 9x84B PBB (sig 2f630100 OWN-SIG), 12B m-tab b32,33,37-42,80-83 (raw lencode) */
    if ((79048) <= (n) && (n) <= (79056)) {
        off = (((n) - (79048)));
        if ((paylen) != (84)) {
            return failf("T10P179B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P179BM + (off) * 12), 12) == 0))) {
            return failf("T10P179B mtab");
        }
        for (long _i1151 = 0; _i1151 < _T10P179BC_N; _i1151++) {
            b = _T10P179BC[_i1151][0]; v = _T10P179BC[_i1151][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182763: T10P179Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b23,34,35,43,76-79 + b42 row-xor + rb6 b36-41/tails b80-83, b5 step @79104 (raw lencode) */
    if ((79057) <= (n) && (n) <= (79120)) {
        off = (((n) - (79057)));
        if ((paylen) != (84)) {
            return failf("T10P179Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P179M + (m) * 8), 8) == 0))) {
            return failf("T10P179Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P179X42_blob + _T10P179X42_off[q]), (long)strlen((_T10P179X42_blob + _T10P179X42_off[q])))))));
        strcpy(_s1, (_T10P179M42_blob + _T10P179M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P179Q m42tab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P179QR + (q) * 6), 6) == 0))) {
            return failf("T10P179Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P179QT + (q) * 4), 4) == 0))) {
            return failf("T10P179Q ttab");
        }
        for (long _i1152 = 0; _i1152 < _T10P179QC_N; _i1152++) {
            b = _T10P179QC[_i1152][0]; v = _T10P179QC[_i1152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182788: T10P1800 singleton 84B (PB0, sig 54010000 REPEAT x3 P178/P179) */
    if ((n) == (79377)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P180S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1800 const");
        }
        printf("CLOSED T10P1800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182793: T10P1801 singleton 84B (fat PB1, sig 2f630200 NEW) */
    if ((n) == (79378)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P180S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1801 const");
        }
        printf("CLOSED T10P1801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182798: T10P180A: 16x84B 100B-PBA (sig fb322600 NEW), m-tab b6,7,8,76-79 (raw lencode) */
    if ((79379) <= (n) && (n) <= (79394)) {
        off = (((n) - (79379)));
        if ((paylen) != (84)) {
            return failf("T10P180A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P180AM + (off) * 7), 7) == 0))) {
            return failf("T10P180A mtab");
        }
        for (long _i1153 = 0; _i1153 < _T10P180AC_N; _i1153++) {
            b = _T10P180AC[_i1153][0]; v = _T10P180AC[_i1153][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182813: T10P1802 singleton 84B (SING, sig 6cce0200 NEW) */
    if ((n) == (79395)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P180S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1802 const");
        }
        printf("CLOSED T10P1802 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182818: T10P180B: 9x84B MID9 (per-N sigs, no SING/PBB split), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((79396) <= (n) && (n) <= (79404)) {
        off = (((n) - (79396)));
        if ((paylen) != (84)) {
            return failf("T10P180B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P180BM + (off) * 11), 11) == 0))) {
            return failf("T10P180B mtab");
        }
        for (long _i1154 = 0; _i1154 < _T10P180BC_N; _i1154++) {
            b = _T10P180BC[_i1154][0]; v = _T10P180BC[_i1154][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182834: T10P180Q: 4x16 84B-pay multi-sig quad rows0==2 all-4-distinct sigR, m-tab b13,76-79 + sigrb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((79405) <= (n) && (n) <= (79468)) {
        off = (((n) - (79405)));
        if ((paylen) != (84)) {
            return failf("T10P180Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P180M + (m) * 5), 5) == 0))) {
            return failf("T10P180Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P180QR + (q) * 7), 7) == 0))) {
            return failf("T10P180Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P180QT + (q) * 4), 4) == 0))) {
            return failf("T10P180Q ttab");
        }
        for (long _i1155 = 0; _i1155 < _T10P180QC_N; _i1155++) {
            b = _T10P180QC[_i1155][0]; v = _T10P180QC[_i1155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182857: T10P1810 singleton 84B (PB0, sig 67010000 NEW ends 54010000 x3 run) */
    if ((n) == (79725)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P181S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1810 const");
        }
        printf("CLOSED T10P1810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182862: T10P1811 singleton 84B (fat PB1, sig 68ce0200 NEW) */
    if ((n) == (79726)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P181S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1811 const");
        }
        printf("CLOSED T10P1811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182867: T10P181A: 16x84B 100B-PBA (sig 2d882d00 NEW), m-tab b20,26,27,76-79 (raw lencode) */
    if ((79727) <= (n) && (n) <= (79742)) {
        off = (((n) - (79727)));
        if ((paylen) != (84)) {
            return failf("T10P181A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P181AM + (off) * 7), 7) == 0))) {
            return failf("T10P181A mtab");
        }
        for (long _i1156 = 0; _i1156 < _T10P181AC_N; _i1156++) {
            b = _T10P181AC[_i1156][0]; v = _T10P181AC[_i1156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182882: T10P1812 singleton 84B (SING, sig 274f0400 NEW b0,b1==QUAD) */
    if ((n) == (79743)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P181S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1812 const");
        }
        printf("CLOSED T10P1812 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182887: T10P181B: 9x84B PBB (sig dfce0200 OWN-SIG), 13B m-tab b11,18,19,25-30,80-83, b5 step @79744 (raw lencode) */
    if ((79744) <= (n) && (n) <= (79752)) {
        off = (((n) - (79744)));
        if ((paylen) != (84)) {
            return failf("T10P181B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P181BM + (off) * 13), 13) == 0))) {
            return failf("T10P181B mtab");
        }
        for (long _i1157 = 0; _i1157 < _T10P181BC_N; _i1157++) {
            b = _T10P181BC[_i1157][0]; v = _T10P181BC[_i1157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182903: T10P181Q: 4x16 84B-pay single-sig quad all-4-distinct R, m-tab b32-35,76-79 + rb8 b20,21,25-30/tails b80-83 (raw lencode) */
    if ((79753) <= (n) && (n) <= (79816)) {
        off = (((n) - (79753)));
        if ((paylen) != (84)) {
            return failf("T10P181Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P181M + (m) * 8), 8) == 0))) {
            return failf("T10P181Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P181QR + (q) * 8), 8) == 0))) {
            return failf("T10P181Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P181QT + (q) * 4), 4) == 0))) {
            return failf("T10P181Q ttab");
        }
        for (long _i1158 = 0; _i1158 < _T10P181QC_N; _i1158++) {
            b = _T10P181QC[_i1158][0]; v = _T10P181QC[_i1158][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182926: T10R160: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 + q=R160Q own-copy (P162M tails 102nd) b26,27,76-79 */
    if ((n) <= (73460)) {
        off = (((n) - (73205)));
        if ((paylen) != (84)) {
            return failf("T10R160 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R160 b45");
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
        if (!((memcmp(_s0, (_hg__T10R160M + (m) * 7), 7) == 0))) {
            return failf("T10R160 mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R160Q + (q) * 6), 6) == 0))) {
            return failf("T10R160 qtab");
        }
        for (long _i1159 = 0; _i1159 < _T10R160C_N; _i1159++) {
            b = _T10R160C[_i1159][0]; v = _T10R160C[_i1159][1];
            if (((pay[b])) != (v)) {
                return failf("T10R160 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R160 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182946: T10R161: 16x16 84B-pay, 8B m-tab b44,45,50,51,72-75 + q=R161Q own-copy (P163M 103rd) b34,42,43,76-79 */
    if ((n) <= (73808)) {
        off = (((n) - (73553)));
        if ((paylen) != (84)) {
            return failf("T10R161 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((62) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R161 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R161M + (m) * 8), 8) == 0))) {
            return failf("T10R161 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R161Q + (q) * 7), 7) == 0))) {
            return failf("T10R161 qtab");
        }
        for (long _i1160 = 0; _i1160 < _T10R161C_N; _i1160++) {
            b = _T10R161C[_i1160][0]; v = _T10R161C[_i1160][1];
            if (((pay[b])) != (v)) {
                return failf("T10R161 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R161 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182966: T10R162: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=R162Q own-copy (P164M 104th) b13,14,15,16,17,72-75 */
    if ((n) <= (74156)) {
        off = (((n) - (73901)));
        if ((paylen) != (84)) {
            return failf("T10R162 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((65) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R162 b45");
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
        if (!((memcmp(_s0, (_hg__T10R162M + (m) * 7), 7) == 0))) {
            return failf("T10R162 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R162Q + (q) * 9), 9) == 0))) {
            return failf("T10R162 qtab");
        }
        for (long _i1161 = 0; _i1161 < _T10R162C_N; _i1161++) {
            b = _T10R162C[_i1161][0]; v = _T10R162C[_i1161][1];
            if (((pay[b])) != (v)) {
                return failf("T10R162 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R162 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182986: T10R163: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=R163Q own-copy (P165M 105th) b32,33,34,72-75 */
    if ((n) <= (74504)) {
        off = (((n) - (74249)));
        if ((paylen) != (84)) {
            return failf("T10R163 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((68) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R163 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R163M + (m) * 6), 6) == 0))) {
            return failf("T10R163 mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R163Q + (q) * 7), 7) == 0))) {
            return failf("T10R163 qtab");
        }
        for (long _i1162 = 0; _i1162 < _T10R163C_N; _i1162++) {
            b = _T10R163C[_i1162][0]; v = _T10R163C[_i1162][1];
            if (((pay[b])) != (v)) {
                return failf("T10R163 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R163 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183006: T10R164: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R164Q own-copy (P166M 106th) b48,49,50,51,72-75 */
    if ((n) <= (74852)) {
        off = (((n) - (74597)));
        if ((paylen) != (84)) {
            return failf("T10R164 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((70) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R164 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R164M + (m) * 6), 6) == 0))) {
            return failf("T10R164 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R164Q + (q) * 8), 8) == 0))) {
            return failf("T10R164 qtab");
        }
        for (long _i1163 = 0; _i1163 < _T10R164C_N; _i1163++) {
            b = _T10R164C[_i1163][0]; v = _T10R164C[_i1163][1];
            if (((pay[b])) != (v)) {
                return failf("T10R164 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R164 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183026: T10R165: 16x16 84B-pay, 7B m-tab b19,26,27,76-79 + q=R165Q own-copy (P167M 107th) b20,21,22,23,72-75 */
    if ((n) <= (75200)) {
        off = (((n) - (74945)));
        if ((paylen) != (84)) {
            return failf("T10R165 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((73) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R165 b45");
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
        if (!((memcmp(_s0, (_hg__T10R165M + (m) * 7), 7) == 0))) {
            return failf("T10R165 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R165Q + (q) * 8), 8) == 0))) {
            return failf("T10R165 qtab");
        }
        for (long _i1164 = 0; _i1164 < _T10R165C_N; _i1164++) {
            b = _T10R165C[_i1164][0]; v = _T10R165C[_i1164][1];
            if (((pay[b])) != (v)) {
                return failf("T10R165 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R165 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183046: T10R166: 16x16 84B-pay, 6B m-tab b42,43,76-79 + q=R166Q own-copy (P168M 108th tail) b36,37,38,72-75 */
    if ((n) <= (75548)) {
        off = (((n) - (75293)));
        if ((paylen) != (84)) {
            return failf("T10R166 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((76) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R166 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R166M + (m) * 6), 6) == 0))) {
            return failf("T10R166 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R166Q + (q) * 7), 7) == 0))) {
            return failf("T10R166 qtab");
        }
        for (long _i1165 = 0; _i1165 < _T10R166C_N; _i1165++) {
            b = _T10R166C[_i1165][0]; v = _T10R166C[_i1165][1];
            if (((pay[b])) != (v)) {
                return failf("T10R166 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R166 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183066: T10R167: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R167Q own-copy (P169M 109th) b6,7,9,72-75 */
    if ((n) <= (75896)) {
        off = (((n) - (75641)));
        if ((paylen) != (84)) {
            return failf("T10R167 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R167 b45");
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
        if (!((memcmp(_s0, (_hg__T10R167M + (m) * 7), 7) == 0))) {
            return failf("T10R167 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R167Q + (q) * 7), 7) == 0))) {
            return failf("T10R167 qtab");
        }
        for (long _i1166 = 0; _i1166 < _T10R167C_N; _i1166++) {
            b = _T10R167C[_i1166][0]; v = _T10R167C[_i1166][1];
            if (((pay[b])) != (v)) {
                return failf("T10R167 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R167 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183086: T10R168: 16x16 84B-pay, 7B m-tab b32,33,34,72,73,74,75 + q=R168Q own-copy b26,27,76,77,78,79 */
    if ((n) <= (76244)) {
        off = (((n) - (75989)));
        if ((paylen) != (84)) {
            return failf("T10R168 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((81) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R168 b45");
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
        if (!((memcmp(_s0, (_hg__T10R168M + (m) * 7), 7) == 0))) {
            return failf("T10R168 mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R168Q + (q) * 6), 6) == 0))) {
            return failf("T10R168 qtab");
        }
        for (long _i1167 = 0; _i1167 < _T10R168C_N; _i1167++) {
            b = _T10R168C[_i1167][0]; v = _T10R168C[_i1167][1];
            if (((pay[b])) != (v)) {
                return failf("T10R168 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R168 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183106: T10R169: 16x16 84B-pay, 7B m-tab b44,50,51,72,73,74,75 + q=R169Q own-copy b23,34,35,42,43,76,77,78,79 */
    if ((n) <= (76592)) {
        off = (((n) - (76337)));
        if ((paylen) != (84)) {
            return failf("T10R169 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((84) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R169 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R169M + (m) * 7), 7) == 0))) {
            return failf("T10R169 mtab");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R169Q + (q) * 9), 9) == 0))) {
            return failf("T10R169 qtab");
        }
        for (long _i1168 = 0; _i1168 < _T10R169C_N; _i1168++) {
            b = _T10R169C[_i1168][0]; v = _T10R169C[_i1168][1];
            if (((pay[b])) != (v)) {
                return failf("T10R169 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R169 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183126: T10R170: 16x16 84B-pay, 6B m-tab b20,21,76,77,78,79 + q=R170Q own-copy b13,14,15,16,72,73,74,75 */
    if ((n) <= (76940)) {
        off = (((n) - (76685)));
        if ((paylen) != (84)) {
            return failf("T10R170 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((87) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R170 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R170M + (m) * 6), 6) == 0))) {
            return failf("T10R170 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R170Q + (q) * 8), 8) == 0))) {
            return failf("T10R170 qtab");
        }
        for (long _i1169 = 0; _i1169 < _T10R170C_N; _i1169++) {
            b = _T10R170C[_i1169][0]; v = _T10R170C[_i1169][1];
            if (((pay[b])) != (v)) {
                return failf("T10R170 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R170 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183146: T10R171: 16x16 84B-pay, 7B m-tab b37,38,39,76,77,78,79 + q=R171Q own-copy b21,22,23,31,72,73,74,75 */
    if ((n) <= (77288)) {
        off = (((n) - (77033)));
        if ((paylen) != (84)) {
            return failf("T10R171 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((89) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R171 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R171M + (m) * 7), 7) == 0))) {
            return failf("T10R171 mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R171Q + (q) * 8), 8) == 0))) {
            return failf("T10R171 qtab");
        }
        for (long _i1170 = 0; _i1170 < _T10R171C_N; _i1170++) {
            b = _T10R171C[_i1170][0]; v = _T10R171C[_i1170][1];
            if (((pay[b])) != (v)) {
                return failf("T10R171 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R171 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183166: T10R172: 16x16 84B-pay, 8B m-tab b6,7,8,9,76,77,78,79 + q=R172Q own-copy b48,49,50,51,72,73,74,75 */
    if ((n) <= (77636)) {
        off = (((n) - (77381)));
        if ((paylen) != (84)) {
            return failf("T10R172 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((92) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R172 b45");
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
        if (!((memcmp(_s0, (_hg__T10R172M + (m) * 8), 8) == 0))) {
            return failf("T10R172 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R172Q + (q) * 8), 8) == 0))) {
            return failf("T10R172 qtab");
        }
        for (long _i1171 = 0; _i1171 < _T10R172C_N; _i1171++) {
            b = _T10R172C[_i1171][0]; v = _T10R172C[_i1171][1];
            if (((pay[b])) != (v)) {
                return failf("T10R172 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R172 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183186: T10R173: 16x16 84B-pay, 9B m-tab b0,11,19,26,27,76,77,78,79 + q=R173Q own-copy b20,21,22,72,73,74,75 */
    if ((n) <= (77984)) {
        off = (((n) - (77729)));
        if ((paylen) != (84)) {
            return failf("T10R173 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((95) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R173 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R173M + (m) * 9), 9) == 0))) {
            return failf("T10R173 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R173Q + (q) * 7), 7) == 0))) {
            return failf("T10R173 qtab");
        }
        for (long _i1172 = 0; _i1172 < _T10R173C_N; _i1172++) {
            b = _T10R173C[_i1172][0]; v = _T10R173C[_i1172][1];
            if (((pay[b])) != (v)) {
                return failf("T10R173 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R173 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183206: T10R174: 16x16 84B-pay, 6B m-tab b42,43,76,77,78,79 + q=R174Q own-copy b36,37,72,73,74,75 */
    if ((n) <= (78332)) {
        off = (((n) - (78077)));
        if ((paylen) != (84)) {
            return failf("T10R174 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R174 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R174M + (m) * 6), 6) == 0))) {
            return failf("T10R174 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R174Q + (q) * 6), 6) == 0))) {
            return failf("T10R174 qtab");
        }
        for (long _i1173 = 0; _i1173 < _T10R174C_N; _i1173++) {
            b = _T10R174C[_i1173][0]; v = _T10R174C[_i1173][1];
            if (((pay[b])) != (v)) {
                return failf("T10R174 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R174 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183226: T10R175: 16x16 84B-pay, 8B m-tab b13,14,15,16,76,77,78,79 + q=R175Q own-copy b6,7,8,9,72,73,74,75 */
    if ((n) <= (78680)) {
        off = (((n) - (78425)));
        if ((paylen) != (84)) {
            return failf("T10R175 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((100) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R175 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R175M + (m) * 8), 8) == 0))) {
            return failf("T10R175 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R175Q + (q) * 8), 8) == 0))) {
            return failf("T10R175 qtab");
        }
        for (long _i1174 = 0; _i1174 < _T10R175C_N; _i1174++) {
            b = _T10R175C[_i1174][0]; v = _T10R175C[_i1174][1];
            if (((pay[b])) != (v)) {
                return failf("T10R175 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R175 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183246: T10R176: 16x16 84B-pay, 8B m-tab b32,33,34,35,72,73,74,75 + q=R176Q own-copy b24,25,26,76,77,78,79 */
    if ((n) <= (79028)) {
        off = (((n) - (78773)));
        if ((paylen) != (84)) {
            return failf("T10R176 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((103) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R176 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R176M + (m) * 8), 8) == 0))) {
            return failf("T10R176 mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R176Q + (q) * 7), 7) == 0))) {
            return failf("T10R176 qtab");
        }
        for (long _i1175 = 0; _i1175 < _T10R176C_N; _i1175++) {
            b = _T10R176C[_i1175][0]; v = _T10R176C[_i1175][1];
            if (((pay[b])) != (v)) {
                return failf("T10R176 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R176 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183266: T10R177: 16x16 84B-pay, 8B m-tab b48,49,50,51,72,73,74,75 + q=R177Q own-copy b23,34,35,42,43,76,77,78,79 */
    if ((n) <= (79376)) {
        off = (((n) - (79121)));
        if ((paylen) != (84)) {
            return failf("T10R177 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((106) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R177 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R177M + (m) * 8), 8) == 0))) {
            return failf("T10R177 mtab");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R177Q + (q) * 9), 9) == 0))) {
            return failf("T10R177 qtab");
        }
        for (long _i1176 = 0; _i1176 < _T10R177C_N; _i1176++) {
            b = _T10R177C[_i1176][0]; v = _T10R177C[_i1176][1];
            if (((pay[b])) != (v)) {
                return failf("T10R177 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R177 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183286: T10R178: 16x16 84B-pay, 7B m-tab b20,21,22,72,73,74,75 + q=R178Q own-copy b13,76,77,78,79 */
    if ((n) <= (79724)) {
        off = (((n) - (79469)));
        if ((paylen) != (84)) {
            return failf("T10R178 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((108) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R178 b45");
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
        if (!((memcmp(_s0, (_hg__T10R178M + (m) * 7), 7) == 0))) {
            return failf("T10R178 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R178Q + (q) * 5), 5) == 0))) {
            return failf("T10R178 qtab");
        }
        for (long _i1177 = 0; _i1177 < _T10R178C_N; _i1177++) {
            b = _T10R178C[_i1177][0]; v = _T10R178C[_i1177][1];
            if (((pay[b])) != (v)) {
                return failf("T10R178 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R178 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183305: T10R179: 16x16 84B-pay, 6B m-tab b37,38,76,77,78,79 + q=R179Q own-copy b21,22,23,31,72,73,74,75 */
    if ((n) <= (80072)) {
        off = (((n) - (79817)));
        if ((paylen) != (84)) {
            return failf("T10R179 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((111) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R179 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R179M + (m) * 6), 6) == 0))) {
            return failf("T10R179 mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R179Q + (q) * 8), 8) == 0))) {
            return failf("T10R179 qtab");
        }
        for (long _i1178 = 0; _i1178 < _T10R179C_N; _i1178++) {
            b = _T10R179C[_i1178][0]; v = _T10R179C[_i1178][1];
            if (((pay[b])) != (v)) {
                return failf("T10R179 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R179 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183325: T10P1820 singleton 84B (PB0, sig ce020000 NEW) */
    if ((n) == (80073)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P182S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1820 const");
        }
        printf("CLOSED T10P1820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183330: T10P1821 singleton 84B (fat PB1, sig 274f0400 == P181 SING) */
    if ((n) == (80074)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P182S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1821 const");
        }
        printf("CLOSED T10P1821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183335: T10P182A: 16x84B 100B-PBA (sig 274f4c00 NEW), m-tab b34,35,42,43,76-79 (raw lencode) */
    if ((80075) <= (n) && (n) <= (80090)) {
        off = (((n) - (80075)));
        if ((paylen) != (84)) {
            return failf("T10P182A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P182AM + (off) * 8), 8) == 0))) {
            return failf("T10P182A mtab");
        }
        for (long _i1179 = 0; _i1179 < _T10P182AC_N; _i1179++) {
            b = _T10P182AC[_i1179][0]; v = _T10P182AC[_i1179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183350: T10P1822 singleton 84B (SING-echoes-PB1 sig only, 274f0400) */
    if ((n) == (80091)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P182S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1822 const");
        }
        printf("CLOSED T10P1822 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183355: T10P182B: 9x84B PBB (sig bf5b0200 OWN-SIG), 12B m-tab b34,35,41-46,80-83 (raw lencode) */
    if ((80092) <= (n) && (n) <= (80100)) {
        off = (((n) - (80092)));
        if ((paylen) != (84)) {
            return failf("T10P182B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182B lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P182BM + (off) * 12), 12) == 0))) {
            return failf("T10P182B mtab");
        }
        for (long _i1180 = 0; _i1180 < _T10P182BC_N; _i1180++) {
            b = _T10P182BC[_i1180][0]; v = _T10P182BC[_i1180][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183371: T10P182Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b48-51,76-79 + rb8 b34,35,41-46/tails b80-83, b5 step @80128 (raw lencode) */
    if ((80101) <= (n) && (n) <= (80164)) {
        off = (((n) - (80101)));
        if ((paylen) != (84)) {
            return failf("T10P182Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P182M + (m) * 8), 8) == 0))) {
            return failf("T10P182Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P182QR + (q) * 8), 8) == 0))) {
            return failf("T10P182Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P182QT + (q) * 4), 4) == 0))) {
            return failf("T10P182Q ttab");
        }
        for (long _i1181 = 0; _i1181 < _T10P182QC_N; _i1181++) {
            b = _T10P182QC[_i1181][0]; v = _T10P182QC[_i1181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183394: T10R180: 16x16 84B-pay, 8B m-tab b6,7,8,9,76,77,78,79 + q=R180Q own-copy b48,49,50,51,72,73,74,75 */
    if ((n) <= (80420)) {
        off = (((n) - (80165)));
        if ((paylen) != (84)) {
            return failf("T10R180 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((114) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R180 b45");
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
        if (!((memcmp(_s0, (_hg__T10R180M + (m) * 8), 8) == 0))) {
            return failf("T10R180 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R180Q + (q) * 8), 8) == 0))) {
            return failf("T10R180 qtab");
        }
        for (long _i1182 = 0; _i1182 < _T10R180C_N; _i1182++) {
            b = _T10R180C[_i1182][0]; v = _T10R180C[_i1182][1];
            if (((pay[b])) != (v)) {
                return failf("T10R180 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R180 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183414: T10P1830 singleton 84B (PB0, sig ce020000 REPEAT of P182 PB0) */
    if ((n) == (80421)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P183S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1830 const");
        }
        printf("CLOSED T10P1830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183419: T10P1831 singleton 84B (fat PB1, sig ada10500 NEW) */
    if ((n) == (80422)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P183S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1831 const");
        }
        printf("CLOSED T10P1831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183424: T10P183A: 16x84B 100B-PBA (sig a81a5a00 NEW), m-tab b9,10,11,76-79 (raw lencode) */
    if ((80423) <= (n) && (n) <= (80438)) {
        off = (((n) - (80423)));
        if ((paylen) != (84)) {
            return failf("T10P183A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P183AM + (off) * 7), 7) == 0))) {
            return failf("T10P183A mtab");
        }
        for (long _i1183 = 0; _i1183 < _T10P183AC_N; _i1183++) {
            b = _T10P183AC[_i1183][0]; v = _T10P183AC[_i1183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183439: T10P1832 singleton 84B (SING, sig aba10500 NEW shares b1..3 with PB1) */
    if ((n) == (80439)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P183S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1832 const");
        }
        printf("CLOSED T10P1832 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183444: T10P183B: 9x84B PBB (sig d5d00200 OWN-SIG), 11B m-tab b13-19,80-83 (raw lencode) */
    if ((80440) <= (n) && (n) <= (80448)) {
        off = (((n) - (80440)));
        if ((paylen) != (84)) {
            return failf("T10P183B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P183BM + (off) * 11), 11) == 0))) {
            return failf("T10P183B mtab");
        }
        for (long _i1184 = 0; _i1184 < _T10P183BC_N; _i1184++) {
            b = _T10P183BC[_i1184][0]; v = _T10P183BC[_i1184][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183460: T10P183Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83, b5 step @80512 last cell (raw lencode) */
    if ((80449) <= (n) && (n) <= (80512)) {
        off = (((n) - (80449)));
        if ((paylen) != (84)) {
            return failf("T10P183Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P183M + (m) * 7), 7) == 0))) {
            return failf("T10P183Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P183QR + (q) * 7), 7) == 0))) {
            return failf("T10P183Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P183QT + (q) * 4), 4) == 0))) {
            return failf("T10P183Q ttab");
        }
        for (long _i1185 = 0; _i1185 < _T10P183QC_N; _i1185++) {
            b = _T10P183QC[_i1185][0]; v = _T10P183QC[_i1185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183483: T10R181: 16x16 84B-pay, 8B m-tab b11,b19,b26,b27,b76,b77,b78,b79 + q=R181Q own-copy b20,b21,b22,b72,b73,b74,b75 */
    if ((n) <= (80768)) {
        off = (((n) - (80513)));
        if ((paylen) != (84)) {
            return failf("T10R181 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((117) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R181 b45");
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
        if (!((memcmp(_s0, (_hg__T10R181M + (m) * 8), 8) == 0))) {
            return failf("T10R181 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R181Q + (q) * 7), 7) == 0))) {
            return failf("T10R181 qtab");
        }
        for (long _i1186 = 0; _i1186 < _T10R181C_N; _i1186++) {
            b = _T10R181C[_i1186][0]; v = _T10R181C[_i1186][1];
            if (((pay[b])) != (v)) {
                return failf("T10R181 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R181 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183503: T10P1840 singleton 84B (PB0, sig d0020000 NEW) */
    if ((n) == (80769)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P184S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1840 const");
        }
        printf("CLOSED T10P1840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183508: T10P1841 singleton 84B (fat PB1, sig 9f340400 NEW) */
    if ((n) == (80770)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P184S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1841 const");
        }
        printf("CLOSED T10P1841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183513: T10P184A: 16x84B 100B-PBA (sig 9f345800 NEW), m-tab b32-35,76-79 (raw lencode) */
    if ((80771) <= (n) && (n) <= (80786)) {
        off = (((n) - (80771)));
        if ((paylen) != (84)) {
            return failf("T10P184A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P184AM + (off) * 8), 8) == 0))) {
            return failf("T10P184A mtab");
        }
        for (long _i1187 = 0; _i1187 < _T10P184AC_N; _i1187++) {
            b = _T10P184AC[_i1187][0]; v = _T10P184AC[_i1187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183528: T10P1842 singleton 84B (SING-echoes-PB1 sig only, 9f340400) */
    if ((n) == (80787)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P184S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1842 const");
        }
        printf("CLOSED T10P1842 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183533: T10P184B: 9x84B MID9 (per-N sigs, no SING/PBB split), 11B m-tab b0,1,30,31,36-38,80-83 (raw lencode) */
    if ((80788) <= (n) && (n) <= (80796)) {
        off = (((n) - (80788)));
        if ((paylen) != (84)) {
            return failf("T10P184B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P184BM + (off) * 11), 11) == 0))) {
            return failf("T10P184B mtab");
        }
        for (long _i1188 = 0; _i1188 < _T10P184BC_N; _i1188++) {
            b = _T10P184BC[_i1188][0]; v = _T10P184BC[_i1188][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183549: T10P184Q: 4x16 84B-pay single-sig quad all-4-distinct R, m-tab b36,37,76-79 + rb7 b22,23,30-34/tails b80-83 (raw lencode) */
    if ((80797) <= (n) && (n) <= (80860)) {
        off = (((n) - (80797)));
        if ((paylen) != (84)) {
            return failf("T10P184Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P184M + (m) * 6), 6) == 0))) {
            return failf("T10P184Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P184QR + (q) * 7), 7) == 0))) {
            return failf("T10P184Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P184QT + (q) * 4), 4) == 0))) {
            return failf("T10P184Q ttab");
        }
        for (long _i1189 = 0; _i1189 < _T10P184QC_N; _i1189++) {
            b = _T10P184QC[_i1189][0]; v = _T10P184QC[_i1189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183572: T10R182: 16x16 84B-pay, 8B m-tab b23,b35,b42,b43,b76,b77,b78,b79 + q=R182Q own-copy b36,b37,b72,b73,b74,b75 */
    if ((n) <= (81116)) {
        off = (((n) - (80861)));
        if ((paylen) != (84)) {
            return failf("T10R182 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((119) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R182 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R182M + (m) * 8), 8) == 0))) {
            return failf("T10R182 mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R182Q + (q) * 6), 6) == 0))) {
            return failf("T10R182 qtab");
        }
        for (long _i1190 = 0; _i1190 < _T10R182C_N; _i1190++) {
            b = _T10R182C[_i1190][0]; v = _T10R182C[_i1190][1];
            if (((pay[b])) != (v)) {
                return failf("T10R182 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R182 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183592: T10P1850 singleton 84B (PB0, sig d0020000 REPEAT of P184 PB0) */
    if ((n) == (81117)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P185S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1850 const");
        }
        printf("CLOSED T10P1850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183597: T10P1851 singleton 84B (fat PB1, sig 9b540200 NEW) */
    if ((n) == (81118)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P185S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1851 const");
        }
        printf("CLOSED T10P1851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183602: T10P185A: 16x84B 100B-PBA (sig 9f342c00 == P184 QUAD sig), m-tab b48-50,76-79 (raw lencode) */
    if ((81119) <= (n) && (n) <= (81134)) {
        off = (((n) - (81119)));
        if ((paylen) != (84)) {
            return failf("T10P185A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P185AM + (off) * 7), 7) == 0))) {
            return failf("T10P185A mtab");
        }
        for (long _i1191 = 0; _i1191 < _T10P185AC_N; _i1191++) {
            b = _T10P185AC[_i1191][0]; v = _T10P185AC[_i1191][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183617: T10P1852 singleton 84B (SING, sig 9f340400 == P184 PB1 sig cross-tier echo) */
    if ((n) == (81135)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P185S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1852 const");
        }
        printf("CLOSED T10P1852 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183622: T10P185B: 9x84B PBB (sig 9b540300 NEW shares b0,b1,b3 w/ PB1), 12B m-tab b35,45-51,80-83 (raw lencode) */
    if ((81136) <= (n) && (n) <= (81144)) {
        off = (((n) - (81136)));
        if ((paylen) != (84)) {
            return failf("T10P185B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185B lencode");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P185BM + (off) * 12), 12) == 0))) {
            return failf("T10P185B mtab");
        }
        for (long _i1192 = 0; _i1192 < _T10P185BC_N; _i1192++) {
            b = _T10P185BC[_i1192][0]; v = _T10P185BC[_i1192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183638: T10P185Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b6-8,76-79 + rb8 b35,45-51/tails b80-83, b5 step @81152 (raw lencode) */
    if ((81145) <= (n) && (n) <= (81208)) {
        off = (((n) - (81145)));
        if ((paylen) != (84)) {
            return failf("T10P185Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P185M + (m) * 7), 7) == 0))) {
            return failf("T10P185Q mtab");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P185QR + (q) * 8), 8) == 0))) {
            return failf("T10P185Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P185QT + (q) * 4), 4) == 0))) {
            return failf("T10P185Q ttab");
        }
        for (long _i1193 = 0; _i1193 < _T10P185QC_N; _i1193++) {
            b = _T10P185QC[_i1193][0]; v = _T10P185QC[_i1193][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183661: T10R183: 16x16 84B-pay, 7B m-tab b13,b14,b15,b76,b77,b78,b79 + q=R183Q own-copy b6,b7,b8,b72,b73,b74,b75 */
    if ((n) <= (81464)) {
        off = (((n) - (81209)));
        if ((paylen) != (84)) {
            return failf("T10R183 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R183 b45");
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
        if (!((memcmp(_s0, (_hg__T10R183M + (m) * 7), 7) == 0))) {
            return failf("T10R183 mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R183Q + (q) * 7), 7) == 0))) {
            return failf("T10R183 qtab");
        }
        for (long _i1194 = 0; _i1194 < _T10R183C_N; _i1194++) {
            b = _T10R183C[_i1194][0]; v = _T10R183C[_i1194][1];
            if (((pay[b])) != (v)) {
                return failf("T10R183 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R183 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183681: T10P1860 singleton 84B (PB0, sig f6020000 NEW) */
    if ((n) == (81465)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P186S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1860 const");
        }
        printf("CLOSED T10P1860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183686: T10P1861 singleton 84B (fat PB1, sig 04f60200 NEW) */
    if ((n) == (81466)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P186S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1861 const");
        }
        printf("CLOSED T10P1861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183691: T10P186A: 16x84B 100B-PBA (sig 4d602f00 NEW), m-tab b20-22,76-79 (raw lencode) */
    if ((81467) <= (n) && (n) <= (81482)) {
        off = (((n) - (81467)));
        if ((paylen) != (84)) {
            return failf("T10P186A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P186AM + (off) * 7), 7) == 0))) {
            return failf("T10P186A mtab");
        }
        for (long _i1195 = 0; _i1195 < _T10P186AC_N; _i1195++) {
            b = _T10P186AC[_i1195][0]; v = _T10P186AC[_i1195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183706: T10P1862 singleton 84B (SING, sig 7d940500 NEW) */
    if ((n) == (81483)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P186S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1862 const");
        }
        printf("CLOSED T10P1862 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183711: T10P186B: 9x84B PBB (sig 04f60200 == PB1 sig, PBB-echoes-PB1), 11B m-tab b20-26,80-83 (raw lencode) */
    if ((81484) <= (n) && (n) <= (81492)) {
        off = (((n) - (81484)));
        if ((paylen) != (84)) {
            return failf("T10P186B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P186BM + (off) * 11), 11) == 0))) {
            return failf("T10P186B mtab");
        }
        for (long _i1196 = 0; _i1196 < _T10P186BC_N; _i1196++) {
            b = _T10P186BC[_i1196][0]; v = _T10P186BC[_i1196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183727: T10P186Q: 4x16 84B-pay multi-sig quad rows1==2==3 triple, m-tab b20,21,26,27,76-79 + sigrb7 b0,1,2,11,19,24,25/tails b80-83, b5 step @81536 (raw lencode) */
    if ((81493) <= (n) && (n) <= (81556)) {
        off = (((n) - (81493)));
        if ((paylen) != (84)) {
            return failf("T10P186Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P186M + (m) * 8), 8) == 0))) {
            return failf("T10P186Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P186QR + (q) * 7), 7) == 0))) {
            return failf("T10P186Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P186QT + (q) * 4), 4) == 0))) {
            return failf("T10P186Q ttab");
        }
        for (long _i1197 = 0; _i1197 < _T10P186QC_N; _i1197++) {
            b = _T10P186QC[_i1197][0]; v = _T10P186QC[_i1197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183750: T10R184: 16x16 84B-pay, 7B m-tab b32,b33,b34,b76,b77,b78,b79 + q=R184Q own-copy b24,b25,b26,b72,b73,b74,b75 */
    if ((n) <= (81812)) {
        off = (((n) - (81557)));
        if ((paylen) != (84)) {
            return failf("T10R184 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R184 b45");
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
        if (!((memcmp(_s0, (_hg__T10R184M + (m) * 7), 7) == 0))) {
            return failf("T10R184 mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R184Q + (q) * 7), 7) == 0))) {
            return failf("T10R184 qtab");
        }
        for (long _i1198 = 0; _i1198 < _T10R184C_N; _i1198++) {
            b = _T10R184C[_i1198][0]; v = _T10R184C[_i1198][1];
            if (((pay[b])) != (v)) {
                return failf("T10R184 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R184 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183770: T10P1870 singleton 84B (PB0, sig f6020000 REPEAT of P186 PB0) */
    if ((n) == (81813)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P187S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1870 const");
        }
        printf("CLOSED T10P1870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183775: T10P1871 singleton 84B (fat PB1, sig 3b070500 NEW) */
    if ((n) == (81814)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P187S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1871 const");
        }
        printf("CLOSED T10P1871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183780: T10P187A: 16x84B 100B-PBA (sig 3b075d00 NEW), m-tab b36-38,76-79 (raw lencode) */
    if ((81815) <= (n) && (n) <= (81830)) {
        off = (((n) - (81815)));
        if ((paylen) != (84)) {
            return failf("T10P187A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P187AM + (off) * 7), 7) == 0))) {
            return failf("T10P187A mtab");
        }
        for (long _i1199 = 0; _i1199 < _T10P187AC_N; _i1199++) {
            b = _T10P187AC[_i1199][0]; v = _T10P187AC[_i1199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183795: T10P1872 singleton 84B (SING-echoes-PB1 sig only, 3b070500) */
    if ((n) == (81831)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P187S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1872 const");
        }
        printf("CLOSED T10P1872 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183800: T10P187B: 9x84B MID9 (8x 3bee0200 + PB1-echo @81834), 27B m-tab b1,2,11,19-27,32-35,37-43,80-83 (raw lencode) */
    if ((81832) <= (n) && (n) <= (81840)) {
        off = (((n) - (81832)));
        if ((paylen) != (84)) {
            return failf("T10P187B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187B lencode");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        _s0[7] = (uint8_t)((pay[23]));
        _s0[8] = (uint8_t)((pay[24]));
        _s0[9] = (uint8_t)((pay[25]));
        _s0[10] = (uint8_t)((pay[26]));
        _s0[11] = (uint8_t)((pay[27]));
        _s0[12] = (uint8_t)((pay[32]));
        _s0[13] = (uint8_t)((pay[33]));
        _s0[14] = (uint8_t)((pay[34]));
        _s0[15] = (uint8_t)((pay[35]));
        _s0[16] = (uint8_t)((pay[37]));
        _s0[17] = (uint8_t)((pay[38]));
        _s0[18] = (uint8_t)((pay[39]));
        _s0[19] = (uint8_t)((pay[40]));
        _s0[20] = (uint8_t)((pay[41]));
        _s0[21] = (uint8_t)((pay[42]));
        _s0[22] = (uint8_t)((pay[43]));
        _s0[23] = (uint8_t)((pay[80]));
        _s0[24] = (uint8_t)((pay[81]));
        _s0[25] = (uint8_t)((pay[82]));
        _s0[26] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P187BM + (off) * 27), 27) == 0))) {
            return failf("T10P187B mtab");
        }
        for (long _i1200 = 0; _i1200 < _T10P187BC_N; _i1200++) {
            b = _T10P187BC[_i1200][0]; v = _T10P187BC[_i1200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183819: T10P187Q: 4x16 84B-pay single-sig quad DOUBLE pairing rows0==1+rows2==3, m-tab b34,35,42,43,76-79 + rb6 b36-41/tails b80-83 (raw lencode) */
    if ((81841) <= (n) && (n) <= (81904)) {
        off = (((n) - (81841)));
        if ((paylen) != (84)) {
            return failf("T10P187Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P187M + (m) * 8), 8) == 0))) {
            return failf("T10P187Q mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P187QR + (q) * 6), 6) == 0))) {
            return failf("T10P187Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P187QT + (q) * 4), 4) == 0))) {
            return failf("T10P187Q ttab");
        }
        for (long _i1201 = 0; _i1201 < _T10P187QC_N; _i1201++) {
            b = _T10P187QC[_i1201][0]; v = _T10P187QC[_i1201][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183842: T10R185: 16x16 84B-pay, 6B m-tab b48,b49,b72,b73,b74,b75 + q=R185Q own-copy b34,b35,b42,b43,b76,b77,b78,b79 */
    if ((n) <= (82160)) {
        off = (((n) - (81905)));
        if ((paylen) != (84)) {
            return failf("T10R185 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R185 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R185M + (m) * 6), 6) == 0))) {
            return failf("T10R185 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R185Q + (q) * 8), 8) == 0))) {
            return failf("T10R185 qtab");
        }
        for (long _i1202 = 0; _i1202 < _T10R185C_N; _i1202++) {
            b = _T10R185C[_i1202][0]; v = _T10R185C[_i1202][1];
            if (((pay[b])) != (v)) {
                return failf("T10R185 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R185 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183861: T10P1880 singleton 84B (PB0, sig f6020000 REPEAT x3 P186/P187) */
    if ((n) == (82161)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P188S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1880 const");
        }
        printf("CLOSED T10P1880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183866: T10P1881 singleton 84B (fat PB1, sig 3b070500 == P187 PB1 sig) */
    if ((n) == (82162)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P188S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1881 const");
        }
        printf("CLOSED T10P1881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183871: T10P188A: 16x84B 100B-PBA (sig b7735000 NEW), m-tab b6-9,76-79, b5 step @82176 (raw lencode) */
    if ((82163) <= (n) && (n) <= (82178)) {
        off = (((n) - (82163)));
        if ((paylen) != (84)) {
            return failf("T10P188A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P188AM + (off) * 8), 8) == 0))) {
            return failf("T10P188A mtab");
        }
        for (long _i1203 = 0; _i1203 < _T10P188AC_N; _i1203++) {
            b = _T10P188AC[_i1203][0]; v = _T10P188AC[_i1203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183886: T10P1882 singleton 84B (SING, sig e83d0600 NEW) */
    if ((n) == (82179)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P188S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1882 const");
        }
        printf("CLOSED T10P1882 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183891: T10P188B: 9x84B MID9 (per-N sigs b0-var, b1-3 const 1e0300), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((82180) <= (n) && (n) <= (82188)) {
        off = (((n) - (82180)));
        if ((paylen) != (84)) {
            return failf("T10P188B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P188BM + (off) * 11), 11) == 0))) {
            return failf("T10P188B mtab");
        }
        for (long _i1204 = 0; _i1204 < _T10P188BC_N; _i1204++) {
            b = _T10P188BC[_i1204][0]; v = _T10P188BC[_i1204][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183907: T10P188Q: 4x16 84B-pay multi-sig quad rows2==3 (rows0,2,3 e9ef3100/row1 eaef3100), m-tab b13,15,76-79 + sigrb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((82189) <= (n) && (n) <= (82252)) {
        off = (((n) - (82189)));
        if ((paylen) != (84)) {
            return failf("T10P188Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P188M + (m) * 6), 6) == 0))) {
            return failf("T10P188Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        if (!((memcmp(_s0, (_hg__T10P188QR + (q) * 7), 7) == 0))) {
            return failf("T10P188Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P188QT + (q) * 4), 4) == 0))) {
            return failf("T10P188Q ttab");
        }
        for (long _i1205 = 0; _i1205 < _T10P188QC_N; _i1205++) {
            b = _T10P188QC[_i1205][0]; v = _T10P188QC[_i1205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183930: T10R186: 16x16 84B-pay, 7B m-tab b20,b21,b22,b72,b73,b74,b75 + q=R186Q own-copy b13,b15,b76,b77,b78,b79 */
    if ((n) <= (82508)) {
        off = (((n) - (82253)));
        if ((paylen) != (84)) {
            return failf("T10R186 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((130) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R186 b45");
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
        if (!((memcmp(_s0, (_hg__T10R186M + (m) * 7), 7) == 0))) {
            return failf("T10R186 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R186Q + (q) * 6), 6) == 0))) {
            return failf("T10R186 qtab");
        }
        for (long _i1206 = 0; _i1206 < _T10R186C_N; _i1206++) {
            b = _T10R186C[_i1206][0]; v = _T10R186C[_i1206][1];
            if (((pay[b])) != (v)) {
                return failf("T10R186 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R186 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183950: T10P1890 singleton 84B (PB0, sig 1e030000 NEW) */
    if ((n) == (82509)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P189S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1890 const");
        }
        printf("CLOSED T10P1890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183955: T10P1891 singleton 84B (fat PB1, sig fe1e0300 NEW) */
    if ((n) == (82510)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P189S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1891 const");
        }
        printf("CLOSED T10P1891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183960: T10P189A: 16x84B 100B-PBA (sig 99573100 NEW), m-tab b20,26,27,76-79, b5 const 84 (raw lencode) */
    if ((82511) <= (n) && (n) <= (82526)) {
        off = (((n) - (82511)));
        if ((paylen) != (84)) {
            return failf("T10P189A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P189AM + (off) * 7), 7) == 0))) {
            return failf("T10P189A mtab");
        }
        for (long _i1207 = 0; _i1207 < _T10P189AC_N; _i1207++) {
            b = _T10P189AC[_i1207][0]; v = _T10P189AC[_i1207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183975: T10P1892 singleton 84B (SING, sig 614e0700 NEW, b0,b1==QUAD) */
    if ((n) == (82527)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P189S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1892 const");
        }
        printf("CLOSED T10P1892 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183980: T10P189B: 9x84B PBB9 (sig ff1e0300 NEW), 13B m-tab b11,18,19,25-30,80-83, b5 const 84 (raw lencode) */
    if ((82528) <= (n) && (n) <= (82536)) {
        off = (((n) - (82528)));
        if ((paylen) != (84)) {
            return failf("T10P189B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P189BM + (off) * 13), 13) == 0))) {
            return failf("T10P189B mtab");
        }
        for (long _i1208 = 0; _i1208 < _T10P189BC_N; _i1208++) {
            b = _T10P189BC[_i1208][0]; v = _T10P189BC[_i1208][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183996: T10P189Q: 4x16 84B-pay single-sig quad 614e3300 rows2==3, m-tab b32-35,76-79 + sigrb7 b20,21,25,27-30/tails b80-83 (raw lencode) */
    if ((82537) <= (n) && (n) <= (82600)) {
        off = (((n) - (82537)));
        if ((paylen) != (84)) {
            return failf("T10P189Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P189M + (m) * 8), 8) == 0))) {
            return failf("T10P189Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P189QR + (q) * 7), 7) == 0))) {
            return failf("T10P189Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P189QT + (q) * 4), 4) == 0))) {
            return failf("T10P189Q ttab");
        }
        for (long _i1209 = 0; _i1209 < _T10P189QC_N; _i1209++) {
            b = _T10P189QC[_i1209][0]; v = _T10P189QC[_i1209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184019: T10R187: 16x16 84B-pay q-varying-sig, 6B m-tab b37,b38,b76,b77,b78,b79 + q=R187Q own-copy b2,b21,b22,b23,b31,b72,b73,b74,b75 */
    if ((n) <= (82856)) {
        off = (((n) - (82601)));
        if ((paylen) != (84)) {
            return failf("T10R187 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R187 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R187M + (m) * 6), 6) == 0))) {
            return failf("T10R187 mtab");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R187Q + (q) * 9), 9) == 0))) {
            return failf("T10R187 qtab");
        }
        for (long _i1210 = 0; _i1210 < _T10R187C_N; _i1210++) {
            b = _T10R187C[_i1210][0]; v = _T10R187C[_i1210][1];
            if (((pay[b])) != (v)) {
                return failf("T10R187 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R187 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184038: T10P1900 singleton 84B (PB0, sig 1e030000 REPEAT P189) */
    if ((n) == (82857)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P190S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1900 const");
        }
        printf("CLOSED T10P1900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184043: T10P1901 singleton 84B (fat PB1, sig 614e0700 == P189 SING sig) */
    if ((n) == (82858)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P190S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1901 const");
        }
        printf("CLOSED T10P1901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184048: T10P190A: 16x84B 100B-PBA (sig 614e7300 NEW), m-tab b34,35,42,43,76-79, b5 const 87 (raw lencode) */
    if ((82859) <= (n) && (n) <= (82874)) {
        off = (((n) - (82859)));
        if ((paylen) != (84)) {
            return failf("T10P190A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P190AM + (off) * 8), 8) == 0))) {
            return failf("T10P190A mtab");
        }
        for (long _i1211 = 0; _i1211 < _T10P190AC_N; _i1211++) {
            b = _T10P190AC[_i1211][0]; v = _T10P190AC[_i1211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184063: T10P1902 singleton 84B (SING, sig 614e0700 echoes PB1) */
    if ((n) == (82875)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P190S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1902 const");
        }
        printf("CLOSED T10P1902 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184068: T10P190B: 9x84B PBB9 (sig 37070300 NEW), 12B m-tab b34,35,41-46,80-83, b5 const 87 (raw lencode) */
    if ((82876) <= (n) && (n) <= (82884)) {
        off = (((n) - (82876)));
        if ((paylen) != (84)) {
            return failf("T10P190B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190B lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P190BM + (off) * 12), 12) == 0))) {
            return failf("T10P190B mtab");
        }
        for (long _i1212 = 0; _i1212 < _T10P190BC_N; _i1212++) {
            b = _T10P190BC[_i1212][0]; v = _T10P190BC[_i1212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184084: T10P190Q: 4x16 84B-pay single-sig quad 614e3300 rows0==2, m-tab b48-50,76-79 + sigrb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((82885) <= (n) && (n) <= (82948)) {
        off = (((n) - (82885)));
        if ((paylen) != (84)) {
            return failf("T10P190Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P190M + (m) * 7), 7) == 0))) {
            return failf("T10P190Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P190QR + (q) * 8), 8) == 0))) {
            return failf("T10P190Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P190QT + (q) * 4), 4) == 0))) {
            return failf("T10P190Q ttab");
        }
        for (long _i1213 = 0; _i1213 < _T10P190QC_N; _i1213++) {
            b = _T10P190QC[_i1213][0]; v = _T10P190QC[_i1213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184107: T10R188: 16x16 84B-pay, 6B m-tab b6,b7,b76,b77,b78,b79 + q=R188Q own-copy b48,b49,b50,b72,b73,b74,b75 */
    if ((n) <= (83204)) {
        off = (((n) - (82949)));
        if ((paylen) != (84)) {
            return failf("T10R188 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R188 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10R188M + (m) * 6), 6) == 0))) {
            return failf("T10R188 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R188Q + (q) * 7), 7) == 0))) {
            return failf("T10R188 qtab");
        }
        for (long _i1214 = 0; _i1214 < _T10R188C_N; _i1214++) {
            b = _T10R188C[_i1214][0]; v = _T10R188C[_i1214][1];
            if (((pay[b])) != (v)) {
                return failf("T10R188 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R188 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184127: T10P1910 singleton 84B (PB0, sig 1e030000 REPEAT x3) */
    if ((n) == (83205)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P191S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1910 const");
        }
        printf("CLOSED T10P1910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184132: T10P1911 singleton 84B (fat PB1, sig 6a410600 NEW) */
    if ((n) == (83206)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P191S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1911 const");
        }
        printf("CLOSED T10P1911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184137: T10P191A: 16x84B 100B-PBA (sig d2166400 NEW), m-tab b9-11,76-79, b5 const 8a (raw lencode) */
    if ((83207) <= (n) && (n) <= (83222)) {
        off = (((n) - (83207)));
        if ((paylen) != (84)) {
            return failf("T10P191A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P191AM + (off) * 7), 7) == 0))) {
            return failf("T10P191A mtab");
        }
        for (long _i1215 = 0; _i1215 < _T10P191AC_N; _i1215++) {
            b = _T10P191AC[_i1215][0]; v = _T10P191AC[_i1215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184152: T10P1912 singleton 84B (SING, sig 6d410600 NEW, b1..3==PB1) */
    if ((n) == (83223)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P191S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1912 const");
        }
        printf("CLOSED T10P1912 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184157: T10P191B: 9x84B PBB9 (sig b6200300 NEW), 11B m-tab b13-19,80-83, b5 const 8a (raw lencode) */
    if ((83224) <= (n) && (n) <= (83232)) {
        off = (((n) - (83224)));
        if ((paylen) != (84)) {
            return failf("T10P191B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P191BM + (off) * 11), 11) == 0))) {
            return failf("T10P191B mtab");
        }
        for (long _i1216 = 0; _i1216 < _T10P191BC_N; _i1216++) {
            b = _T10P191BC[_i1216][0]; v = _T10P191BC[_i1216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184173: T10P191Q: 4x16 84B-pay single-sig quad 6e0b3200 rows all-distinct, m-tab b20-22,76-79 + sigrb7 b13-19/tails b80-83 (raw lencode) */
    if ((83233) <= (n) && (n) <= (83296)) {
        off = (((n) - (83233)));
        if ((paylen) != (84)) {
            return failf("T10P191Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P191M + (m) * 7), 7) == 0))) {
            return failf("T10P191Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P191QR + (q) * 7), 7) == 0))) {
            return failf("T10P191Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P191QT + (q) * 4), 4) == 0))) {
            return failf("T10P191Q ttab");
        }
        for (long _i1217 = 0; _i1217 < _T10P191QC_N; _i1217++) {
            b = _T10P191QC[_i1217][0]; v = _T10P191QC[_i1217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184196: T10R189: 16x16 84B-pay, 8B m-tab b11,b19,b26,b27,b76,b77,b78,b79 + q=R189Q own-copy b20,b21,b22,b72,b73,b74,b75 */
    if ((n) <= (83552)) {
        off = (((n) - (83297)));
        if ((paylen) != (84)) {
            return failf("T10R189 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((138) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R189 b45");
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
        if (!((memcmp(_s0, (_hg__T10R189M + (m) * 8), 8) == 0))) {
            return failf("T10R189 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R189Q + (q) * 7), 7) == 0))) {
            return failf("T10R189 qtab");
        }
        for (long _i1218 = 0; _i1218 < _T10R189C_N; _i1218++) {
            b = _T10R189C[_i1218][0]; v = _T10R189C[_i1218][1];
            if (((pay[b])) != (v)) {
                return failf("T10R189 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R189 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184216: T10P1920 singleton 84B (PB0, sig 20030000 NEW) */
    if ((n) == (83553)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1920 const");
        }
        printf("CLOSED T10P1920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184221: T10P1921 singleton 84B (fat PB1, sig 47a20700 NEW) */
    if ((n) == (83554)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1921 const");
        }
        printf("CLOSED T10P1921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184226: T10P192A: 16x84B 100B-PBA (sig 47a26700 NEW), m-tab b32-35,76-79, b5 const 8c (raw lencode) */
    if ((83555) <= (n) && (n) <= (83570)) {
        off = (((n) - (83555)));
        if ((paylen) != (84)) {
            return failf("T10P192A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P192A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P192AM + (off) * 8), 8) == 0))) {
            return failf("T10P192A mtab");
        }
        for (long _i1219 = 0; _i1219 < _T10P192AC_N; _i1219++) {
            b = _T10P192AC[_i1219][0]; v = _T10P192AC[_i1219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P192A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P192A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184241: T10P192G0 singleton 84B (sig 47a20700, PB1-link 27B-div) */
    if ((n) == (83571)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G0 const");
        }
        printf("CLOSED T10P192G0 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184246: T10P192G1 singleton 84B (sig 0f010300, unique) */
    if ((n) == (83572)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G1 const");
        }
        printf("CLOSED T10P192G1 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T184251: T10P192G2 singleton 84B (sig b7a00300, 6B-div pair/83578) */
    if ((n) == (83573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G2 const");
        }
        printf("CLOSED T10P192G2 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T184256: T10P192G3 singleton 84B (sig 9bb60300, unique) */
    if ((n) == (83574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G3 const");
        }
        printf("CLOSED T10P192G3 N=%ld off=21\n", (long)(n));
        return 0;
    }

    /* T184261: T10P192G4 singleton 84B (sig 47be0300, unique) */
    if ((n) == (83575)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G4);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G4 const");
        }
        printf("CLOSED T10P192G4 N=%ld off=22\n", (long)(n));
        return 0;
    }

    /* T184266: T10P192G5 singleton 84B (sig a7030300, 3B-div pair/83579) */
    if ((n) == (83576)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G5);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G5 const");
        }
        printf("CLOSED T10P192G5 N=%ld off=23\n", (long)(n));
        return 0;
    }

    /* T184271: T10P192G6 singleton 84B (sig 338e0300, unique) */
    if ((n) == (83577)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G6);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G6 const");
        }
        printf("CLOSED T10P192G6 N=%ld off=24\n", (long)(n));
        return 0;
    }

    /* T184276: T10P192G7 singleton 84B (sig b7a00300, 6B-div pair/83573) */
    if ((n) == (83578)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G7);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G7 const");
        }
        printf("CLOSED T10P192G7 N=%ld off=25\n", (long)(n));
        return 0;
    }

    /* T184281: T10P192G8 singleton 84B (sig a7030300, 3B-div pair/83576) */
    if ((n) == (83579)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G8);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G8 const");
        }
        printf("CLOSED T10P192G8 N=%ld off=26\n", (long)(n));
        return 0;
    }

    /* T184286: T10P192G9 singleton 84B (sig f39d0300, S-last) */
    if ((n) == (83580)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P192G9);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P192G9 const");
        }
        printf("CLOSED T10P192G9 N=%ld off=27\n", (long)(n));
        return 0;
    }

    /* T184291: T10P192Q: 4x16 84B-pay single-sig quad 47a23300 PAIRED r1==r2, m-tab b36,37,76-79 + sigrb7 b22,23,30-34/tails b80-83 (raw lencode) */
    if ((83581) <= (n) && (n) <= (83644)) {
        off = (((n) - (83581)));
        if ((paylen) != (84)) {
            return failf("T10P192Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P192Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P192M + (m) * 6), 6) == 0))) {
            return failf("T10P192Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P192QR + (q) * 7), 7) == 0))) {
            return failf("T10P192Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P192QT + (q) * 4), 4) == 0))) {
            return failf("T10P192Q ttab");
        }
        for (long _i1220 = 0; _i1220 < _T10P192QC_N; _i1220++) {
            b = _T10P192QC[_i1220][0]; v = _T10P192QC[_i1220][1];
            if (((pay[b])) != (v)) {
                return failf("T10P192Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P192Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184314: T10P192R: 256x84B T-ring TRANSPOSED (sig 47a2af03), M6 b42,43,76-79 by COL off&15 + Q6 b36,37,72-75 by ROW off>>4, b4=(0x7b+2off)&FF b5=0x8d+(off>=67)+(off>=195) */
    if ((83645) <= (n) && (n) <= (83900)) {
        off = (((n) - (83645)));
        if ((paylen) != (84)) {
            return failf("T10P192R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((141) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P192R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P192RM + (c) * 6), 6) == 0))) {
            return failf("T10P192R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P192RQ + (r) * 6), 6) == 0))) {
            return failf("T10P192R qtab");
        }
        for (long _i1221 = 0; _i1221 < _T10P192RC_N; _i1221++) {
            b = _T10P192RC[_i1221][0]; v = _T10P192RC[_i1221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P192R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P192R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184333: T10P1930 singleton 84B (PB0, sig 20030000 REPEAT P192) */
    if ((n) == (83901)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P193S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1930 const");
        }
        printf("CLOSED T10P1930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184338: T10P1931 singleton 84B (fat PB1, sig 47a20700) */
    if ((n) == (83902)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P193S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1931 const");
        }
        printf("CLOSED T10P1931 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184343: T10P193A: 16x84B 100B-PBA (sig 47a26700), m-tab b48-51,76-79, b5 const 8f (raw lencode) */
    if ((83903) <= (n) && (n) <= (83918)) {
        off = (((n) - (83903)));
        if ((paylen) != (84)) {
            return failf("T10P193A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P193A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P193AM + (off) * 8), 8) == 0))) {
            return failf("T10P193A mtab");
        }
        for (long _i1222 = 0; _i1222 < _T10P193AC_N; _i1222++) {
            b = _T10P193AC[_i1222][0]; v = _T10P193AC[_i1222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P193A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P193A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184358: T10P193B: 2x84B PBB2 (sig 47a20700 == PB1), 11B m-tab b23,46-51,80-83, b5 const 8f (raw lencode) */
    if ((83919) <= (n) && (n) <= (83920)) {
        off = (((n) - (83919)));
        if ((paylen) != (84)) {
            return failf("T10P193B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P193B lencode");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P193BM + (off) * 11), 11) == 0))) {
            return failf("T10P193B mtab");
        }
        for (long _i1223 = 0; _i1223 < _T10P193BC_N; _i1223++) {
            b = _T10P193BC[_i1223][0]; v = _T10P193BC[_i1223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P193B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P193B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184374: T10P1932 singleton 84B (SING, sig 1b330300 NEW) */
    if ((n) == (83921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P193S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1932 const");
        }
        printf("CLOSED T10P1932 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T184379: T10P1933 singleton 84B (SING, sig 47a20700 == PB1) */
    if ((n) == (83922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P193S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1933 const");
        }
        printf("CLOSED T10P1933 N=%ld off=21\n", (long)(n));
        return 0;
    }

    /* T184384: T10P193C: 6x84B PBC6 (sig 1b330300 == 83921), 12B m-tab b35,45-51,80-83, b5 const 8f (raw lencode) */
    if ((83923) <= (n) && (n) <= (83928)) {
        off = (((n) - (83923)));
        if ((paylen) != (84)) {
            return failf("T10P193C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P193C lencode");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P193CM + (off) * 12), 12) == 0))) {
            return failf("T10P193C mtab");
        }
        for (long _i1224 = 0; _i1224 < _T10P193CC_N; _i1224++) {
            b = _T10P193CC[_i1224][0]; v = _T10P193CC[_i1224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P193C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P193C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184400: T10P193Q: 4x16 84B-pay single-sig quad b1313300 rows all-distinct, m-tab b6,7,76-79 + sigrb8 b35,45-51/tails b80-83 (raw lencode) */
    if ((83929) <= (n) && (n) <= (83992)) {
        off = (((n) - (83929)));
        if ((paylen) != (84)) {
            return failf("T10P193Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P193Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P193M + (m) * 6), 6) == 0))) {
            return failf("T10P193Q mtab");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P193QR + (q) * 8), 8) == 0))) {
            return failf("T10P193Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P193QT + (q) * 4), 4) == 0))) {
            return failf("T10P193Q ttab");
        }
        for (long _i1225 = 0; _i1225 < _T10P193QC_N; _i1225++) {
            b = _T10P193QC[_i1225][0]; v = _T10P193QC[_i1225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P193Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P193Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184423: T10P193R: 256x84B T-ring TRANSPOSED (sig 101b3303), M6 b13,14,76-79 by COL off&15 + Q6 b6,7,72-75 by ROW off>>4, b4=(0x33+2off)&FF b5=0x90+(off>=103)+(off>=231) */
    if ((83993) <= (n) && (n) <= (84248)) {
        off = (((n) - (83993)));
        if ((paylen) != (84)) {
            return failf("T10P193R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((144) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P193R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P193RM + (c) * 6), 6) == 0))) {
            return failf("T10P193R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P193RQ + (r) * 6), 6) == 0))) {
            return failf("T10P193R qtab");
        }
        for (long _i1226 = 0; _i1226 < _T10P193RC_N; _i1226++) {
            b = _T10P193RC[_i1226][0]; v = _T10P193RC[_i1226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P193R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P193R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184442: T10P1940 singleton 84B (PB0, sig 48030000 NEW) */
    if ((n) == (84249)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P194S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1940 const");
        }
        printf("CLOSED T10P1940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184447: T10P1941 singleton 84B (fat PB1, sig 20900600 NEW) */
    if ((n) == (84250)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P194S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1941 const");
        }
        printf("CLOSED T10P1941 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184452: T10P194A: 16x84B 100B-PBA (sig 0a026900 NEW), m-tab b20-23,76-79, b5 const 92 (raw lencode) */
    if ((84251) <= (n) && (n) <= (84266)) {
        off = (((n) - (84251)));
        if ((paylen) != (84)) {
            return failf("T10P194A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P194A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P194AM + (off) * 8), 8) == 0))) {
            return failf("T10P194A mtab");
        }
        for (long _i1227 = 0; _i1227 < _T10P194AC_N; _i1227++) {
            b = _T10P194AC[_i1227][0]; v = _T10P194AC[_i1227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P194A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P194A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184467: T10P1942 singleton 84B (SING, sig 6fcd0700 NEW) */
    if ((n) == (84267)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P194S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1942 const");
        }
        printf("CLOSED T10P1942 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184472: T10P194B: 9x84B PBB9 (sig 10480300 NEW), 11B m-tab b20-26,80-83, b5 const 92 (raw lencode) */
    if ((84268) <= (n) && (n) <= (84276)) {
        off = (((n) - (84268)));
        if ((paylen) != (84)) {
            return failf("T10P194B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P194B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P194BM + (off) * 11), 11) == 0))) {
            return failf("T10P194B mtab");
        }
        for (long _i1228 = 0; _i1228 < _T10P194BC_N; _i1228++) {
            b = _T10P194BC[_i1228][0]; v = _T10P194BC[_i1228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P194B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P194B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184488: T10P194O: 4x16 84B-pay own-sig rows (2db13500/0f193500/6f8d3400/a59b3600), SHARED m-tab b20-22,26-28,76-79 + row-tuple r7 b0-2,18,19,24,25/tails b80-83 (raw lencode) */
    if ((84277) <= (n) && (n) <= (84340)) {
        off = (((n) - (84277)));
        if ((paylen) != (84)) {
            return failf("T10P194O paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P194O lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P194OM + (m) * 10), 10) == 0))) {
            return failf("T10P194O mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P194OR + (q) * 7), 7) == 0))) {
            return failf("T10P194O rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P194OT + (q) * 4), 4) == 0))) {
            return failf("T10P194O ttab");
        }
        for (long _i1229 = 0; _i1229 < _T10P194OC_N; _i1229++) {
            b = _T10P194OC[_i1229][0]; v = _T10P194OC[_i1229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P194O const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P194O N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184512: T10P194R: 256x84B T-ring TRANSPOSED (sig 6f8d4803), M8 b32-35,76-79 by COL off&15 + Q9 b24-28,72-75 by ROW off>>4, b4=(0xeb+2off)&FF b5=0x92+(off>=11)+(off>=139) */
    if ((84341) <= (n) && (n) <= (84596)) {
        off = (((n) - (84341)));
        if ((paylen) != (84)) {
            return failf("T10P194R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((146) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P194R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P194RM + (c) * 8), 8) == 0))) {
            return failf("T10P194R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P194RQ + (r) * 9), 9) == 0))) {
            return failf("T10P194R qtab");
        }
        for (long _i1230 = 0; _i1230 < _T10P194RC_N; _i1230++) {
            b = _T10P194RC[_i1230][0]; v = _T10P194RC[_i1230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P194R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P194R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184531: T10P1950 singleton 84B (PB0, sig 48030000 REPEAT P194) */
    if ((n) == (84597)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P195S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1950 const");
        }
        printf("CLOSED T10P1950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184536: T10P1951 singleton 84B (fat PB1, sig 79ad0500) */
    if ((n) == (84598)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P195S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1951 const");
        }
        printf("CLOSED T10P1951 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184541: T10P195A: 16x84B 100B-PBA (sig 79ad6900 NEW), m-tab b36,37,76-79, b5 CARRY @84608 (raw lencode) */
    if ((84599) <= (n) && (n) <= (84614)) {
        off = (((n) - (84599)));
        if ((paylen) != (84)) {
            return failf("T10P195A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P195A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P195AM + (off) * 6), 6) == 0))) {
            return failf("T10P195A mtab");
        }
        for (long _i1231 = 0; _i1231 < _T10P195AC_N; _i1231++) {
            b = _T10P195AC[_i1231][0]; v = _T10P195AC[_i1231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P195A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P195A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184556: T10P195B arm1: 2x84B PBB-split off0-1 (sig 79ad0500 == PB1), 12B m-tab b32,33,37-42,80-83, b5 const 95 (raw lencode) */
    if ((84615) <= (n) && (n) <= (84616)) {
        off = (((n) - (84615)));
        if ((paylen) != (84)) {
            return failf("T10P195B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P195B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P195BM + (off) * 12), 12) == 0))) {
            return failf("T10P195B mtab");
        }
        for (long _i1232 = 0; _i1232 < _T10P195BC_N; _i1232++) {
            b = _T10P195BC[_i1232][0]; v = _T10P195BC[_i1232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P195B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P195B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184572: T10P1952 singleton 84B (SING gap, sig d3dd0300 NEW) */
    if ((n) == (84617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P195S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1952 const");
        }
        printf("CLOSED T10P1952 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T184577: T10P195B arm2: 7x84B PBB-split off2-8 (sig 79ad0500 == PB1), 12B m-tab b32,33,37-42,80-83, b5 const 95 (raw lencode) */
    if ((84618) <= (n) && (n) <= (84624)) {
        off = (((n) - (84616)));
        if ((paylen) != (84)) {
            return failf("T10P195B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P195B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P195BM + (off) * 12), 12) == 0))) {
            return failf("T10P195B mtab");
        }
        for (long _i1233 = 0; _i1233 < _T10P195BC_N; _i1233++) {
            b = _T10P195BC[_i1233][0]; v = _T10P195BC[_i1233][1];
            if (((pay[b])) != (v)) {
                return failf("T10P195B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P195B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184593: T10P195Q: 4x16 84B-pay single-sig quad 79ad7900 top-paired r0==r1, m-tab b43,76-79 + b42 row-rule + b34 col-half-rule + sigrb6 b36-41/tails b80-83 (raw lencode) */
    if ((84625) <= (n) && (n) <= (84688)) {
        off = (((n) - (84625)));
        if ((paylen) != (84)) {
            return failf("T10P195Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P195Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[43]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P195M + (m) * 5), 5) == 0))) {
            return failf("T10P195Q mtab");
        }
        b42b = ((_T10P195B42[m]));
        b42e = ((((q) < (2)) ? (b42b) : ((((q) == (2)) ? (((b42b) | (1))) : (((b42b) ^ (2)))))));
        if (((pay[42])) != (b42e)) {
            return failf("T10P195Q b42rule");
        }
        if (((pay[34])) != ((((m) < (8)) ? (23) : (31)))) {
            return failf("T10P195Q b34half");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P195QR + (q) * 6), 6) == 0))) {
            return failf("T10P195Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P195QT + (q) * 4), 4) == 0))) {
            return failf("T10P195Q ttab");
        }
        for (long _i1234 = 0; _i1234 < _T10P195QC_N; _i1234++) {
            b = _T10P195QC[_i1234][0]; v = _T10P195QC[_i1234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P195Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P195Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184622: T10P195R: 256x84B T-ring TRANSPOSED+TAILS-SWAPPED (sig 79ad9906), M8 b48-51,72-75 by COL off&15 + Q7 b34,42,43,76-79 by ROW off>>4, b4=(0xa3+2off)&FF b5=0x95+(off>=47)+(off>=175) */
    if ((84689) <= (n) && (n) <= (84944)) {
        off = (((n) - (84689)));
        if ((paylen) != (84)) {
            return failf("T10P195R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((149) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P195R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P195RM + (c) * 8), 8) == 0))) {
            return failf("T10P195R mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P195RQ + (r) * 7), 7) == 0))) {
            return failf("T10P195R qtab");
        }
        for (long _i1235 = 0; _i1235 < _T10P195RC_N; _i1235++) {
            b = _T10P195RC[_i1235][0]; v = _T10P195RC[_i1235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P195R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P195R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184641: T10P1960 singleton 84B (PB0, sig 48030000 REPEAT P195) */
    if ((n) == (84945)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1960 const");
        }
        printf("CLOSED T10P1960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184646: T10P1961 singleton 84B (fat PB1, sig 79ad0500) */
    if ((n) == (84946)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1961 const");
        }
        printf("CLOSED T10P1961 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184651: T10P196A: 16x84B 100B-PBA (sig 97d75a00 NEW), m-tab b6-8,76-79, b5 const 97 (raw lencode) */
    if ((84947) <= (n) && (n) <= (84962)) {
        off = (((n) - (84947)));
        if ((paylen) != (84)) {
            return failf("T10P196A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196AM + (off) * 7), 7) == 0))) {
            return failf("T10P196A mtab");
        }
        for (long _i1236 = 0; _i1236 < _T10P196AC_N; _i1236++) {
            b = _T10P196AC[_i1236][0]; v = _T10P196AC[_i1236][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184666: T10P196B: 2x84B PBB2 (sig 34e50600 NEW), m-tab b6,7,48-51,80-83, b5 const 97 (raw lencode) */
    if ((84963) <= (n) && (n) <= (84964)) {
        off = (((n) - (84963)));
        if ((paylen) != (84)) {
            return failf("T10P196B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P196BM + (off) * 10), 10) == 0))) {
            return failf("T10P196B mtab");
        }
        for (long _i1237 = 0; _i1237 < _T10P196BC_N; _i1237++) {
            b = _T10P196BC[_i1237][0]; v = _T10P196BC[_i1237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184682: T10P1962 singleton 84B (SING, sig 9b720300 NEW) */
    if ((n) == (84965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1962 const");
        }
        printf("CLOSED T10P1962 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T184687: T10P1963 singleton 84B (SING, sig 34e50600 ==PBB2) */
    if ((n) == (84966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1963 const");
        }
        printf("CLOSED T10P1963 N=%ld off=21\n", (long)(n));
        return 0;
    }

    /* T184692: T10P1964 singleton 84B (SING, sig 9e720300 NEW) */
    if ((n) == (84967)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S4);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1964 const");
        }
        printf("CLOSED T10P1964 N=%ld off=22\n", (long)(n));
        return 0;
    }

    /* T184697: T10P1965 singleton 84B (SING, sig 9d720300 NEW) */
    if ((n) == (84968)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S5);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1965 const");
        }
        printf("CLOSED T10P1965 N=%ld off=23\n", (long)(n));
        return 0;
    }

    /* T184702: T10P1966 singleton 84B (SING, sig 9e720300) */
    if ((n) == (84969)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S6);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1966 const");
        }
        printf("CLOSED T10P1966 N=%ld off=24\n", (long)(n));
        return 0;
    }

    /* T184707: T10P196P: 2x84B PAIR (sig 9d720300), b80 tab + consts (raw lencode) */
    if ((84970) <= (n) && (n) <= (84971)) {
        off = (((n) - (84970)));
        if ((paylen) != (84)) {
            return failf("T10P196P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196P lencode");
        }
        if (((pay[80])) != ((_T10P196P80[off]))) {
            return failf("T10P196P b80");
        }
        for (long _i1238 = 0; _i1238 < _T10P196PC_N; _i1238++) {
            b = _T10P196PC[_i1238][0]; v = _T10P196PC[_i1238][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184721: T10P1967 singleton 84B (SING, sig 9e720300) */
    if ((n) == (84972)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P196S7);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1967 const");
        }
        printf("CLOSED T10P1967 N=%ld off=27\n", (long)(n));
        return 0;
    }

    /* T184726: T10P196ALT0: 16x84B alt row (sig 3e293700), shared m-tab b13-15,76-79 + own consts (raw lencode) */
    if ((84973) <= (n) && (n) <= (84988)) {
        off = (((n) - (84973)));
        if ((paylen) != (84)) {
            return failf("T10P196ALT0 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196ALT0 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196ALTM + (off) * 7), 7) == 0))) {
            return failf("T10P196ALT0 mtab");
        }
        for (long _i1239 = 0; _i1239 < _T10P196ALTC0_N; _i1239++) {
            b = _T10P196ALTC0[_i1239][0]; v = _T10P196ALTC0[_i1239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196ALT0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196ALT0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184741: T10P196ALT1: 16x84B alt row (sig 3d293700), shared m-tab b13-15,76-79 + own consts (raw lencode, B5-CARRY @84992) */
    if ((84989) <= (n) && (n) <= (85004)) {
        off = (((n) - (84989)));
        if ((paylen) != (84)) {
            return failf("T10P196ALT1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196ALT1 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196ALTM + (off) * 7), 7) == 0))) {
            return failf("T10P196ALT1 mtab");
        }
        for (long _i1240 = 0; _i1240 < _T10P196ALTC1_N; _i1240++) {
            b = _T10P196ALTC1[_i1240][0]; v = _T10P196ALTC1[_i1240][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196ALT1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196ALT1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184756: T10P196ALT2: 16x84B alt row (sig 3e293700), shared m-tab b13-15,76-79 + own consts (raw lencode) */
    if ((85005) <= (n) && (n) <= (85020)) {
        off = (((n) - (85005)));
        if ((paylen) != (84)) {
            return failf("T10P196ALT2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196ALT2 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196ALTM + (off) * 7), 7) == 0))) {
            return failf("T10P196ALT2 mtab");
        }
        for (long _i1241 = 0; _i1241 < _T10P196ALTC2_N; _i1241++) {
            b = _T10P196ALTC2[_i1241][0]; v = _T10P196ALTC2[_i1241][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196ALT2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196ALT2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184771: T10P196ALT3: 16x84B alt row (sig 3d293700), shared m-tab b13-15,76-79 + own consts (raw lencode) */
    if ((85021) <= (n) && (n) <= (85036)) {
        off = (((n) - (85021)));
        if ((paylen) != (84)) {
            return failf("T10P196ALT3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P196ALT3 lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196ALTM + (off) * 7), 7) == 0))) {
            return failf("T10P196ALT3 mtab");
        }
        for (long _i1242 = 0; _i1242 < _T10P196ALTC3_N; _i1242++) {
            b = _T10P196ALTC3[_i1242][0]; v = _T10P196ALTC3[_i1242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196ALT3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196ALT3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184786: T10P196R: 256x84B T-ring TRANSPOSED+TAILS-SWAPPED (sig ae937203), M7 b20-22,72-75 by COL off&15 + Q7 b13-15,76-79 by ROW off>>4, b4=(0x5b+2off)&FF b5=0x98+(off>=83)+(off>=211) */
    if ((85037) <= (n) && (n) <= (85292)) {
        off = (((n) - (85037)));
        if ((paylen) != (84)) {
            return failf("T10P196R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((152) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P196R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P196RM + (c) * 7), 7) == 0))) {
            return failf("T10P196R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P196RQ + (r) * 7), 7) == 0))) {
            return failf("T10P196R qtab");
        }
        for (long _i1243 = 0; _i1243 < _T10P196RC_N; _i1243++) {
            b = _T10P196RC[_i1243][0]; v = _T10P196RC[_i1243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P196R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P196R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184805: T10P1970 singleton 84B (PB0, sig 72030000 BREAKS 48030000 chain) */
    if ((n) == (85293)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P197S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1970 const");
        }
        printf("CLOSED T10P1970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184810: T10P1971 singleton 84B (fat PB1, sig fd1b0500) */
    if ((n) == (85294)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P197S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1971 const");
        }
        printf("CLOSED T10P1971 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184815: T10P197A: 16x84B 100B-PBA (sig fd1b6d00), m-tab b20,26,27,76-79, b5 const (raw lencode) */
    if ((85295) <= (n) && (n) <= (85310)) {
        off = (((n) - (85295)));
        if ((paylen) != (84)) {
            return failf("T10P197A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P197A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P197AM + (off) * 7), 7) == 0))) {
            return failf("T10P197A mtab");
        }
        for (long _i1244 = 0; _i1244 < _T10P197AC_N; _i1244++) {
            b = _T10P197AC[_i1244][0]; v = _T10P197AC[_i1244][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184830: T10P197B: 2x84B PBB2 (sig 63160500 NEW), m-tab b20,21,25-30,80-83, b5 const (raw lencode) */
    if ((85311) <= (n) && (n) <= (85312)) {
        off = (((n) - (85311)));
        if ((paylen) != (84)) {
            return failf("T10P197B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P197B lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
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
        if (!((memcmp(_s0, (_hg__T10P197BM + (off) * 12), 12) == 0))) {
            return failf("T10P197B mtab");
        }
        for (long _i1245 = 0; _i1245 < _T10P197BC_N; _i1245++) {
            b = _T10P197BC[_i1245][0]; v = _T10P197BC[_i1245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184846: T10P197C: 8x84B PBC8 (sig 36720300 NEW), m-tab b11,18,19,25-30,80-83, b5 const (raw lencode) */
    if ((85313) <= (n) && (n) <= (85320)) {
        off = (((n) - (85313)));
        if ((paylen) != (84)) {
            return failf("T10P197C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P197C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P197CM + (off) * 13), 13) == 0))) {
            return failf("T10P197C mtab");
        }
        for (long _i1246 = 0; _i1246 < _T10P197CC_N; _i1246++) {
            b = _T10P197CC[_i1246][0]; v = _T10P197CC[_i1246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184862: T10P197Q: 4x16 84B-pay single-sig quad 63163500 r0==r2-paired, m-tab b32-35,76-79 + sigr8 b20,21,25-30/tails b80-83 (raw lencode, b5-carry @off55) */
    if ((85321) <= (n) && (n) <= (85384)) {
        off = (((n) - (85321)));
        if ((paylen) != (84)) {
            return failf("T10P197Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P197Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P197M + (m) * 8), 8) == 0))) {
            return failf("T10P197Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P197QR + (q) * 8), 8) == 0))) {
            return failf("T10P197Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P197QT + (q) * 4), 4) == 0))) {
            return failf("T10P197Q ttab");
        }
        for (long _i1247 = 0; _i1247 < _T10P197QC_N; _i1247++) {
            b = _T10P197QC[_i1247][0]; v = _T10P197QC[_i1247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184885: T10P197R: 240x84B T-ring TRANSPOSED (sig 6316c103), M7 b37-39,76-79 by COL off&15 + Q8 b21-23,31,72-75 by ROW off>>4, b4=(0x13+2off)&FF b5=0x9b+(off>=119)+(off>=247) */
    if ((85385) <= (n) && (n) <= (85624)) {
        off = (((n) - (85385)));
        if ((paylen) != (84)) {
            return failf("T10P197R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P197R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P197RM + (c) * 7), 7) == 0))) {
            return failf("T10P197R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P197RQ + (r) * 8), 8) == 0))) {
            return failf("T10P197R qtab");
        }
        for (long _i1248 = 0; _i1248 < _T10P197RC_N; _i1248++) {
            b = _T10P197RC[_i1248][0]; v = _T10P197RC[_i1248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184904: T10P197T: 16x84B tail ring-row-15 own-sig (sig 6316c503), M-tab shared RM positional + consts incl Q15, full-ring counter cont */
    if ((85625) <= (n) && (n) <= (85640)) {
        off = (((n) - (85385)));
        k = (((n) - (85625)));
        if ((paylen) != (84)) {
            return failf("T10P197T paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P197T counter");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P197RM + (k) * 7), 7) == 0))) {
            return failf("T10P197T mtab");
        }
        for (long _i1249 = 0; _i1249 < _T10P197TC_N; _i1249++) {
            b = _T10P197TC[_i1249][0]; v = _T10P197TC[_i1249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P197T const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P197T N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184919: T10P1980 singleton 84B (PB0, sig 72030000 REPEAT P197) */
    if ((n) == (85641)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P198S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1980 const");
        }
        printf("CLOSED T10P1980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184924: T10P1981 singleton 84B (fat PB1, sig 63160500 == P197-PBB2) */
    if ((n) == (85642)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P198S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1981 const");
        }
        printf("CLOSED T10P1981 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184929: T10P198A: 16x84B 100B-PBA (sig 63166100 NEW), m-tab b34,42,43,76-79, b5 const (raw lencode) */
    if ((85643) <= (n) && (n) <= (85658)) {
        off = (((n) - (85643)));
        if ((paylen) != (84)) {
            return failf("T10P198A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P198A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P198AM + (off) * 7), 7) == 0))) {
            return failf("T10P198A mtab");
        }
        for (long _i1250 = 0; _i1250 < _T10P198AC_N; _i1250++) {
            b = _T10P198AC[_i1250][0]; v = _T10P198AC[_i1250][1];
            if (((pay[b])) != (v)) {
                return failf("T10P198A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P198A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184944: T10P198B: 2x84B PBB2 (sig 63160500 == PB1), m-tab b34,41-46,80-83, b5 const (raw lencode) */
    if ((85659) <= (n) && (n) <= (85660)) {
        off = (((n) - (85659)));
        if ((paylen) != (84)) {
            return failf("T10P198B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P198B lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[46]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P198BM + (off) * 11), 11) == 0))) {
            return failf("T10P198B mtab");
        }
        for (long _i1251 = 0; _i1251 < _T10P198BC_N; _i1251++) {
            b = _T10P198BC[_i1251][0]; v = _T10P198BC[_i1251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P198B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P198B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184960: T10P198C: 8x84B PBC8 (sig 7f800300 NEW), m-tab b34,35,41-46,80-83, b5 const (raw lencode) */
    if ((85661) <= (n) && (n) <= (85668)) {
        off = (((n) - (85661)));
        if ((paylen) != (84)) {
            return failf("T10P198C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P198C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P198CM + (off) * 12), 12) == 0))) {
            return failf("T10P198C mtab");
        }
        for (long _i1252 = 0; _i1252 < _T10P198CC_N; _i1252++) {
            b = _T10P198CC[_i1252][0]; v = _T10P198CC[_i1252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P198C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P198C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184976: T10P198Q: 4x16 84B-pay single-sig quad 63163500 REPEAT P197Q, m-tab b48-51,76-79 + sigr8 b34,35,41-46/tails b80-83 all-distinct (raw lencode, b5 const 9d) */
    if ((85669) <= (n) && (n) <= (85732)) {
        off = (((n) - (85669)));
        if ((paylen) != (84)) {
            return failf("T10P198Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P198Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P198M + (m) * 8), 8) == 0))) {
            return failf("T10P198Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P198QR + (q) * 8), 8) == 0))) {
            return failf("T10P198Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P198QT + (q) * 4), 4) == 0))) {
            return failf("T10P198Q ttab");
        }
        for (long _i1253 = 0; _i1253 < _T10P198QC_N; _i1253++) {
            b = _T10P198QC[_i1253][0]; v = _T10P198QC[_i1253][1];
            if (((pay[b])) != (v)) {
                return failf("T10P198Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P198Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184999: T10P198R: 256x84B T-ring TRANSPOSED classic (sig 37665103 NEW), M6 b6,7,76-79 by COL off&15 + Q8 b48-51,72-75 by ROW off>>4, b4=(0xcb+2off)&FF b5=0x9d+(off>=27)+(off>=155) */
    if ((85733) <= (n) && (n) <= (85988)) {
        off = (((n) - (85733)));
        if ((paylen) != (84)) {
            return failf("T10P198R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((157) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P198R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P198RM + (c) * 6), 6) == 0))) {
            return failf("T10P198R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P198RQ + (r) * 8), 8) == 0))) {
            return failf("T10P198R qtab");
        }
        for (long _i1254 = 0; _i1254 < _T10P198RC_N; _i1254++) {
            b = _T10P198RC[_i1254][0]; v = _T10P198RC[_i1254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P198R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P198R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185018: T10P1990 singleton 84B (PB0, sig 72030000 REPEAT P198) */
    if ((n) == (85989)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P199S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1990 const");
        }
        printf("CLOSED T10P1990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185023: T10P1991 singleton 84B (fat PB1, sig c7e90600) */
    if ((n) == (85990)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P199S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P1991 const");
        }
        printf("CLOSED T10P1991 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185028: T10P199A: 16x84B 100B-PBA (sig 749c6e00 NEW), m-tab b9-11,76-79, b5 const (raw lencode) */
    if ((85991) <= (n) && (n) <= (86006)) {
        off = (((n) - (85991)));
        if ((paylen) != (84)) {
            return failf("T10P199A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P199A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P199AM + (off) * 7), 7) == 0))) {
            return failf("T10P199A mtab");
        }
        for (long _i1255 = 0; _i1255 < _T10P199AC_N; _i1255++) {
            b = _T10P199AC[_i1255][0]; v = _T10P199AC[_i1255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P199A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P199A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185043: T10P199B: 2x84B PBB2 (sig c7e90600 == PB1), m-tab b13,15-19,80-83 b14-skipped, b5 const (raw lencode) */
    if ((86007) <= (n) && (n) <= (86008)) {
        off = (((n) - (86007)));
        if ((paylen) != (84)) {
            return failf("T10P199B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P199B lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P199BM + (off) * 10), 10) == 0))) {
            return failf("T10P199B mtab");
        }
        for (long _i1256 = 0; _i1256 < _T10P199BC_N; _i1256++) {
            b = _T10P199BC[_i1256][0]; v = _T10P199BC[_i1256][1];
            if (((pay[b])) != (v)) {
                return failf("T10P199B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P199B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185059: T10P199C: 8x84B PBC8 (sig e3740300 NEW), m-tab b13-19,80-83, b5 CARRY @86016 (raw lencode) */
    if ((86009) <= (n) && (n) <= (86016)) {
        off = (((n) - (86009)));
        if ((paylen) != (84)) {
            return failf("T10P199C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P199C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P199CM + (off) * 11), 11) == 0))) {
            return failf("T10P199C mtab");
        }
        for (long _i1257 = 0; _i1257 < _T10P199CC_N; _i1257++) {
            b = _T10P199CC[_i1257][0]; v = _T10P199CC[_i1257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P199C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P199C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185075: T10P199Q: 4x16 84B-pay single-sig quad 3e4e3700 NEW bottom-paired r2==r3, m-tab b20-22,76-79 + sigr6 b13-15,17-19/tails b80-83 (raw lencode, b5 const a0, b16 gap) */
    if ((86017) <= (n) && (n) <= (86080)) {
        off = (((n) - (86017)));
        if ((paylen) != (84)) {
            return failf("T10P199Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P199Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P199M + (m) * 7), 7) == 0))) {
            return failf("T10P199Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P199QR + (q) * 6), 6) == 0))) {
            return failf("T10P199Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P199QT + (q) * 4), 4) == 0))) {
            return failf("T10P199Q ttab");
        }
        for (long _i1258 = 0; _i1258 < _T10P199QC_N; _i1258++) {
            b = _T10P199QC[_i1258][0]; v = _T10P199QC[_i1258][1];
            if (((pay[b])) != (v)) {
                return failf("T10P199Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P199Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185098: T10P199R: 256x84B MOTIF-ring TRANSPOSED (sigs 97/98/d3xxxx03 per-slot (2+6+8)x16), slot-tab b0,11,19,26,27,76-79 by SLOT off&15 + Q7 b20-22,72-75 by REPEAT off>>4, b4=(0x83+2off)&FF b5=0xa0+(off>=63)+(off>=191) */
    if ((86081) <= (n) && (n) <= (86336)) {
        off = (((n) - (86081)));
        if ((paylen) != (84)) {
            return failf("T10P199R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((160) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P199R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P199RM + (c) * 9), 9) == 0))) {
            return failf("T10P199R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P199RQ + (r) * 7), 7) == 0))) {
            return failf("T10P199R qtab");
        }
        for (long _i1259 = 0; _i1259 < _T10P199RC_N; _i1259++) {
            b = _T10P199RC[_i1259][0]; v = _T10P199RC[_i1259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P199R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P199R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185117: T10P2000 singleton 84B (PB0, sig 74030000 BREAKS 72030000 chain) */
    if ((n) == (86337)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2000 const");
        }
        printf("CLOSED T10P2000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185122: T10P2001 singleton 84B (fat PB1, sig 51de0500) */
    if ((n) == (86338)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2001 const");
        }
        printf("CLOSED T10P2001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T185127: T10P200A: 16x84B 100B-PBA (sig 51de6d00), m-tab b32-34,76-79, b5 const (raw lencode) */
    if ((86339) <= (n) && (n) <= (86354)) {
        off = (((n) - (86339)));
        if ((paylen) != (84)) {
            return failf("T10P200A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P200A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P200AM + (off) * 7), 7) == 0))) {
            return failf("T10P200A mtab");
        }
        for (long _i1260 = 0; _i1260 < _T10P200AC_N; _i1260++) {
            b = _T10P200AC[_i1260][0]; v = _T10P200AC[_i1260][1];
            if (((pay[b])) != (v)) {
                return failf("T10P200A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P200A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185142: T10P200B: 2x84B PBB2 (sig 51de0500 == PB1), m-tab b22,23,30,36-38,80-83, b5 const (raw lencode) */
    if ((86355) <= (n) && (n) <= (86356)) {
        off = (((n) - (86355)));
        if ((paylen) != (84)) {
            return failf("T10P200B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P200B lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[36]));
        _s0[4] = (uint8_t)((pay[37]));
        _s0[5] = (uint8_t)((pay[38]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P200BM + (off) * 10), 10) == 0))) {
            return failf("T10P200B mtab");
        }
        for (long _i1261 = 0; _i1261 < _T10P200BC_N; _i1261++) {
            b = _T10P200BC[_i1261][0]; v = _T10P200BC[_i1261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P200B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P200B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185158: T10P2002 singleton 84B (SING, sig 83260300) */
    if ((n) == (86357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2002 const");
        }
        printf("CLOSED T10P2002 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T185163: T10P2003 singleton 84B (SING, sig 97bb0300) */
    if ((n) == (86358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2003 const");
        }
        printf("CLOSED T10P2003 N=%ld off=21\n", (long)(n));
        return 0;
    }

    /* T185168: T10P2004 singleton 84B (SING, sig 5f950300) */
    if ((n) == (86359)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S4);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2004 const");
        }
        printf("CLOSED T10P2004 N=%ld off=22\n", (long)(n));
        return 0;
    }

    /* T185173: T10P2005 singleton 84B (SING, sig 7f7f0300) */
    if ((n) == (86360)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S5);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2005 const");
        }
        printf("CLOSED T10P2005 N=%ld off=23\n", (long)(n));
        return 0;
    }

    /* T185178: T10P2006 singleton 84B (SING, sig 832e0300) */
    if ((n) == (86361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S6);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2006 const");
        }
        printf("CLOSED T10P2006 N=%ld off=24\n", (long)(n));
        return 0;
    }

    /* T185183: T10P2007 singleton 84B (SING, sig 97bb0300) */
    if ((n) == (86362)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S7);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2007 const");
        }
        printf("CLOSED T10P2007 N=%ld off=25\n", (long)(n));
        return 0;
    }

    /* T185188: T10P2008 singleton 84B (SING, sig 7f7f0300) */
    if ((n) == (86363)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S8);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2008 const");
        }
        printf("CLOSED T10P2008 N=%ld off=26\n", (long)(n));
        return 0;
    }

    /* T185193: T10P2009 singleton 84B (SING, sig 832e0300) */
    if ((n) == (86364)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P200S9);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2009 const");
        }
        printf("CLOSED T10P2009 N=%ld off=27\n", (long)(n));
        return 0;
    }

    /* T185198: T10P200Q: 4x16 84B-pay single-sig quad 51de3500 NEW bottom-paired r2==r3, m-tab b36-38,76-79 + sigr7 b22,23,30-34/tails b80-83 (raw lencode, b5-carry @off35) */
    if ((86365) <= (n) && (n) <= (86428)) {
        off = (((n) - (86365)));
        if ((paylen) != (84)) {
            return failf("T10P200Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P200Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P200M + (m) * 7), 7) == 0))) {
            return failf("T10P200Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P200QR + (q) * 7), 7) == 0))) {
            return failf("T10P200Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P200QT + (q) * 4), 4) == 0))) {
            return failf("T10P200Q ttab");
        }
        for (long _i1262 = 0; _i1262 < _T10P200QC_N; _i1262++) {
            b = _T10P200QC[_i1262][0]; v = _T10P200QC[_i1262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P200Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P200Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185221: T10P200R: 256x84B T-ring TRANSPOSED (sig 51de9103 NEW), M6 b42,43,76-79 by COL off&15 + Q7 b36-38,72-75 by ROW off>>4, b4=(0x3b+2off)&FF b5=0xa3+(off>=99)+(off>=227) */
    if ((86429) <= (n) && (n) <= (86684)) {
        off = (((n) - (86429)));
        if ((paylen) != (84)) {
            return failf("T10P200R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((163) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P200R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P200RM + (c) * 6), 6) == 0))) {
            return failf("T10P200R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P200RQ + (r) * 7), 7) == 0))) {
            return failf("T10P200R qtab");
        }
        for (long _i1263 = 0; _i1263 < _T10P200RC_N; _i1263++) {
            b = _T10P200RC[_i1263][0]; v = _T10P200RC[_i1263][1];
            if (((pay[b])) != (v)) {
                return failf("T10P200R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P200R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185240: T10P2010 singleton 84B (PB0, sig 74030000 REPEAT P200) */
    if ((n) == (86685)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P201S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2010 const");
        }
        printf("CLOSED T10P2010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185245: T10P2011 singleton 84B (fat PB1, sig 51de0500 repeat) */
    if ((n) == (86686)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P201S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2011 const");
        }
        printf("CLOSED T10P2011 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185250: T10P201A: 16x84B 100B-PBA (sig 51de6d00 repeat), m-tab b48-51,76-79, b5 const (raw lencode) */
    if ((86687) <= (n) && (n) <= (86702)) {
        off = (((n) - (86687)));
        if ((paylen) != (84)) {
            return failf("T10P201A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P201A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P201AM + (off) * 8), 8) == 0))) {
            return failf("T10P201A mtab");
        }
        for (long _i1264 = 0; _i1264 < _T10P201AC_N; _i1264++) {
            b = _T10P201AC[_i1264][0]; v = _T10P201AC[_i1264][1];
            if (((pay[b])) != (v)) {
                return failf("T10P201A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P201A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185265: T10P201B arm1: 2x84B PBB-split off0-1 (sig 51de0500 == PB1), 13B m-tab b23,35,45-51,80-83, b5 const a5 (raw lencode) */
    if ((86703) <= (n) && (n) <= (86704)) {
        off = (((n) - (86703)));
        if ((paylen) != (84)) {
            return failf("T10P201B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P201B lencode");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P201BM + (off) * 13), 13) == 0))) {
            return failf("T10P201B mtab");
        }
        for (long _i1265 = 0; _i1265 < _T10P201BC_N; _i1265++) {
            b = _T10P201BC[_i1265][0]; v = _T10P201BC[_i1265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P201B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P201B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185281: T10P2012 singleton 84B (SING gap, sig bb090300 NEW) */
    if ((n) == (86705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P201S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2012 const");
        }
        printf("CLOSED T10P2012 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T185286: T10P201B arm2: 7x84B PBB-split off2-8 (sig 51de0500 == PB1), 13B m-tab b23,35,45-51,80-83, b5 const a5 (raw lencode) */
    if ((86706) <= (n) && (n) <= (86712)) {
        off = (((n) - (86704)));
        if ((paylen) != (84)) {
            return failf("T10P201B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P201B lencode");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P201BM + (off) * 13), 13) == 0))) {
            return failf("T10P201B mtab");
        }
        for (long _i1266 = 0; _i1266 < _T10P201BC_N; _i1266++) {
            b = _T10P201BC[_i1266][0]; v = _T10P201BC[_i1266][1];
            if (((pay[b])) != (v)) {
                return failf("T10P201B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P201B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185302: T10P201Q: 4x16 84B-pay single-sig quad 16e55d00 NEW all-distinct, m-tab b6,7,76-79 + sigr7 b35,46-51/tails b80-83 (raw lencode, b5 const a5) */
    if ((86713) <= (n) && (n) <= (86776)) {
        off = (((n) - (86713)));
        if ((paylen) != (84)) {
            return failf("T10P201Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P201Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P201M + (m) * 6), 6) == 0))) {
            return failf("T10P201Q mtab");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P201QR + (q) * 7), 7) == 0))) {
            return failf("T10P201Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P201QT + (q) * 4), 4) == 0))) {
            return failf("T10P201Q ttab");
        }
        for (long _i1267 = 0; _i1267 < _T10P201QC_N; _i1267++) {
            b = _T10P201QC[_i1267][0]; v = _T10P201QC[_i1267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P201Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P201Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185325: T10P201R: 256x84B T-ring TRANSPOSED (sig 6f51de05 NEW), M6 b13,14,76-79 by COL off&15 + Q6 b6,7,72-75 by ROW off>>4, b4=(0xf3+2off)&FF b5=0xa5+(off>=7)+(off>=135) */
    if ((86777) <= (n) && (n) <= (87032)) {
        off = (((n) - (86777)));
        if ((paylen) != (84)) {
            return failf("T10P201R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((165) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P201R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P201RM + (c) * 6), 6) == 0))) {
            return failf("T10P201R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P201RQ + (r) * 6), 6) == 0))) {
            return failf("T10P201R qtab");
        }
        for (long _i1268 = 0; _i1268 < _T10P201RC_N; _i1268++) {
            b = _T10P201RC[_i1268][0]; v = _T10P201RC[_i1268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P201R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P201R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185344: T10P2020 singleton 84B (PB0, sig 9e030000 NEW chain) */
    if ((n) == (87033)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P202S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2020 const");
        }
        printf("CLOSED T10P2020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185349: T10P2021 singleton 84B (fat PB1, sig 7c3d0700) */
    if ((n) == (87034)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P202S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2021 const");
        }
        printf("CLOSED T10P2021 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185354: T10P202A: 16x84B 100B-PBA (sig c8d77300), m-tab b20-22,76-79, b5 CARRY @87040 (raw lencode) */
    if ((87035) <= (n) && (n) <= (87050)) {
        off = (((n) - (87035)));
        if ((paylen) != (84)) {
            return failf("T10P202A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202AM + (off) * 7), 7) == 0))) {
            return failf("T10P202A mtab");
        }
        for (long _i1269 = 0; _i1269 < _T10P202AC_N; _i1269++) {
            b = _T10P202AC[_i1269][0]; v = _T10P202AC[_i1269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185369: T10P2022 singleton 84B (SING, sig df830600 NEW) */
    if ((n) == (87051)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P202S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2022 const");
        }
        printf("CLOSED T10P2022 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T185374: T10P2023 singleton 84B (SING, sig 4f4c0600 NEW) */
    if ((n) == (87052)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P202S3);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2023 const");
        }
        printf("CLOSED T10P2023 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T185379: T10P202B: 8x84B PBB8 (sig be9e0300), m-tab b20-26,80-83, b5 const (raw lencode) */
    if ((87053) <= (n) && (n) <= (87060)) {
        off = (((n) - (87053)));
        if ((paylen) != (84)) {
            return failf("T10P202B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P202BM + (off) * 11), 11) == 0))) {
            return failf("T10P202B mtab");
        }
        for (long _i1270 = 0; _i1270 < _T10P202BC_N; _i1270++) {
            b = _T10P202BC[_i1270][0]; v = _T10P202BC[_i1270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185395: T10P202WA: 16x84B shared-M9 row (sig 4f3a3b00), m-tab b20,21,22,26,27,76,77,78,79 + own consts (raw lencode) */
    if ((87061) <= (n) && (n) <= (87076)) {
        off = (((n) - (87061)));
        if ((paylen) != (84)) {
            return failf("T10P202WA paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202WA lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202WM + (off) * 9), 9) == 0))) {
            return failf("T10P202WA mtab");
        }
        for (long _i1271 = 0; _i1271 < _T10P202WAC_N; _i1271++) {
            b = _T10P202WAC[_i1271][0]; v = _T10P202WAC[_i1271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202WA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202WA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185410: T10P202WB: 16x84B shared-M9 row (sig ff683a00), m-tab b20,21,22,26,27,76,77,78,79 + own consts (raw lencode) */
    if ((87077) <= (n) && (n) <= (87092)) {
        off = (((n) - (87077)));
        if ((paylen) != (84)) {
            return failf("T10P202WB paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202WB lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202WM + (off) * 9), 9) == 0))) {
            return failf("T10P202WB mtab");
        }
        for (long _i1272 = 0; _i1272 < _T10P202WBC_N; _i1272++) {
            b = _T10P202WBC[_i1272][0]; v = _T10P202WBC[_i1272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202WB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202WB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185425: T10P202WC0: 16x84B shared-M9 row (sig 37163900), m-tab b20,21,22,26,27,76,77,78,79 + own consts (raw lencode) */
    if ((87093) <= (n) && (n) <= (87108)) {
        off = (((n) - (87093)));
        if ((paylen) != (84)) {
            return failf("T10P202WC0 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202WC0 lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202WM + (off) * 9), 9) == 0))) {
            return failf("T10P202WC0 mtab");
        }
        for (long _i1273 = 0; _i1273 < _T10P202WC0C_N; _i1273++) {
            b = _T10P202WC0C[_i1273][0]; v = _T10P202WC0C[_i1273][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202WC0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202WC0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185440: T10P202WC1: 16x84B shared-M9 row (sig 37163900), m-tab b20,21,22,26,27,76,77,78,79 + own consts (raw lencode) */
    if ((87109) <= (n) && (n) <= (87124)) {
        off = (((n) - (87109)));
        if ((paylen) != (84)) {
            return failf("T10P202WC1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P202WC1 lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202WM + (off) * 9), 9) == 0))) {
            return failf("T10P202WC1 mtab");
        }
        for (long _i1274 = 0; _i1274 < _T10P202WC1C_N; _i1274++) {
            b = _T10P202WC1C[_i1274][0]; v = _T10P202WC1C[_i1274][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202WC1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202WC1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185455: T10P202R: 256x84B T-ring TRANSPOSED (sig c7489e03 NEW), M7 b32-34,76-79 by COL off&15 + Q8 b24-27,72-75 by ROW off>>4, b4=(0xab+2off)&FF b5=0xa8+(off>=43)+(off>=171) */
    if ((87125) <= (n) && (n) <= (87380)) {
        off = (((n) - (87125)));
        if ((paylen) != (84)) {
            return failf("T10P202R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((168) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P202R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P202RM + (c) * 7), 7) == 0))) {
            return failf("T10P202R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P202RQ + (r) * 8), 8) == 0))) {
            return failf("T10P202R qtab");
        }
        for (long _i1275 = 0; _i1275 < _T10P202RC_N; _i1275++) {
            b = _T10P202RC[_i1275][0]; v = _T10P202RC[_i1275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P202R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P202R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185474: T10P2030 singleton 84B (PB0, sig 9e030000 REPEAT P202) */
    if ((n) == (87381)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P203S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2030 const");
        }
        printf("CLOSED T10P2030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185479: T10P2031 singleton 84B (fat PB1, sig 95020500) */
    if ((n) == (87382)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P203S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2031 const");
        }
        printf("CLOSED T10P2031 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185484: T10P203A: 16x84B 100B-PBA (sig 95027100), m-tab b36,37,76-79, b5 const (raw lencode) */
    if ((87383) <= (n) && (n) <= (87398)) {
        off = (((n) - (87383)));
        if ((paylen) != (84)) {
            return failf("T10P203A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P203A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P203AM + (off) * 6), 6) == 0))) {
            return failf("T10P203A mtab");
        }
        for (long _i1276 = 0; _i1276 < _T10P203AC_N; _i1276++) {
            b = _T10P203AC[_i1276][0]; v = _T10P203AC[_i1276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P203A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P203A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185499: T10P203B: 10x84B PBB10 (sig 95020500 == PB1), m-tab b32,33,37-42,80-83, b5 const (raw lencode) */
    if ((87399) <= (n) && (n) <= (87408)) {
        off = (((n) - (87399)));
        if ((paylen) != (84)) {
            return failf("T10P203B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P203B lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[42]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P203BM + (off) * 12), 12) == 0))) {
            return failf("T10P203B mtab");
        }
        for (long _i1277 = 0; _i1277 < _T10P203BC_N; _i1277++) {
            b = _T10P203BC[_i1277][0]; v = _T10P203BC[_i1277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P203B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P203B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185515: T10P203Q: 4x16 84B-pay single-sig quad 95026d00 double-paired, m-tab b23,34,35,43,76-79 + b42 rule + sigr6 b36-41/tails b80-83 (raw lencode, b5-carry @off15) */
    if ((87409) <= (n) && (n) <= (87472)) {
        off = (((n) - (87409)));
        if ((paylen) != (84)) {
            return failf("T10P203Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P203Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P203M + (m) * 8), 8) == 0))) {
            return failf("T10P203Q mtab");
        }
        b42b = ((_T10P203B42[m]));
        b42e = ((((q) < (2)) ? (b42b) : (((b42b) - (1)))));
        if (((pay[42])) != (b42e)) {
            return failf("T10P203Q b42rule");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P203QR + (q) * 6), 6) == 0))) {
            return failf("T10P203Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P203QT + (q) * 4), 4) == 0))) {
            return failf("T10P203Q ttab");
        }
        for (long _i1278 = 0; _i1278 < _T10P203QC_N; _i1278++) {
            b = _T10P203QC[_i1278][0]; v = _T10P203QC[_i1278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P203Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P203Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185542: T10P203R: 256x84B T-ring TRANSPOSED+TAILS-SWAPPED (sig 95022d07), M8 b48-51,72-75 by COL off&15 + Q9 b23,34,35,42,43,76-79 by ROW off>>4, b4=(0x63+2off)&FF b5=0xab+(off>=79)+(off>=207) */
    if ((87473) <= (n) && (n) <= (87728)) {
        off = (((n) - (87473)));
        if ((paylen) != (84)) {
            return failf("T10P203R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((171) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P203R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P203RM + (c) * 8), 8) == 0))) {
            return failf("T10P203R mtab");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P203RQ + (r) * 9), 9) == 0))) {
            return failf("T10P203R qtab");
        }
        for (long _i1279 = 0; _i1279 < _T10P203RC_N; _i1279++) {
            b = _T10P203RC[_i1279][0]; v = _T10P203RC[_i1279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P203R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P203R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185561: T10P2040 singleton 84B (PB0, sig 3c070000 NEW) */
    if ((n) == (87729)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P204S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2040 const");
        }
        printf("CLOSED T10P2040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185566: T10P2041 singleton 84B (fat PB1, sig 95020d00) */
    if ((n) == (87730)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P204S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2041 const");
        }
        printf("CLOSED T10P2041 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185571: T10P204A: 16x84B 100B-PBA (sig 5629d000), m-tab b6,7,76-79, b5 const (raw lencode) */
    if ((87731) <= (n) && (n) <= (87746)) {
        off = (((n) - (87731)));
        if ((paylen) != (84)) {
            return failf("T10P204A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P204A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P204AM + (off) * 6), 6) == 0))) {
            return failf("T10P204A mtab");
        }
        for (long _i1280 = 0; _i1280 < _T10P204AC_N; _i1280++) {
            b = _T10P204AC[_i1280][0]; v = _T10P204AC[_i1280][1];
            if (((pay[b])) != (v)) {
                return failf("T10P204A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P204A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185586: T10P204B: 2x84B PBB pre-gap (sig ab290f00 joint), m-tab b6,7,48-51,80-83, b5 const (raw lencode) */
    if ((87747) <= (n) && (n) <= (87748)) {
        off = (((n) - (87747)));
        if ((paylen) != (84)) {
            return failf("T10P204B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P204B lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P204BM + (off) * 10), 10) == 0))) {
            return failf("T10P204B mtab");
        }
        for (long _i1281 = 0; _i1281 < _T10P204BC_N; _i1281++) {
            b = _T10P204BC[_i1281][0]; v = _T10P204BC[_i1281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P204B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P204B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185602: T10P2042 singleton 84B (SING gap, sig de940700 NEW) */
    if ((n) == (87749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P204S2);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2042 const");
        }
        printf("CLOSED T10P2042 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T185607: T10P204B2: 7x84B PBB post-gap (sig ab290f00 joint), m-tab b6,7,48-51,80-83, b5 const (raw lencode) */
    if ((87750) <= (n) && (n) <= (87756)) {
        off = (((((n) - (87750))) + (2)));
        if ((paylen) != (84)) {
            return failf("T10P204B2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P204B2 lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P204BM + (off) * 10), 10) == 0))) {
            return failf("T10P204B2 mtab");
        }
        for (long _i1282 = 0; _i1282 < _T10P204BC_N; _i1282++) {
            b = _T10P204BC[_i1282][0]; v = _T10P204BC[_i1282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P204B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P204B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185623: T10P204Q: 4x16 84B-pay single-sig quad 3e9af200 bottom-paired, m-tab b9-11,76-79 + sigr6 b6,7,48-51/tails b80-83 (raw lencode, b5-carry @off51) */
    if ((87757) <= (n) && (n) <= (87820)) {
        off = (((n) - (87757)));
        if ((paylen) != (84)) {
            return failf("T10P204Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P204Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P204M + (m) * 7), 7) == 0))) {
            return failf("T10P204Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P204QR + (q) * 6), 6) == 0))) {
            return failf("T10P204Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P204QT + (q) * 4), 4) == 0))) {
            return failf("T10P204Q ttab");
        }
        for (long _i1283 = 0; _i1283 < _T10P204QC_N; _i1283++) {
            b = _T10P204QC[_i1283][0]; v = _T10P204QC[_i1283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P204Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P204Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185646: T10P204R: 256x84B T-ring TRANSPOSED+TAILS-SWAPPED (sig 1ea3290f), M7 b16-18,72-75 by COL off&15 + Q7 b9-11,76-79 by ROW off>>4, b4=(0x1b+2off)&FF b5=0xae+(off>=115)+(off>=243) */
    if ((87821) <= (n) && (n) <= (88076)) {
        off = (((n) - (87821)));
        if ((paylen) != (84)) {
            return failf("T10P204R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((174) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P204R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P204RM + (c) * 7), 7) == 0))) {
            return failf("T10P204R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P204RQ + (r) * 7), 7) == 0))) {
            return failf("T10P204R qtab");
        }
        for (long _i1284 = 0; _i1284 < _T10P204RC_N; _i1284++) {
            b = _T10P204RC[_i1284][0]; v = _T10P204RC[_i1284][1];
            if (((pay[b])) != (v)) {
                return failf("T10P204R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P204R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185665: T10P2050 singleton 84B (PB0, sig 94070000 NEW) */
    if ((n) == (88077)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P205S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2050 const");
        }
        printf("CLOSED T10P2050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185670: T10P2051 singleton 84B (fat PB1, sig 6b850e00) */
    if ((n) == (88078)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P205S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2051 const");
        }
        printf("CLOSED T10P2051 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185675: T10P205A: 16x84B 100B-PBA (sig 6b85f200), m-tab b24-26,76-79, b5 const (raw lencode) */
    if ((88079) <= (n) && (n) <= (88094)) {
        off = (((n) - (88079)));
        if ((paylen) != (84)) {
            return failf("T10P205A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P205A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P205AM + (off) * 7), 7) == 0))) {
            return failf("T10P205A mtab");
        }
        for (long _i1285 = 0; _i1285 < _T10P205AC_N; _i1285++) {
            b = _T10P205AC[_i1285][0]; v = _T10P205AC[_i1285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P205A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P205A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185690: T10P205F: 10x84B FRAG interleaved 2-sig (6x 1d6a0d00 M13 + 4x 1d6a0500 M12), sig-tag + occurrence map, b5 const (raw lencode) */
    if ((88095) <= (n) && (n) <= (88104)) {
        off = (((n) - (88095)));
        if ((paylen) != (84)) {
            return failf("T10P205F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P205F lencode");
        }
        if (((pay[2])) != ((_T10P205FS[off]))) {
            return failf("T10P205F sigtag");
        }
        k = ((_T10P205FO[off]));
        if (((pay[2])) == (13)) {
            _s0[0] = (uint8_t)((pay[20]));
            _s0[1] = (uint8_t)((pay[21]));
            _s0[2] = (uint8_t)((pay[25]));
            _s0[3] = (uint8_t)((pay[26]));
            _s0[4] = (uint8_t)((pay[27]));
            _s0[5] = (uint8_t)((pay[28]));
            _s0[6] = (uint8_t)((pay[29]));
            _s0[7] = (uint8_t)((pay[30]));
            _s0[8] = (uint8_t)((pay[31]));
            _s0[9] = (uint8_t)((pay[80]));
            _s0[10] = (uint8_t)((pay[81]));
            _s0[11] = (uint8_t)((pay[82]));
            _s0[12] = (uint8_t)((pay[83]));
            if (!((memcmp(_s0, (_hg__T10P205FM0 + (k) * 13), 13) == 0))) {
                return failf("T10P205F mtab0");
            }
            for (long _i1286 = 0; _i1286 < _T10P205FC0_N; _i1286++) {
                b = _T10P205FC0[_i1286][0]; v = _T10P205FC0[_i1286][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P205F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[2])) == (5)) {
                _s0[0] = (uint8_t)((pay[20]));
                _s0[1] = (uint8_t)((pay[21]));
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
                if (!((memcmp(_s0, (_hg__T10P205FM1 + (k) * 12), 12) == 0))) {
                    return failf("T10P205F mtab1");
                }
                for (long _i1287 = 0; _i1287 < _T10P205FC1_N; _i1287++) {
                    b = _T10P205FC1[_i1287][0]; v = _T10P205FC1[_i1287][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P205F const1 %ld", (long)(b));
                    }
                }
            } else {
                return failf("T10P205F sig");
            }
        }
        printf("CLOSED T10P205F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185720: T10P205H1: 2x16 84B-pay H1 1d6af100, shared M8 b32-35,76-79 + R7 b24-30/tails b80-83 per half (raw lencode, b5 const b0) */
    if ((88105) <= (n) && (n) <= (88136)) {
        off = (((n) - (88105)));
        if ((paylen) != (84)) {
            return failf("T10P205H1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P205H1 lencode");
        }
        m = (((off) & (15)));
        h = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P205M + (m) * 8), 8) == 0))) {
            return failf("T10P205H1 mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P205QR1 + (h) * 7), 7) == 0))) {
            return failf("T10P205H1 rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P205QT1 + (h) * 4), 4) == 0))) {
            return failf("T10P205H1 ttab");
        }
        for (long _i1288 = 0; _i1288 < _T10P205QC1_N; _i1288++) {
            b = _T10P205QC1[_i1288][0]; v = _T10P205QC1[_i1288][1];
            if (((pay[b])) != (v)) {
                return failf("T10P205H1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P205H1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185743: T10P205H2: 2x16 84B-pay H2 1d6a7900, shared M8 b32-35,76-79 + R1 b25/tails b80-83 per half (raw lencode, b5 const b0) */
    if ((88137) <= (n) && (n) <= (88168)) {
        off = (((n) - (88137)));
        if ((paylen) != (84)) {
            return failf("T10P205H2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P205H2 lencode");
        }
        m = (((off) & (15)));
        h = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P205M + (m) * 8), 8) == 0))) {
            return failf("T10P205H2 mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P205QR2 + (h) * 1), 1) == 0))) {
            return failf("T10P205H2 rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P205QT2 + (h) * 4), 4) == 0))) {
            return failf("T10P205H2 ttab");
        }
        for (long _i1289 = 0; _i1289 < _T10P205QC2_N; _i1289++) {
            b = _T10P205QC2[_i1289][0]; v = _T10P205QC2[_i1289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P205H2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P205H2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185765: T10P205R: 240x84B T-ring TRANSPOSED (sig 1d6add0e, NO swap), M6 b37,38,76-79 by COL off&15 + Q8 b21-23,31,72-75 by ROW off>>4, b4=(0xd3+2off)&FF b5=0xb0+(off>=23)+(off>=151) */
    if ((88169) <= (n) && (n) <= (88408)) {
        off = (((n) - (88169)));
        if ((paylen) != (84)) {
            return failf("T10P205R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((176) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P205R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P205RM + (c) * 6), 6) == 0))) {
            return failf("T10P205R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P205RQ + (r) * 8), 8) == 0))) {
            return failf("T10P205R qtab");
        }
        for (long _i1290 = 0; _i1290 < _T10P205RC_N; _i1290++) {
            b = _T10P205RC[_i1290][0]; v = _T10P205RC[_i1290][1];
            if (((pay[b])) != (v)) {
                return failf("T10P205R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P205R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185784: T10P205T: 16x84B tail ring-row-15 own-sig (sig 1d6ae50e), M-tab shared RM positional + consts incl Q15, full-ring counter cont */
    if ((88409) <= (n) && (n) <= (88424)) {
        off = (((n) - (88169)));
        k = (((n) - (88409)));
        if ((paylen) != (84)) {
            return failf("T10P205T paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((176) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P205T counter");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P205RM + (k) * 6), 6) == 0))) {
            return failf("T10P205T mtab");
        }
        for (long _i1291 = 0; _i1291 < _T10P205TC_N; _i1291++) {
            b = _T10P205TC[_i1291][0]; v = _T10P205TC[_i1291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P205T const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P205T N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185799: T10P2060 singleton 84B (PB0, sig 94070000 REPEAT P205) */
    if ((n) == (88425)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P206S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2060 const");
        }
        printf("CLOSED T10P2060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185804: T10P2061 singleton 84B (fat PB1, sig 1d6a0500 == P205 FRAG-05) */
    if ((n) == (88426)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P206S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2061 const");
        }
        printf("CLOSED T10P2061 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185809: T10P206A: 16x84B 100B-PBA (sig 1d6a7d00), m-tab b34,42,43,76-79, b5 const (raw lencode) */
    if ((88427) <= (n) && (n) <= (88442)) {
        off = (((n) - (88427)));
        if ((paylen) != (84)) {
            return failf("T10P206A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P206A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P206AM + (off) * 7), 7) == 0))) {
            return failf("T10P206A mtab");
        }
        for (long _i1292 = 0; _i1292 < _T10P206AC_N; _i1292++) {
            b = _T10P206AC[_i1292][0]; v = _T10P206AC[_i1292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P206A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P206A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185824: T10P206F: 10x84B FRAG 0d2/05-2/0d1/05-3/0d1/05-1 (4x 1d6a0d00 + 6x 1d6a0500, same M12 template), sig-tag + occurrence map, b5 varies (raw lencode) */
    if ((88443) <= (n) && (n) <= (88452)) {
        off = (((n) - (88443)));
        if ((paylen) != (84)) {
            return failf("T10P206F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P206F lencode");
        }
        if (((pay[2])) != ((_T10P206FS[off]))) {
            return failf("T10P206F sigtag");
        }
        k = ((_T10P206FO[off]));
        if (((pay[2])) == (13)) {
            _s0[0] = (uint8_t)((pay[34]));
            _s0[1] = (uint8_t)((pay[35]));
            _s0[2] = (uint8_t)((pay[41]));
            _s0[3] = (uint8_t)((pay[42]));
            _s0[4] = (uint8_t)((pay[43]));
            _s0[5] = (uint8_t)((pay[44]));
            _s0[6] = (uint8_t)((pay[45]));
            _s0[7] = (uint8_t)((pay[46]));
            _s0[8] = (uint8_t)((pay[80]));
            _s0[9] = (uint8_t)((pay[81]));
            _s0[10] = (uint8_t)((pay[82]));
            _s0[11] = (uint8_t)((pay[83]));
            if (!((memcmp(_s0, (_hg__T10P206FM0 + (k) * 12), 12) == 0))) {
                return failf("T10P206F mtab0");
            }
            for (long _i1293 = 0; _i1293 < _T10P206FC0_N; _i1293++) {
                b = _T10P206FC0[_i1293][0]; v = _T10P206FC0[_i1293][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P206F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[2])) == (5)) {
                _s0[0] = (uint8_t)((pay[34]));
                _s0[1] = (uint8_t)((pay[35]));
                _s0[2] = (uint8_t)((pay[41]));
                _s0[3] = (uint8_t)((pay[42]));
                _s0[4] = (uint8_t)((pay[43]));
                _s0[5] = (uint8_t)((pay[44]));
                _s0[6] = (uint8_t)((pay[45]));
                _s0[7] = (uint8_t)((pay[46]));
                _s0[8] = (uint8_t)((pay[80]));
                _s0[9] = (uint8_t)((pay[81]));
                _s0[10] = (uint8_t)((pay[82]));
                _s0[11] = (uint8_t)((pay[83]));
                if (!((memcmp(_s0, (_hg__T10P206FM1 + (k) * 12), 12) == 0))) {
                    return failf("T10P206F mtab1");
                }
                for (long _i1294 = 0; _i1294 < _T10P206FC1_N; _i1294++) {
                    b = _T10P206FC1[_i1294][0]; v = _T10P206FC1[_i1294][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P206F const1 %ld", (long)(b));
                    }
                }
            } else {
                return failf("T10P206F sig");
            }
        }
        printf("CLOSED T10P206F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185854: T10P206H1: 16x84B H1-single 1d6a7900, shared M8 b48-51,76-79 (raw lencode, b5 const b3) */
    if ((88453) <= (n) && (n) <= (88468)) {
        off = (((n) - (88453)));
        if ((paylen) != (84)) {
            return failf("T10P206H1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P206H1 lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P206M + (off) * 8), 8) == 0))) {
            return failf("T10P206H1 mtab");
        }
        for (long _i1295 = 0; _i1295 < _T10P206QC1_N; _i1295++) {
            b = _T10P206QC1[_i1295][0]; v = _T10P206QC1[_i1295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P206H1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P206H1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185869: T10P206H2: 16x84B H2-single 1d6af100, shared M8 b48-51,76-79 (raw lencode, b5 const b3) */
    if ((88469) <= (n) && (n) <= (88484)) {
        off = (((n) - (88469)));
        if ((paylen) != (84)) {
            return failf("T10P206H2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P206H2 lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P206M + (off) * 8), 8) == 0))) {
            return failf("T10P206H2 mtab");
        }
        for (long _i1296 = 0; _i1296 < _T10P206QC2_N; _i1296++) {
            b = _T10P206QC2[_i1296][0]; v = _T10P206QC2[_i1296][1];
            if (((pay[b])) != (v)) {
                return failf("T10P206H2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P206H2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185884: T10P206H3: 2x16 84B-pay H32 mini-quad 1d6a7900, shared M8 b48-51,76-79 + R8 b34,35,41-46/tails b80-83 per half (raw lencode, b5 const b3) */
    if ((88485) <= (n) && (n) <= (88516)) {
        off = (((n) - (88485)));
        if ((paylen) != (84)) {
            return failf("T10P206H3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P206H3 lencode");
        }
        m = (((off) & (15)));
        h = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P206M + (m) * 8), 8) == 0))) {
            return failf("T10P206H3 mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P206QR3 + (h) * 8), 8) == 0))) {
            return failf("T10P206H3 rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P206QT3 + (h) * 4), 4) == 0))) {
            return failf("T10P206H3 ttab");
        }
        for (long _i1297 = 0; _i1297 < _T10P206QC3_N; _i1297++) {
            b = _T10P206QC3[_i1297][0]; v = _T10P206QC3[_i1297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P206H3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P206H3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185907: T10P206R: 256x84B T-ring TRANSPOSED+TAILS-SWAPPED (sig d7a1160f), M6 b6,7,76-79 by COL off&15 + Q8 b48-51,72-75 by ROW off>>4, b4=(0x8b+2off)&FF b5=0xb3+(off>=59)+(off>=187) */
    if ((88517) <= (n) && (n) <= (88772)) {
        off = (((n) - (88517)));
        if ((paylen) != (84)) {
            return failf("T10P206R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P206R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P206RM + (c) * 6), 6) == 0))) {
            return failf("T10P206R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P206RQ + (r) * 8), 8) == 0))) {
            return failf("T10P206R qtab");
        }
        for (long _i1298 = 0; _i1298 < _T10P206RC_N; _i1298++) {
            b = _T10P206RC[_i1298][0]; v = _T10P206RC[_i1298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P206R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P206R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185926: T10P2070 singleton 84B (PB0, sig 94070000) */
    if ((n) == (88773)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P207S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2070 const");
        }
        printf("CLOSED T10P2070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T185931: T10P2071 singleton 84B (fat PB1, sig e0300f00) */
    if ((n) == (88774)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P207S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2071 const");
        }
        printf("CLOSED T10P2071 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T185936: T10P207A: 16x84B 100B-PBA (sig 5e0ff300), m-tab b9-11,76-79, b5 const (raw lencode) */
    if ((88775) <= (n) && (n) <= (88790)) {
        off = (((n) - (88775)));
        if ((paylen) != (84)) {
            return failf("T10P207A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P207A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P207AM + (off) * 7), 7) == 0))) {
            return failf("T10P207A mtab");
        }
        for (long _i1299 = 0; _i1299 < _T10P207AC_N; _i1299++) {
            b = _T10P207AC[_i1299][0]; v = _T10P207AC[_i1299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P207A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P207A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185951: T10P207F: 10x84B FRAG f42/7a-2/f41/7a-3/f41/7a-1 (4x f4300f00 + 6x 7a980700, same M11 template), sig-tag + occurrence map, b5 const (raw lencode) */
    if ((88791) <= (n) && (n) <= (88800)) {
        off = (((n) - (88791)));
        if ((paylen) != (84)) {
            return failf("T10P207F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P207F lencode");
        }
        if (((pay[0])) != ((_T10P207FS[off]))) {
            return failf("T10P207F sigtag");
        }
        k = ((_T10P207FO[off]));
        if (((pay[0])) == (244)) {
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
            if (!((memcmp(_s0, (_hg__T10P207FM0 + (k) * 11), 11) == 0))) {
                return failf("T10P207F mtab0");
            }
            for (long _i1300 = 0; _i1300 < _T10P207FC0_N; _i1300++) {
                b = _T10P207FC0[_i1300][0]; v = _T10P207FC0[_i1300][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P207F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[0])) == (122)) {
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
                if (!((memcmp(_s0, (_hg__T10P207FM1 + (k) * 11), 11) == 0))) {
                    return failf("T10P207F mtab1");
                }
                for (long _i1301 = 0; _i1301 < _T10P207FC1_N; _i1301++) {
                    b = _T10P207FC1[_i1301][0]; v = _T10P207FC1[_i1301][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P207F const1 %ld", (long)(b));
                    }
                }
            } else {
                return failf("T10P207F sig");
            }
        }
        printf("CLOSED T10P207F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185981: T10P207H1: 16x84B H1-single a2877900, shared M6 b20,21,76-79 (raw lencode, b5 const b5) */
    if ((88801) <= (n) && (n) <= (88816)) {
        off = (((n) - (88801)));
        if ((paylen) != (84)) {
            return failf("T10P207H1 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P207H1 lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P207M + (off) * 6), 6) == 0))) {
            return failf("T10P207H1 mtab");
        }
        for (long _i1302 = 0; _i1302 < _T10P207QC1_N; _i1302++) {
            b = _T10P207QC1[_i1302][0]; v = _T10P207QC1[_i1302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P207H1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P207H1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T185996: T10P207H2: 16x84B H2-single 440ff300, shared M6 b20,21,76-79 (raw lencode, b5-carry @off14) */
    if ((88817) <= (n) && (n) <= (88832)) {
        off = (((n) - (88817)));
        if ((paylen) != (84)) {
            return failf("T10P207H2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P207H2 lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P207M + (off) * 6), 6) == 0))) {
            return failf("T10P207H2 mtab");
        }
        for (long _i1303 = 0; _i1303 < _T10P207QC2_N; _i1303++) {
            b = _T10P207QC2[_i1303][0]; v = _T10P207QC2[_i1303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P207H2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P207H2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186011: T10P207H3: 2x16 84B-pay H32 mini-quad a2877900, shared M6 b20,21,76-79 + R6 b13-15,17-19/tails b80-83 per half (raw lencode, b5 const b6) */
    if ((88833) <= (n) && (n) <= (88864)) {
        off = (((n) - (88833)));
        if ((paylen) != (84)) {
            return failf("T10P207H3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P207H3 lencode");
        }
        m = (((off) & (15)));
        h = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P207M + (m) * 6), 6) == 0))) {
            return failf("T10P207H3 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P207QR3 + (h) * 6), 6) == 0))) {
            return failf("T10P207H3 rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P207QT3 + (h) * 4), 4) == 0))) {
            return failf("T10P207H3 ttab");
        }
        for (long _i1304 = 0; _i1304 < _T10P207QC3_N; _i1304++) {
            b = _T10P207QC3[_i1304][0]; v = _T10P207QC3[_i1304][1];
            if (((pay[b])) != (v)) {
                return failf("T10P207H3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P207H3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186034: T10P207R: 256x84B MOTIF-ring TRANSPOSED 10-sig (xxe22a0d blocks 16/32/32/16/16/32/32/32/16/32), slot-tab 9B b20,21,25-27,76-79 by SLOT off&15 + Q7 b0,11,19,72-75 by ROW off>>4, b4=(0x43+2off)&FF b5=0xb6+(off>=95)+(off>=223) */
    if ((88865) <= (n) && (n) <= (89120)) {
        off = (((n) - (88865)));
        if ((paylen) != (84)) {
            return failf("T10P207R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((182) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P207R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P207RM + (c) * 9), 9) == 0))) {
            return failf("T10P207R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P207RQ + (r) * 7), 7) == 0))) {
            return failf("T10P207R qtab");
        }
        for (long _i1305 = 0; _i1305 < _T10P207RC_N; _i1305++) {
            b = _T10P207RC[_i1305][0]; v = _T10P207RC[_i1305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P207R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P207R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186053: T10P2080 singleton 84B (PB0, sig 98070000 NEW) */
    if ((n) == (89121)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P208S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2080 const");
        }
        printf("CLOSED T10P2080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186058: T10P2081 singleton 84B (fat PB1, sig bfab0e00) */
    if ((n) == (89122)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P208S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2081 const");
        }
        printf("CLOSED T10P2081 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186063: T10P208A: 16x84B 100B-PBA (sig bfabf200), m-tab b32-34,76-79, b5 const (raw lencode) */
    if ((89123) <= (n) && (n) <= (89138)) {
        off = (((n) - (89123)));
        if ((paylen) != (84)) {
            return failf("T10P208A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P208A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P208AM + (off) * 7), 7) == 0))) {
            return failf("T10P208A mtab");
        }
        for (long _i1306 = 0; _i1306 < _T10P208AC_N; _i1306++) {
            b = _T10P208AC[_i1306][0]; v = _T10P208AC[_i1306][1];
            if (((pay[b])) != (v)) {
                return failf("T10P208A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P208A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186078: T10P208F: 10x84B FRAG UNEVEN 0e2/06-1/0e3/06-1/0e2/06-1 (7x bfab0e00 M11 + 3x bfab0600 M10 no-b31), sig-tag + occurrence map, b5 const (raw lencode) */
    if ((89139) <= (n) && (n) <= (89148)) {
        off = (((n) - (89139)));
        if ((paylen) != (84)) {
            return failf("T10P208F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P208F lencode");
        }
        if (((pay[2])) != ((_T10P208FS[off]))) {
            return failf("T10P208F sigtag");
        }
        k = ((_T10P208FO[off]));
        if (((pay[2])) == (14)) {
            _s0[0] = (uint8_t)((pay[22]));
            _s0[1] = (uint8_t)((pay[23]));
            _s0[2] = (uint8_t)((pay[30]));
            _s0[3] = (uint8_t)((pay[31]));
            _s0[4] = (uint8_t)((pay[36]));
            _s0[5] = (uint8_t)((pay[37]));
            _s0[6] = (uint8_t)((pay[38]));
            _s0[7] = (uint8_t)((pay[80]));
            _s0[8] = (uint8_t)((pay[81]));
            _s0[9] = (uint8_t)((pay[82]));
            _s0[10] = (uint8_t)((pay[83]));
            if (!((memcmp(_s0, (_hg__T10P208FM0 + (k) * 11), 11) == 0))) {
                return failf("T10P208F mtab0");
            }
            for (long _i1307 = 0; _i1307 < _T10P208FC0_N; _i1307++) {
                b = _T10P208FC0[_i1307][0]; v = _T10P208FC0[_i1307][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P208F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[2])) == (6)) {
                _s0[0] = (uint8_t)((pay[22]));
                _s0[1] = (uint8_t)((pay[23]));
                _s0[2] = (uint8_t)((pay[30]));
                _s0[3] = (uint8_t)((pay[36]));
                _s0[4] = (uint8_t)((pay[37]));
                _s0[5] = (uint8_t)((pay[38]));
                _s0[6] = (uint8_t)((pay[80]));
                _s0[7] = (uint8_t)((pay[81]));
                _s0[8] = (uint8_t)((pay[82]));
                _s0[9] = (uint8_t)((pay[83]));
                if (!((memcmp(_s0, (_hg__T10P208FM1 + (k) * 10), 10) == 0))) {
                    return failf("T10P208F mtab1");
                }
                for (long _i1308 = 0; _i1308 < _T10P208FC1_N; _i1308++) {
                    b = _T10P208FC1[_i1308][0]; v = _T10P208FC1[_i1308][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P208F const1 %ld", (long)(b));
                    }
                }
            } else {
                return failf("T10P208F sig");
            }
        }
        printf("CLOSED T10P208F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186108: T10P208H: 3x16 84B-pay TRIPLE48 bfabf200, shared M6 b36,37,76-79 + R7 b22,23,30-34/tails b80-83 per third (raw lencode, b5 const b8) */
    if ((89149) <= (n) && (n) <= (89196)) {
        off = (((n) - (89149)));
        if ((paylen) != (84)) {
            return failf("T10P208H paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P208H lencode");
        }
        m = (((off) & (15)));
        t = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P208M + (m) * 6), 6) == 0))) {
            return failf("T10P208H mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P208QR + (t) * 7), 7) == 0))) {
            return failf("T10P208H rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P208QT + (t) * 4), 4) == 0))) {
            return failf("T10P208H ttab");
        }
        for (long _i1309 = 0; _i1309 < _T10P208QC_N; _i1309++) {
            b = _T10P208QC[_i1309][0]; v = _T10P208QC[_i1309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P208H const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P208H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186131: T10P208G: 16x84B G16-single bfab7a00, shared M6 b36,37,76-79 (raw lencode, b5 const b8) */
    if ((89197) <= (n) && (n) <= (89212)) {
        off = (((n) - (89197)));
        if ((paylen) != (84)) {
            return failf("T10P208G paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P208G lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P208M + (off) * 6), 6) == 0))) {
            return failf("T10P208G mtab");
        }
        for (long _i1310 = 0; _i1310 < _T10P208QCG_N; _i1310++) {
            b = _T10P208QCG[_i1310][0]; v = _T10P208QCG[_i1310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P208G const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P208G N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186146: T10P208R: 256x84B T-ring TRANSPOSED (sig bfab3e0d) + value-crossover, M7 b35,42,43,76-79 by COL off&15 + Q6 b36,37,72-75 by ROW off>>4, b4=(0xfb+2off)&FF b5=0xb8+(off>=3)+(off>=131) */
    if ((89213) <= (n) && (n) <= (89468)) {
        off = (((n) - (89213)));
        if ((paylen) != (84)) {
            return failf("T10P208R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((184) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P208R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P208RM + (c) * 7), 7) == 0))) {
            return failf("T10P208R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P208RQ + (r) * 6), 6) == 0))) {
            return failf("T10P208R qtab");
        }
        for (long _i1311 = 0; _i1311 < _T10P208RC_N; _i1311++) {
            b = _T10P208RC[_i1311][0]; v = _T10P208RC[_i1311][1];
            if (((pay[b])) != (v)) {
                return failf("T10P208R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P208R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186165: T10P2090 singleton 84B (PB0, sig 98070000 REPEAT P208) */
    if ((n) == (89469)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P209S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2090 const");
        }
        printf("CLOSED T10P2090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186170: T10P2091 singleton 84B (fat PB1, sig bfab0e00 repeat) */
    if ((n) == (89470)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P209S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2091 const");
        }
        printf("CLOSED T10P2091 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186175: T10P209A: 16x84B 100B-PBA (sig bfabf200), m-tab b48-51,76-79, b5-carry @off0 (raw lencode) */
    if ((89471) <= (n) && (n) <= (89486)) {
        off = (((n) - (89471)));
        if ((paylen) != (84)) {
            return failf("T10P209A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P209A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P209AM + (off) * 8), 8) == 0))) {
            return failf("T10P209A mtab");
        }
        for (long _i1312 = 0; _i1312 < _T10P209AC_N; _i1312++) {
            b = _T10P209AC[_i1312][0]; v = _T10P209AC[_i1312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P209A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P209A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186190: T10P209P: 2x84B PAIR (sig bfab0e00 == PB1), b80 tab + consts (raw lencode) */
    if ((89487) <= (n) && (n) <= (89488)) {
        off = (((n) - (89487)));
        if ((paylen) != (84)) {
            return failf("T10P209P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P209P lencode");
        }
        if (((pay[80])) != ((_T10P209P80[off]))) {
            return failf("T10P209P b80");
        }
        for (long _i1313 = 0; _i1313 < _T10P209PC_N; _i1313++) {
            b = _T10P209PC[_i1313][0]; v = _T10P209PC[_i1313][1];
            if (((pay[b])) != (v)) {
                return failf("T10P209P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P209P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
