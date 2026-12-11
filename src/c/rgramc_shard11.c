/* rgramc_shard11.c -- generated verify shard 11/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard11(const uint8_t *raw, long rawlen, long n) {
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
    /* T226675: T10P710C: 10x92B sig 10000000 const, raw lencode (b5 const 0d, no carry), m-tab b4,49,50,88,89,90,91 */
    if ((263835) <= (n) && (n) <= (263844)) {
        off = (((n) - (263835)));
        if ((paylen) != (92)) {
            return failf("T10P710C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P710C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P710CM + (off) * 7), 7) == 0))) {
            return failf("T10P710C mtab");
        }
        for (long _i3334 = 0; _i3334 < _T10P710CC_N; _i3334++) {
            b = _T10P710CC[_i3334][0]; v = _T10P710CC[_i3334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P710C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P710C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226690: T10P710Q: 4x16 92B sig b9010000 const, raw lencode (b5 const 0d, no carry; exact l16 covers b4/b5), QM9 b46,56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((263845) <= (n) && (n) <= (263908)) {
        off = (((n) - (263845)));
        if ((paylen) != (92)) {
            return failf("T10P710Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P710Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P710M + (m) * 9), 9) == 0))) {
            return failf("T10P710Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P710QR + (q) * 4), 4) == 0))) {
            return failf("T10P710Q rtab");
        }
        for (long _i3335 = 0; _i3335 < _T10P710QC_N; _i3335++) {
            b = _T10P710QC[_i3335][0]; v = _T10P710QC[_i3335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P710Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P710Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226710: T10P710R: 16x16 92B sig 001b0000 const, counter b4=(0xcb+2off)&FF b5=0x0d+(off>=27)+(off>=155) edges off 27/155 (N 263936/264064), RM6 b56,57,80,81,82,83 by col + RQ9 b42,52,53,54,55,84,85,86,87 by row */
    if ((263909) <= (n) && (n) <= (264164)) {
        off = (((n) - (263909)));
        if ((paylen) != (92)) {
            return failf("T10P710R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((13) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P710R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P710RM + (c) * 6), 6) == 0))) {
            return failf("T10P710R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P710RQ + (r) * 9), 9) == 0))) {
            return failf("T10P710R qtab");
        }
        for (long _i3336 = 0; _i3336 < _T10P710RC_N; _i3336++) {
            b = _T10P710RC[_i3336][0]; v = _T10P710RC[_i3336][1];
            if (((pay[b])) != (v)) {
                return failf("T10P710R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P710R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226730: T10P7110 singleton 88B (sig 49ac8a0d) */
    if ((n) == (264165)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P711S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7110 const");
        }
        printf("CLOSED T10P7110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226735: T10P7111 singleton 92B (sig 1b000000) */
    if ((n) == (264166)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P711S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7111 const");
        }
        printf("CLOSED T10P7111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226740: T10P711A: 16x92B sig b1010000 const, raw lencode (b5 const 0f, no carry), m-tab b4,13,14,15,16,17,18,84,85,86,87 */
    if ((264167) <= (n) && (n) <= (264182)) {
        off = (((n) - (264167)));
        if ((paylen) != (92)) {
            return failf("T10P711A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P711A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P711AM + (off) * 11), 11) == 0))) {
            return failf("T10P711A mtab");
        }
        for (long _i3337 = 0; _i3337 < _T10P711AC_N; _i3337++) {
            b = _T10P711AC[_i3337][0]; v = _T10P711AC[_i3337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P711A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P711A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226756: T10P711C: 10x92B sig 15000000 const, raw lencode (CARRY at [9]), m-tab b4,5,88,89,90,91 */
    if ((264183) <= (n) && (n) <= (264192)) {
        off = (((n) - (264183)));
        if ((paylen) != (92)) {
            return failf("T10P711C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P711C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P711CM + (off) * 6), 6) == 0))) {
            return failf("T10P711C mtab");
        }
        for (long _i3338 = 0; _i3338 < _T10P711CC_N; _i3338++) {
            b = _T10P711CC[_i3338][0]; v = _T10P711CC[_i3338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P711C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P711C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226771: T10P711Q: 4x16 92B sig ba010000 const, raw lencode (b5 const 10, no carry; exact l16 covers b4/b5), QM7 b20,21,22,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((264193) <= (n) && (n) <= (264256)) {
        off = (((n) - (264193)));
        if ((paylen) != (92)) {
            return failf("T10P711Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P711Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P711M + (m) * 7), 7) == 0))) {
            return failf("T10P711Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P711QR + (q) * 4), 4) == 0))) {
            return failf("T10P711Q rtab");
        }
        for (long _i3339 = 0; _i3339 < _T10P711QC_N; _i3339++) {
            b = _T10P711QC[_i3339][0]; v = _T10P711QC[_i3339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P711Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P711Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226790: T10P711R: 16x16 92B sig aa1b0000 const, counter b4=(0x83+2off)&FF b5=0x10+(off>=63)+(off>=191) edges off 63/191 (N 264320/264448), RM8 b20,21,26,27,80,81,82,83 by col + RQ8 b16,17,18,19,84,85,86,87 by row */
    if ((264257) <= (n) && (n) <= (264512)) {
        off = (((n) - (264257)));
        if ((paylen) != (92)) {
            return failf("T10P711R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((16) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P711R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P711RM + (c) * 8), 8) == 0))) {
            return failf("T10P711R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P711RQ + (r) * 8), 8) == 0))) {
            return failf("T10P711R qtab");
        }
        for (long _i3340 = 0; _i3340 < _T10P711RC_N; _i3340++) {
            b = _T10P711RC[_i3340][0]; v = _T10P711RC[_i3340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P711R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P711R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226809: T10P7120 singleton 88B (sig 4aac8a0d) */
    if ((n) == (264513)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P712S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7120 const");
        }
        printf("CLOSED T10P7120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226814: T10P7121 singleton 92B (sig 1c000000) */
    if ((n) == (264514)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P712S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7121 const");
        }
        printf("CLOSED T10P7121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226819: T10P712A: 16x92B sig ba010000 const, raw lencode (b5 const 12, no carry), m-tab b4,36,37,38,84,85,86,87 */
    if ((264515) <= (n) && (n) <= (264530)) {
        off = (((n) - (264515)));
        if ((paylen) != (92)) {
            return failf("T10P712A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P712A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P712AM + (off) * 8), 8) == 0))) {
            return failf("T10P712A mtab");
        }
        for (long _i3341 = 0; _i3341 < _T10P712AC_N; _i3341++) {
            b = _T10P712AC[_i3341][0]; v = _T10P712AC[_i3341][1];
            if (((pay[b])) != (v)) {
                return failf("T10P712A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P712A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226834: T10P712C: 10x92B sig 1c000000 const, raw lencode (b5 const 12, no carry), m-tab b4,88,89,90,91 */
    if ((264531) <= (n) && (n) <= (264540)) {
        off = (((n) - (264531)));
        if ((paylen) != (92)) {
            return failf("T10P712C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P712C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P712CM + (off) * 5), 5) == 0))) {
            return failf("T10P712C mtab");
        }
        for (long _i3342 = 0; _i3342 < _T10P712CC_N; _i3342++) {
            b = _T10P712CC[_i3342][0]; v = _T10P712CC[_i3342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P712C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P712C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226849: T10P712Q: 4x16 92B sig ba010000 const, raw lencode (carry 12->13 off 34->35 N 264575->264576; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((264541) <= (n) && (n) <= (264604)) {
        off = (((n) - (264541)));
        if ((paylen) != (92)) {
            return failf("T10P712Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P712Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P712M + (m) * 7), 7) == 0))) {
            return failf("T10P712Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P712QR + (q) * 4), 4) == 0))) {
            return failf("T10P712Q rtab");
        }
        for (long _i3343 = 0; _i3343 < _T10P712QC_N; _i3343++) {
            b = _T10P712QC[_i3343][0]; v = _T10P712QC[_i3343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P712Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P712Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226868: T10P712R: 16x16 92B sig ba190000 const, counter b4=(0x3b+2off)&FF b5=0x13+(off>=99)+(off>=227) edges off 99/227 (N 264704/264832), RM9 b44,45,46,50,51,84,85,86,87 by col + RQ8 b36,37,38,43,80,81,82,83 by row */
    if ((264605) <= (n) && (n) <= (264860)) {
        off = (((n) - (264605)));
        if ((paylen) != (92)) {
            return failf("T10P712R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((19) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P712R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P712RM + (c) * 9), 9) == 0))) {
            return failf("T10P712R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P712RQ + (r) * 8), 8) == 0))) {
            return failf("T10P712R qtab");
        }
        for (long _i3344 = 0; _i3344 < _T10P712RC_N; _i3344++) {
            b = _T10P712RC[_i3344][0]; v = _T10P712RC[_i3344][1];
            if (((pay[b])) != (v)) {
                return failf("T10P712R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P712R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226888: T10P7130 singleton 88B (sig 4a2c870d) */
    if ((n) == (264861)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P713S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7130 const");
        }
        printf("CLOSED T10P7130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226893: T10P7131 singleton 92B (sig 1c000000) */
    if ((n) == (264862)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P713S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7131 const");
        }
        printf("CLOSED T10P7131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226898: T10P713A: 16x92B sig ba010000 const, raw lencode (b5 const 15, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((264863) <= (n) && (n) <= (264878)) {
        off = (((n) - (264863)));
        if ((paylen) != (92)) {
            return failf("T10P713A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P713A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P713AM + (off) * 9), 9) == 0))) {
            return failf("T10P713A mtab");
        }
        for (long _i3345 = 0; _i3345 < _T10P713AC_N; _i3345++) {
            b = _T10P713AC[_i3345][0]; v = _T10P713AC[_i3345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P713A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P713A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226914: T10P713C: 10x92B sig 1c000000 const, raw lencode (b5 const 15, no carry), m-tab b4,88,89,90,91 */
    if ((264879) <= (n) && (n) <= (264888)) {
        off = (((n) - (264879)));
        if ((paylen) != (92)) {
            return failf("T10P713C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P713C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P713CM + (off) * 5), 5) == 0))) {
            return failf("T10P713C mtab");
        }
        for (long _i3346 = 0; _i3346 < _T10P713CC_N; _i3346++) {
            b = _T10P713CC[_i3346][0]; v = _T10P713CC[_i3346][1];
            if (((pay[b])) != (v)) {
                return failf("T10P713C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P713C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226929: T10P713Q: 4x16 92B sig c2010000 const, raw lencode (b5 const 15, no carry; exact l16 covers b4/b5), QM7 b56,57,58,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((264889) <= (n) && (n) <= (264952)) {
        off = (((n) - (264889)));
        if ((paylen) != (92)) {
            return failf("T10P713Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P713Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P713M + (m) * 7), 7) == 0))) {
            return failf("T10P713Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P713QR + (q) * 4), 4) == 0))) {
            return failf("T10P713Q rtab");
        }
        for (long _i3347 = 0; _i3347 < _T10P713QC_N; _i3347++) {
            b = _T10P713QC[_i3347][0]; v = _T10P713QC[_i3347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P713Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P713Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226948: T10P713R: 16x16 92B sig 531b0000 const, counter b4=(0xf3+2off)&FF b5=0x15+(off>=7)+(off>=135) edges off 7/135 (N 264960/265088), RM7 b0,10,11,84,85,86,87 by col + RQ7 b56,57,58,80,81,82,83 by row */
    if ((264953) <= (n) && (n) <= (265208)) {
        off = (((n) - (264953)));
        if ((paylen) != (92)) {
            return failf("T10P713R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((21) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P713R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P713RM + (c) * 7), 7) == 0))) {
            return failf("T10P713R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P713RQ + (r) * 7), 7) == 0))) {
            return failf("T10P713R qtab");
        }
        for (long _i3348 = 0; _i3348 < _T10P713RC_N; _i3348++) {
            b = _T10P713RC[_i3348][0]; v = _T10P713RC[_i3348][1];
            if (((pay[b])) != (v)) {
                return failf("T10P713R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P713R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226967: T10P7140 singleton 88B (sig 4a2cf70d) */
    if ((n) == (265209)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P714S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7140 const");
        }
        printf("CLOSED T10P7140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226972: T10P7141 singleton 92B (sig 16000000) */
    if ((n) == (265210)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P714S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7141 const");
        }
        printf("CLOSED T10P7141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226977: T10P714A: 16x92B sig ba010000 const, raw lencode (CARRY at [5]), m-tab b4,5,20,21,22,84,85,86,87 */
    if ((265211) <= (n) && (n) <= (265226)) {
        off = (((n) - (265211)));
        if ((paylen) != (92)) {
            return failf("T10P714A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P714A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P714AM + (off) * 9), 9) == 0))) {
            return failf("T10P714A mtab");
        }
        for (long _i3349 = 0; _i3349 < _T10P714AC_N; _i3349++) {
            b = _T10P714AC[_i3349][0]; v = _T10P714AC[_i3349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P714A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P714A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226993: T10P714C: 10x92B sig 15000000 const, raw lencode (b5 const 18, no carry), m-tab b4,88,89,90,91 */
    if ((265227) <= (n) && (n) <= (265236)) {
        off = (((n) - (265227)));
        if ((paylen) != (92)) {
            return failf("T10P714C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P714C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P714CM + (off) * 5), 5) == 0))) {
            return failf("T10P714C mtab");
        }
        for (long _i3350 = 0; _i3350 < _T10P714CC_N; _i3350++) {
            b = _T10P714CC[_i3350][0]; v = _T10P714CC[_i3350][1];
            if (((pay[b])) != (v)) {
                return failf("T10P714C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P714C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227008: T10P714Q: 4x16 92B sig ba010000 const, raw lencode (b5 const 18, no carry; exact l16 covers b4/b5), QM7 b28,29,30,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((265237) <= (n) && (n) <= (265300)) {
        off = (((n) - (265237)));
        if ((paylen) != (92)) {
            return failf("T10P714Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P714Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P714M + (m) * 7), 7) == 0))) {
            return failf("T10P714Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P714QR + (q) * 4), 4) == 0))) {
            return failf("T10P714Q rtab");
        }
        for (long _i3351 = 0; _i3351 < _T10P714QC_N; _i3351++) {
            b = _T10P714QC[_i3351][0]; v = _T10P714QC[_i3351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P714Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P714Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227027: T10P714R: 16x16 92B sig ea1b0000 const, counter b4=(0xab+2off)&FF b5=0x18+(off>=43)+(off>=171) edges off 43/171 (N 265344/265472), RM9 b36,37,38,39,40,84,85,86,87 by col + RQ7 b28,29,30,80,81,82,83 by row */
    if ((265301) <= (n) && (n) <= (265556)) {
        off = (((n) - (265301)));
        if ((paylen) != (92)) {
            return failf("T10P714R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((24) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P714R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P714RM + (c) * 9), 9) == 0))) {
            return failf("T10P714R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P714RQ + (r) * 7), 7) == 0))) {
            return failf("T10P714R qtab");
        }
        for (long _i3352 = 0; _i3352 < _T10P714RC_N; _i3352++) {
            b = _T10P714RC[_i3352][0]; v = _T10P714RC[_i3352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P714R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P714R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227047: T10P7150 singleton 88B (sig 4a2cf70d) */
    if ((n) == (265557)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P715S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7150 const");
        }
        printf("CLOSED T10P7150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227052: T10P7151 singleton 92B (sig 15000000) */
    if ((n) == (265558)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P715S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7151 const");
        }
        printf("CLOSED T10P7151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227057: T10P715A: 16x92B sig ba010000 const, raw lencode (b5 const 1a, no carry), m-tab b4,44,45,46,84,85,86,87 */
    if ((265559) <= (n) && (n) <= (265574)) {
        off = (((n) - (265559)));
        if ((paylen) != (92)) {
            return failf("T10P715A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P715A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P715AM + (off) * 8), 8) == 0))) {
            return failf("T10P715A mtab");
        }
        for (long _i3353 = 0; _i3353 < _T10P715AC_N; _i3353++) {
            b = _T10P715AC[_i3353][0]; v = _T10P715AC[_i3353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P715A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P715A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227072: T10P715C: 10x92B sig 15000000 const, raw lencode (b5 const 1a, no carry), m-tab b4,88,89,90,91 */
    if ((265575) <= (n) && (n) <= (265584)) {
        off = (((n) - (265575)));
        if ((paylen) != (92)) {
            return failf("T10P715C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P715C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P715CM + (off) * 5), 5) == 0))) {
            return failf("T10P715C mtab");
        }
        for (long _i3354 = 0; _i3354 < _T10P715CC_N; _i3354++) {
            b = _T10P715CC[_i3354][0]; v = _T10P715CC[_i3354][1];
            if (((pay[b])) != (v)) {
                return failf("T10P715C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P715C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227087: T10P715Q: 4x16 92B sig ba010000 const, raw lencode (carry 1a->1b off 14->15 N 265599->265600; exact l16 covers b4/b5), QM7 b48,49,50,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((265585) <= (n) && (n) <= (265648)) {
        off = (((n) - (265585)));
        if ((paylen) != (92)) {
            return failf("T10P715Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P715Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P715M + (m) * 7), 7) == 0))) {
            return failf("T10P715Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P715QR + (q) * 4), 4) == 0))) {
            return failf("T10P715Q rtab");
        }
        for (long _i3355 = 0; _i3355 < _T10P715QC_N; _i3355++) {
            b = _T10P715QC[_i3355][0]; v = _T10P715QC[_i3355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P715Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P715Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227106: T10P715R: 16x16 92B sig 2a1b0000 const, counter b4=(0x63+2off)&FF b5=0x1b+(off>=79)+(off>=207) edges off 79/207 (N 265728/265856), RM8 b56,57,58,59,84,85,86,87 by col + RQ7 b48,49,50,80,81,82,83 by row */
    if ((265649) <= (n) && (n) <= (265904)) {
        off = (((n) - (265649)));
        if ((paylen) != (92)) {
            return failf("T10P715R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((27) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P715R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P715RM + (c) * 8), 8) == 0))) {
            return failf("T10P715R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P715RQ + (r) * 7), 7) == 0))) {
            return failf("T10P715R qtab");
        }
        for (long _i3356 = 0; _i3356 < _T10P715RC_N; _i3356++) {
            b = _T10P715RC[_i3356][0]; v = _T10P715RC[_i3356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P715R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P715R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227125: T10P7160 singleton 88B (sig 3a72f00d) */
    if ((n) == (265905)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P716S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7160 const");
        }
        printf("CLOSED T10P7160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227130: T10P7161 singleton 92B (sig 15000000) */
    if ((n) == (265906)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P716S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7161 const");
        }
        printf("CLOSED T10P7161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227135: T10P716A: 16x92B sig 57010000 const, raw lencode (b5 const 1d, no carry), m-tab b4,56,57,84,85,86,87 */
    if ((265907) <= (n) && (n) <= (265922)) {
        off = (((n) - (265907)));
        if ((paylen) != (92)) {
            return failf("T10P716A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P716A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P716AM + (off) * 7), 7) == 0))) {
            return failf("T10P716A mtab");
        }
        for (long _i3357 = 0; _i3357 < _T10P716AC_N; _i3357++) {
            b = _T10P716AC[_i3357][0]; v = _T10P716AC[_i3357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P716A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P716A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227150: T10P716C: 10x92B sig 1c000000 const, raw lencode (b5 const 1d, no carry), m-tab b4,88,89,90,91 */
    if ((265923) <= (n) && (n) <= (265932)) {
        off = (((n) - (265923)));
        if ((paylen) != (92)) {
            return failf("T10P716C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P716C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P716CM + (off) * 5), 5) == 0))) {
            return failf("T10P716C mtab");
        }
        for (long _i3358 = 0; _i3358 < _T10P716CC_N; _i3358++) {
            b = _T10P716CC[_i3358][0]; v = _T10P716CC[_i3358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P716C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P716C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227165: T10P716Q: 4x16 92B sig cc010000 const, raw lencode (carry 1d->1e off 50->51 N 265983->265984; exact l16 covers b4/b5), QM6 b13,14,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((265933) <= (n) && (n) <= (265996)) {
        off = (((n) - (265933)));
        if ((paylen) != (92)) {
            return failf("T10P716Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P716Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P716M + (m) * 6), 6) == 0))) {
            return failf("T10P716Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P716QR + (q) * 4), 4) == 0))) {
            return failf("T10P716Q rtab");
        }
        for (long _i3359 = 0; _i3359 < _T10P716QC_N; _i3359++) {
            b = _T10P716QC[_i3359][0]; v = _T10P716QC[_i3359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P716Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P716Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227184: T10P716R: 16x16 92B sig c01c0000 const, counter b4=(0x1b+2off)&FF b5=0x1e+(off>=115)+(off>=243) edges off 115/243 (N 266112/266240), RM6 b20,21,84,85,86,87 by col + RQ6 b13,14,80,81,82,83 by row */
    if ((265997) <= (n) && (n) <= (266252)) {
        off = (((n) - (265997)));
        if ((paylen) != (92)) {
            return failf("T10P716R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((30) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P716R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P716RM + (c) * 6), 6) == 0))) {
            return failf("T10P716R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P716RQ + (r) * 6), 6) == 0))) {
            return failf("T10P716R qtab");
        }
        for (long _i3360 = 0; _i3360 < _T10P716RC_N; _i3360++) {
            b = _T10P716RC[_i3360][0]; v = _T10P716RC[_i3360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P716R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P716R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227203: T10P7170 singleton 88B (sig 3b72600e) */
    if ((n) == (266253)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P717S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7170 const");
        }
        printf("CLOSED T10P7170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227208: T10P7171 singleton 92B (sig 1a000000) */
    if ((n) == (266254)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P717S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7171 const");
        }
        printf("CLOSED T10P7171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227213: T10P717A: 16x92B sig cb010000 const, raw lencode (b5 const 20, no carry), m-tab b4,28,29,30,84,85,86,87 */
    if ((266255) <= (n) && (n) <= (266270)) {
        off = (((n) - (266255)));
        if ((paylen) != (92)) {
            return failf("T10P717A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P717A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P717AM + (off) * 8), 8) == 0))) {
            return failf("T10P717A mtab");
        }
        for (long _i3361 = 0; _i3361 < _T10P717AC_N; _i3361++) {
            b = _T10P717AC[_i3361][0]; v = _T10P717AC[_i3361][1];
            if (((pay[b])) != (v)) {
                return failf("T10P717A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P717A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227228: T10P717C: 10x92B sig 1a000000 const, raw lencode (b5 const 20, no carry), m-tab b4,88,89,90,91 */
    if ((266271) <= (n) && (n) <= (266280)) {
        off = (((n) - (266271)));
        if ((paylen) != (92)) {
            return failf("T10P717C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P717C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P717CM + (off) * 5), 5) == 0))) {
            return failf("T10P717C mtab");
        }
        for (long _i3362 = 0; _i3362 < _T10P717CC_N; _i3362++) {
            b = _T10P717CC[_i3362][0]; v = _T10P717CC[_i3362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P717C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P717C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227243: T10P717Q: 4x16 92B sig cb010000 const, raw lencode (b5 const 20, no carry; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR5 b28,88,89,90,91 by row */
    if ((266281) <= (n) && (n) <= (266344)) {
        off = (((n) - (266281)));
        if ((paylen) != (92)) {
            return failf("T10P717Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P717Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P717M + (m) * 8), 8) == 0))) {
            return failf("T10P717Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P717QR + (q) * 5), 5) == 0))) {
            return failf("T10P717Q rtab");
        }
        for (long _i3363 = 0; _i3363 < _T10P717QC_N; _i3363++) {
            b = _T10P717QC[_i3363][0]; v = _T10P717QC[_i3363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P717Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P717Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227263: T10P717R: 16x16 92B sig cb1c0000 const, counter b4=(0xd3+2off)&FF b5=0x20+(off>=23)+(off>=151) edges off 23/151 (N 266368/266496), RM8 b44,45,46,47,84,85,86,87 by col + RQ8 b36,37,38,39,80,81,82,83 by row */
    if ((266345) <= (n) && (n) <= (266600)) {
        off = (((n) - (266345)));
        if ((paylen) != (92)) {
            return failf("T10P717R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((32) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P717R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P717RM + (c) * 8), 8) == 0))) {
            return failf("T10P717R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P717RQ + (r) * 8), 8) == 0))) {
            return failf("T10P717R qtab");
        }
        for (long _i3364 = 0; _i3364 < _T10P717RC_N; _i3364++) {
            b = _T10P717RC[_i3364][0]; v = _T10P717RC[_i3364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P717R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P717R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227282: T10P7180 singleton 88B (sig 4b6c6b0e) */
    if ((n) == (266601)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P718S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7180 const");
        }
        printf("CLOSED T10P7180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227287: T10P7181 singleton 92B (sig 1a000000) */
    if ((n) == (266602)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P718S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7181 const");
        }
        printf("CLOSED T10P7181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227292: T10P718A: 16x92B sig cb010000 const, raw lencode (b5 const 22, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((266603) <= (n) && (n) <= (266618)) {
        off = (((n) - (266603)));
        if ((paylen) != (92)) {
            return failf("T10P718A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P718A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P718AM + (off) * 8), 8) == 0))) {
            return failf("T10P718A mtab");
        }
        for (long _i3365 = 0; _i3365 < _T10P718AC_N; _i3365++) {
            b = _T10P718AC[_i3365][0]; v = _T10P718AC[_i3365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P718A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P718A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227307: T10P718C: 10x92B sig 3b000000 const, raw lencode (CARRY at [5]), m-tab b4,5,88,89,90,91 */
    if ((266619) <= (n) && (n) <= (266628)) {
        off = (((n) - (266619)));
        if ((paylen) != (92)) {
            return failf("T10P718C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P718C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P718CM + (off) * 6), 6) == 0))) {
            return failf("T10P718C mtab");
        }
        for (long _i3366 = 0; _i3366 < _T10P718CC_N; _i3366++) {
            b = _T10P718CC[_i3366][0]; v = _T10P718CC[_i3366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P718C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P718C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227322: T10P718Q: 4x16 92B sig 9b030000 const, raw lencode (b5 const 23, no carry; exact l16 covers b4/b5), QM7 b56,57,58,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((266629) <= (n) && (n) <= (266692)) {
        off = (((n) - (266629)));
        if ((paylen) != (92)) {
            return failf("T10P718Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P718Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P718M + (m) * 7), 7) == 0))) {
            return failf("T10P718Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P718QR + (q) * 4), 4) == 0))) {
            return failf("T10P718Q rtab");
        }
        for (long _i3367 = 0; _i3367 < _T10P718QC_N; _i3367++) {
            b = _T10P718QC[_i3367][0]; v = _T10P718QC[_i3367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P718Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P718Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227341: T10P718R: 16x16 92B sig a0390000 const, counter b4=(0x8b+2off)&FF b5=0x23+(off>=59)+(off>=187) edges off 59/187 (N 266752/266880), RM8 b56,57,58,59,80,81,82,83 by col + RQ7 b52,53,54,84,85,86,87 by row */
    if ((266693) <= (n) && (n) <= (266948)) {
        off = (((n) - (266693)));
        if ((paylen) != (92)) {
            return failf("T10P718R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P718R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P718RM + (c) * 8), 8) == 0))) {
            return failf("T10P718R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P718RQ + (r) * 7), 7) == 0))) {
            return failf("T10P718R qtab");
        }
        for (long _i3368 = 0; _i3368 < _T10P718RC_N; _i3368++) {
            b = _T10P718RC[_i3368][0]; v = _T10P718RC[_i3368][1];
            if (((pay[b])) != (v)) {
                return failf("T10P718R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P718R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227360: T10P7190 singleton 88B (sig 4b6ccb1c) */
    if ((n) == (266949)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P719S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7190 const");
        }
        printf("CLOSED T10P7190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227365: T10P7191 singleton 92B (sig 39000000) */
    if ((n) == (266950)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P719S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7191 const");
        }
        printf("CLOSED T10P7191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227370: T10P719A: 16x92B sig 99030000 const, raw lencode (b5 const 25, no carry), m-tab b4,13,14,15,84,85,86,87 */
    if ((266951) <= (n) && (n) <= (266966)) {
        off = (((n) - (266951)));
        if ((paylen) != (92)) {
            return failf("T10P719A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P719A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P719AM + (off) * 8), 8) == 0))) {
            return failf("T10P719A mtab");
        }
        for (long _i3369 = 0; _i3369 < _T10P719AC_N; _i3369++) {
            b = _T10P719AC[_i3369][0]; v = _T10P719AC[_i3369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P719A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P719A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227385: T10P719C: 10x92B sig 3c000000 const, raw lencode (b5 const 25, no carry), m-tab b4,88,89,90,91 */
    if ((266967) <= (n) && (n) <= (266976)) {
        off = (((n) - (266967)));
        if ((paylen) != (92)) {
            return failf("T10P719C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P719C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P719CM + (off) * 5), 5) == 0))) {
            return failf("T10P719C mtab");
        }
        for (long _i3370 = 0; _i3370 < _T10P719CC_N; _i3370++) {
            b = _T10P719CC[_i3370][0]; v = _T10P719CC[_i3370][1];
            if (((pay[b])) != (v)) {
                return failf("T10P719C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P719C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227400: T10P719Q: 4x16 92B sig 8c030000 const, raw lencode (carry 25->26 off 30->31 N 267007->267008; exact l16 covers b4/b5), QM7 b16,17,18,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((266977) <= (n) && (n) <= (267040)) {
        off = (((n) - (266977)));
        if ((paylen) != (92)) {
            return failf("T10P719Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P719Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P719M + (m) * 7), 7) == 0))) {
            return failf("T10P719Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P719QR + (q) * 4), 4) == 0))) {
            return failf("T10P719Q rtab");
        }
        for (long _i3371 = 0; _i3371 < _T10P719QC_N; _i3371++) {
            b = _T10P719QC[_i3371][0]; v = _T10P719QC[_i3371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P719Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P719Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227419: T10P719R: 16x16 92B sig 8c390000 const, counter b4=(0x43+2off)&FF b5=0x26+(off>=95)+(off>=223) edges off 95/223 (N 267136/267264), RM9 b20,21,22,26,27,80,81,82,83 by col + RQ7 b16,17,18,84,85,86,87 by row */
    if ((267041) <= (n) && (n) <= (267296)) {
        off = (((n) - (267041)));
        if ((paylen) != (92)) {
            return failf("T10P719R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((38) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P719R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P719RM + (c) * 9), 9) == 0))) {
            return failf("T10P719R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P719RQ + (r) * 7), 7) == 0))) {
            return failf("T10P719R qtab");
        }
        for (long _i3372 = 0; _i3372 < _T10P719RC_N; _i3372++) {
            b = _T10P719RC[_i3372][0]; v = _T10P719RC[_i3372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P719R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P719R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227439: T10P7200 singleton 88B (sig 4c6ccb1c) */
    if ((n) == (267297)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P720S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7200 const");
        }
        printf("CLOSED T10P7200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227444: T10P7201 singleton 92B (sig 3c000000) */
    if ((n) == (267298)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P720S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7201 const");
        }
        printf("CLOSED T10P7201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227449: T10P720A: 16x92B sig 9c030000 const, raw lencode (b5 const 28, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((267299) <= (n) && (n) <= (267314)) {
        off = (((n) - (267299)));
        if ((paylen) != (92)) {
            return failf("T10P720A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P720A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P720AM + (off) * 9), 9) == 0))) {
            return failf("T10P720A mtab");
        }
        for (long _i3373 = 0; _i3373 < _T10P720AC_N; _i3373++) {
            b = _T10P720AC[_i3373][0]; v = _T10P720AC[_i3373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P720A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P720A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227465: T10P720C: 10x92B sig 3c000000 const, raw lencode (b5 const 28, no carry), m-tab b4,36,88,89,90,91 */
    if ((267315) <= (n) && (n) <= (267324)) {
        off = (((n) - (267315)));
        if ((paylen) != (92)) {
            return failf("T10P720C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P720C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P720CM + (off) * 6), 6) == 0))) {
            return failf("T10P720C mtab");
        }
        for (long _i3374 = 0; _i3374 < _T10P720CC_N; _i3374++) {
            b = _T10P720CC[_i3374][0]; v = _T10P720CC[_i3374][1];
            if (((pay[b])) != (v)) {
                return failf("T10P720C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P720C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227480: T10P720Q: 4x16 92B sig 2c030000 const, raw lencode (b5 const 28, no carry; exact l16 covers b4/b5), QM9 b19,27,34,35,43,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((267325) <= (n) && (n) <= (267388)) {
        off = (((n) - (267325)));
        if ((paylen) != (92)) {
            return failf("T10P720Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P720Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P720M + (m) * 9), 9) == 0))) {
            return failf("T10P720Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P720QR + (q) * 4), 4) == 0))) {
            return failf("T10P720Q rtab");
        }
        for (long _i3375 = 0; _i3375 < _T10P720QC_N; _i3375++) {
            b = _T10P720QC[_i3375][0]; v = _T10P720QC[_i3375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P720Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P720Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227500: T10P720R: 16x16 92B sig 6c3b0000 const, counter b4=(0xfb+2off)&FF b5=0x28+(off>=3)+(off>=131) edges off 3/131 (N 267392/267520), RM9 b44,45,46,50,51,84,85,86,87 by col + RQ8 b36,37,38,43,80,81,82,83 by row */
    if ((267389) <= (n) && (n) <= (267644)) {
        off = (((n) - (267389)));
        if ((paylen) != (92)) {
            return failf("T10P720R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P720R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P720RM + (c) * 9), 9) == 0))) {
            return failf("T10P720R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P720RQ + (r) * 8), 8) == 0))) {
            return failf("T10P720R qtab");
        }
        for (long _i3376 = 0; _i3376 < _T10P720RC_N; _i3376++) {
            b = _T10P720RC[_i3376][0]; v = _T10P720RC[_i3376][1];
            if (((pay[b])) != (v)) {
                return failf("T10P720R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P720R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227520: T10P7210 singleton 88B (sig 3ccdce1c) */
    if ((n) == (267645)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P721S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7210 const");
        }
        printf("CLOSED T10P7210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227525: T10P7211 singleton 92B (sig 3c000000) */
    if ((n) == (267646)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P721S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7211 const");
        }
        printf("CLOSED T10P7211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227530: T10P721A: 16x92B sig 9c030000 const, raw lencode (CARRY at [1]), m-tab b4,5,56,57,58,59,84,85,86,87 */
    if ((267647) <= (n) && (n) <= (267662)) {
        off = (((n) - (267647)));
        if ((paylen) != (92)) {
            return failf("T10P721A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P721A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P721AM + (off) * 10), 10) == 0))) {
            return failf("T10P721A mtab");
        }
        for (long _i3377 = 0; _i3377 < _T10P721AC_N; _i3377++) {
            b = _T10P721AC[_i3377][0]; v = _T10P721AC[_i3377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P721A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P721A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227546: T10P721C: 10x92B sig 3c000000 const, raw lencode (b5 const 2b, no carry), m-tab b4,88,89,90,91 */
    if ((267663) <= (n) && (n) <= (267672)) {
        off = (((n) - (267663)));
        if ((paylen) != (92)) {
            return failf("T10P721C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P721C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P721CM + (off) * 5), 5) == 0))) {
            return failf("T10P721C mtab");
        }
        for (long _i3378 = 0; _i3378 < _T10P721CC_N; _i3378++) {
            b = _T10P721CC[_i3378][0]; v = _T10P721CC[_i3378][1];
            if (((pay[b])) != (v)) {
                return failf("T10P721C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P721C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227561: T10P721Q: 4x16 92B sig 06030000 const, raw lencode (b5 const 2b, no carry; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((267673) <= (n) && (n) <= (267736)) {
        off = (((n) - (267673)));
        if ((paylen) != (92)) {
            return failf("T10P721Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P721Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P721M + (m) * 8), 8) == 0))) {
            return failf("T10P721Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P721QR + (q) * 4), 4) == 0))) {
            return failf("T10P721Q rtab");
        }
        for (long _i3379 = 0; _i3379 < _T10P721QC_N; _i3379++) {
            b = _T10P721QC[_i3379][0]; v = _T10P721QC[_i3379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P721Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P721Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227580: T10P721R: 16x16 92B sig 98390000 const, counter b4=(0xb3+2off)&FF b5=0x2b+(off>=39)+(off>=167) edges off 39/167 (N 267776/267904), RM8 b0,10,11,12,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((267737) <= (n) && (n) <= (267992)) {
        off = (((n) - (267737)));
        if ((paylen) != (92)) {
            return failf("T10P721R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((43) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P721R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P721RM + (c) * 8), 8) == 0))) {
            return failf("T10P721R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P721RQ + (r) * 8), 8) == 0))) {
            return failf("T10P721R qtab");
        }
        for (long _i3380 = 0; _i3380 < _T10P721RC_N; _i3380++) {
            b = _T10P721RC[_i3380][0]; v = _T10P721RC[_i3380][1];
            if (((pay[b])) != (v)) {
                return failf("T10P721R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P721R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227599: T10P7220 singleton 88B (sig 3ccdae1d) */
    if ((n) == (267993)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P722S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7220 const");
        }
        printf("CLOSED T10P7220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227604: T10P7221 singleton 92B (sig 3c000000) */
    if ((n) == (267994)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P722S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7221 const");
        }
        printf("CLOSED T10P7221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227609: T10P722A: 16x92B sig 1c030000 const, raw lencode (b5 const 2d, no carry), m-tab b4,16,17,84,85,86,87 */
    if ((267995) <= (n) && (n) <= (268010)) {
        off = (((n) - (267995)));
        if ((paylen) != (92)) {
            return failf("T10P722A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P722A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P722AM + (off) * 7), 7) == 0))) {
            return failf("T10P722A mtab");
        }
        for (long _i3381 = 0; _i3381 < _T10P722AC_N; _i3381++) {
            b = _T10P722AC[_i3381][0]; v = _T10P722AC[_i3381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P722A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P722A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227624: T10P722C: 10x92B sig 3c000000 const, raw lencode (b5 const 2d, no carry), m-tab b4,88,89,90,91 */
    if ((268011) <= (n) && (n) <= (268020)) {
        off = (((n) - (268011)));
        if ((paylen) != (92)) {
            return failf("T10P722C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P722C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P722CM + (off) * 5), 5) == 0))) {
            return failf("T10P722C mtab");
        }
        for (long _i3382 = 0; _i3382 < _T10P722CC_N; _i3382++) {
            b = _T10P722CC[_i3382][0]; v = _T10P722CC[_i3382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P722C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P722C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227639: T10P722Q: 4x16 92B sig bc030000 const, raw lencode (carry 2d->2e off 10->11 N 268031->268032; exact l16 covers b4/b5), QM9 b28,29,30,31,32,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((268021) <= (n) && (n) <= (268084)) {
        off = (((n) - (268021)));
        if ((paylen) != (92)) {
            return failf("T10P722Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P722Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P722M + (m) * 9), 9) == 0))) {
            return failf("T10P722Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P722QR + (q) * 4), 4) == 0))) {
            return failf("T10P722Q rtab");
        }
        for (long _i3383 = 0; _i3383 < _T10P722QC_N; _i3383++) {
            b = _T10P722QC[_i3383][0]; v = _T10P722QC[_i3383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P722Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P722Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227659: T10P722R: 16x16 92B sig 5c3b0000 const, counter b4=(0x6b+2off)&FF b5=0x2e+(off>=75)+(off>=203) edges off 75/203 (N 268160/268288), RM8 b36,37,38,39,84,85,86,87 by col + RQ9 b28,29,30,31,32,80,81,82,83 by row */
    if ((268085) <= (n) && (n) <= (268340)) {
        off = (((n) - (268085)));
        if ((paylen) != (92)) {
            return failf("T10P722R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((46) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P722R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P722RM + (c) * 8), 8) == 0))) {
            return failf("T10P722R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P722RQ + (r) * 9), 9) == 0))) {
            return failf("T10P722R qtab");
        }
        for (long _i3384 = 0; _i3384 < _T10P722RC_N; _i3384++) {
            b = _T10P722RC[_i3384][0]; v = _T10P722RC[_i3384][1];
            if (((pay[b])) != (v)) {
                return failf("T10P722R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P722R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227679: T10P7230 singleton 88B (sig 3ccdae1d) */
    if ((n) == (268341)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P723S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7230 const");
        }
        printf("CLOSED T10P7230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227684: T10P7231 singleton 92B (sig 3c000000) */
    if ((n) == (268342)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P723S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7231 const");
        }
        printf("CLOSED T10P7231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227689: T10P723A: 13x92B sig bc020000 const, raw lencode exact l16, M8 b27,34,35,43,84,85,86,87 */
    if ((268343) <= (n) && (n) <= (268355)) {
        off = (((n) - (268343)));
        if ((paylen) != (92)) {
            return failf("T10P723A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P723A lencode");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P723MA + (off) * 8), 8) == 0))) {
            return failf("T10P723A mtab");
        }
        for (long _i3385 = 0; _i3385 < _T10P723CA_N; _i3385++) {
            b = _T10P723CA[_i3385][0]; v = _T10P723CA[_i3385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P723A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P723A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227704: T10P723A2: 3x92B sig dc020000 const, raw lencode exact l16, M8 b27,34,35,43,84,85,86,87 */
    if ((268356) <= (n) && (n) <= (268358)) {
        off = (((n) - (268356)));
        if ((paylen) != (92)) {
            return failf("T10P723A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P723A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P723MA2 + (off) * 8), 8) == 0))) {
            return failf("T10P723A2 mtab");
        }
        for (long _i3386 = 0; _i3386 < _T10P723CA2_N; _i3386++) {
            b = _T10P723CA2[_i3386][0]; v = _T10P723CA2[_i3386][1];
            if (((pay[b])) != (v)) {
                return failf("T10P723A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P723A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227719: T10P723C: 10x92B sig 3c000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((268359) <= (n) && (n) <= (268368)) {
        off = (((n) - (268359)));
        if ((paylen) != (92)) {
            return failf("T10P723C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P723C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P723MC + (off) * 4), 4) == 0))) {
            return failf("T10P723C mtab");
        }
        for (long _i3387 = 0; _i3387 < _T10P723CC_N; _i3387++) {
            b = _T10P723CC[_i3387][0]; v = _T10P723CC[_i3387][1];
            if (((pay[b])) != (v)) {
                return failf("T10P723C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P723C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227733: T10P723Q: 64x92B sig bc030000 const, raw lencode exact l16, M6 b48,49,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((268369) <= (n) && (n) <= (268432)) {
        off = (((n) - (268369)));
        if ((paylen) != (92)) {
            return failf("T10P723Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P723Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P723MQ + (m) * 6), 6) == 0))) {
            return failf("T10P723Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P723RQ + (q) * 4), 4) == 0))) {
            return failf("T10P723Q rtab");
        }
        for (long _i3388 = 0; _i3388 < _T10P723CQ_N; _i3388++) {
            b = _T10P723CQ[_i3388][0]; v = _T10P723CQ[_i3388][1];
            if (((pay[b])) != (v)) {
                return failf("T10P723Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P723Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227752: T10P723R: 256x92B sig 8c3b0000 const, counter, M9 b55,56,57,58,59,84,85,86,87 + R6 b48,49,80,81,82,83 by row */
    if ((268433) <= (n) && (n) <= (268688)) {
        off = (((n) - (268433)));
        if ((paylen) != (92)) {
            return failf("T10P723R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((49) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P723R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P723MR + (m) * 9), 9) == 0))) {
            return failf("T10P723R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P723RR + (q) * 6), 6) == 0))) {
            return failf("T10P723R rtab");
        }
        for (long _i3389 = 0; _i3389 < _T10P723CR_N; _i3389++) {
            b = _T10P723CR[_i3389][0]; v = _T10P723CR[_i3389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P723R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P723R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227772: T10P7240 singleton 88B (sig 3caea71d) */
    if ((n) == (268689)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P724S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7240 const");
        }
        printf("CLOSED T10P7240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227777: T10P7241 singleton 92B (sig 3c000000) */
    if ((n) == (268690)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P724S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7241 const");
        }
        printf("CLOSED T10P7241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227782: T10P724A: 16x92B sig 35030000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((268691) <= (n) && (n) <= (268706)) {
        off = (((n) - (268691)));
        if ((paylen) != (92)) {
            return failf("T10P724A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P724A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MA + (off) * 8), 8) == 0))) {
            return failf("T10P724A mtab");
        }
        for (long _i3390 = 0; _i3390 < _T10P724CA_N; _i3390++) {
            b = _T10P724CA[_i3390][0]; v = _T10P724CA[_i3390][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227797: T10P724C: 10x92B sig 3d000000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((268707) <= (n) && (n) <= (268716)) {
        off = (((n) - (268707)));
        if ((paylen) != (92)) {
            return failf("T10P724C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P724C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P724MC + (off) * 5), 5) == 0))) {
            return failf("T10P724C mtab");
        }
        for (long _i3391 = 0; _i3391 < _T10P724CC_N; _i3391++) {
            b = _T10P724CC[_i3391][0]; v = _T10P724CC[_i3391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227812: T10P724Q: 64x92B sig d2030000 const, raw lencode exact l16, M8 b13,14,15,16,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((268717) <= (n) && (n) <= (268780)) {
        off = (((n) - (268717)));
        if ((paylen) != (92)) {
            return failf("T10P724Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P724Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MQ + (m) * 8), 8) == 0))) {
            return failf("T10P724Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P724RQ + (q) * 4), 4) == 0))) {
            return failf("T10P724Q rtab");
        }
        for (long _i3392 = 0; _i3392 < _T10P724CQ_N; _i3392++) {
            b = _T10P724CQ[_i3392][0]; v = _T10P724CQ[_i3392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227831: T10P724R: 32x92B sig af340000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((268781) <= (n) && (n) <= (268812)) {
        off = (((n) - (268781)));
        if ((paylen) != (92)) {
            return failf("T10P724R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((51) + ((off) >= (19))))) {
            return failf("T10P724R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MR + (m) * 10), 10) == 0))) {
            return failf("T10P724R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P724RR + (q) * 6), 6) == 0))) {
            return failf("T10P724R rtab");
        }
        for (long _i3393 = 0; _i3393 < _T10P724CR_N; _i3393++) {
            b = _T10P724CR[_i3393][0]; v = _T10P724CR[_i3393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227851: T10P7250 singleton 88B (sig 3dae971e) */
    if ((n) == (269037)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P725S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7250 const");
        }
        printf("CLOSED T10P7250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227856: T10P7251 singleton 92B (sig 3d000000) */
    if ((n) == (269038)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P725S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7251 const");
        }
        printf("CLOSED T10P7251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227861: T10P725A: 16x92B sig dd030000 const, raw lencode (b5 const 35, no carry), m-tab b4,28,29,30,84,85,86,87 */
    if ((269039) <= (n) && (n) <= (269054)) {
        off = (((n) - (269039)));
        if ((paylen) != (92)) {
            return failf("T10P725A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P725A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P725AM + (off) * 8), 8) == 0))) {
            return failf("T10P725A mtab");
        }
        for (long _i3394 = 0; _i3394 < _T10P725AC_N; _i3394++) {
            b = _T10P725AC[_i3394][0]; v = _T10P725AC[_i3394][1];
            if (((pay[b])) != (v)) {
                return failf("T10P725A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P725A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227876: T10P725C: 10x92B sig 3d000000 const, raw lencode (CARRY at [1]), m-tab b4,5,88,89,90,91 */
    if ((269055) <= (n) && (n) <= (269064)) {
        off = (((n) - (269055)));
        if ((paylen) != (92)) {
            return failf("T10P725C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P725C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P725CM + (off) * 6), 6) == 0))) {
            return failf("T10P725C mtab");
        }
        for (long _i3395 = 0; _i3395 < _T10P725CC_N; _i3395++) {
            b = _T10P725CC[_i3395][0]; v = _T10P725CC[_i3395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P725C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P725C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227891: T10P725Q: 4x16 92B sig dd030000 const, raw lencode (b5 const 36, no carry; exact l16 covers b4/b5), QM9 b36,37,38,39,40,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((269065) <= (n) && (n) <= (269128)) {
        off = (((n) - (269065)));
        if ((paylen) != (92)) {
            return failf("T10P725Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P725Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P725M + (m) * 9), 9) == 0))) {
            return failf("T10P725Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P725QR + (q) * 4), 4) == 0))) {
            return failf("T10P725Q rtab");
        }
        for (long _i3396 = 0; _i3396 < _T10P725QC_N; _i3396++) {
            b = _T10P725QC[_i3396][0]; v = _T10P725QC[_i3396][1];
            if (((pay[b])) != (v)) {
                return failf("T10P725Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P725Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227911: T10P725R: 16x16 92B sig 7d300000 const, counter b4=(0x93+2off)&FF b5=0x36+(off>=55)+(off>=183) edges off 55/183 (N 269184/269312), RM9 b19,26,27,35,43,84,85,86,87 by col + RQ9 b36,37,38,39,40,80,81,82,83 by row */
    if ((269129) <= (n) && (n) <= (269384)) {
        off = (((n) - (269129)));
        if ((paylen) != (92)) {
            return failf("T10P725R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((54) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P725R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P725RM + (c) * 9), 9) == 0))) {
            return failf("T10P725R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P725RQ + (r) * 9), 9) == 0))) {
            return failf("T10P725R qtab");
        }
        for (long _i3397 = 0; _i3397 < _T10P725RC_N; _i3397++) {
            b = _T10P725RC[_i3397][0]; v = _T10P725RC[_i3397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P725R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P725R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227932: T10P7260 singleton 88B (sig 6de6961e) */
    if ((n) == (269385)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P726S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7260 const");
        }
        printf("CLOSED T10P7260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T227937: T10P7261 singleton 92B (sig 3d000000) */
    if ((n) == (269386)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P726S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7261 const");
        }
        printf("CLOSED T10P7261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T227942: T10P726A: 16x92B sig dd030000 const, raw lencode (b5 const 38, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((269387) <= (n) && (n) <= (269402)) {
        off = (((n) - (269387)));
        if ((paylen) != (92)) {
            return failf("T10P726A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P726A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P726AM + (off) * 8), 8) == 0))) {
            return failf("T10P726A mtab");
        }
        for (long _i3398 = 0; _i3398 < _T10P726AC_N; _i3398++) {
            b = _T10P726AC[_i3398][0]; v = _T10P726AC[_i3398][1];
            if (((pay[b])) != (v)) {
                return failf("T10P726A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P726A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227957: T10P726C: 10x92B sig 3d000000 const, raw lencode (b5 const 38, no carry), m-tab b4,48,88,89,90,91 */
    if ((269403) <= (n) && (n) <= (269412)) {
        off = (((n) - (269403)));
        if ((paylen) != (92)) {
            return failf("T10P726C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P726C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P726CM + (off) * 6), 6) == 0))) {
            return failf("T10P726C mtab");
        }
        for (long _i3399 = 0; _i3399 < _T10P726CC_N; _i3399++) {
            b = _T10P726CC[_i3399][0]; v = _T10P726CC[_i3399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P726C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P726C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227972: T10P726Q: 4x16 92B sig dd030000 const, raw lencode (carry 38->39 off 26->27 N 269439->269440; exact l16 covers b4/b5), QM10 b46,55,56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((269413) <= (n) && (n) <= (269476)) {
        off = (((n) - (269413)));
        if ((paylen) != (92)) {
            return failf("T10P726Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P726Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[55]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P726M + (m) * 10), 10) == 0))) {
            return failf("T10P726Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P726QR + (q) * 4), 4) == 0))) {
            return failf("T10P726Q rtab");
        }
        for (long _i3400 = 0; _i3400 < _T10P726QC_N; _i3400++) {
            b = _T10P726QC[_i3400][0]; v = _T10P726QC[_i3400][1];
            if (((pay[b])) != (v)) {
                return failf("T10P726Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P726Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T227992: T10P726R: 16x16 92B sig 803d0000 const, counter b4=(0x4b+2off)&FF b5=0x39+(off>=91)+(off>=219) edges off 91/219 (N 269568/269696), RM8 b56,57,58,59,80,81,82,83 by col + RQ10 b42,51,52,53,54,55,84,85,86,87 by row */
    if ((269477) <= (n) && (n) <= (269732)) {
        off = (((n) - (269477)));
        if ((paylen) != (92)) {
            return failf("T10P726R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((57) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P726R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P726RM + (c) * 8), 8) == 0))) {
            return failf("T10P726R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P726RQ + (r) * 10), 10) == 0))) {
            return failf("T10P726R qtab");
        }
        for (long _i3401 = 0; _i3401 < _T10P726RC_N; _i3401++) {
            b = _T10P726RC[_i3401][0]; v = _T10P726RC[_i3401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P726R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P726R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228012: T10P7270 singleton 88B (sig 6de6961e) */
    if ((n) == (269733)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P727S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7270 const");
        }
        printf("CLOSED T10P7270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228017: T10P7271 singleton 92B (sig 3d000000) */
    if ((n) == (269734)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P727S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7271 const");
        }
        printf("CLOSED T10P7271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228022: T10P727A: 16x92B sig d4030000 const, raw lencode (b5 const 3b, no carry), m-tab b4,13,14,84,85,86,87 */
    if ((269735) <= (n) && (n) <= (269750)) {
        off = (((n) - (269735)));
        if ((paylen) != (92)) {
            return failf("T10P727A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P727A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P727AM + (off) * 7), 7) == 0))) {
            return failf("T10P727A mtab");
        }
        for (long _i3402 = 0; _i3402 < _T10P727AC_N; _i3402++) {
            b = _T10P727AC[_i3402][0]; v = _T10P727AC[_i3402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P727A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P727A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228037: T10P727C: 10x92B sig 3e000000 const, raw lencode (b5 const 3b, no carry), m-tab b4,88,89,90,91 */
    if ((269751) <= (n) && (n) <= (269760)) {
        off = (((n) - (269751)));
        if ((paylen) != (92)) {
            return failf("T10P727C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P727C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P727CM + (off) * 5), 5) == 0))) {
            return failf("T10P727C mtab");
        }
        for (long _i3403 = 0; _i3403 < _T10P727CC_N; _i3403++) {
            b = _T10P727CC[_i3403][0]; v = _T10P727CC[_i3403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P727C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P727C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228052: T10P727Q: 4x16 92B sig 2e030000 const, raw lencode (carry 3b->3c off 62->63 N 269823->269824; exact l16 covers b4/b5), QM7 b16,17,18,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((269761) <= (n) && (n) <= (269824)) {
        off = (((n) - (269761)));
        if ((paylen) != (92)) {
            return failf("T10P727Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P727Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P727M + (m) * 7), 7) == 0))) {
            return failf("T10P727Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P727QR + (q) * 4), 4) == 0))) {
            return failf("T10P727Q rtab");
        }
        for (long _i3404 = 0; _i3404 < _T10P727QC_N; _i3404++) {
            b = _T10P727QC[_i3404][0]; v = _T10P727QC[_i3404][1];
            if (((pay[b])) != (v)) {
                return failf("T10P727Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P727Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228071: T10P727R: 16x16 92B sig 2e3d0000 const, counter b4=(0x03+2off)&FF b5=0x3c+(off>=127)+(off>=255) edges off 127/255 (N 269952/270080), RM9 b20,21,22,26,27,80,81,82,83 by col + RQ7 b16,17,18,84,85,86,87 by row */
    if ((269825) <= (n) && (n) <= (270080)) {
        off = (((n) - (269825)));
        if ((paylen) != (92)) {
            return failf("T10P727R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((60) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P727R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P727RM + (c) * 9), 9) == 0))) {
            return failf("T10P727R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P727RQ + (r) * 7), 7) == 0))) {
            return failf("T10P727R qtab");
        }
        for (long _i3405 = 0; _i3405 < _T10P727RC_N; _i3405++) {
            b = _T10P727RC[_i3405][0]; v = _T10P727RC[_i3405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P727R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P727R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228091: T10P7280 singleton 88B (sig 6ee6a61e) */
    if ((n) == (270081)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7280 const");
        }
        printf("CLOSED T10P7280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228096: T10P7281 singleton 92B (sig 3e000000) */
    if ((n) == (270082)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7281 const");
        }
        printf("CLOSED T10P7281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228101: T10P728A: 16x92B sig de030000 const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 */
    if ((270083) <= (n) && (n) <= (270098)) {
        off = (((n) - (270083)));
        if ((paylen) != (92)) {
            return failf("T10P728A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728MA + (off) * 7), 7) == 0))) {
            return failf("T10P728A mtab");
        }
        for (long _i3406 = 0; _i3406 < _T10P728CA_N; _i3406++) {
            b = _T10P728CA[_i3406][0]; v = _T10P728CA[_i3406][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228116: T10P728C: 10x92B sig 3e000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((270099) <= (n) && (n) <= (270108)) {
        off = (((n) - (270099)));
        if ((paylen) != (92)) {
            return failf("T10P728C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P728MC + (off) * 4), 4) == 0))) {
            return failf("T10P728C mtab");
        }
        for (long _i3407 = 0; _i3407 < _T10P728CC_N; _i3407++) {
            b = _T10P728CC[_i3407][0]; v = _T10P728CC[_i3407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228130: T10P728Q: IDENTICAL literal 92B (sig 0e030000) */
    if ((270109) <= (n) && (n) <= (270109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728SQ);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P728Q const");
        }
        printf("CLOSED T10P728Q N=%ld off=%ld\n", (long)(n), (long)(((n) - (270109))));
        return 0;
    }

    /* T228135: T10P728Q2: 15x92B sig 8e030000 const, raw lencode exact l16, M7 b34,35,43,84,85,86,87 */
    if ((270110) <= (n) && (n) <= (270124)) {
        off = (((n) - (270110)));
        if ((paylen) != (92)) {
            return failf("T10P728Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728MQ2 + (off) * 7), 7) == 0))) {
            return failf("T10P728Q2 mtab");
        }
        for (long _i3408 = 0; _i3408 < _T10P728CQ2_N; _i3408++) {
            b = _T10P728CQ2[_i3408][0]; v = _T10P728CQ2[_i3408][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228150: T10P728Q3: IDENTICAL literal 92B (sig 0e030000) */
    if ((270125) <= (n) && (n) <= (270125)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P728Q3 const");
        }
        printf("CLOSED T10P728Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (270125))));
        return 0;
    }

    /* T228155: T10P728Q4: 15x92B sig 8e030000 const, raw lencode exact l16, M7 b34,35,43,84,85,86,87 */
    if ((270126) <= (n) && (n) <= (270140)) {
        off = (((n) - (270126)));
        if ((paylen) != (92)) {
            return failf("T10P728Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728MQ4 + (off) * 7), 7) == 0))) {
            return failf("T10P728Q4 mtab");
        }
        for (long _i3409 = 0; _i3409 < _T10P728CQ4_N; _i3409++) {
            b = _T10P728CQ4[_i3409][0]; v = _T10P728CQ4[_i3409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228170: T10P728Q5: IDENTICAL literal 92B (sig 0e030000) */
    if ((270141) <= (n) && (n) <= (270141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P728Q5 const");
        }
        printf("CLOSED T10P728Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (270141))));
        return 0;
    }

    /* T228175: T10P728Q6: 15x92B sig 8e030000 const, raw lencode exact l16, M7 b34,35,43,84,85,86,87 */
    if ((270142) <= (n) && (n) <= (270156)) {
        off = (((n) - (270142)));
        if ((paylen) != (92)) {
            return failf("T10P728Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728MQ6 + (off) * 7), 7) == 0))) {
            return failf("T10P728Q6 mtab");
        }
        for (long _i3410 = 0; _i3410 < _T10P728CQ6_N; _i3410++) {
            b = _T10P728CQ6[_i3410][0]; v = _T10P728CQ6[_i3410][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228190: T10P728Q7: IDENTICAL literal 92B (sig 0e030000) */
    if ((270157) <= (n) && (n) <= (270157)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P728SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P728Q7 const");
        }
        printf("CLOSED T10P728Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (270157))));
        return 0;
    }

    /* T228195: T10P728Q8: 15x92B sig 8e030000 const, raw lencode exact l16, M7 b34,35,43,84,85,86,87 */
    if ((270158) <= (n) && (n) <= (270172)) {
        off = (((n) - (270158)));
        if ((paylen) != (92)) {
            return failf("T10P728Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P728Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728MQ8 + (off) * 7), 7) == 0))) {
            return failf("T10P728Q8 mtab");
        }
        for (long _i3411 = 0; _i3411 < _T10P728CQ8_N; _i3411++) {
            b = _T10P728CQ8[_i3411][0]; v = _T10P728CQ8[_i3411][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228210: T10P728R: 256x92B sig 7e3f0000 const, counter, M10 b44,45,46,50,51,52,80,81,82,83 + R9 b36,37,38,39,43,84,85,86,87 by row */
    if ((270173) <= (n) && (n) <= (270428)) {
        off = (((n) - (270173)));
        if ((paylen) != (92)) {
            return failf("T10P728R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((62) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P728R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P728MR + (m) * 10), 10) == 0))) {
            return failf("T10P728R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P728RR + (q) * 9), 9) == 0))) {
            return failf("T10P728R rtab");
        }
        for (long _i3412 = 0; _i3412 < _T10P728CR_N; _i3412++) {
            b = _T10P728CR[_i3412][0]; v = _T10P728CR[_i3412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P728R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P728R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228231: T10P7290 singleton 88B (sig 6e64a51e) */
    if ((n) == (270429)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P729S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7290 const");
        }
        printf("CLOSED T10P7290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228236: T10P7291 singleton 92B (sig 3e000000) */
    if ((n) == (270430)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P729S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7291 const");
        }
        printf("CLOSED T10P7291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228241: T10P729A: 16x92B sig de030000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((270431) <= (n) && (n) <= (270446)) {
        off = (((n) - (270431)));
        if ((paylen) != (92)) {
            return failf("T10P729A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P729A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P729MA + (off) * 8), 8) == 0))) {
            return failf("T10P729A mtab");
        }
        for (long _i3413 = 0; _i3413 < _T10P729CA_N; _i3413++) {
            b = _T10P729CA[_i3413][0]; v = _T10P729CA[_i3413][1];
            if (((pay[b])) != (v)) {
                return failf("T10P729A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P729A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228256: T10P729C: 10x92B sig 3e000000 const, raw lencode exact l16, M6 b56,57,88,89,90,91 */
    if ((270447) <= (n) && (n) <= (270456)) {
        off = (((n) - (270447)));
        if ((paylen) != (92)) {
            return failf("T10P729C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P729C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P729MC + (off) * 6), 6) == 0))) {
            return failf("T10P729C mtab");
        }
        for (long _i3414 = 0; _i3414 < _T10P729CC_N; _i3414++) {
            b = _T10P729CC[_i3414][0]; v = _T10P729CC[_i3414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P729C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P729C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228271: T10P729Q: 64x92B sig f6030000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R3 b88,90,91 by row */
    if ((270457) <= (n) && (n) <= (270520)) {
        off = (((n) - (270457)));
        if ((paylen) != (92)) {
            return failf("T10P729Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P729Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P729MQ + (m) * 8), 8) == 0))) {
            return failf("T10P729Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[90]));
        _s0[2] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P729RQ + (q) * 3), 3) == 0))) {
            return failf("T10P729Q rtab");
        }
        for (long _i3415 = 0; _i3415 < _T10P729CQ_N; _i3415++) {
            b = _T10P729CQ[_i3415][0]; v = _T10P729CQ[_i3415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P729Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P729Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228290: T10P729R: 256x92B sig 243d0000 const, counter, M6 b10,11,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((270521) <= (n) && (n) <= (270776)) {
        off = (((n) - (270521)));
        if ((paylen) != (92)) {
            return failf("T10P729R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((65) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P729R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P729MR + (m) * 6), 6) == 0))) {
            return failf("T10P729R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P729RR + (q) * 8), 8) == 0))) {
            return failf("T10P729R rtab");
        }
        for (long _i3416 = 0; _i3416 < _T10P729CR_N; _i3416++) {
            b = _T10P729CR[_i3416][0]; v = _T10P729CR[_i3416][1];
            if (((pay[b])) != (v)) {
                return failf("T10P729R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P729R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228309: T10P7300 singleton 88B (sig 6e64851f) */
    if ((n) == (270777)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P730S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7300 const");
        }
        printf("CLOSED T10P7300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228314: T10P7301 singleton 92B (sig 3e000000) */
    if ((n) == (270778)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P730S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7301 const");
        }
        printf("CLOSED T10P7301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228319: T10P730A: 16x92B sig 7e020000 const, raw lencode exact l16, M6 b16,17,84,85,86,87 */
    if ((270779) <= (n) && (n) <= (270794)) {
        off = (((n) - (270779)));
        if ((paylen) != (92)) {
            return failf("T10P730A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P730A lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P730MA + (off) * 6), 6) == 0))) {
            return failf("T10P730A mtab");
        }
        for (long _i3417 = 0; _i3417 < _T10P730CA_N; _i3417++) {
            b = _T10P730CA[_i3417][0]; v = _T10P730CA[_i3417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P730A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P730A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228334: T10P730C: 10x92B sig 3e000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((270795) <= (n) && (n) <= (270804)) {
        off = (((n) - (270795)));
        if ((paylen) != (92)) {
            return failf("T10P730C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P730C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P730MC + (off) * 4), 4) == 0))) {
            return failf("T10P730C mtab");
        }
        for (long _i3418 = 0; _i3418 < _T10P730CC_N; _i3418++) {
            b = _T10P730CC[_i3418][0]; v = _T10P730CC[_i3418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P730C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P730C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228348: T10P730Q: 64x92B sig fe030000 const, raw lencode exact l16, M8 b28,29,30,31,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((270805) <= (n) && (n) <= (270868)) {
        off = (((n) - (270805)));
        if ((paylen) != (92)) {
            return failf("T10P730Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P730Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P730MQ + (m) * 8), 8) == 0))) {
            return failf("T10P730Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P730RQ + (q) * 4), 4) == 0))) {
            return failf("T10P730Q rtab");
        }
        for (long _i3419 = 0; _i3419 < _T10P730CQ_N; _i3419++) {
            b = _T10P730CQ[_i3419][0]; v = _T10P730CQ[_i3419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P730Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P730Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228367: T10P730R: 256x92B sig 1e3f0000 const, counter, M8 b36,37,38,39,84,85,86,87 + R8 b28,29,30,31,80,81,82,83 by row */
    if ((270869) <= (n) && (n) <= (271124)) {
        off = (((n) - (270869)));
        if ((paylen) != (92)) {
            return failf("T10P730R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((68) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P730R counter");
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
        if (!((memcmp(_s0, (_hg__T10P730MR + (m) * 8), 8) == 0))) {
            return failf("T10P730R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P730RR + (q) * 8), 8) == 0))) {
            return failf("T10P730R rtab");
        }
        for (long _i3420 = 0; _i3420 < _T10P730CR_N; _i3420++) {
            b = _T10P730CR[_i3420][0]; v = _T10P730CR[_i3420][1];
            if (((pay[b])) != (v)) {
                return failf("T10P730R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P730R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228386: T10P7310 singleton 88B (sig 6e64851f) */
    if ((n) == (271125)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P731S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7310 const");
        }
        printf("CLOSED T10P7310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228391: T10P7311 singleton 92B (sig 3e000000) */
    if ((n) == (271126)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P731S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7311 const");
        }
        printf("CLOSED T10P7311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228396: T10P731A: 16x92B sig fe030000 const, raw lencode exact l16, M8 b27,34,35,43,84,85,86,87 */
    if ((271127) <= (n) && (n) <= (271142)) {
        off = (((n) - (271127)));
        if ((paylen) != (92)) {
            return failf("T10P731A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P731A lencode");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P731MA + (off) * 8), 8) == 0))) {
            return failf("T10P731A mtab");
        }
        for (long _i3421 = 0; _i3421 < _T10P731CA_N; _i3421++) {
            b = _T10P731CA[_i3421][0]; v = _T10P731CA[_i3421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P731A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P731A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228411: T10P731C: 10x92B sig 3e000000 const, raw lencode exact l16, M5 b42,88,89,90,91 */
    if ((271143) <= (n) && (n) <= (271152)) {
        off = (((n) - (271143)));
        if ((paylen) != (92)) {
            return failf("T10P731C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P731C lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P731MC + (off) * 5), 5) == 0))) {
            return failf("T10P731C mtab");
        }
        for (long _i3422 = 0; _i3422 < _T10P731CC_N; _i3422++) {
            b = _T10P731CC[_i3422][0]; v = _T10P731CC[_i3422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P731C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P731C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228426: T10P731Q: 64x92B sig fe030000 const, raw lencode exact l16, M8 b48,49,50,51,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((271153) <= (n) && (n) <= (271216)) {
        off = (((n) - (271153)));
        if ((paylen) != (92)) {
            return failf("T10P731Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P731Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P731MQ + (m) * 8), 8) == 0))) {
            return failf("T10P731Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P731RQ + (q) * 4), 4) == 0))) {
            return failf("T10P731Q rtab");
        }
        for (long _i3423 = 0; _i3423 < _T10P731CQ_N; _i3423++) {
            b = _T10P731CQ[_i3423][0]; v = _T10P731CQ[_i3423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P731Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P731Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228445: T10P731R: 256x92B sig 3e3d0000 const, counter, M9 b55,56,57,58,59,84,85,86,87 + R8 b48,49,50,51,80,81,82,83 by row */
    if ((271217) <= (n) && (n) <= (271472)) {
        off = (((n) - (271217)));
        if ((paylen) != (92)) {
            return failf("T10P731R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((70) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P731R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P731MR + (m) * 9), 9) == 0))) {
            return failf("T10P731R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P731RR + (q) * 8), 8) == 0))) {
            return failf("T10P731R rtab");
        }
        for (long _i3424 = 0; _i3424 < _T10P731CR_N; _i3424++) {
            b = _T10P731CR[_i3424][0]; v = _T10P731CR[_i3424][1];
            if (((pay[b])) != (v)) {
                return failf("T10P731R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P731R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228465: T10P7320 singleton 88B (sig 0e998e1f) */
    if ((n) == (271473)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P732S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7320 const");
        }
        printf("CLOSED T10P7320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228470: T10P7321 singleton 92B (sig 3e000000) */
    if ((n) == (271474)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P732S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7321 const");
        }
        printf("CLOSED T10P7321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228475: T10P732A: 16x92B sig 88030000 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((271475) <= (n) && (n) <= (271490)) {
        off = (((n) - (271475)));
        if ((paylen) != (92)) {
            return failf("T10P732A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P732A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P732MA + (off) * 9), 9) == 0))) {
            return failf("T10P732A mtab");
        }
        for (long _i3425 = 0; _i3425 < _T10P732CA_N; _i3425++) {
            b = _T10P732CA[_i3425][0]; v = _T10P732CA[_i3425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228491: T10P732C: 10x92B sig 41000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((271491) <= (n) && (n) <= (271500)) {
        off = (((n) - (271491)));
        if ((paylen) != (92)) {
            return failf("T10P732C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P732C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P732MC + (off) * 4), 4) == 0))) {
            return failf("T10P732C mtab");
        }
        for (long _i3426 = 0; _i3426 < _T10P732CC_N; _i3426++) {
            b = _T10P732CC[_i3426][0]; v = _T10P732CC[_i3426][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228505: T10P732Q: 64x92B sig 11040000 const, raw lencode exact l16, M7 b13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((271501) <= (n) && (n) <= (271564)) {
        off = (((n) - (271501)));
        if ((paylen) != (92)) {
            return failf("T10P732Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P732Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P732MQ + (m) * 7), 7) == 0))) {
            return failf("T10P732Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P732RQ + (q) * 4), 4) == 0))) {
            return failf("T10P732Q rtab");
        }
        for (long _i3427 = 0; _i3427 < _T10P732CQ_N; _i3427++) {
            b = _T10P732CQ[_i3427][0]; v = _T10P732CQ[_i3427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228524: T10P732R: 32x92B sig 77460000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((271565) <= (n) && (n) <= (271596)) {
        off = (((n) - (271565)));
        if ((paylen) != (92)) {
            return failf("T10P732R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (73)) {
            return failf("T10P732R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P732MR + (m) * 10), 10) == 0))) {
            return failf("T10P732R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P732RR + (q) * 6), 6) == 0))) {
            return failf("T10P732R rtab");
        }
        for (long _i3428 = 0; _i3428 < _T10P732CR_N; _i3428++) {
            b = _T10P732CR[_i3428][0]; v = _T10P732CR[_i3428][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228544: T10P7330 singleton 88B (sig 0f998e20) */
    if ((n) == (271821)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P733S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7330 const");
        }
        printf("CLOSED T10P7330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228549: T10P7331 singleton 92B (sig 4f000000) */
    if ((n) == (271822)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P733S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7331 const");
        }
        printf("CLOSED T10P7331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228554: T10P733A: 16x92B sig 1f040000 const, raw lencode exact l16, M9 b28,29,30,31,32,84,85,86,87 */
    if ((271823) <= (n) && (n) <= (271838)) {
        off = (((n) - (271823)));
        if ((paylen) != (92)) {
            return failf("T10P733A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P733A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P733MA + (off) * 9), 9) == 0))) {
            return failf("T10P733A mtab");
        }
        for (long _i3429 = 0; _i3429 < _T10P733CA_N; _i3429++) {
            b = _T10P733CA[_i3429][0]; v = _T10P733CA[_i3429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228570: T10P733C: 10x92B sig 4f000000 const, raw lencode exact l16, M5 b28,88,89,90,91 */
    if ((271839) <= (n) && (n) <= (271848)) {
        off = (((n) - (271839)));
        if ((paylen) != (92)) {
            return failf("T10P733C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P733C lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P733MC + (off) * 5), 5) == 0))) {
            return failf("T10P733C mtab");
        }
        for (long _i3430 = 0; _i3430 < _T10P733CC_N; _i3430++) {
            b = _T10P733CC[_i3430][0]; v = _T10P733CC[_i3430][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228585: T10P733Q: 64x92B sig 1f040000 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((271849) <= (n) && (n) <= (271912)) {
        off = (((n) - (271849)));
        if ((paylen) != (92)) {
            return failf("T10P733Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P733Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P733MQ + (m) * 8), 8) == 0))) {
            return failf("T10P733Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P733RQ + (q) * 4), 4) == 0))) {
            return failf("T10P733Q rtab");
        }
        for (long _i3431 = 0; _i3431 < _T10P733CQ_N; _i3431++) {
            b = _T10P733CQ[_i3431][0]; v = _T10P733CQ[_i3431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228604: T10P733R: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271913) <= (n) && (n) <= (271920)) {
        off = (((n) - (271913)));
        if ((paylen) != (92)) {
            return failf("T10P733R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR + (off) * 8), 8) == 0))) {
            return failf("T10P733R mtab");
        }
        for (long _i3432 = 0; _i3432 < _T10P733CR_N; _i3432++) {
            b = _T10P733CR[_i3432][0]; v = _T10P733CR[_i3432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228618: T10P7340 singleton 88B (sig 5f628420) */
    if ((n) == (272169)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P734S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7340 const");
        }
        printf("CLOSED T10P7340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228623: T10P7341 singleton 92B (sig 4f000000) */
    if ((n) == (272170)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P734S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7341 const");
        }
        printf("CLOSED T10P7341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228628: T10P734A: 16x92B sig 4f070000 const, raw lencode exact l16, M7 b48,49,50,84,85,86,87 */
    if ((272171) <= (n) && (n) <= (272186)) {
        off = (((n) - (272171)));
        if ((paylen) != (92)) {
            return failf("T10P734A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P734A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P734MA + (off) * 7), 7) == 0))) {
            return failf("T10P734A mtab");
        }
        for (long _i3433 = 0; _i3433 < _T10P734CA_N; _i3433++) {
            b = _T10P734CA[_i3433][0]; v = _T10P734CA[_i3433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P734A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P734A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228643: T10P734C: 10x92B sig 4f000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((272187) <= (n) && (n) <= (272196)) {
        off = (((n) - (272187)));
        if ((paylen) != (92)) {
            return failf("T10P734C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P734C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P734MC + (off) * 4), 4) == 0))) {
            return failf("T10P734C mtab");
        }
        for (long _i3434 = 0; _i3434 < _T10P734CC_N; _i3434++) {
            b = _T10P734CC[_i3434][0]; v = _T10P734CC[_i3434][1];
            if (((pay[b])) != (v)) {
                return failf("T10P734C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P734C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228657: T10P734Q: 64x92B sig 4f070000 const, raw lencode exact l16, M9 b55,56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((272197) <= (n) && (n) <= (272260)) {
        off = (((n) - (272197)));
        if ((paylen) != (92)) {
            return failf("T10P734Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P734Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P734MQ + (m) * 9), 9) == 0))) {
            return failf("T10P734Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P734RQ + (q) * 4), 4) == 0))) {
            return failf("T10P734Q rtab");
        }
        for (long _i3435 = 0; _i3435 < _T10P734CQ_N; _i3435++) {
            b = _T10P734CQ[_i3435][0]; v = _T10P734CQ[_i3435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P734Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P734Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228677: T10P734R: 256x92B sig 94740000 const, counter, M7 b56,57,58,84,85,86,87 + R9 b51,52,53,54,55,80,81,82,83 by row */
    if ((272261) <= (n) && (n) <= (272516)) {
        off = (((n) - (272261)));
        if ((paylen) != (92)) {
            return failf("T10P734R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((79) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P734R counter");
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
        if (!((memcmp(_s0, (_hg__T10P734MR + (m) * 7), 7) == 0))) {
            return failf("T10P734R mtab");
        }
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P734RR + (q) * 9), 9) == 0))) {
            return failf("T10P734R rtab");
        }
        for (long _i3436 = 0; _i3436 < _T10P734CR_N; _i3436++) {
            b = _T10P734CR[_i3436][0]; v = _T10P734CR[_i3436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P734R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P734R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228697: T10P7350 singleton 88B (sig 5f628420) */
    if ((n) == (272517)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P735S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7350 const");
        }
        printf("CLOSED T10P7350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228702: T10P7351 singleton 92B (sig 41000000) */
    if ((n) == (272518)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P735S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7351 const");
        }
        printf("CLOSED T10P7351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228707: T10P735A: 16x92B sig 12040000 const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((272519) <= (n) && (n) <= (272534)) {
        off = (((n) - (272519)));
        if ((paylen) != (92)) {
            return failf("T10P735A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MA + (off) * 6), 6) == 0))) {
            return failf("T10P735A mtab");
        }
        for (long _i3437 = 0; _i3437 < _T10P735CA_N; _i3437++) {
            b = _T10P735CA[_i3437][0]; v = _T10P735CA[_i3437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228722: T10P735C: 10x92B sig 93000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((272535) <= (n) && (n) <= (272544)) {
        off = (((n) - (272535)));
        if ((paylen) != (92)) {
            return failf("T10P735C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P735MC + (off) * 4), 4) == 0))) {
            return failf("T10P735C mtab");
        }
        for (long _i3438 = 0; _i3438 < _T10P735CC_N; _i3438++) {
            b = _T10P735CC[_i3438][0]; v = _T10P735CC[_i3438][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228736: T10P735Q: 13x92B sig d30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272545) <= (n) && (n) <= (272557)) {
        off = (((n) - (272545)));
        if ((paylen) != (92)) {
            return failf("T10P735Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ + (off) * 6), 6) == 0))) {
            return failf("T10P735Q mtab");
        }
        for (long _i3439 = 0; _i3439 < _T10P735CQ_N; _i3439++) {
            b = _T10P735CQ[_i3439][0]; v = _T10P735CQ[_i3439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228751: T10P735Q2: 3x92B sig f30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272558) <= (n) && (n) <= (272560)) {
        off = (((n) - (272558)));
        if ((paylen) != (92)) {
            return failf("T10P735Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q2 mtab");
        }
        for (long _i3440 = 0; _i3440 < _T10P735CQ2_N; _i3440++) {
            b = _T10P735CQ2[_i3440][0]; v = _T10P735CQ2[_i3440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228766: T10P735Q3: 13x92B sig d30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272561) <= (n) && (n) <= (272573)) {
        off = (((n) - (272561)));
        if ((paylen) != (92)) {
            return failf("T10P735Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q3 mtab");
        }
        for (long _i3441 = 0; _i3441 < _T10P735CQ3_N; _i3441++) {
            b = _T10P735CQ3[_i3441][0]; v = _T10P735CQ3[_i3441][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228781: T10P735Q4: 3x92B sig f30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272574) <= (n) && (n) <= (272576)) {
        off = (((n) - (272574)));
        if ((paylen) != (92)) {
            return failf("T10P735Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q4 mtab");
        }
        for (long _i3442 = 0; _i3442 < _T10P735CQ4_N; _i3442++) {
            b = _T10P735CQ4[_i3442][0]; v = _T10P735CQ4[_i3442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228796: T10P735Q5: 13x92B sig d30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272577) <= (n) && (n) <= (272589)) {
        off = (((n) - (272577)));
        if ((paylen) != (92)) {
            return failf("T10P735Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q5 mtab");
        }
        for (long _i3443 = 0; _i3443 < _T10P735CQ5_N; _i3443++) {
            b = _T10P735CQ5[_i3443][0]; v = _T10P735CQ5[_i3443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228811: T10P735Q6: 3x92B sig f30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272590) <= (n) && (n) <= (272592)) {
        off = (((n) - (272590)));
        if ((paylen) != (92)) {
            return failf("T10P735Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q6 mtab");
        }
        for (long _i3444 = 0; _i3444 < _T10P735CQ6_N; _i3444++) {
            b = _T10P735CQ6[_i3444][0]; v = _T10P735CQ6[_i3444][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228826: T10P735Q7: 13x92B sig d30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272593) <= (n) && (n) <= (272605)) {
        off = (((n) - (272593)));
        if ((paylen) != (92)) {
            return failf("T10P735Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q7 mtab");
        }
        for (long _i3445 = 0; _i3445 < _T10P735CQ7_N; _i3445++) {
            b = _T10P735CQ7[_i3445][0]; v = _T10P735CQ7[_i3445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228841: T10P735Q8: 3x92B sig f30b0000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((272606) <= (n) && (n) <= (272608)) {
        off = (((n) - (272606)));
        if ((paylen) != (92)) {
            return failf("T10P735Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P735Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P735Q8 mtab");
        }
        for (long _i3446 = 0; _i3446 < _T10P735CQ8_N; _i3446++) {
            b = _T10P735CQ8[_i3446][0]; v = _T10P735CQ8[_i3446][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228856: T10P735R: 208x92B sig d3830000 const, counter, M10 b20,21,22,23,24,25,80,81,82,83 + R6 b12,13,84,85,86,87 by row */
    if ((272609) <= (n) && (n) <= (272816)) {
        off = (((n) - (272609)));
        if ((paylen) != (92)) {
            return failf("T10P735R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((81) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P735R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P735MR + (m) * 10), 10) == 0))) {
            return failf("T10P735R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735RR + (q) * 6), 6) == 0))) {
            return failf("T10P735R rtab");
        }
        for (long _i3447 = 0; _i3447 < _T10P735CR_N; _i3447++) {
            b = _T10P735CR[_i3447][0]; v = _T10P735CR[_i3447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228876: T10P7360 singleton 88B (sig b0c42841) */
    if ((n) == (272865)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P736S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7360 const");
        }
        printf("CLOSED T10P7360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228881: T10P7361 singleton 92B (sig 90000000) */
    if ((n) == (272866)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P736S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7361 const");
        }
        printf("CLOSED T10P7361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228886: T10P736A: 16x92B sig 30080000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((272867) <= (n) && (n) <= (272882)) {
        off = (((n) - (272867)));
        if ((paylen) != (92)) {
            return failf("T10P736A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P736A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P736MA + (off) * 7), 7) == 0))) {
            return failf("T10P736A mtab");
        }
        for (long _i3448 = 0; _i3448 < _T10P736CA_N; _i3448++) {
            b = _T10P736CA[_i3448][0]; v = _T10P736CA[_i3448][1];
            if (((pay[b])) != (v)) {
                return failf("T10P736A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P736A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228901: T10P736C: 10x92B sig 90000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((272883) <= (n) && (n) <= (272892)) {
        off = (((n) - (272883)));
        if ((paylen) != (92)) {
            return failf("T10P736C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P736C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P736MC + (off) * 4), 4) == 0))) {
            return failf("T10P736C mtab");
        }
        for (long _i3449 = 0; _i3449 < _T10P736CC_N; _i3449++) {
            b = _T10P736CC[_i3449][0]; v = _T10P736CC[_i3449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P736C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P736C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228915: T10P736Q: 64x92B sig 500e0000 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((272893) <= (n) && (n) <= (272956)) {
        off = (((n) - (272893)));
        if ((paylen) != (92)) {
            return failf("T10P736Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P736Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P736MQ + (m) * 8), 8) == 0))) {
            return failf("T10P736Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P736RQ + (q) * 4), 4) == 0))) {
            return failf("T10P736Q rtab");
        }
        for (long _i3450 = 0; _i3450 < _T10P736CQ_N; _i3450++) {
            b = _T10P736CQ[_i3450][0]; v = _T10P736CQ[_i3450][1];
            if (((pay[b])) != (v)) {
                return failf("T10P736Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P736Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228934: T10P736R: 256x92B sig 50860000 const, counter, M8 b44,45,46,47,80,81,82,83 + R8 b32,33,34,39,84,85,86,87 by row */
    if ((272957) <= (n) && (n) <= (273212)) {
        off = (((n) - (272957)));
        if ((paylen) != (92)) {
            return failf("T10P736R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((84) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P736R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P736MR + (m) * 8), 8) == 0))) {
            return failf("T10P736R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P736RR + (q) * 8), 8) == 0))) {
            return failf("T10P736R rtab");
        }
        for (long _i3451 = 0; _i3451 < _T10P736CR_N; _i3451++) {
            b = _T10P736CR[_i3451][0]; v = _T10P736CR[_i3451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P736R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P736R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228953: T10P7370 singleton 88B (sig b0062f41) */
    if ((n) == (273213)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P737S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7370 const");
        }
        printf("CLOSED T10P7370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T228958: T10P7371 singleton 92B (sig 90000000) */
    if ((n) == (273214)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P737S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7371 const");
        }
        printf("CLOSED T10P7371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T228963: T10P737A: 16x92B sig f00b0000 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((273215) <= (n) && (n) <= (273230)) {
        off = (((n) - (273215)));
        if ((paylen) != (92)) {
            return failf("T10P737A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P737A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MA + (off) * 7), 7) == 0))) {
            return failf("T10P737A mtab");
        }
        for (long _i3452 = 0; _i3452 < _T10P737CA_N; _i3452++) {
            b = _T10P737CA[_i3452][0]; v = _T10P737CA[_i3452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228978: T10P737C: 10x92B sig 90000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((273231) <= (n) && (n) <= (273240)) {
        off = (((n) - (273231)));
        if ((paylen) != (92)) {
            return failf("T10P737C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P737C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P737MC + (off) * 4), 4) == 0))) {
            return failf("T10P737C mtab");
        }
        for (long _i3453 = 0; _i3453 < _T10P737CC_N; _i3453++) {
            b = _T10P737CC[_i3453][0]; v = _T10P737CC[_i3453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T228992: T10P737Q: 64x92B sig 03090000 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((273241) <= (n) && (n) <= (273304)) {
        off = (((n) - (273241)));
        if ((paylen) != (92)) {
            return failf("T10P737Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P737Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P737MQ + (m) * 7), 7) == 0))) {
            return failf("T10P737Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P737RQ + (q) * 4), 4) == 0))) {
            return failf("T10P737Q rtab");
        }
        for (long _i3454 = 0; _i3454 < _T10P737CQ_N; _i3454++) {
            b = _T10P737CQ[_i3454][0]; v = _T10P737CQ[_i3454][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229011: T10P737R: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273305) <= (n) && (n) <= (273310)) {
        off = (((n) - (273305)));
        if ((paylen) != (92)) {
            return failf("T10P737R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR + (off) * 6), 6) == 0))) {
            return failf("T10P737R mtab");
        }
        for (long _i3455 = 0; _i3455 < _T10P737CR_N; _i3455++) {
            b = _T10P737CR[_i3455][0]; v = _T10P737CR[_i3455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229025: T10P7380 singleton 88B (sig b0060f43) */
    if ((n) == (273561)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P738S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7380 const");
        }
        printf("CLOSED T10P7380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229030: T10P7381 singleton 92B (sig 95000000) */
    if ((n) == (273562)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P738S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7381 const");
        }
        printf("CLOSED T10P7381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229035: T10P738A: 16x92B sig f50b0000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((273563) <= (n) && (n) <= (273578)) {
        off = (((n) - (273563)));
        if ((paylen) != (92)) {
            return failf("T10P738A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P738A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P738MA + (off) * 8), 8) == 0))) {
            return failf("T10P738A mtab");
        }
        for (long _i3456 = 0; _i3456 < _T10P738CA_N; _i3456++) {
            b = _T10P738CA[_i3456][0]; v = _T10P738CA[_i3456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P738A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P738A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229050: T10P738C: 10x92B sig 8f000000 const, raw lencode exact l16, M5 b18,88,89,90,91 */
    if ((273579) <= (n) && (n) <= (273588)) {
        off = (((n) - (273579)));
        if ((paylen) != (92)) {
            return failf("T10P738C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P738C lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P738MC + (off) * 5), 5) == 0))) {
            return failf("T10P738C mtab");
        }
        for (long _i3457 = 0; _i3457 < _T10P738CC_N; _i3457++) {
            b = _T10P738CC[_i3457][0]; v = _T10P738CC[_i3457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P738C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P738C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229065: T10P738Q: 64x92B sig 6f080000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((273589) <= (n) && (n) <= (273652)) {
        off = (((n) - (273589)));
        if ((paylen) != (92)) {
            return failf("T10P738Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P738Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P738MQ + (m) * 8), 8) == 0))) {
            return failf("T10P738Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P738RQ + (q) * 4), 4) == 0))) {
            return failf("T10P738Q rtab");
        }
        for (long _i3458 = 0; _i3458 < _T10P738CQ_N; _i3458++) {
            b = _T10P738CQ[_i3458][0]; v = _T10P738CQ[_i3458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P738Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P738Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229084: T10P738R: 256x92B sig 2f860000 const, counter, M7 b32,33,34,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((273653) <= (n) && (n) <= (273908)) {
        off = (((n) - (273653)));
        if ((paylen) != (92)) {
            return failf("T10P738R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((89) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P738R counter");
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
        if (!((memcmp(_s0, (_hg__T10P738MR + (m) * 7), 7) == 0))) {
            return failf("T10P738R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P738RR + (q) * 8), 8) == 0))) {
            return failf("T10P738R rtab");
        }
        for (long _i3459 = 0; _i3459 < _T10P738CR_N; _i3459++) {
            b = _T10P738CR[_i3459][0]; v = _T10P738CR[_i3459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P738R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P738R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229103: T10P7390 singleton 88B (sig af060f43) */
    if ((n) == (273909)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P739S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7390 const");
        }
        printf("CLOSED T10P7390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229108: T10P7391 singleton 92B (sig 8f000000) */
    if ((n) == (273910)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P739S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7391 const");
        }
        printf("CLOSED T10P7391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229113: T10P739A: 16x92B sig ef0c0000 const, raw lencode exact l16, M6 b32,39,84,85,86,87 */
    if ((273911) <= (n) && (n) <= (273926)) {
        off = (((n) - (273911)));
        if ((paylen) != (92)) {
            return failf("T10P739A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P739A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P739MA + (off) * 6), 6) == 0))) {
            return failf("T10P739A mtab");
        }
        for (long _i3460 = 0; _i3460 < _T10P739CA_N; _i3460++) {
            b = _T10P739CA[_i3460][0]; v = _T10P739CA[_i3460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P739A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P739A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229128: T10P739C: 10x92B sig 8f000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((273927) <= (n) && (n) <= (273936)) {
        off = (((n) - (273927)));
        if ((paylen) != (92)) {
            return failf("T10P739C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P739C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P739MC + (off) * 4), 4) == 0))) {
            return failf("T10P739C mtab");
        }
        for (long _i3461 = 0; _i3461 < _T10P739CC_N; _i3461++) {
            b = _T10P739CC[_i3461][0]; v = _T10P739CC[_i3461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P739C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P739C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229142: T10P739Q: 64x92B sig 2f0a0000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((273937) <= (n) && (n) <= (274000)) {
        off = (((n) - (273937)));
        if ((paylen) != (92)) {
            return failf("T10P739Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P739Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P739MQ + (m) * 8), 8) == 0))) {
            return failf("T10P739Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P739RQ + (q) * 4), 4) == 0))) {
            return failf("T10P739Q rtab");
        }
        for (long _i3462 = 0; _i3462 < _T10P739CQ_N; _i3462++) {
            b = _T10P739CQ[_i3462][0]; v = _T10P739CQ[_i3462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P739Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P739Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229161: T10P739R: 256x92B sig 2f820000 const, counter, M10 b43,51,52,53,54,55,84,85,86,87 + R8 b44,45,46,47,80,81,82,83 by row */
    if ((274001) <= (n) && (n) <= (274256)) {
        off = (((n) - (274001)));
        if ((paylen) != (92)) {
            return failf("T10P739R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((92) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P739R counter");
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
        if (!((memcmp(_s0, (_hg__T10P739MR + (m) * 10), 10) == 0))) {
            return failf("T10P739R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P739RR + (q) * 8), 8) == 0))) {
            return failf("T10P739R rtab");
        }
        for (long _i3463 = 0; _i3463 < _T10P739CR_N; _i3463++) {
            b = _T10P739CR[_i3463][0]; v = _T10P739CR[_i3463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P739R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P739R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229181: T10P7400 singleton 88B (sig 4fd81e43) */
    if ((n) == (274257)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P740S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7400 const");
        }
        printf("CLOSED T10P7400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229186: T10P7401 singleton 92B (sig 8f000000) */
    if ((n) == (274258)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P740S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7401 const");
        }
        printf("CLOSED T10P7401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229191: T10P740A: 16x92B sig f1080000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((274259) <= (n) && (n) <= (274274)) {
        off = (((n) - (274259)));
        if ((paylen) != (92)) {
            return failf("T10P740A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P740A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MA + (off) * 8), 8) == 0))) {
            return failf("T10P740A mtab");
        }
        for (long _i3464 = 0; _i3464 < _T10P740CA_N; _i3464++) {
            b = _T10P740CA[_i3464][0]; v = _T10P740CA[_i3464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229206: T10P740C: 10x92B sig 8a000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((274275) <= (n) && (n) <= (274284)) {
        off = (((n) - (274275)));
        if ((paylen) != (92)) {
            return failf("T10P740C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P740C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P740MC + (off) * 4), 4) == 0))) {
            return failf("T10P740C mtab");
        }
        for (long _i3465 = 0; _i3465 < _T10P740CC_N; _i3465++) {
            b = _T10P740CC[_i3465][0]; v = _T10P740CC[_i3465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229220: T10P740Q: 64x92B sig a7080000 const, raw lencode exact l16, M9 b13,14,15,16,17,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((274285) <= (n) && (n) <= (274348)) {
        off = (((n) - (274285)));
        if ((paylen) != (92)) {
            return failf("T10P740Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P740Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MQ + (m) * 9), 9) == 0))) {
            return failf("T10P740Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P740RQ + (q) * 4), 4) == 0))) {
            return failf("T10P740Q rtab");
        }
        for (long _i3466 = 0; _i3466 < _T10P740CQ_N; _i3466++) {
            b = _T10P740CQ[_i3466][0]; v = _T10P740CQ[_i3466][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229240: T10P740R: 64x92B sig 0fbe0000 const, counter, M8 b12,13,14,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((274349) <= (n) && (n) <= (274412)) {
        off = (((n) - (274349)));
        if ((paylen) != (92)) {
            return failf("T10P740R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (95)) {
            return failf("T10P740R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MR + (m) * 8), 8) == 0))) {
            return failf("T10P740R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P740RR + (q) * 6), 6) == 0))) {
            return failf("T10P740R rtab");
        }
        for (long _i3467 = 0; _i3467 < _T10P740CR_N; _i3467++) {
            b = _T10P740CR[_i3467][0]; v = _T10P740CR[_i3467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229259: T10P7410 singleton 88B (sig 4fd83e45) */
    if ((n) == (274605)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P741S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7410 const");
        }
        printf("CLOSED T10P7410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229264: T10P7411 singleton 92B (sig 8c000000) */
    if ((n) == (274606)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P741S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7411 const");
        }
        printf("CLOSED T10P7411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229269: T10P741A: 16x92B sig ac080000 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((274607) <= (n) && (n) <= (274622)) {
        off = (((n) - (274607)));
        if ((paylen) != (92)) {
            return failf("T10P741A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P741A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P741MA + (off) * 7), 7) == 0))) {
            return failf("T10P741A mtab");
        }
        for (long _i3468 = 0; _i3468 < _T10P741CA_N; _i3468++) {
            b = _T10P741CA[_i3468][0]; v = _T10P741CA[_i3468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P741A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P741A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229284: T10P741C: 10x92B sig 8c000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((274623) <= (n) && (n) <= (274632)) {
        off = (((n) - (274623)));
        if ((paylen) != (92)) {
            return failf("T10P741C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P741C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P741MC + (off) * 4), 4) == 0))) {
            return failf("T10P741C mtab");
        }
        for (long _i3469 = 0; _i3469 < _T10P741CC_N; _i3469++) {
            b = _T10P741CC[_i3469][0]; v = _T10P741CC[_i3469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P741C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P741C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229298: T10P741Q: 64x92B sig ac080000 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((274633) <= (n) && (n) <= (274696)) {
        off = (((n) - (274633)));
        if ((paylen) != (92)) {
            return failf("T10P741Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P741Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P741MQ + (m) * 9), 9) == 0))) {
            return failf("T10P741Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P741RQ + (q) * 4), 4) == 0))) {
            return failf("T10P741Q rtab");
        }
        for (long _i3470 = 0; _i3470 < _T10P741CQ_N; _i3470++) {
            b = _T10P741CQ[_i3470][0]; v = _T10P741CQ[_i3470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P741Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P741Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229318: T10P741R: 256x92B sig 6ca60000 const, counter, M7 b22,31,39,84,85,86,87 + R9 b32,33,34,35,36,80,81,82,83 by row */
    if ((274697) <= (n) && (n) <= (274952)) {
        off = (((n) - (274697)));
        if ((paylen) != (92)) {
            return failf("T10P741R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((98) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P741R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P741MR + (m) * 7), 7) == 0))) {
            return failf("T10P741R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P741RR + (q) * 9), 9) == 0))) {
            return failf("T10P741R rtab");
        }
        for (long _i3471 = 0; _i3471 < _T10P741CR_N; _i3471++) {
            b = _T10P741CR[_i3471][0]; v = _T10P741CR[_i3471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P741R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P741R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229338: T10P7420 singleton 88B (sig 8c9a2045) */
    if ((n) == (274953)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P742S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7420 const");
        }
        printf("CLOSED T10P7420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229343: T10P7421 singleton 92B (sig 8c000000) */
    if ((n) == (274954)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P742S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7421 const");
        }
        printf("CLOSED T10P7421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229348: T10P742A: 16x92B sig ac0e0000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((274955) <= (n) && (n) <= (274970)) {
        off = (((n) - (274955)));
        if ((paylen) != (92)) {
            return failf("T10P742A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P742A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P742MA + (off) * 8), 8) == 0))) {
            return failf("T10P742A mtab");
        }
        for (long _i3472 = 0; _i3472 < _T10P742CA_N; _i3472++) {
            b = _T10P742CA[_i3472][0]; v = _T10P742CA[_i3472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P742A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P742A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229363: T10P742C: 10x92B sig 8c000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((274971) <= (n) && (n) <= (274980)) {
        off = (((n) - (274971)));
        if ((paylen) != (92)) {
            return failf("T10P742C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P742C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P742MC + (off) * 4), 4) == 0))) {
            return failf("T10P742C mtab");
        }
        for (long _i3473 = 0; _i3473 < _T10P742CC_N; _i3473++) {
            b = _T10P742CC[_i3473][0]; v = _T10P742CC[_i3473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P742C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P742C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229377: T10P742Q: 64x92B sig ac0e0000 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((274981) <= (n) && (n) <= (275044)) {
        off = (((n) - (274981)));
        if ((paylen) != (92)) {
            return failf("T10P742Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P742Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P742MQ + (m) * 8), 8) == 0))) {
            return failf("T10P742Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P742RQ + (q) * 4), 4) == 0))) {
            return failf("T10P742Q rtab");
        }
        for (long _i3474 = 0; _i3474 < _T10P742CQ_N; _i3474++) {
            b = _T10P742CQ[_i3474][0]; v = _T10P742CQ[_i3474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P742Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P742Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229396: T10P742R: 256x92B sig cdea0000 const, counter, M8 b56,57,58,59,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((275045) <= (n) && (n) <= (275300)) {
        off = (((n) - (275045)));
        if ((paylen) != (92)) {
            return failf("T10P742R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((100) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P742R counter");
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
        if (!((memcmp(_s0, (_hg__T10P742MR + (m) * 8), 8) == 0))) {
            return failf("T10P742R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P742RR + (q) * 8), 8) == 0))) {
            return failf("T10P742R rtab");
        }
        for (long _i3475 = 0; _i3475 < _T10P742CR_N; _i3475++) {
            b = _T10P742CR[_i3475][0]; v = _T10P742CR[_i3475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P742R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P742R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229415: T10P7430 singleton 88B (sig 8c9a2045) */
    if ((n) == (275301)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7430 const");
        }
        printf("CLOSED T10P7430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229420: T10P7431 singleton 92B (sig 8a000000) */
    if ((n) == (275302)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7431 const");
        }
        printf("CLOSED T10P7431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229425: T10P743A: 16x92B sig a8080000 const, raw lencode exact l16, M6 b13,14,84,85,86,87 */
    if ((275303) <= (n) && (n) <= (275318)) {
        off = (((n) - (275303)));
        if ((paylen) != (92)) {
            return failf("T10P743A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743MA + (off) * 6), 6) == 0))) {
            return failf("T10P743A mtab");
        }
        for (long _i3476 = 0; _i3476 < _T10P743CA_N; _i3476++) {
            b = _T10P743CA[_i3476][0]; v = _T10P743CA[_i3476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229440: T10P743C: 10x92B sig 97000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((275319) <= (n) && (n) <= (275328)) {
        off = (((n) - (275319)));
        if ((paylen) != (92)) {
            return failf("T10P743C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P743MC + (off) * 4), 4) == 0))) {
            return failf("T10P743C mtab");
        }
        for (long _i3477 = 0; _i3477 < _T10P743CC_N; _i3477++) {
            b = _T10P743CC[_i3477][0]; v = _T10P743CC[_i3477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229454: T10P743Q: IDENTICAL literal 92B (sig 170a0000) */
    if ((275329) <= (n) && (n) <= (275329)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743SQ);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P743Q const");
        }
        printf("CLOSED T10P743Q N=%ld off=%ld\n", (long)(n), (long)(((n) - (275329))));
        return 0;
    }

    /* T229459: T10P743Q2: 15x92B sig 770a0000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((275330) <= (n) && (n) <= (275344)) {
        off = (((n) - (275330)));
        if ((paylen) != (92)) {
            return failf("T10P743Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743MQ2 + (off) * 7), 7) == 0))) {
            return failf("T10P743Q2 mtab");
        }
        for (long _i3478 = 0; _i3478 < _T10P743CQ2_N; _i3478++) {
            b = _T10P743CQ2[_i3478][0]; v = _T10P743CQ2[_i3478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229474: T10P743Q3: IDENTICAL literal 92B (sig 170a0000) */
    if ((275345) <= (n) && (n) <= (275345)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P743Q3 const");
        }
        printf("CLOSED T10P743Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (275345))));
        return 0;
    }

    /* T229479: T10P743Q4: 15x92B sig 770a0000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((275346) <= (n) && (n) <= (275360)) {
        off = (((n) - (275346)));
        if ((paylen) != (92)) {
            return failf("T10P743Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743MQ4 + (off) * 7), 7) == 0))) {
            return failf("T10P743Q4 mtab");
        }
        for (long _i3479 = 0; _i3479 < _T10P743CQ4_N; _i3479++) {
            b = _T10P743CQ4[_i3479][0]; v = _T10P743CQ4[_i3479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229494: T10P743Q5: IDENTICAL literal 92B (sig 170a0000) */
    if ((275361) <= (n) && (n) <= (275361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743SQ5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P743Q5 const");
        }
        printf("CLOSED T10P743Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (275361))));
        return 0;
    }

    /* T229499: T10P743Q6: 15x92B sig 770a0000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((275362) <= (n) && (n) <= (275376)) {
        off = (((n) - (275362)));
        if ((paylen) != (92)) {
            return failf("T10P743Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743MQ6 + (off) * 7), 7) == 0))) {
            return failf("T10P743Q6 mtab");
        }
        for (long _i3480 = 0; _i3480 < _T10P743CQ6_N; _i3480++) {
            b = _T10P743CQ6[_i3480][0]; v = _T10P743CQ6[_i3480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229514: T10P743Q7: IDENTICAL literal 92B (sig 170a0000) */
    if ((275377) <= (n) && (n) <= (275377)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P743SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P743Q7 const");
        }
        printf("CLOSED T10P743Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (275377))));
        return 0;
    }

    /* T229519: T10P743Q8: 15x92B sig 770a0000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((275378) <= (n) && (n) <= (275392)) {
        off = (((n) - (275378)));
        if ((paylen) != (92)) {
            return failf("T10P743Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P743Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743MQ8 + (off) * 7), 7) == 0))) {
            return failf("T10P743Q8 mtab");
        }
        for (long _i3481 = 0; _i3481 < _T10P743CQ8_N; _i3481++) {
            b = _T10P743CQ8[_i3481][0]; v = _T10P743CQ8[_i3481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229534: T10P743R: 16x92B sig 178a0000 const, counter, M9 b20,21,22,23,24,80,81,82,83 */
    if ((275393) <= (n) && (n) <= (275408)) {
        off = (((n) - (275393)));
        if ((paylen) != (92)) {
            return failf("T10P743R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (103)) {
            return failf("T10P743R counter");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P743MR + (off) * 9), 9) == 0))) {
            return failf("T10P743R mtab");
        }
        for (long _i3482 = 0; _i3482 < _T10P743CR_N; _i3482++) {
            b = _T10P743CR[_i3482][0]; v = _T10P743CR[_i3482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229549: T10P7440 singleton 88B (sig 829a4045) */
    if ((n) == (275649)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P744S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7440 const");
        }
        printf("CLOSED T10P7440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229554: T10P7441 singleton 92B (sig 82000000) */
    if ((n) == (275650)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P744S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7441 const");
        }
        printf("CLOSED T10P7441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229559: T10P744A: 16x92B sig a2080000 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((275651) <= (n) && (n) <= (275666)) {
        off = (((n) - (275651)));
        if ((paylen) != (92)) {
            return failf("T10P744A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P744A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P744MA + (off) * 8), 8) == 0))) {
            return failf("T10P744A mtab");
        }
        for (long _i3483 = 0; _i3483 < _T10P744CA_N; _i3483++) {
            b = _T10P744CA[_i3483][0]; v = _T10P744CA[_i3483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P744A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P744A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229574: T10P744C: 10x92B sig 82000000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((275667) <= (n) && (n) <= (275676)) {
        off = (((n) - (275667)));
        if ((paylen) != (92)) {
            return failf("T10P744C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P744C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P744MC + (off) * 5), 5) == 0))) {
            return failf("T10P744C mtab");
        }
        for (long _i3484 = 0; _i3484 < _T10P744CC_N; _i3484++) {
            b = _T10P744CC[_i3484][0]; v = _T10P744CC[_i3484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P744C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P744C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229589: T10P744Q: 64x92B sig e20a0000 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((275677) <= (n) && (n) <= (275740)) {
        off = (((n) - (275677)));
        if ((paylen) != (92)) {
            return failf("T10P744Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P744Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P744MQ + (m) * 9), 9) == 0))) {
            return failf("T10P744Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P744RQ + (q) * 4), 4) == 0))) {
            return failf("T10P744Q rtab");
        }
        for (long _i3485 = 0; _i3485 < _T10P744CQ_N; _i3485++) {
            b = _T10P744CQ[_i3485][0]; v = _T10P744CQ[_i3485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P744Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P744Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229609: T10P744R: 256x92B sig e28a0000 const, counter, M7 b44,45,46,80,81,82,83 + R9 b32,33,34,35,39,84,85,86,87 by row */
    if ((275741) <= (n) && (n) <= (275996)) {
        off = (((n) - (275741)));
        if ((paylen) != (92)) {
            return failf("T10P744R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((106) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P744R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P744MR + (m) * 7), 7) == 0))) {
            return failf("T10P744R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P744RR + (q) * 9), 9) == 0))) {
            return failf("T10P744R rtab");
        }
        for (long _i3486 = 0; _i3486 < _T10P744CR_N; _i3486++) {
            b = _T10P744CR[_i3486][0]; v = _T10P744CR[_i3486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P744R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P744R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229629: T10P7450 singleton 88B (sig 62225c45) */
    if ((n) == (275997)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P745S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7450 const");
        }
        printf("CLOSED T10P7450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229634: T10P7451 singleton 92B (sig 82000000) */
    if ((n) == (275998)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P745S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7451 const");
        }
        printf("CLOSED T10P7451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229639: T10P745A: 16x92B sig e20d0000 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((275999) <= (n) && (n) <= (276014)) {
        off = (((n) - (275999)));
        if ((paylen) != (92)) {
            return failf("T10P745A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P745A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MA + (off) * 8), 8) == 0))) {
            return failf("T10P745A mtab");
        }
        for (long _i3487 = 0; _i3487 < _T10P745CA_N; _i3487++) {
            b = _T10P745CA[_i3487][0]; v = _T10P745CA[_i3487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229654: T10P745C: 10x92B sig 82000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((276015) <= (n) && (n) <= (276024)) {
        off = (((n) - (276015)));
        if ((paylen) != (92)) {
            return failf("T10P745C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P745C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P745MC + (off) * 4), 4) == 0))) {
            return failf("T10P745C mtab");
        }
        for (long _i3488 = 0; _i3488 < _T10P745CC_N; _i3488++) {
            b = _T10P745CC[_i3488][0]; v = _T10P745CC[_i3488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229668: T10P745Q: 64x92B sig 23080000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((276025) <= (n) && (n) <= (276088)) {
        off = (((n) - (276025)));
        if ((paylen) != (92)) {
            return failf("T10P745Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P745Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P745MQ + (m) * 8), 8) == 0))) {
            return failf("T10P745Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P745RQ + (q) * 4), 4) == 0))) {
            return failf("T10P745Q rtab");
        }
        for (long _i3489 = 0; _i3489 < _T10P745CQ_N; _i3489++) {
            b = _T10P745CQ[_i3489][0]; v = _T10P745CQ[_i3489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229687: T10P745R: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276089) <= (n) && (n) <= (276091)) {
        off = (((n) - (276089)));
        if ((paylen) != (92)) {
            return failf("T10P745R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (108)) {
            return failf("T10P745R counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR + (off) * 6), 6) == 0))) {
            return failf("T10P745R mtab");
        }
        for (long _i3490 = 0; _i3490 < _T10P745CR_N; _i3490++) {
            b = _T10P745CR[_i3490][0]; v = _T10P745CR[_i3490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229701: T10P7460 singleton 88B (sig 62225c47) */
    if ((n) == (276345)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P746S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7460 const");
        }
        printf("CLOSED T10P7460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229706: T10P7461 singleton 92B (sig 98000000) */
    if ((n) == (276346)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P746S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7461 const");
        }
        printf("CLOSED T10P7461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229711: T10P746A: 5x92B sig b8080000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((276347) <= (n) && (n) <= (276351)) {
        off = (((n) - (276347)));
        if ((paylen) != (92)) {
            return failf("T10P746A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P746A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P746MA + (off) * 8), 8) == 0))) {
            return failf("T10P746A mtab");
        }
        for (long _i3491 = 0; _i3491 < _T10P746CA_N; _i3491++) {
            b = _T10P746CA[_i3491][0]; v = _T10P746CA[_i3491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P746A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P746A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229726: T10P746A2: 11x92B sig f8080000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((276352) <= (n) && (n) <= (276362)) {
        off = (((n) - (276352)));
        if ((paylen) != (92)) {
            return failf("T10P746A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P746A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P746MA2 + (off) * 7), 7) == 0))) {
            return failf("T10P746A2 mtab");
        }
        for (long _i3492 = 0; _i3492 < _T10P746CA2_N; _i3492++) {
            b = _T10P746CA2[_i3492][0]; v = _T10P746CA2[_i3492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P746A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P746A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229741: T10P746C: 10x92B sig 96000000 const, raw lencode exact l16, M6 b18,19,88,89,90,91 */
    if ((276363) <= (n) && (n) <= (276372)) {
        off = (((n) - (276363)));
        if ((paylen) != (92)) {
            return failf("T10P746C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P746C lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P746MC + (off) * 6), 6) == 0))) {
            return failf("T10P746C mtab");
        }
        for (long _i3493 = 0; _i3493 < _T10P746CC_N; _i3493++) {
            b = _T10P746CC[_i3493][0]; v = _T10P746CC[_i3493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P746C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P746C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229756: T10P746Q: 64x92B sig f6080000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((276373) <= (n) && (n) <= (276436)) {
        off = (((n) - (276373)));
        if ((paylen) != (92)) {
            return failf("T10P746Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P746Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P746MQ + (m) * 8), 8) == 0))) {
            return failf("T10P746Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P746RQ + (q) * 4), 4) == 0))) {
            return failf("T10P746Q rtab");
        }
        for (long _i3494 = 0; _i3494 < _T10P746CQ_N; _i3494++) {
            b = _T10P746CQ[_i3494][0]; v = _T10P746CQ[_i3494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P746Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P746Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229775: T10P746R: 256x92B sig b68e0000 const, counter, M7 b32,33,34,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((276437) <= (n) && (n) <= (276692)) {
        off = (((n) - (276437)));
        if ((paylen) != (92)) {
            return failf("T10P746R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((111) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P746R counter");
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
        if (!((memcmp(_s0, (_hg__T10P746MR + (m) * 7), 7) == 0))) {
            return failf("T10P746R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P746RR + (q) * 8), 8) == 0))) {
            return failf("T10P746R rtab");
        }
        for (long _i3495 = 0; _i3495 < _T10P746CR_N; _i3495++) {
            b = _T10P746CR[_i3495][0]; v = _T10P746CR[_i3495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P746R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P746R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229794: T10P7470 singleton 88B (sig 76225c47) */
    if ((n) == (276693)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P747S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7470 const");
        }
        printf("CLOSED T10P7470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229799: T10P7471 singleton 92B (sig 96000000) */
    if ((n) == (276694)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P747S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7471 const");
        }
        printf("CLOSED T10P7471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229804: T10P747A: 16x92B sig 160d0000 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((276695) <= (n) && (n) <= (276710)) {
        off = (((n) - (276695)));
        if ((paylen) != (92)) {
            return failf("T10P747A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P747A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P747MA + (off) * 9), 9) == 0))) {
            return failf("T10P747A mtab");
        }
        for (long _i3496 = 0; _i3496 < _T10P747CA_N; _i3496++) {
            b = _T10P747CA[_i3496][0]; v = _T10P747CA[_i3496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P747A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P747A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229820: T10P747C: 10x92B sig 96000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((276711) <= (n) && (n) <= (276720)) {
        off = (((n) - (276711)));
        if ((paylen) != (92)) {
            return failf("T10P747C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P747C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P747MC + (off) * 4), 4) == 0))) {
            return failf("T10P747C mtab");
        }
        for (long _i3497 = 0; _i3497 < _T10P747CC_N; _i3497++) {
            b = _T10P747CC[_i3497][0]; v = _T10P747CC[_i3497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P747C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P747C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229834: T10P747Q: 64x92B sig 16080000 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R5 b38,88,89,90,91 by row */
    if ((276721) <= (n) && (n) <= (276784)) {
        off = (((n) - (276721)));
        if ((paylen) != (92)) {
            return failf("T10P747Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P747Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P747MQ + (m) * 9), 9) == 0))) {
            return failf("T10P747Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P747RQ + (q) * 5), 5) == 0))) {
            return failf("T10P747Q rtab");
        }
        for (long _i3498 = 0; _i3498 < _T10P747CQ_N; _i3498++) {
            b = _T10P747CQ[_i3498][0]; v = _T10P747CQ[_i3498][1];
            if (((pay[b])) != (v)) {
                return failf("T10P747Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P747Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229855: T10P747R: 256x92B sig 16880000 const, counter, M8 b52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((276785) <= (n) && (n) <= (277040)) {
        off = (((n) - (276785)));
        if ((paylen) != (92)) {
            return failf("T10P747R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((114) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P747R counter");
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
        if (!((memcmp(_s0, (_hg__T10P747MR + (m) * 8), 8) == 0))) {
            return failf("T10P747R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P747RR + (q) * 9), 9) == 0))) {
            return failf("T10P747R rtab");
        }
        for (long _i3499 = 0; _i3499 < _T10P747CR_N; _i3499++) {
            b = _T10P747CR[_i3499][0]; v = _T10P747CR[_i3499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P747R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P747R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229875: T10P7480 singleton 88B (sig 16365947) */
    if ((n) == (277041)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P748S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7480 const");
        }
        printf("CLOSED T10P7480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229880: T10P7481 singleton 92B (sig 96000000) */
    if ((n) == (277042)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P748S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7481 const");
        }
        printf("CLOSED T10P7481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229885: T10P748A: 16x92B sig 6b090000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((277043) <= (n) && (n) <= (277058)) {
        off = (((n) - (277043)));
        if ((paylen) != (92)) {
            return failf("T10P748A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P748A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MA + (off) * 8), 8) == 0))) {
            return failf("T10P748A mtab");
        }
        for (long _i3500 = 0; _i3500 < _T10P748CA_N; _i3500++) {
            b = _T10P748CA[_i3500][0]; v = _T10P748CA[_i3500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229900: T10P748C: 10x92B sig 93000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((277059) <= (n) && (n) <= (277068)) {
        off = (((n) - (277059)));
        if ((paylen) != (92)) {
            return failf("T10P748C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P748C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P748MC + (off) * 4), 4) == 0))) {
            return failf("T10P748C mtab");
        }
        for (long _i3501 = 0; _i3501 < _T10P748CC_N; _i3501++) {
            b = _T10P748CC[_i3501][0]; v = _T10P748CC[_i3501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229914: T10P748Q: 64x92B sig 33090000 const, raw lencode exact l16, M9 b13,14,15,16,17,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((277069) <= (n) && (n) <= (277132)) {
        off = (((n) - (277069)));
        if ((paylen) != (92)) {
            return failf("T10P748Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P748Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MQ + (m) * 9), 9) == 0))) {
            return failf("T10P748Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P748RQ + (q) * 4), 4) == 0))) {
            return failf("T10P748Q rtab");
        }
        for (long _i3502 = 0; _i3502 < _T10P748CQ_N; _i3502++) {
            b = _T10P748CQ[_i3502][0]; v = _T10P748CQ[_i3502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229934: T10P748R: 32x92B sig 1fa40000 const, counter, M9 b12,13,14,15,19,84,85,86,87 + R5 b11,80,81,82,83 by row */
    if ((277133) <= (n) && (n) <= (277164)) {
        off = (((n) - (277133)));
        if ((paylen) != (92)) {
            return failf("T10P748R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (117)) {
            return failf("T10P748R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MR + (m) * 9), 9) == 0))) {
            return failf("T10P748R mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[80]));
        _s0[2] = (uint8_t)((pay[81]));
        _s0[3] = (uint8_t)((pay[82]));
        _s0[4] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P748RR + (q) * 5), 5) == 0))) {
            return failf("T10P748R rtab");
        }
        for (long _i3503 = 0; _i3503 < _T10P748CR_N; _i3503++) {
            b = _T10P748CR[_i3503][0]; v = _T10P748CR[_i3503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229954: T10P7490 singleton 88B (sig 16369949) */
    if ((n) == (277389)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P749S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7490 const");
        }
        printf("CLOSED T10P7490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T229959: T10P7491 singleton 92B (sig 84000000) */
    if ((n) == (277390)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P749S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7491 const");
        }
        printf("CLOSED T10P7491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T229964: T10P749A: 16x92B sig 24090000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((277391) <= (n) && (n) <= (277406)) {
        off = (((n) - (277391)));
        if ((paylen) != (92)) {
            return failf("T10P749A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P749A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P749MA + (off) * 8), 8) == 0))) {
            return failf("T10P749A mtab");
        }
        for (long _i3504 = 0; _i3504 < _T10P749CA_N; _i3504++) {
            b = _T10P749CA[_i3504][0]; v = _T10P749CA[_i3504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P749A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P749A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229979: T10P749C: 10x92B sig 84000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((277407) <= (n) && (n) <= (277416)) {
        off = (((n) - (277407)));
        if ((paylen) != (92)) {
            return failf("T10P749C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P749C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P749MC + (off) * 4), 4) == 0))) {
            return failf("T10P749C mtab");
        }
        for (long _i3505 = 0; _i3505 < _T10P749CC_N; _i3505++) {
            b = _T10P749CC[_i3505][0]; v = _T10P749CC[_i3505][1];
            if (((pay[b])) != (v)) {
                return failf("T10P749C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P749C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T229993: T10P749Q: 64x92B sig 24090000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((277417) <= (n) && (n) <= (277480)) {
        off = (((n) - (277417)));
        if ((paylen) != (92)) {
            return failf("T10P749Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P749Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P749MQ + (m) * 7), 7) == 0))) {
            return failf("T10P749Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P749RQ + (q) * 4), 4) == 0))) {
            return failf("T10P749Q rtab");
        }
        for (long _i3506 = 0; _i3506 < _T10P749CQ_N; _i3506++) {
            b = _T10P749CQ[_i3506][0]; v = _T10P749CQ[_i3506][1];
            if (((pay[b])) != (v)) {
                return failf("T10P749Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P749Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230012: T10P749R: 256x92B sig e4ac0000 const, counter, M8 b22,23,31,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((277481) <= (n) && (n) <= (277736)) {
        off = (((n) - (277481)));
        if ((paylen) != (92)) {
            return failf("T10P749R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((119) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P749R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P749MR + (m) * 8), 8) == 0))) {
            return failf("T10P749R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P749RR + (q) * 7), 7) == 0))) {
            return failf("T10P749R rtab");
        }
        for (long _i3507 = 0; _i3507 < _T10P749CR_N; _i3507++) {
            b = _T10P749CR[_i3507][0]; v = _T10P749CR[_i3507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P749R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P749R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230031: T10P7500 singleton 88B (sig 44a28f49) */
    if ((n) == (277737)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P750S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7500 const");
        }
        printf("CLOSED T10P7500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230036: T10P7501 singleton 92B (sig 84000000) */
    if ((n) == (277738)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P750S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7501 const");
        }
        printf("CLOSED T10P7501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230041: T10P750A: 16x92B sig 64090000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((277739) <= (n) && (n) <= (277754)) {
        off = (((n) - (277739)));
        if ((paylen) != (92)) {
            return failf("T10P750A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P750A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P750MA + (off) * 8), 8) == 0))) {
            return failf("T10P750A mtab");
        }
        for (long _i3508 = 0; _i3508 < _T10P750CA_N; _i3508++) {
            b = _T10P750CA[_i3508][0]; v = _T10P750CA[_i3508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P750A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P750A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230056: T10P750C: 10x92B sig 84000000 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((277755) <= (n) && (n) <= (277764)) {
        off = (((n) - (277755)));
        if ((paylen) != (92)) {
            return failf("T10P750C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P750C lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P750MC + (off) * 5), 5) == 0))) {
            return failf("T10P750C mtab");
        }
        for (long _i3509 = 0; _i3509 < _T10P750CC_N; _i3509++) {
            b = _T10P750CC[_i3509][0]; v = _T10P750CC[_i3509][1];
            if (((pay[b])) != (v)) {
                return failf("T10P750C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P750C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230071: T10P750Q: 64x92B sig 64090000 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((277765) <= (n) && (n) <= (277828)) {
        off = (((n) - (277765)));
        if ((paylen) != (92)) {
            return failf("T10P750Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P750Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P750MQ + (m) * 9), 9) == 0))) {
            return failf("T10P750Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P750RQ + (q) * 4), 4) == 0))) {
            return failf("T10P750Q rtab");
        }
        for (long _i3510 = 0; _i3510 < _T10P750CQ_N; _i3510++) {
            b = _T10P750CQ[_i3510][0]; v = _T10P750CQ[_i3510][1];
            if (((pay[b])) != (v)) {
                return failf("T10P750Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P750Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230091: T10P750R: 256x92B sig 48960000 const, counter, M8 b56,57,58,59,84,85,86,87 + R9 b51,52,53,54,55,80,81,82,83 by row */
    if ((277829) <= (n) && (n) <= (278084)) {
        off = (((n) - (277829)));
        if ((paylen) != (92)) {
            return failf("T10P750R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P750R counter");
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
        if (!((memcmp(_s0, (_hg__T10P750MR + (m) * 8), 8) == 0))) {
            return failf("T10P750R mtab");
        }
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P750RR + (q) * 9), 9) == 0))) {
            return failf("T10P750R rtab");
        }
        for (long _i3511 = 0; _i3511 < _T10P750CR_N; _i3511++) {
            b = _T10P750CR[_i3511][0]; v = _T10P750CR[_i3511][1];
            if (((pay[b])) != (v)) {
                return failf("T10P750R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P750R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230111: T10P7510 singleton 88B (sig 44a28f49) */
    if ((n) == (278085)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P751S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7510 const");
        }
        printf("CLOSED T10P7510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230116: T10P7511 singleton 92B (sig 93000000) */
    if ((n) == (278086)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P751S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7511 const");
        }
        printf("CLOSED T10P7511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230121: T10P751A: 16x92B sig 35090000 const, raw lencode exact l16, M9 b13,14,15,16,17,84,85,86,87 */
    if ((278087) <= (n) && (n) <= (278102)) {
        off = (((n) - (278087)));
        if ((paylen) != (92)) {
            return failf("T10P751A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P751A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P751MA + (off) * 9), 9) == 0))) {
            return failf("T10P751A mtab");
        }
        for (long _i3512 = 0; _i3512 < _T10P751CA_N; _i3512++) {
            b = _T10P751CA[_i3512][0]; v = _T10P751CA[_i3512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P751A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P751A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230137: T10P751C: 10x92B sig 9a000000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((278103) <= (n) && (n) <= (278112)) {
        off = (((n) - (278103)));
        if ((paylen) != (92)) {
            return failf("T10P751C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P751C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P751MC + (off) * 4), 4) == 0))) {
            return failf("T10P751C mtab");
        }
        for (long _i3513 = 0; _i3513 < _T10P751CC_N; _i3513++) {
            b = _T10P751CC[_i3513][0]; v = _T10P751CC[_i3513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P751C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P751C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230151: T10P751Q: 64x92B sig 7a090000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((278113) <= (n) && (n) <= (278176)) {
        off = (((n) - (278113)));
        if ((paylen) != (92)) {
            return failf("T10P751Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P751Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P751MQ + (m) * 8), 8) == 0))) {
            return failf("T10P751Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P751RQ + (q) * 4), 4) == 0))) {
            return failf("T10P751Q rtab");
        }
        for (long _i3514 = 0; _i3514 < _T10P751CQ_N; _i3514++) {
            b = _T10P751CQ[_i3514][0]; v = _T10P751CQ[_i3514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P751Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P751Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230170: T10P751R: 256x92B sig 7a910000 const, counter, M9 b20,21,22,23,24,80,81,82,83 + R8 b12,13,14,15,84,85,86,87 by row */
    if ((278177) <= (n) && (n) <= (278432)) {
        off = (((n) - (278177)));
        if ((paylen) != (92)) {
            return failf("T10P751R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P751R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P751MR + (m) * 9), 9) == 0))) {
            return failf("T10P751R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P751RR + (q) * 8), 8) == 0))) {
            return failf("T10P751R rtab");
        }
        for (long _i3515 = 0; _i3515 < _T10P751CR_N; _i3515++) {
            b = _T10P751CR[_i3515][0]; v = _T10P751CR[_i3515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P751R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P751R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230190: T10P7520 singleton 88B (sig 46a2af49) */
    if ((n) == (278433)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P752S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7520 const");
        }
        printf("CLOSED T10P7520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230195: T10P7521 singleton 92B (sig 86000000) */
    if ((n) == (278434)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P752S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7521 const");
        }
        printf("CLOSED T10P7521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230200: T10P752A: 16x92B sig 26090000 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((278435) <= (n) && (n) <= (278450)) {
        off = (((n) - (278435)));
        if ((paylen) != (92)) {
            return failf("T10P752A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P752A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P752MA + (off) * 8), 8) == 0))) {
            return failf("T10P752A mtab");
        }
        for (long _i3516 = 0; _i3516 < _T10P752CA_N; _i3516++) {
            b = _T10P752CA[_i3516][0]; v = _T10P752CA[_i3516][1];
            if (((pay[b])) != (v)) {
                return failf("T10P752A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P752A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230215: T10P752C: 10x92B sig 26010000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((278451) <= (n) && (n) <= (278460)) {
        off = (((n) - (278451)));
        if ((paylen) != (92)) {
            return failf("T10P752C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P752C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P752MC + (off) * 5), 5) == 0))) {
            return failf("T10P752C mtab");
        }
        for (long _i3517 = 0; _i3517 < _T10P752CC_N; _i3517++) {
            b = _T10P752CC[_i3517][0]; v = _T10P752CC[_i3517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P752C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P752C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230230: T10P752Q: 64x92B sig 061a0000 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((278461) <= (n) && (n) <= (278524)) {
        off = (((n) - (278461)));
        if ((paylen) != (92)) {
            return failf("T10P752Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P752Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P752MQ + (m) * 9), 9) == 0))) {
            return failf("T10P752Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P752RQ + (q) * 4), 4) == 0))) {
            return failf("T10P752Q rtab");
        }
        for (long _i3518 = 0; _i3518 < _T10P752CQ_N; _i3518++) {
            b = _T10P752CQ[_i3518][0]; v = _T10P752CQ[_i3518][1];
            if (((pay[b])) != (v)) {
                return failf("T10P752Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P752Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230250: T10P752R: 256x92B sig 062a0100 const, counter, M8 b44,45,46,47,80,81,82,83 + R9 b32,33,34,35,39,84,85,86,87 by row */
    if ((278525) <= (n) && (n) <= (278780)) {
        off = (((n) - (278525)));
        if ((paylen) != (92)) {
            return failf("T10P752R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P752R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P752MR + (m) * 8), 8) == 0))) {
            return failf("T10P752R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P752RR + (q) * 9), 9) == 0))) {
            return failf("T10P752R rtab");
        }
        for (long _i3519 = 0; _i3519 < _T10P752CR_N; _i3519++) {
            b = _T10P752CR[_i3519][0]; v = _T10P752CR[_i3519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P752R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P752R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230270: T10P7530 singleton 92B (sig 01000000) */
    if ((n) == (278781)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P753S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7530 const");
        }
        printf("CLOSED T10P7530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230275: T10P7531 singleton 92B (sig 46020000) */
    if ((n) == (278782)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P753S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7531 const");
        }
        printf("CLOSED T10P7531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230280: T10P753A: 16x92B sig 06200000 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((278783) <= (n) && (n) <= (278798)) {
        off = (((n) - (278783)));
        if ((paylen) != (92)) {
            return failf("T10P753A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P753A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P753MA + (off) * 8), 8) == 0))) {
            return failf("T10P753A mtab");
        }
        for (long _i3520 = 0; _i3520 < _T10P753CA_N; _i3520++) {
            b = _T10P753CA[_i3520][0]; v = _T10P753CA[_i3520][1];
            if (((pay[b])) != (v)) {
                return failf("T10P753A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P753A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230295: T10P753C: 10x92B sig 46020000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((278799) <= (n) && (n) <= (278808)) {
        off = (((n) - (278799)));
        if ((paylen) != (92)) {
            return failf("T10P753C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P753C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P753MC + (off) * 4), 4) == 0))) {
            return failf("T10P753C mtab");
        }
        for (long _i3521 = 0; _i3521 < _T10P753CC_N; _i3521++) {
            b = _T10P753CC[_i3521][0]; v = _T10P753CC[_i3521][1];
            if (((pay[b])) != (v)) {
                return failf("T10P753C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P753C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230309: T10P753Q: 64x92B sig 6a240000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((278809) <= (n) && (n) <= (278872)) {
        off = (((n) - (278809)));
        if ((paylen) != (92)) {
            return failf("T10P753Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P753Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P753MQ + (m) * 8), 8) == 0))) {
            return failf("T10P753Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P753RQ + (q) * 4), 4) == 0))) {
            return failf("T10P753Q rtab");
        }
        for (long _i3522 = 0; _i3522 < _T10P753CQ_N; _i3522++) {
            b = _T10P753CQ[_i3522][0]; v = _T10P753CQ[_i3522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P753Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P753Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230328: T10P753R: 256x92B sig multi(48) const, raw lencode exact l16, M8 b0,10,11,12,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((278873) <= (n) && (n) <= (279128)) {
        off = (((n) - (278873)));
        if ((paylen) != (92)) {
            return failf("T10P753R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P753R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P753MR + (m) * 8), 8) == 0))) {
            return failf("T10P753R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P753RR + (q) * 8), 8) == 0))) {
            return failf("T10P753R rtab");
        }
        for (long _i3523 = 0; _i3523 < _T10P753CR_N; _i3523++) {
            b = _T10P753CR[_i3523][0]; v = _T10P753CR[_i3523][1];
            if (((pay[b])) != (v)) {
                return failf("T10P753R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P753R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230348: T10P7540 singleton 92B (sig 01000000) */
    if ((n) == (279129)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P754S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7540 const");
        }
        printf("CLOSED T10P7540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230353: T10P7541 singleton 92B (sig 5c020000) */
    if ((n) == (279130)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P754S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7541 const");
        }
        printf("CLOSED T10P7541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230358: T10P754A: 16x92B sig 5c260000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((279131) <= (n) && (n) <= (279146)) {
        off = (((n) - (279131)));
        if ((paylen) != (92)) {
            return failf("T10P754A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P754A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P754MA + (off) * 8), 8) == 0))) {
            return failf("T10P754A mtab");
        }
        for (long _i3524 = 0; _i3524 < _T10P754CA_N; _i3524++) {
            b = _T10P754CA[_i3524][0]; v = _T10P754CA[_i3524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P754A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P754A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230373: T10P754C: 10x92B sig 40020000 const, raw lencode exact l16, M6 b18,19,88,89,90,91 */
    if ((279147) <= (n) && (n) <= (279156)) {
        off = (((n) - (279147)));
        if ((paylen) != (92)) {
            return failf("T10P754C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P754C lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P754MC + (off) * 6), 6) == 0))) {
            return failf("T10P754C mtab");
        }
        for (long _i3525 = 0; _i3525 < _T10P754CC_N; _i3525++) {
            b = _T10P754CC[_i3525][0]; v = _T10P754CC[_i3525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P754C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P754C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230388: T10P754Q: 64x92B sig e0250000 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((279157) <= (n) && (n) <= (279220)) {
        off = (((n) - (279157)));
        if ((paylen) != (92)) {
            return failf("T10P754Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P754Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P754MQ + (m) * 7), 7) == 0))) {
            return failf("T10P754Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P754RQ + (q) * 4), 4) == 0))) {
            return failf("T10P754Q rtab");
        }
        for (long _i3526 = 0; _i3526 < _T10P754CQ_N; _i3526++) {
            b = _T10P754CQ[_i3526][0]; v = _T10P754CQ[_i3526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P754Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P754Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230407: T10P754R: 256x92B sig 805e0200 const, counter, M8 b32,33,34,35,84,85,86,87 + R7 b24,25,26,80,81,82,83 by row */
    if ((279221) <= (n) && (n) <= (279476)) {
        off = (((n) - (279221)));
        if ((paylen) != (92)) {
            return failf("T10P754R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P754R counter");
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
        if (!((memcmp(_s0, (_hg__T10P754MR + (m) * 8), 8) == 0))) {
            return failf("T10P754R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P754RR + (q) * 7), 7) == 0))) {
            return failf("T10P754R rtab");
        }
        for (long _i3527 = 0; _i3527 < _T10P754CR_N; _i3527++) {
            b = _T10P754CR[_i3527][0]; v = _T10P754CR[_i3527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P754R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P754R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230426: T10P7550 singleton 92B (sig 01000000) */
    if ((n) == (279477)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P755S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7550 const");
        }
        printf("CLOSED T10P7550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230431: T10P7551 singleton 92B (sig 40020000) */
    if ((n) == (279478)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P755S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7551 const");
        }
        printf("CLOSED T10P7551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230436: T10P755A: 16x92B sig 802c0000 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 */
    if ((279479) <= (n) && (n) <= (279494)) {
        off = (((n) - (279479)));
        if ((paylen) != (92)) {
            return failf("T10P755A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P755A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P755MA + (off) * 8), 8) == 0))) {
            return failf("T10P755A mtab");
        }
        for (long _i3528 = 0; _i3528 < _T10P755CA_N; _i3528++) {
            b = _T10P755CA[_i3528][0]; v = _T10P755CA[_i3528][1];
            if (((pay[b])) != (v)) {
                return failf("T10P755A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P755A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230451: T10P755C: 10x92B sig 40020000 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((279495) <= (n) && (n) <= (279504)) {
        off = (((n) - (279495)));
        if ((paylen) != (92)) {
            return failf("T10P755C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P755C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P755MC + (off) * 5), 5) == 0))) {
            return failf("T10P755C mtab");
        }
        for (long _i3529 = 0; _i3529 < _T10P755CC_N; _i3529++) {
            b = _T10P755CC[_i3529][0]; v = _T10P755CC[_i3529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P755C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P755C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230466: T10P755Q: 64x92B sig 00260000 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((279505) <= (n) && (n) <= (279568)) {
        off = (((n) - (279505)));
        if ((paylen) != (92)) {
            return failf("T10P755Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P755Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P755MQ + (m) * 7), 7) == 0))) {
            return failf("T10P755Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P755RQ + (q) * 4), 4) == 0))) {
            return failf("T10P755Q rtab");
        }
        for (long _i3530 = 0; _i3530 < _T10P755CQ_N; _i3530++) {
            b = _T10P755CQ[_i3530][0]; v = _T10P755CQ[_i3530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P755Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P755Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230485: T10P755R: 256x92B sig 00560200 const, counter, M9 b51,52,53,54,55,84,85,86,87 + R7 b44,45,46,80,81,82,83 by row */
    if ((279569) <= (n) && (n) <= (279824)) {
        off = (((n) - (279569)));
        if ((paylen) != (92)) {
            return failf("T10P755R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P755R counter");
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
        if (!((memcmp(_s0, (_hg__T10P755MR + (m) * 9), 9) == 0))) {
            return failf("T10P755R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P755RR + (q) * 7), 7) == 0))) {
            return failf("T10P755R rtab");
        }
        for (long _i3531 = 0; _i3531 < _T10P755CR_N; _i3531++) {
            b = _T10P755CR[_i3531][0]; v = _T10P755CR[_i3531][1];
            if (((pay[b])) != (v)) {
                return failf("T10P755R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P755R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230505: T10P7560 singleton 92B (sig 01000000) */
    if ((n) == (279825)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P756S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7560 const");
        }
        printf("CLOSED T10P7560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230510: T10P7561 singleton 92B (sig 40020000) */
    if ((n) == (279826)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P756S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7561 const");
        }
        printf("CLOSED T10P7561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230515: T10P756A: 16x92B sig 01240000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((279827) <= (n) && (n) <= (279842)) {
        off = (((n) - (279827)));
        if ((paylen) != (92)) {
            return failf("T10P756A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P756A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P756MA + (off) * 8), 8) == 0))) {
            return failf("T10P756A mtab");
        }
        for (long _i3532 = 0; _i3532 < _T10P756CA_N; _i3532++) {
            b = _T10P756CA[_i3532][0]; v = _T10P756CA[_i3532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P756A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P756A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230530: T10P756C: 10x92B sig 71020000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((279843) <= (n) && (n) <= (279852)) {
        off = (((n) - (279843)));
        if ((paylen) != (92)) {
            return failf("T10P756C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P756C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P756MC + (off) * 4), 4) == 0))) {
            return failf("T10P756C mtab");
        }
        for (long _i3533 = 0; _i3533 < _T10P756CC_N; _i3533++) {
            b = _T10P756CC[_i3533][0]; v = _T10P756CC[_i3533][1];
            if (((pay[b])) != (v)) {
                return failf("T10P756C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P756C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230544: T10P756Q: 64x92B sig 14270000 const, raw lencode exact l16, M8 b13,14,15,16,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((279853) <= (n) && (n) <= (279916)) {
        off = (((n) - (279853)));
        if ((paylen) != (92)) {
            return failf("T10P756Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P756Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P756MQ + (m) * 8), 8) == 0))) {
            return failf("T10P756Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P756RQ + (q) * 4), 4) == 0))) {
            return failf("T10P756Q rtab");
        }
        for (long _i3534 = 0; _i3534 < _T10P756CQ_N; _i3534++) {
            b = _T10P756CQ[_i3534][0]; v = _T10P756CQ[_i3534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P756Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P756Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230563: T10P756R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b12,13,14,15,19,84,85,86,87 + R9 b0,1,10,11,16,80,81,82,83 by row */
    if ((279917) <= (n) && (n) <= (280172)) {
        off = (((n) - (279917)));
        if ((paylen) != (92)) {
            return failf("T10P756R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P756R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P756MR + (m) * 9), 9) == 0))) {
            return failf("T10P756R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P756RR + (q) * 9), 9) == 0))) {
            return failf("T10P756R rtab");
        }
        for (long _i3535 = 0; _i3535 < _T10P756CR_N; _i3535++) {
            b = _T10P756CR[_i3535][0]; v = _T10P756CR[_i3535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P756R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P756R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230585: T10P7570 singleton 92B (sig 01000000) */
    if ((n) == (280173)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P757S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7570 const");
        }
        printf("CLOSED T10P7570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230590: T10P7571 singleton 92B (sig 74020000) */
    if ((n) == (280174)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P757S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7571 const");
        }
        printf("CLOSED T10P7571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230595: T10P757A: 16x92B sig 14270000 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((280175) <= (n) && (n) <= (280190)) {
        off = (((n) - (280175)));
        if ((paylen) != (92)) {
            return failf("T10P757A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P757A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P757MA + (off) * 9), 9) == 0))) {
            return failf("T10P757A mtab");
        }
        for (long _i3536 = 0; _i3536 < _T10P757CA_N; _i3536++) {
            b = _T10P757CA[_i3536][0]; v = _T10P757CA[_i3536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P757A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P757A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230611: T10P757C: 10x92B sig 74020000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((280191) <= (n) && (n) <= (280200)) {
        off = (((n) - (280191)));
        if ((paylen) != (92)) {
            return failf("T10P757C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P757C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P757MC + (off) * 4), 4) == 0))) {
            return failf("T10P757C mtab");
        }
        for (long _i3537 = 0; _i3537 < _T10P757CC_N; _i3537++) {
            b = _T10P757CC[_i3537][0]; v = _T10P757CC[_i3537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P757C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P757C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230625: T10P757Q: 64x92B sig 14270000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((280201) <= (n) && (n) <= (280264)) {
        off = (((n) - (280201)));
        if ((paylen) != (92)) {
            return failf("T10P757Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P757Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P757MQ + (m) * 7), 7) == 0))) {
            return failf("T10P757Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P757RQ + (q) * 4), 4) == 0))) {
            return failf("T10P757Q rtab");
        }
        for (long _i3538 = 0; _i3538 < _T10P757CQ_N; _i3538++) {
            b = _T10P757CQ[_i3538][0]; v = _T10P757CQ[_i3538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P757Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P757Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230644: T10P757R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((280265) <= (n) && (n) <= (280520)) {
        off = (((n) - (280265)));
        if ((paylen) != (92)) {
            return failf("T10P757R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P757R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P757MR + (m) * 10), 10) == 0))) {
            return failf("T10P757R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P757RR + (q) * 7), 7) == 0))) {
            return failf("T10P757R rtab");
        }
        for (long _i3539 = 0; _i3539 < _T10P757CR_N; _i3539++) {
            b = _T10P757CR[_i3539][0]; v = _T10P757CR[_i3539][1];
            if (((pay[b])) != (v)) {
                return failf("T10P757R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P757R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230665: T10P7580 singleton 92B (sig 01000000) */
    if ((n) == (280521)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P758S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7580 const");
        }
        printf("CLOSED T10P7580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230670: T10P7581 singleton 92B (sig 74020000) */
    if ((n) == (280522)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P758S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7581 const");
        }
        printf("CLOSED T10P7581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230675: T10P758A: 16x92B sig f4240000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((280523) <= (n) && (n) <= (280538)) {
        off = (((n) - (280523)));
        if ((paylen) != (92)) {
            return failf("T10P758A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P758A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P758MA + (off) * 8), 8) == 0))) {
            return failf("T10P758A mtab");
        }
        for (long _i3540 = 0; _i3540 < _T10P758CA_N; _i3540++) {
            b = _T10P758CA[_i3540][0]; v = _T10P758CA[_i3540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P758A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P758A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230690: T10P758C: 10x92B sig 74020000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((280539) <= (n) && (n) <= (280548)) {
        off = (((n) - (280539)));
        if ((paylen) != (92)) {
            return failf("T10P758C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P758C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P758MC + (off) * 4), 4) == 0))) {
            return failf("T10P758C mtab");
        }
        for (long _i3541 = 0; _i3541 < _T10P758CC_N; _i3541++) {
            b = _T10P758CC[_i3541][0]; v = _T10P758CC[_i3541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P758C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P758C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230704: T10P758Q: 64x92B sig f4240000 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((280549) <= (n) && (n) <= (280612)) {
        off = (((n) - (280549)));
        if ((paylen) != (92)) {
            return failf("T10P758Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P758Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P758MQ + (m) * 10), 10) == 0))) {
            return failf("T10P758Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P758RQ + (q) * 4), 4) == 0))) {
            return failf("T10P758Q rtab");
        }
        for (long _i3542 = 0; _i3542 < _T10P758CQ_N; _i3542++) {
            b = _T10P758CQ[_i3542][0]; v = _T10P758CQ[_i3542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P758Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P758Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230724: T10P758R: 256x92B sig 484f0200 const, counter, M6 b56,57,84,85,86,87 + R10 b42,51,52,53,54,55,80,81,82,83 by row */
    if ((280613) <= (n) && (n) <= (280868)) {
        off = (((n) - (280613)));
        if ((paylen) != (92)) {
            return failf("T10P758R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((144) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P758R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P758MR + (m) * 6), 6) == 0))) {
            return failf("T10P758R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P758RR + (q) * 10), 10) == 0))) {
            return failf("T10P758R rtab");
        }
        for (long _i3543 = 0; _i3543 < _T10P758CR_N; _i3543++) {
            b = _T10P758CR[_i3543][0]; v = _T10P758CR[_i3543][1];
            if (((pay[b])) != (v)) {
                return failf("T10P758R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P758R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258904: T10P748R2: 48x92B sig 2fa40000 const, counter, M9 b12,13,14,15,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((277165) <= (n) && (n) <= (277212)) {
        off = (((n) - (277165)));
        if ((paylen) != (92)) {
            return failf("T10P748R2 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (117)) {
            return failf("T10P748R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MR2 + (m) * 9), 9) == 0))) {
            return failf("T10P748R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P748RR2 + (q) * 6), 6) == 0))) {
            return failf("T10P748R2 rtab");
        }
        for (long _i5078 = 0; _i5078 < _T10P748CR2_N; _i5078++) {
            b = _T10P748CR2[_i5078][0]; v = _T10P748CR2[_i5078][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258924: T10P748R3: 48x92B sig cf800000 const, counter, M9 b12,13,14,15,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((277213) <= (n) && (n) <= (277260)) {
        off = (((n) - (277213)));
        if ((paylen) != (92)) {
            return failf("T10P748R3 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((117) + ((off) >= (35))))) {
            return failf("T10P748R3 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MR3 + (m) * 9), 9) == 0))) {
            return failf("T10P748R3 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P748RR3 + (q) * 6), 6) == 0))) {
            return failf("T10P748R3 rtab");
        }
        for (long _i5079 = 0; _i5079 < _T10P748CR3_N; _i5079++) {
            b = _T10P748CR3[_i5079][0]; v = _T10P748CR3[_i5079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258944: T10P748R4: 128x92B sig df800000 const, counter, M9 b12,13,14,15,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((277261) <= (n) && (n) <= (277388)) {
        off = (((n) - (277261)));
        if ((paylen) != (92)) {
            return failf("T10P748R4 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((118) + ((off) >= (115))))) {
            return failf("T10P748R4 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P748MR4 + (m) * 9), 9) == 0))) {
            return failf("T10P748R4 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P748RR4 + (q) * 6), 6) == 0))) {
            return failf("T10P748R4 rtab");
        }
        for (long _i5080 = 0; _i5080 < _T10P748CR4_N; _i5080++) {
            b = _T10P748CR4[_i5080][0]; v = _T10P748CR4[_i5080][1];
            if (((pay[b])) != (v)) {
                return failf("T10P748R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P748R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258964: T10P745R2: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276092) <= (n) && (n) <= (276104)) {
        off = (((n) - (276092)));
        if ((paylen) != (92)) {
            return failf("T10P745R2 paylen");
        }
        if (((pay[4])) != (((((249) + (((2) * (off))))) & (255))) || ((pay[5])) != (((108) + ((off) >= (4))))) {
            return failf("T10P745R2 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR2 + (off) * 6), 6) == 0))) {
            return failf("T10P745R2 mtab");
        }
        for (long _i5081 = 0; _i5081 < _T10P745CR2_N; _i5081++) {
            b = _T10P745CR2[_i5081][0]; v = _T10P745CR2[_i5081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258978: T10P745R3: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276105) <= (n) && (n) <= (276107)) {
        off = (((n) - (276105)));
        if ((paylen) != (92)) {
            return failf("T10P745R3 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R3 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR3 + (off) * 6), 6) == 0))) {
            return failf("T10P745R3 mtab");
        }
        for (long _i5082 = 0; _i5082 < _T10P745CR3_N; _i5082++) {
            b = _T10P745CR3[_i5082][0]; v = _T10P745CR3[_i5082][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258992: T10P745R4: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276108) <= (n) && (n) <= (276120)) {
        off = (((n) - (276108)));
        if ((paylen) != (92)) {
            return failf("T10P745R4 paylen");
        }
        if (((pay[4])) != (((((25) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R4 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR4 + (off) * 6), 6) == 0))) {
            return failf("T10P745R4 mtab");
        }
        for (long _i5083 = 0; _i5083 < _T10P745CR4_N; _i5083++) {
            b = _T10P745CR4[_i5083][0]; v = _T10P745CR4[_i5083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259006: T10P745R5: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276121) <= (n) && (n) <= (276123)) {
        off = (((n) - (276121)));
        if ((paylen) != (92)) {
            return failf("T10P745R5 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R5 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR5 + (off) * 6), 6) == 0))) {
            return failf("T10P745R5 mtab");
        }
        for (long _i5084 = 0; _i5084 < _T10P745CR5_N; _i5084++) {
            b = _T10P745CR5[_i5084][0]; v = _T10P745CR5[_i5084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259020: T10P745R6: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276124) <= (n) && (n) <= (276136)) {
        off = (((n) - (276124)));
        if ((paylen) != (92)) {
            return failf("T10P745R6 paylen");
        }
        if (((pay[4])) != (((((57) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R6 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR6 + (off) * 6), 6) == 0))) {
            return failf("T10P745R6 mtab");
        }
        for (long _i5085 = 0; _i5085 < _T10P745CR6_N; _i5085++) {
            b = _T10P745CR6[_i5085][0]; v = _T10P745CR6[_i5085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259034: T10P745R7: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276137) <= (n) && (n) <= (276139)) {
        off = (((n) - (276137)));
        if ((paylen) != (92)) {
            return failf("T10P745R7 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R7 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR7 + (off) * 6), 6) == 0))) {
            return failf("T10P745R7 mtab");
        }
        for (long _i5086 = 0; _i5086 < _T10P745CR7_N; _i5086++) {
            b = _T10P745CR7[_i5086][0]; v = _T10P745CR7[_i5086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259048: T10P745R8: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276140) <= (n) && (n) <= (276152)) {
        off = (((n) - (276140)));
        if ((paylen) != (92)) {
            return failf("T10P745R8 paylen");
        }
        if (((pay[4])) != (((((89) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R8 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR8 + (off) * 6), 6) == 0))) {
            return failf("T10P745R8 mtab");
        }
        for (long _i5087 = 0; _i5087 < _T10P745CR8_N; _i5087++) {
            b = _T10P745CR8[_i5087][0]; v = _T10P745CR8[_i5087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259062: T10P745R9: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276153) <= (n) && (n) <= (276155)) {
        off = (((n) - (276153)));
        if ((paylen) != (92)) {
            return failf("T10P745R9 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R9 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR9 + (off) * 6), 6) == 0))) {
            return failf("T10P745R9 mtab");
        }
        for (long _i5088 = 0; _i5088 < _T10P745CR9_N; _i5088++) {
            b = _T10P745CR9[_i5088][0]; v = _T10P745CR9[_i5088][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259076: T10P745R10: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276156) <= (n) && (n) <= (276168)) {
        off = (((n) - (276156)));
        if ((paylen) != (92)) {
            return failf("T10P745R10 paylen");
        }
        if (((pay[4])) != (((((121) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R10 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR10 + (off) * 6), 6) == 0))) {
            return failf("T10P745R10 mtab");
        }
        for (long _i5089 = 0; _i5089 < _T10P745CR10_N; _i5089++) {
            b = _T10P745CR10[_i5089][0]; v = _T10P745CR10[_i5089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259090: T10P745R11: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276169) <= (n) && (n) <= (276171)) {
        off = (((n) - (276169)));
        if ((paylen) != (92)) {
            return failf("T10P745R11 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R11 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR11 + (off) * 6), 6) == 0))) {
            return failf("T10P745R11 mtab");
        }
        for (long _i5090 = 0; _i5090 < _T10P745CR11_N; _i5090++) {
            b = _T10P745CR11[_i5090][0]; v = _T10P745CR11[_i5090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259104: T10P745R12: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276172) <= (n) && (n) <= (276184)) {
        off = (((n) - (276172)));
        if ((paylen) != (92)) {
            return failf("T10P745R12 paylen");
        }
        if (((pay[4])) != (((((153) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R12 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR12 + (off) * 6), 6) == 0))) {
            return failf("T10P745R12 mtab");
        }
        for (long _i5091 = 0; _i5091 < _T10P745CR12_N; _i5091++) {
            b = _T10P745CR12[_i5091][0]; v = _T10P745CR12[_i5091][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259118: T10P745R13: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276185) <= (n) && (n) <= (276187)) {
        off = (((n) - (276185)));
        if ((paylen) != (92)) {
            return failf("T10P745R13 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R13 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR13 + (off) * 6), 6) == 0))) {
            return failf("T10P745R13 mtab");
        }
        for (long _i5092 = 0; _i5092 < _T10P745CR13_N; _i5092++) {
            b = _T10P745CR13[_i5092][0]; v = _T10P745CR13[_i5092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259132: T10P745R14: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276188) <= (n) && (n) <= (276200)) {
        off = (((n) - (276188)));
        if ((paylen) != (92)) {
            return failf("T10P745R14 paylen");
        }
        if (((pay[4])) != (((((185) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R14 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR14 + (off) * 6), 6) == 0))) {
            return failf("T10P745R14 mtab");
        }
        for (long _i5093 = 0; _i5093 < _T10P745CR14_N; _i5093++) {
            b = _T10P745CR14[_i5093][0]; v = _T10P745CR14[_i5093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259146: T10P745R15: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276201) <= (n) && (n) <= (276203)) {
        off = (((n) - (276201)));
        if ((paylen) != (92)) {
            return failf("T10P745R15 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R15 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR15 + (off) * 6), 6) == 0))) {
            return failf("T10P745R15 mtab");
        }
        for (long _i5094 = 0; _i5094 < _T10P745CR15_N; _i5094++) {
            b = _T10P745CR15[_i5094][0]; v = _T10P745CR15[_i5094][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259160: T10P745R16: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276204) <= (n) && (n) <= (276216)) {
        off = (((n) - (276204)));
        if ((paylen) != (92)) {
            return failf("T10P745R16 paylen");
        }
        if (((pay[4])) != (((((217) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R16 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR16 + (off) * 6), 6) == 0))) {
            return failf("T10P745R16 mtab");
        }
        for (long _i5095 = 0; _i5095 < _T10P745CR16_N; _i5095++) {
            b = _T10P745CR16[_i5095][0]; v = _T10P745CR16[_i5095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259174: T10P745R17: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276217) <= (n) && (n) <= (276219)) {
        off = (((n) - (276217)));
        if ((paylen) != (92)) {
            return failf("T10P745R17 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (109)) {
            return failf("T10P745R17 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR17 + (off) * 6), 6) == 0))) {
            return failf("T10P745R17 mtab");
        }
        for (long _i5096 = 0; _i5096 < _T10P745CR17_N; _i5096++) {
            b = _T10P745CR17[_i5096][0]; v = _T10P745CR17[_i5096][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259188: T10P745R18: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276220) <= (n) && (n) <= (276232)) {
        off = (((n) - (276220)));
        if ((paylen) != (92)) {
            return failf("T10P745R18 paylen");
        }
        if (((pay[4])) != (((((249) + (((2) * (off))))) & (255))) || ((pay[5])) != (((109) + ((off) >= (4))))) {
            return failf("T10P745R18 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR18 + (off) * 6), 6) == 0))) {
            return failf("T10P745R18 mtab");
        }
        for (long _i5097 = 0; _i5097 < _T10P745CR18_N; _i5097++) {
            b = _T10P745CR18[_i5097][0]; v = _T10P745CR18[_i5097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259202: T10P745R19: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276233) <= (n) && (n) <= (276235)) {
        off = (((n) - (276233)));
        if ((paylen) != (92)) {
            return failf("T10P745R19 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R19 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR19 + (off) * 6), 6) == 0))) {
            return failf("T10P745R19 mtab");
        }
        for (long _i5098 = 0; _i5098 < _T10P745CR19_N; _i5098++) {
            b = _T10P745CR19[_i5098][0]; v = _T10P745CR19[_i5098][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259216: T10P745R20: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276236) <= (n) && (n) <= (276248)) {
        off = (((n) - (276236)));
        if ((paylen) != (92)) {
            return failf("T10P745R20 paylen");
        }
        if (((pay[4])) != (((((25) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R20 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR20 + (off) * 6), 6) == 0))) {
            return failf("T10P745R20 mtab");
        }
        for (long _i5099 = 0; _i5099 < _T10P745CR20_N; _i5099++) {
            b = _T10P745CR20[_i5099][0]; v = _T10P745CR20[_i5099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259230: T10P745R21: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276249) <= (n) && (n) <= (276251)) {
        off = (((n) - (276249)));
        if ((paylen) != (92)) {
            return failf("T10P745R21 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R21 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR21 + (off) * 6), 6) == 0))) {
            return failf("T10P745R21 mtab");
        }
        for (long _i5100 = 0; _i5100 < _T10P745CR21_N; _i5100++) {
            b = _T10P745CR21[_i5100][0]; v = _T10P745CR21[_i5100][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259244: T10P745R22: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276252) <= (n) && (n) <= (276264)) {
        off = (((n) - (276252)));
        if ((paylen) != (92)) {
            return failf("T10P745R22 paylen");
        }
        if (((pay[4])) != (((((57) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R22 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR22 + (off) * 6), 6) == 0))) {
            return failf("T10P745R22 mtab");
        }
        for (long _i5101 = 0; _i5101 < _T10P745CR22_N; _i5101++) {
            b = _T10P745CR22[_i5101][0]; v = _T10P745CR22[_i5101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259258: T10P745R23: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276265) <= (n) && (n) <= (276267)) {
        off = (((n) - (276265)));
        if ((paylen) != (92)) {
            return failf("T10P745R23 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R23 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR23 + (off) * 6), 6) == 0))) {
            return failf("T10P745R23 mtab");
        }
        for (long _i5102 = 0; _i5102 < _T10P745CR23_N; _i5102++) {
            b = _T10P745CR23[_i5102][0]; v = _T10P745CR23[_i5102][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259272: T10P745R24: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276268) <= (n) && (n) <= (276280)) {
        off = (((n) - (276268)));
        if ((paylen) != (92)) {
            return failf("T10P745R24 paylen");
        }
        if (((pay[4])) != (((((89) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R24 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR24 + (off) * 6), 6) == 0))) {
            return failf("T10P745R24 mtab");
        }
        for (long _i5103 = 0; _i5103 < _T10P745CR24_N; _i5103++) {
            b = _T10P745CR24[_i5103][0]; v = _T10P745CR24[_i5103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259286: T10P745R25: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276281) <= (n) && (n) <= (276283)) {
        off = (((n) - (276281)));
        if ((paylen) != (92)) {
            return failf("T10P745R25 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R25 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR25 + (off) * 6), 6) == 0))) {
            return failf("T10P745R25 mtab");
        }
        for (long _i5104 = 0; _i5104 < _T10P745CR25_N; _i5104++) {
            b = _T10P745CR25[_i5104][0]; v = _T10P745CR25[_i5104][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259300: T10P745R26: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276284) <= (n) && (n) <= (276296)) {
        off = (((n) - (276284)));
        if ((paylen) != (92)) {
            return failf("T10P745R26 paylen");
        }
        if (((pay[4])) != (((((121) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R26 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR26 + (off) * 6), 6) == 0))) {
            return failf("T10P745R26 mtab");
        }
        for (long _i5105 = 0; _i5105 < _T10P745CR26_N; _i5105++) {
            b = _T10P745CR26[_i5105][0]; v = _T10P745CR26[_i5105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R26 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R26 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259314: T10P745R27: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276297) <= (n) && (n) <= (276299)) {
        off = (((n) - (276297)));
        if ((paylen) != (92)) {
            return failf("T10P745R27 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R27 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR27 + (off) * 6), 6) == 0))) {
            return failf("T10P745R27 mtab");
        }
        for (long _i5106 = 0; _i5106 < _T10P745CR27_N; _i5106++) {
            b = _T10P745CR27[_i5106][0]; v = _T10P745CR27[_i5106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R27 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R27 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259328: T10P745R28: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276300) <= (n) && (n) <= (276312)) {
        off = (((n) - (276300)));
        if ((paylen) != (92)) {
            return failf("T10P745R28 paylen");
        }
        if (((pay[4])) != (((((153) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R28 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR28 + (off) * 6), 6) == 0))) {
            return failf("T10P745R28 mtab");
        }
        for (long _i5107 = 0; _i5107 < _T10P745CR28_N; _i5107++) {
            b = _T10P745CR28[_i5107][0]; v = _T10P745CR28[_i5107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259342: T10P745R29: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276313) <= (n) && (n) <= (276315)) {
        off = (((n) - (276313)));
        if ((paylen) != (92)) {
            return failf("T10P745R29 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R29 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR29 + (off) * 6), 6) == 0))) {
            return failf("T10P745R29 mtab");
        }
        for (long _i5108 = 0; _i5108 < _T10P745CR29_N; _i5108++) {
            b = _T10P745CR29[_i5108][0]; v = _T10P745CR29[_i5108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R29 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259356: T10P745R30: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276316) <= (n) && (n) <= (276328)) {
        off = (((n) - (276316)));
        if ((paylen) != (92)) {
            return failf("T10P745R30 paylen");
        }
        if (((pay[4])) != (((((185) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R30 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR30 + (off) * 6), 6) == 0))) {
            return failf("T10P745R30 mtab");
        }
        for (long _i5109 = 0; _i5109 < _T10P745CR30_N; _i5109++) {
            b = _T10P745CR30[_i5109][0]; v = _T10P745CR30[_i5109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259370: T10P745R31: 3x92B sig 468b0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276329) <= (n) && (n) <= (276331)) {
        off = (((n) - (276329)));
        if ((paylen) != (92)) {
            return failf("T10P745R31 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R31 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR31 + (off) * 6), 6) == 0))) {
            return failf("T10P745R31 mtab");
        }
        for (long _i5110 = 0; _i5110 < _T10P745CR31_N; _i5110++) {
            b = _T10P745CR31[_i5110][0]; v = _T10P745CR31[_i5110][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259384: T10P745R32: 13x92B sig 6c8a0000 const, counter, M6 b10,11,84,85,86,87 */
    if ((276332) <= (n) && (n) <= (276344)) {
        off = (((n) - (276332)));
        if ((paylen) != (92)) {
            return failf("T10P745R32 paylen");
        }
        if (((pay[4])) != (((((217) + (((2) * (off))))) & (255))) || ((pay[5])) != (110)) {
            return failf("T10P745R32 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P745MR32 + (off) * 6), 6) == 0))) {
            return failf("T10P745R32 mtab");
        }
        for (long _i5111 = 0; _i5111 < _T10P745CR32_N; _i5111++) {
            b = _T10P745CR32[_i5111][0]; v = _T10P745CR32[_i5111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P745R32 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P745R32 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259398: T10P743R2: 240x92B sig 778a0000 const, counter, M9 b20,21,22,23,24,80,81,82,83 + R7 b12,13,14,84,85,86,87 by row */
    if ((275409) <= (n) && (n) <= (275648)) {
        off = (((n) - (275409)));
        if ((paylen) != (92)) {
            return failf("T10P743R2 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((103) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P743R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P743MR2 + (m) * 9), 9) == 0))) {
            return failf("T10P743R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P743RR2 + (q) * 7), 7) == 0))) {
            return failf("T10P743R2 rtab");
        }
        for (long _i5112 = 0; _i5112 < _T10P743CR2_N; _i5112++) {
            b = _T10P743CR2[_i5112][0]; v = _T10P743CR2[_i5112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P743R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P743R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259418: T10P740R2: 144x92B sig 1fbe0000 const, counter, M8 b12,13,14,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((274413) <= (n) && (n) <= (274556)) {
        off = (((n) - (274413)));
        if ((paylen) != (92)) {
            return failf("T10P740R2 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((95) + ((off) >= (19))))) {
            return failf("T10P740R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MR2 + (m) * 8), 8) == 0))) {
            return failf("T10P740R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P740RR2 + (q) * 6), 6) == 0))) {
            return failf("T10P740R2 rtab");
        }
        for (long _i5113 = 0; _i5113 < _T10P740CR2_N; _i5113++) {
            b = _T10P740CR2[_i5113][0]; v = _T10P740CR2[_i5113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259437: T10P740R3: 16x92B sig 2fbe0000 const, counter, M8 b12,13,14,19,84,85,86,87 */
    if ((274557) <= (n) && (n) <= (274572)) {
        off = (((n) - (274557)));
        if ((paylen) != (92)) {
            return failf("T10P740R3 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((96) + ((off) >= (3))))) {
            return failf("T10P740R3 counter");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MR3 + (off) * 8), 8) == 0))) {
            return failf("T10P740R3 mtab");
        }
        for (long _i5114 = 0; _i5114 < _T10P740CR3_N; _i5114++) {
            b = _T10P740CR3[_i5114][0]; v = _T10P740CR3[_i5114][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259451: T10P740R4: 32x92B sig dfb90000 const, counter, M8 b12,13,14,19,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((274573) <= (n) && (n) <= (274604)) {
        off = (((n) - (274573)));
        if ((paylen) != (92)) {
            return failf("T10P740R4 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (97)) {
            return failf("T10P740R4 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P740MR4 + (m) * 8), 8) == 0))) {
            return failf("T10P740R4 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P740RR4 + (q) * 6), 6) == 0))) {
            return failf("T10P740R4 rtab");
        }
        for (long _i5115 = 0; _i5115 < _T10P740CR4_N; _i5115++) {
            b = _T10P740CR4[_i5115][0]; v = _T10P740CR4[_i5115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P740R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P740R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259470: T10P737R2: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273311) <= (n) && (n) <= (273317)) {
        off = (((n) - (273311)));
        if ((paylen) != (92)) {
            return failf("T10P737R2 paylen");
        }
        if (((pay[4])) != (((((63) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R2 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR2 + (off) * 6), 6) == 0))) {
            return failf("T10P737R2 mtab");
        }
        for (long _i5116 = 0; _i5116 < _T10P737CR2_N; _i5116++) {
            b = _T10P737CR2[_i5116][0]; v = _T10P737CR2[_i5116][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259484: T10P737R3: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273318) <= (n) && (n) <= (273320)) {
        off = (((n) - (273318)));
        if ((paylen) != (92)) {
            return failf("T10P737R3 paylen");
        }
        if (((pay[4])) != (((((77) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R3 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR3 + (off) * 5), 5) == 0))) {
            return failf("T10P737R3 mtab");
        }
        for (long _i5117 = 0; _i5117 < _T10P737CR3_N; _i5117++) {
            b = _T10P737CR3[_i5117][0]; v = _T10P737CR3[_i5117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259498: T10P737R4: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273321) <= (n) && (n) <= (273326)) {
        off = (((n) - (273321)));
        if ((paylen) != (92)) {
            return failf("T10P737R4 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R4 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR4 + (off) * 6), 6) == 0))) {
            return failf("T10P737R4 mtab");
        }
        for (long _i5118 = 0; _i5118 < _T10P737CR4_N; _i5118++) {
            b = _T10P737CR4[_i5118][0]; v = _T10P737CR4[_i5118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259512: T10P737R5: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273327) <= (n) && (n) <= (273333)) {
        off = (((n) - (273327)));
        if ((paylen) != (92)) {
            return failf("T10P737R5 paylen");
        }
        if (((pay[4])) != (((((95) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R5 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR5 + (off) * 6), 6) == 0))) {
            return failf("T10P737R5 mtab");
        }
        for (long _i5119 = 0; _i5119 < _T10P737CR5_N; _i5119++) {
            b = _T10P737CR5[_i5119][0]; v = _T10P737CR5[_i5119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259526: T10P737R6: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273334) <= (n) && (n) <= (273336)) {
        off = (((n) - (273334)));
        if ((paylen) != (92)) {
            return failf("T10P737R6 paylen");
        }
        if (((pay[4])) != (((((109) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R6 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR6 + (off) * 5), 5) == 0))) {
            return failf("T10P737R6 mtab");
        }
        for (long _i5120 = 0; _i5120 < _T10P737CR6_N; _i5120++) {
            b = _T10P737CR6[_i5120][0]; v = _T10P737CR6[_i5120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259540: T10P737R7: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273337) <= (n) && (n) <= (273342)) {
        off = (((n) - (273337)));
        if ((paylen) != (92)) {
            return failf("T10P737R7 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R7 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR7 + (off) * 6), 6) == 0))) {
            return failf("T10P737R7 mtab");
        }
        for (long _i5121 = 0; _i5121 < _T10P737CR7_N; _i5121++) {
            b = _T10P737CR7[_i5121][0]; v = _T10P737CR7[_i5121][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259554: T10P737R8: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273343) <= (n) && (n) <= (273349)) {
        off = (((n) - (273343)));
        if ((paylen) != (92)) {
            return failf("T10P737R8 paylen");
        }
        if (((pay[4])) != (((((127) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R8 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR8 + (off) * 6), 6) == 0))) {
            return failf("T10P737R8 mtab");
        }
        for (long _i5122 = 0; _i5122 < _T10P737CR8_N; _i5122++) {
            b = _T10P737CR8[_i5122][0]; v = _T10P737CR8[_i5122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259568: T10P737R9: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273350) <= (n) && (n) <= (273352)) {
        off = (((n) - (273350)));
        if ((paylen) != (92)) {
            return failf("T10P737R9 paylen");
        }
        if (((pay[4])) != (((((141) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R9 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR9 + (off) * 5), 5) == 0))) {
            return failf("T10P737R9 mtab");
        }
        for (long _i5123 = 0; _i5123 < _T10P737CR9_N; _i5123++) {
            b = _T10P737CR9[_i5123][0]; v = _T10P737CR9[_i5123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259582: T10P737R10: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273353) <= (n) && (n) <= (273358)) {
        off = (((n) - (273353)));
        if ((paylen) != (92)) {
            return failf("T10P737R10 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R10 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR10 + (off) * 6), 6) == 0))) {
            return failf("T10P737R10 mtab");
        }
        for (long _i5124 = 0; _i5124 < _T10P737CR10_N; _i5124++) {
            b = _T10P737CR10[_i5124][0]; v = _T10P737CR10[_i5124][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259596: T10P737R11: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273359) <= (n) && (n) <= (273365)) {
        off = (((n) - (273359)));
        if ((paylen) != (92)) {
            return failf("T10P737R11 paylen");
        }
        if (((pay[4])) != (((((159) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R11 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR11 + (off) * 6), 6) == 0))) {
            return failf("T10P737R11 mtab");
        }
        for (long _i5125 = 0; _i5125 < _T10P737CR11_N; _i5125++) {
            b = _T10P737CR11[_i5125][0]; v = _T10P737CR11[_i5125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259610: T10P737R12: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273366) <= (n) && (n) <= (273368)) {
        off = (((n) - (273366)));
        if ((paylen) != (92)) {
            return failf("T10P737R12 paylen");
        }
        if (((pay[4])) != (((((173) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R12 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR12 + (off) * 5), 5) == 0))) {
            return failf("T10P737R12 mtab");
        }
        for (long _i5126 = 0; _i5126 < _T10P737CR12_N; _i5126++) {
            b = _T10P737CR12[_i5126][0]; v = _T10P737CR12[_i5126][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259624: T10P737R13: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273369) <= (n) && (n) <= (273374)) {
        off = (((n) - (273369)));
        if ((paylen) != (92)) {
            return failf("T10P737R13 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R13 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR13 + (off) * 6), 6) == 0))) {
            return failf("T10P737R13 mtab");
        }
        for (long _i5127 = 0; _i5127 < _T10P737CR13_N; _i5127++) {
            b = _T10P737CR13[_i5127][0]; v = _T10P737CR13[_i5127][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259638: T10P737R14: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273375) <= (n) && (n) <= (273381)) {
        off = (((n) - (273375)));
        if ((paylen) != (92)) {
            return failf("T10P737R14 paylen");
        }
        if (((pay[4])) != (((((191) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R14 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR14 + (off) * 6), 6) == 0))) {
            return failf("T10P737R14 mtab");
        }
        for (long _i5128 = 0; _i5128 < _T10P737CR14_N; _i5128++) {
            b = _T10P737CR14[_i5128][0]; v = _T10P737CR14[_i5128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259652: T10P737R15: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273382) <= (n) && (n) <= (273384)) {
        off = (((n) - (273382)));
        if ((paylen) != (92)) {
            return failf("T10P737R15 paylen");
        }
        if (((pay[4])) != (((((205) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R15 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR15 + (off) * 5), 5) == 0))) {
            return failf("T10P737R15 mtab");
        }
        for (long _i5129 = 0; _i5129 < _T10P737CR15_N; _i5129++) {
            b = _T10P737CR15[_i5129][0]; v = _T10P737CR15[_i5129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259666: T10P737R16: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273385) <= (n) && (n) <= (273390)) {
        off = (((n) - (273385)));
        if ((paylen) != (92)) {
            return failf("T10P737R16 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R16 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR16 + (off) * 6), 6) == 0))) {
            return failf("T10P737R16 mtab");
        }
        for (long _i5130 = 0; _i5130 < _T10P737CR16_N; _i5130++) {
            b = _T10P737CR16[_i5130][0]; v = _T10P737CR16[_i5130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259680: T10P737R17: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273391) <= (n) && (n) <= (273397)) {
        off = (((n) - (273391)));
        if ((paylen) != (92)) {
            return failf("T10P737R17 paylen");
        }
        if (((pay[4])) != (((((223) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R17 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR17 + (off) * 6), 6) == 0))) {
            return failf("T10P737R17 mtab");
        }
        for (long _i5131 = 0; _i5131 < _T10P737CR17_N; _i5131++) {
            b = _T10P737CR17[_i5131][0]; v = _T10P737CR17[_i5131][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259694: T10P737R18: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273398) <= (n) && (n) <= (273400)) {
        off = (((n) - (273398)));
        if ((paylen) != (92)) {
            return failf("T10P737R18 paylen");
        }
        if (((pay[4])) != (((((237) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R18 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR18 + (off) * 5), 5) == 0))) {
            return failf("T10P737R18 mtab");
        }
        for (long _i5132 = 0; _i5132 < _T10P737CR18_N; _i5132++) {
            b = _T10P737CR18[_i5132][0]; v = _T10P737CR18[_i5132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259708: T10P737R19: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273401) <= (n) && (n) <= (273406)) {
        off = (((n) - (273401)));
        if ((paylen) != (92)) {
            return failf("T10P737R19 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (87)) {
            return failf("T10P737R19 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR19 + (off) * 6), 6) == 0))) {
            return failf("T10P737R19 mtab");
        }
        for (long _i5133 = 0; _i5133 < _T10P737CR19_N; _i5133++) {
            b = _T10P737CR19[_i5133][0]; v = _T10P737CR19[_i5133][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259722: T10P737R20: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273407) <= (n) && (n) <= (273413)) {
        off = (((n) - (273407)));
        if ((paylen) != (92)) {
            return failf("T10P737R20 paylen");
        }
        if (((pay[4])) != (((((255) + (((2) * (off))))) & (255))) || ((pay[5])) != (((87) + ((off) >= (1))))) {
            return failf("T10P737R20 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR20 + (off) * 6), 6) == 0))) {
            return failf("T10P737R20 mtab");
        }
        for (long _i5134 = 0; _i5134 < _T10P737CR20_N; _i5134++) {
            b = _T10P737CR20[_i5134][0]; v = _T10P737CR20[_i5134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259736: T10P737R21: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273414) <= (n) && (n) <= (273416)) {
        off = (((n) - (273414)));
        if ((paylen) != (92)) {
            return failf("T10P737R21 paylen");
        }
        if (((pay[4])) != (((((13) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R21 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR21 + (off) * 5), 5) == 0))) {
            return failf("T10P737R21 mtab");
        }
        for (long _i5135 = 0; _i5135 < _T10P737CR21_N; _i5135++) {
            b = _T10P737CR21[_i5135][0]; v = _T10P737CR21[_i5135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259750: T10P737R22: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273417) <= (n) && (n) <= (273422)) {
        off = (((n) - (273417)));
        if ((paylen) != (92)) {
            return failf("T10P737R22 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R22 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR22 + (off) * 6), 6) == 0))) {
            return failf("T10P737R22 mtab");
        }
        for (long _i5136 = 0; _i5136 < _T10P737CR22_N; _i5136++) {
            b = _T10P737CR22[_i5136][0]; v = _T10P737CR22[_i5136][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259764: T10P737R23: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273423) <= (n) && (n) <= (273429)) {
        off = (((n) - (273423)));
        if ((paylen) != (92)) {
            return failf("T10P737R23 paylen");
        }
        if (((pay[4])) != (((((31) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R23 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR23 + (off) * 6), 6) == 0))) {
            return failf("T10P737R23 mtab");
        }
        for (long _i5137 = 0; _i5137 < _T10P737CR23_N; _i5137++) {
            b = _T10P737CR23[_i5137][0]; v = _T10P737CR23[_i5137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259778: T10P737R24: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273430) <= (n) && (n) <= (273432)) {
        off = (((n) - (273430)));
        if ((paylen) != (92)) {
            return failf("T10P737R24 paylen");
        }
        if (((pay[4])) != (((((45) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R24 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR24 + (off) * 5), 5) == 0))) {
            return failf("T10P737R24 mtab");
        }
        for (long _i5138 = 0; _i5138 < _T10P737CR24_N; _i5138++) {
            b = _T10P737CR24[_i5138][0]; v = _T10P737CR24[_i5138][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259792: T10P737R25: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273433) <= (n) && (n) <= (273438)) {
        off = (((n) - (273433)));
        if ((paylen) != (92)) {
            return failf("T10P737R25 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R25 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR25 + (off) * 6), 6) == 0))) {
            return failf("T10P737R25 mtab");
        }
        for (long _i5139 = 0; _i5139 < _T10P737CR25_N; _i5139++) {
            b = _T10P737CR25[_i5139][0]; v = _T10P737CR25[_i5139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259806: T10P737R26: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273439) <= (n) && (n) <= (273445)) {
        off = (((n) - (273439)));
        if ((paylen) != (92)) {
            return failf("T10P737R26 paylen");
        }
        if (((pay[4])) != (((((63) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R26 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR26 + (off) * 6), 6) == 0))) {
            return failf("T10P737R26 mtab");
        }
        for (long _i5140 = 0; _i5140 < _T10P737CR26_N; _i5140++) {
            b = _T10P737CR26[_i5140][0]; v = _T10P737CR26[_i5140][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R26 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R26 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259820: T10P737R27: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273446) <= (n) && (n) <= (273448)) {
        off = (((n) - (273446)));
        if ((paylen) != (92)) {
            return failf("T10P737R27 paylen");
        }
        if (((pay[4])) != (((((77) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R27 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR27 + (off) * 5), 5) == 0))) {
            return failf("T10P737R27 mtab");
        }
        for (long _i5141 = 0; _i5141 < _T10P737CR27_N; _i5141++) {
            b = _T10P737CR27[_i5141][0]; v = _T10P737CR27[_i5141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R27 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R27 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259834: T10P737R28: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273449) <= (n) && (n) <= (273454)) {
        off = (((n) - (273449)));
        if ((paylen) != (92)) {
            return failf("T10P737R28 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R28 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR28 + (off) * 6), 6) == 0))) {
            return failf("T10P737R28 mtab");
        }
        for (long _i5142 = 0; _i5142 < _T10P737CR28_N; _i5142++) {
            b = _T10P737CR28[_i5142][0]; v = _T10P737CR28[_i5142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259848: T10P737R29: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273455) <= (n) && (n) <= (273461)) {
        off = (((n) - (273455)));
        if ((paylen) != (92)) {
            return failf("T10P737R29 paylen");
        }
        if (((pay[4])) != (((((95) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R29 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR29 + (off) * 6), 6) == 0))) {
            return failf("T10P737R29 mtab");
        }
        for (long _i5143 = 0; _i5143 < _T10P737CR29_N; _i5143++) {
            b = _T10P737CR29[_i5143][0]; v = _T10P737CR29[_i5143][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R29 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259862: T10P737R30: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273462) <= (n) && (n) <= (273464)) {
        off = (((n) - (273462)));
        if ((paylen) != (92)) {
            return failf("T10P737R30 paylen");
        }
        if (((pay[4])) != (((((109) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R30 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR30 + (off) * 5), 5) == 0))) {
            return failf("T10P737R30 mtab");
        }
        for (long _i5144 = 0; _i5144 < _T10P737CR30_N; _i5144++) {
            b = _T10P737CR30[_i5144][0]; v = _T10P737CR30[_i5144][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259876: T10P737R31: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273465) <= (n) && (n) <= (273470)) {
        off = (((n) - (273465)));
        if ((paylen) != (92)) {
            return failf("T10P737R31 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R31 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR31 + (off) * 6), 6) == 0))) {
            return failf("T10P737R31 mtab");
        }
        for (long _i5145 = 0; _i5145 < _T10P737CR31_N; _i5145++) {
            b = _T10P737CR31[_i5145][0]; v = _T10P737CR31[_i5145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259890: T10P737R32: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273471) <= (n) && (n) <= (273477)) {
        off = (((n) - (273471)));
        if ((paylen) != (92)) {
            return failf("T10P737R32 paylen");
        }
        if (((pay[4])) != (((((127) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R32 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR32 + (off) * 6), 6) == 0))) {
            return failf("T10P737R32 mtab");
        }
        for (long _i5146 = 0; _i5146 < _T10P737CR32_N; _i5146++) {
            b = _T10P737CR32[_i5146][0]; v = _T10P737CR32[_i5146][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R32 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R32 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259904: T10P737R33: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273478) <= (n) && (n) <= (273480)) {
        off = (((n) - (273478)));
        if ((paylen) != (92)) {
            return failf("T10P737R33 paylen");
        }
        if (((pay[4])) != (((((141) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R33 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR33 + (off) * 5), 5) == 0))) {
            return failf("T10P737R33 mtab");
        }
        for (long _i5147 = 0; _i5147 < _T10P737CR33_N; _i5147++) {
            b = _T10P737CR33[_i5147][0]; v = _T10P737CR33[_i5147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R33 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R33 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259918: T10P737R34: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273481) <= (n) && (n) <= (273486)) {
        off = (((n) - (273481)));
        if ((paylen) != (92)) {
            return failf("T10P737R34 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R34 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR34 + (off) * 6), 6) == 0))) {
            return failf("T10P737R34 mtab");
        }
        for (long _i5148 = 0; _i5148 < _T10P737CR34_N; _i5148++) {
            b = _T10P737CR34[_i5148][0]; v = _T10P737CR34[_i5148][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R34 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R34 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259932: T10P737R35: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273487) <= (n) && (n) <= (273493)) {
        off = (((n) - (273487)));
        if ((paylen) != (92)) {
            return failf("T10P737R35 paylen");
        }
        if (((pay[4])) != (((((159) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R35 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR35 + (off) * 6), 6) == 0))) {
            return failf("T10P737R35 mtab");
        }
        for (long _i5149 = 0; _i5149 < _T10P737CR35_N; _i5149++) {
            b = _T10P737CR35[_i5149][0]; v = _T10P737CR35[_i5149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R35 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R35 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259946: T10P737R36: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273494) <= (n) && (n) <= (273496)) {
        off = (((n) - (273494)));
        if ((paylen) != (92)) {
            return failf("T10P737R36 paylen");
        }
        if (((pay[4])) != (((((173) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R36 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR36 + (off) * 5), 5) == 0))) {
            return failf("T10P737R36 mtab");
        }
        for (long _i5150 = 0; _i5150 < _T10P737CR36_N; _i5150++) {
            b = _T10P737CR36[_i5150][0]; v = _T10P737CR36[_i5150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R36 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R36 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259960: T10P737R37: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273497) <= (n) && (n) <= (273502)) {
        off = (((n) - (273497)));
        if ((paylen) != (92)) {
            return failf("T10P737R37 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R37 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR37 + (off) * 6), 6) == 0))) {
            return failf("T10P737R37 mtab");
        }
        for (long _i5151 = 0; _i5151 < _T10P737CR37_N; _i5151++) {
            b = _T10P737CR37[_i5151][0]; v = _T10P737CR37[_i5151][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R37 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R37 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259974: T10P737R38: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273503) <= (n) && (n) <= (273509)) {
        off = (((n) - (273503)));
        if ((paylen) != (92)) {
            return failf("T10P737R38 paylen");
        }
        if (((pay[4])) != (((((191) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R38 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR38 + (off) * 6), 6) == 0))) {
            return failf("T10P737R38 mtab");
        }
        for (long _i5152 = 0; _i5152 < _T10P737CR38_N; _i5152++) {
            b = _T10P737CR38[_i5152][0]; v = _T10P737CR38[_i5152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R38 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R38 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T259988: T10P737R39: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273510) <= (n) && (n) <= (273512)) {
        off = (((n) - (273510)));
        if ((paylen) != (92)) {
            return failf("T10P737R39 paylen");
        }
        if (((pay[4])) != (((((205) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R39 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR39 + (off) * 5), 5) == 0))) {
            return failf("T10P737R39 mtab");
        }
        for (long _i5153 = 0; _i5153 < _T10P737CR39_N; _i5153++) {
            b = _T10P737CR39[_i5153][0]; v = _T10P737CR39[_i5153][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R39 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R39 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260002: T10P737R40: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273513) <= (n) && (n) <= (273518)) {
        off = (((n) - (273513)));
        if ((paylen) != (92)) {
            return failf("T10P737R40 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R40 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR40 + (off) * 6), 6) == 0))) {
            return failf("T10P737R40 mtab");
        }
        for (long _i5154 = 0; _i5154 < _T10P737CR40_N; _i5154++) {
            b = _T10P737CR40[_i5154][0]; v = _T10P737CR40[_i5154][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R40 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R40 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260016: T10P737R41: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273519) <= (n) && (n) <= (273525)) {
        off = (((n) - (273519)));
        if ((paylen) != (92)) {
            return failf("T10P737R41 paylen");
        }
        if (((pay[4])) != (((((223) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R41 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR41 + (off) * 6), 6) == 0))) {
            return failf("T10P737R41 mtab");
        }
        for (long _i5155 = 0; _i5155 < _T10P737CR41_N; _i5155++) {
            b = _T10P737CR41[_i5155][0]; v = _T10P737CR41[_i5155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R41 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R41 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260030: T10P737R42: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273526) <= (n) && (n) <= (273528)) {
        off = (((n) - (273526)));
        if ((paylen) != (92)) {
            return failf("T10P737R42 paylen");
        }
        if (((pay[4])) != (((((237) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R42 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR42 + (off) * 5), 5) == 0))) {
            return failf("T10P737R42 mtab");
        }
        for (long _i5156 = 0; _i5156 < _T10P737CR42_N; _i5156++) {
            b = _T10P737CR42[_i5156][0]; v = _T10P737CR42[_i5156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R42 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R42 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260044: T10P737R43: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273529) <= (n) && (n) <= (273534)) {
        off = (((n) - (273529)));
        if ((paylen) != (92)) {
            return failf("T10P737R43 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (88)) {
            return failf("T10P737R43 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR43 + (off) * 6), 6) == 0))) {
            return failf("T10P737R43 mtab");
        }
        for (long _i5157 = 0; _i5157 < _T10P737CR43_N; _i5157++) {
            b = _T10P737CR43[_i5157][0]; v = _T10P737CR43[_i5157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R43 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R43 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260058: T10P737R44: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273535) <= (n) && (n) <= (273541)) {
        off = (((n) - (273535)));
        if ((paylen) != (92)) {
            return failf("T10P737R44 paylen");
        }
        if (((pay[4])) != (((((255) + (((2) * (off))))) & (255))) || ((pay[5])) != (((88) + ((off) >= (1))))) {
            return failf("T10P737R44 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR44 + (off) * 6), 6) == 0))) {
            return failf("T10P737R44 mtab");
        }
        for (long _i5158 = 0; _i5158 < _T10P737CR44_N; _i5158++) {
            b = _T10P737CR44[_i5158][0]; v = _T10P737CR44[_i5158][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R44 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R44 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260072: T10P737R45: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273542) <= (n) && (n) <= (273544)) {
        off = (((n) - (273542)));
        if ((paylen) != (92)) {
            return failf("T10P737R45 paylen");
        }
        if (((pay[4])) != (((((13) + (((2) * (off))))) & (255))) || ((pay[5])) != (89)) {
            return failf("T10P737R45 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR45 + (off) * 5), 5) == 0))) {
            return failf("T10P737R45 mtab");
        }
        for (long _i5159 = 0; _i5159 < _T10P737CR45_N; _i5159++) {
            b = _T10P737CR45[_i5159][0]; v = _T10P737CR45[_i5159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R45 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R45 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260086: T10P737R46: 6x92B sig 24830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273545) <= (n) && (n) <= (273550)) {
        off = (((n) - (273545)));
        if ((paylen) != (92)) {
            return failf("T10P737R46 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (89)) {
            return failf("T10P737R46 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR46 + (off) * 6), 6) == 0))) {
            return failf("T10P737R46 mtab");
        }
        for (long _i5160 = 0; _i5160 < _T10P737CR46_N; _i5160++) {
            b = _T10P737CR46[_i5160][0]; v = _T10P737CR46[_i5160][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R46 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R46 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260100: T10P737R47: 7x92B sig 25830000 const, counter, M6 b10,11,84,85,86,87 */
    if ((273551) <= (n) && (n) <= (273557)) {
        off = (((n) - (273551)));
        if ((paylen) != (92)) {
            return failf("T10P737R47 paylen");
        }
        if (((pay[4])) != (((((31) + (((2) * (off))))) & (255))) || ((pay[5])) != (89)) {
            return failf("T10P737R47 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR47 + (off) * 6), 6) == 0))) {
            return failf("T10P737R47 mtab");
        }
        for (long _i5161 = 0; _i5161 < _T10P737CR47_N; _i5161++) {
            b = _T10P737CR47[_i5161][0]; v = _T10P737CR47[_i5161][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R47 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R47 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260114: T10P737R48: 3x92B sig 83820000 const, counter, M5 b10,84,85,86,87 */
    if ((273558) <= (n) && (n) <= (273560)) {
        off = (((n) - (273558)));
        if ((paylen) != (92)) {
            return failf("T10P737R48 paylen");
        }
        if (((pay[4])) != (((((45) + (((2) * (off))))) & (255))) || ((pay[5])) != (89)) {
            return failf("T10P737R48 counter");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P737MR48 + (off) * 5), 5) == 0))) {
            return failf("T10P737R48 mtab");
        }
        for (long _i5162 = 0; _i5162 < _T10P737CR48_N; _i5162++) {
            b = _T10P737CR48[_i5162][0]; v = _T10P737CR48[_i5162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P737R48 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P737R48 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260128: T10P735R2: 48x92B sig f3830000 const, counter, M10 b20,21,22,23,24,25,80,81,82,83 + R6 b12,13,84,85,86,87 by row */
    if ((272817) <= (n) && (n) <= (272864)) {
        off = (((n) - (272817)));
        if ((paylen) != (92)) {
            return failf("T10P735R2 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (83)) {
            return failf("T10P735R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P735MR2 + (m) * 10), 10) == 0))) {
            return failf("T10P735R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P735RR2 + (q) * 6), 6) == 0))) {
            return failf("T10P735R2 rtab");
        }
        for (long _i5163 = 0; _i5163 < _T10P735CR2_N; _i5163++) {
            b = _T10P735CR2[_i5163][0]; v = _T10P735CR2[_i5163][1];
            if (((pay[b])) != (v)) {
                return failf("T10P735R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P735R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260148: T10P733R2: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((271921) <= (n) && (n) <= (271928)) {
        off = (((n) - (271921)));
        if ((paylen) != (92)) {
            return failf("T10P733R2 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R2 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR2 + (off) * 7), 7) == 0))) {
            return failf("T10P733R2 mtab");
        }
        for (long _i5164 = 0; _i5164 < _T10P733CR2_N; _i5164++) {
            b = _T10P733CR2[_i5164][0]; v = _T10P733CR2[_i5164][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260162: T10P733R3: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271929) <= (n) && (n) <= (271936)) {
        off = (((n) - (271929)));
        if ((paylen) != (92)) {
            return failf("T10P733R3 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R3 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR3 + (off) * 8), 8) == 0))) {
            return failf("T10P733R3 mtab");
        }
        for (long _i5165 = 0; _i5165 < _T10P733CR3_N; _i5165++) {
            b = _T10P733CR3[_i5165][0]; v = _T10P733CR3[_i5165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260176: T10P733R4: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((271937) <= (n) && (n) <= (271944)) {
        off = (((n) - (271937)));
        if ((paylen) != (92)) {
            return failf("T10P733R4 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R4 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR4 + (off) * 7), 7) == 0))) {
            return failf("T10P733R4 mtab");
        }
        for (long _i5166 = 0; _i5166 < _T10P733CR4_N; _i5166++) {
            b = _T10P733CR4[_i5166][0]; v = _T10P733CR4[_i5166][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260190: T10P733R5: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271945) <= (n) && (n) <= (271952)) {
        off = (((n) - (271945)));
        if ((paylen) != (92)) {
            return failf("T10P733R5 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R5 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR5 + (off) * 8), 8) == 0))) {
            return failf("T10P733R5 mtab");
        }
        for (long _i5167 = 0; _i5167 < _T10P733CR5_N; _i5167++) {
            b = _T10P733CR5[_i5167][0]; v = _T10P733CR5[_i5167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260204: T10P733R6: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((271953) <= (n) && (n) <= (271960)) {
        off = (((n) - (271953)));
        if ((paylen) != (92)) {
            return failf("T10P733R6 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R6 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR6 + (off) * 7), 7) == 0))) {
            return failf("T10P733R6 mtab");
        }
        for (long _i5168 = 0; _i5168 < _T10P733CR6_N; _i5168++) {
            b = _T10P733CR6[_i5168][0]; v = _T10P733CR6[_i5168][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260218: T10P733R7: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271961) <= (n) && (n) <= (271968)) {
        off = (((n) - (271961)));
        if ((paylen) != (92)) {
            return failf("T10P733R7 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R7 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR7 + (off) * 8), 8) == 0))) {
            return failf("T10P733R7 mtab");
        }
        for (long _i5169 = 0; _i5169 < _T10P733CR7_N; _i5169++) {
            b = _T10P733CR7[_i5169][0]; v = _T10P733CR7[_i5169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260232: T10P733R8: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((271969) <= (n) && (n) <= (271976)) {
        off = (((n) - (271969)));
        if ((paylen) != (92)) {
            return failf("T10P733R8 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R8 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR8 + (off) * 7), 7) == 0))) {
            return failf("T10P733R8 mtab");
        }
        for (long _i5170 = 0; _i5170 < _T10P733CR8_N; _i5170++) {
            b = _T10P733CR8[_i5170][0]; v = _T10P733CR8[_i5170][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260246: T10P733R9: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271977) <= (n) && (n) <= (271984)) {
        off = (((n) - (271977)));
        if ((paylen) != (92)) {
            return failf("T10P733R9 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R9 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR9 + (off) * 8), 8) == 0))) {
            return failf("T10P733R9 mtab");
        }
        for (long _i5171 = 0; _i5171 < _T10P733CR9_N; _i5171++) {
            b = _T10P733CR9[_i5171][0]; v = _T10P733CR9[_i5171][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260260: T10P733R10: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((271985) <= (n) && (n) <= (271992)) {
        off = (((n) - (271985)));
        if ((paylen) != (92)) {
            return failf("T10P733R10 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (76)) {
            return failf("T10P733R10 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR10 + (off) * 7), 7) == 0))) {
            return failf("T10P733R10 mtab");
        }
        for (long _i5172 = 0; _i5172 < _T10P733CR10_N; _i5172++) {
            b = _T10P733CR10[_i5172][0]; v = _T10P733CR10[_i5172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260274: T10P733R11: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((271993) <= (n) && (n) <= (272000)) {
        off = (((n) - (271993)));
        if ((paylen) != (92)) {
            return failf("T10P733R11 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((76) + ((off) >= (7))))) {
            return failf("T10P733R11 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR11 + (off) * 8), 8) == 0))) {
            return failf("T10P733R11 mtab");
        }
        for (long _i5173 = 0; _i5173 < _T10P733CR11_N; _i5173++) {
            b = _T10P733CR11[_i5173][0]; v = _T10P733CR11[_i5173][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260288: T10P733R12: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272001) <= (n) && (n) <= (272008)) {
        off = (((n) - (272001)));
        if ((paylen) != (92)) {
            return failf("T10P733R12 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R12 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR12 + (off) * 7), 7) == 0))) {
            return failf("T10P733R12 mtab");
        }
        for (long _i5174 = 0; _i5174 < _T10P733CR12_N; _i5174++) {
            b = _T10P733CR12[_i5174][0]; v = _T10P733CR12[_i5174][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260302: T10P733R13: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272009) <= (n) && (n) <= (272016)) {
        off = (((n) - (272009)));
        if ((paylen) != (92)) {
            return failf("T10P733R13 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R13 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR13 + (off) * 8), 8) == 0))) {
            return failf("T10P733R13 mtab");
        }
        for (long _i5175 = 0; _i5175 < _T10P733CR13_N; _i5175++) {
            b = _T10P733CR13[_i5175][0]; v = _T10P733CR13[_i5175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260316: T10P733R14: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272017) <= (n) && (n) <= (272024)) {
        off = (((n) - (272017)));
        if ((paylen) != (92)) {
            return failf("T10P733R14 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R14 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR14 + (off) * 7), 7) == 0))) {
            return failf("T10P733R14 mtab");
        }
        for (long _i5176 = 0; _i5176 < _T10P733CR14_N; _i5176++) {
            b = _T10P733CR14[_i5176][0]; v = _T10P733CR14[_i5176][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260330: T10P733R15: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272025) <= (n) && (n) <= (272032)) {
        off = (((n) - (272025)));
        if ((paylen) != (92)) {
            return failf("T10P733R15 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R15 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR15 + (off) * 8), 8) == 0))) {
            return failf("T10P733R15 mtab");
        }
        for (long _i5177 = 0; _i5177 < _T10P733CR15_N; _i5177++) {
            b = _T10P733CR15[_i5177][0]; v = _T10P733CR15[_i5177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260344: T10P733R16: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272033) <= (n) && (n) <= (272040)) {
        off = (((n) - (272033)));
        if ((paylen) != (92)) {
            return failf("T10P733R16 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R16 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR16 + (off) * 7), 7) == 0))) {
            return failf("T10P733R16 mtab");
        }
        for (long _i5178 = 0; _i5178 < _T10P733CR16_N; _i5178++) {
            b = _T10P733CR16[_i5178][0]; v = _T10P733CR16[_i5178][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260358: T10P733R17: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272041) <= (n) && (n) <= (272048)) {
        off = (((n) - (272041)));
        if ((paylen) != (92)) {
            return failf("T10P733R17 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R17 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR17 + (off) * 8), 8) == 0))) {
            return failf("T10P733R17 mtab");
        }
        for (long _i5179 = 0; _i5179 < _T10P733CR17_N; _i5179++) {
            b = _T10P733CR17[_i5179][0]; v = _T10P733CR17[_i5179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260372: T10P733R18: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272049) <= (n) && (n) <= (272056)) {
        off = (((n) - (272049)));
        if ((paylen) != (92)) {
            return failf("T10P733R18 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R18 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR18 + (off) * 7), 7) == 0))) {
            return failf("T10P733R18 mtab");
        }
        for (long _i5180 = 0; _i5180 < _T10P733CR18_N; _i5180++) {
            b = _T10P733CR18[_i5180][0]; v = _T10P733CR18[_i5180][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260386: T10P733R19: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272057) <= (n) && (n) <= (272064)) {
        off = (((n) - (272057)));
        if ((paylen) != (92)) {
            return failf("T10P733R19 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R19 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR19 + (off) * 8), 8) == 0))) {
            return failf("T10P733R19 mtab");
        }
        for (long _i5181 = 0; _i5181 < _T10P733CR19_N; _i5181++) {
            b = _T10P733CR19[_i5181][0]; v = _T10P733CR19[_i5181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260400: T10P733R20: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272065) <= (n) && (n) <= (272072)) {
        off = (((n) - (272065)));
        if ((paylen) != (92)) {
            return failf("T10P733R20 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R20 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR20 + (off) * 7), 7) == 0))) {
            return failf("T10P733R20 mtab");
        }
        for (long _i5182 = 0; _i5182 < _T10P733CR20_N; _i5182++) {
            b = _T10P733CR20[_i5182][0]; v = _T10P733CR20[_i5182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260414: T10P733R21: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272073) <= (n) && (n) <= (272080)) {
        off = (((n) - (272073)));
        if ((paylen) != (92)) {
            return failf("T10P733R21 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R21 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR21 + (off) * 8), 8) == 0))) {
            return failf("T10P733R21 mtab");
        }
        for (long _i5183 = 0; _i5183 < _T10P733CR21_N; _i5183++) {
            b = _T10P733CR21[_i5183][0]; v = _T10P733CR21[_i5183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R21 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R21 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260428: T10P733R22: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272081) <= (n) && (n) <= (272088)) {
        off = (((n) - (272081)));
        if ((paylen) != (92)) {
            return failf("T10P733R22 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R22 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR22 + (off) * 7), 7) == 0))) {
            return failf("T10P733R22 mtab");
        }
        for (long _i5184 = 0; _i5184 < _T10P733CR22_N; _i5184++) {
            b = _T10P733CR22[_i5184][0]; v = _T10P733CR22[_i5184][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R22 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R22 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260442: T10P733R23: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272089) <= (n) && (n) <= (272096)) {
        off = (((n) - (272089)));
        if ((paylen) != (92)) {
            return failf("T10P733R23 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R23 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR23 + (off) * 8), 8) == 0))) {
            return failf("T10P733R23 mtab");
        }
        for (long _i5185 = 0; _i5185 < _T10P733CR23_N; _i5185++) {
            b = _T10P733CR23[_i5185][0]; v = _T10P733CR23[_i5185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R23 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R23 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260456: T10P733R24: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272097) <= (n) && (n) <= (272104)) {
        off = (((n) - (272097)));
        if ((paylen) != (92)) {
            return failf("T10P733R24 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R24 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR24 + (off) * 7), 7) == 0))) {
            return failf("T10P733R24 mtab");
        }
        for (long _i5186 = 0; _i5186 < _T10P733CR24_N; _i5186++) {
            b = _T10P733CR24[_i5186][0]; v = _T10P733CR24[_i5186][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R24 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R24 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260470: T10P733R25: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272105) <= (n) && (n) <= (272112)) {
        off = (((n) - (272105)));
        if ((paylen) != (92)) {
            return failf("T10P733R25 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R25 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR25 + (off) * 8), 8) == 0))) {
            return failf("T10P733R25 mtab");
        }
        for (long _i5187 = 0; _i5187 < _T10P733CR25_N; _i5187++) {
            b = _T10P733CR25[_i5187][0]; v = _T10P733CR25[_i5187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R25 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R25 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260484: T10P733R26: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272113) <= (n) && (n) <= (272120)) {
        off = (((n) - (272113)));
        if ((paylen) != (92)) {
            return failf("T10P733R26 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (77)) {
            return failf("T10P733R26 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR26 + (off) * 7), 7) == 0))) {
            return failf("T10P733R26 mtab");
        }
        for (long _i5188 = 0; _i5188 < _T10P733CR26_N; _i5188++) {
            b = _T10P733CR26[_i5188][0]; v = _T10P733CR26[_i5188][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R26 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R26 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260498: T10P733R27: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272121) <= (n) && (n) <= (272128)) {
        off = (((n) - (272121)));
        if ((paylen) != (92)) {
            return failf("T10P733R27 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((77) + ((off) >= (7))))) {
            return failf("T10P733R27 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR27 + (off) * 8), 8) == 0))) {
            return failf("T10P733R27 mtab");
        }
        for (long _i5189 = 0; _i5189 < _T10P733CR27_N; _i5189++) {
            b = _T10P733CR27[_i5189][0]; v = _T10P733CR27[_i5189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R27 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R27 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260512: T10P733R28: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272129) <= (n) && (n) <= (272136)) {
        off = (((n) - (272129)));
        if ((paylen) != (92)) {
            return failf("T10P733R28 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (78)) {
            return failf("T10P733R28 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR28 + (off) * 7), 7) == 0))) {
            return failf("T10P733R28 mtab");
        }
        for (long _i5190 = 0; _i5190 < _T10P733CR28_N; _i5190++) {
            b = _T10P733CR28[_i5190][0]; v = _T10P733CR28[_i5190][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R28 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R28 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260526: T10P733R29: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272137) <= (n) && (n) <= (272144)) {
        off = (((n) - (272137)));
        if ((paylen) != (92)) {
            return failf("T10P733R29 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (78)) {
            return failf("T10P733R29 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR29 + (off) * 8), 8) == 0))) {
            return failf("T10P733R29 mtab");
        }
        for (long _i5191 = 0; _i5191 < _T10P733CR29_N; _i5191++) {
            b = _T10P733CR29[_i5191][0]; v = _T10P733CR29[_i5191][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R29 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260540: T10P733R30: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272145) <= (n) && (n) <= (272152)) {
        off = (((n) - (272145)));
        if ((paylen) != (92)) {
            return failf("T10P733R30 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (78)) {
            return failf("T10P733R30 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR30 + (off) * 7), 7) == 0))) {
            return failf("T10P733R30 mtab");
        }
        for (long _i5192 = 0; _i5192 < _T10P733CR30_N; _i5192++) {
            b = _T10P733CR30[_i5192][0]; v = _T10P733CR30[_i5192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R30 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260554: T10P733R31: 8x92B sig cf510000 const, counter, M8 b26,27,35,43,84,85,86,87 */
    if ((272153) <= (n) && (n) <= (272160)) {
        off = (((n) - (272153)));
        if ((paylen) != (92)) {
            return failf("T10P733R31 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (78)) {
            return failf("T10P733R31 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR31 + (off) * 8), 8) == 0))) {
            return failf("T10P733R31 mtab");
        }
        for (long _i5193 = 0; _i5193 < _T10P733CR31_N; _i5193++) {
            b = _T10P733CR31[_i5193][0]; v = _T10P733CR31[_i5193][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R31 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R31 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260568: T10P733R32: 8x92B sig ff510000 const, counter, M7 b26,35,43,84,85,86,87 */
    if ((272161) <= (n) && (n) <= (272168)) {
        off = (((n) - (272161)));
        if ((paylen) != (92)) {
            return failf("T10P733R32 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (78)) {
            return failf("T10P733R32 counter");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P733MR32 + (off) * 7), 7) == 0))) {
            return failf("T10P733R32 mtab");
        }
        for (long _i5194 = 0; _i5194 < _T10P733CR32_N; _i5194++) {
            b = _T10P733CR32[_i5194][0]; v = _T10P733CR32[_i5194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P733R32 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P733R32 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260582: T10P732R2: 176x92B sig 7f460000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((271597) <= (n) && (n) <= (271772)) {
        off = (((n) - (271597)));
        if ((paylen) != (92)) {
            return failf("T10P732R2 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((73) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P732R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P732MR2 + (m) * 10), 10) == 0))) {
            return failf("T10P732R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P732RR2 + (q) * 6), 6) == 0))) {
            return failf("T10P732R2 rtab");
        }
        for (long _i5195 = 0; _i5195 < _T10P732CR2_N; _i5195++) {
            b = _T10P732CR2[_i5195][0]; v = _T10P732CR2[_i5195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260602: T10P732R3: 48x92B sig 87460000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((271773) <= (n) && (n) <= (271820)) {
        off = (((n) - (271773)));
        if ((paylen) != (92)) {
            return failf("T10P732R3 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (75)) {
            return failf("T10P732R3 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P732MR3 + (m) * 10), 10) == 0))) {
            return failf("T10P732R3 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P732RR3 + (q) * 6), 6) == 0))) {
            return failf("T10P732R3 rtab");
        }
        for (long _i5196 = 0; _i5196 < _T10P732CR3_N; _i5196++) {
            b = _T10P732CR3[_i5196][0]; v = _T10P732CR3[_i5196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P732R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P732R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260622: T10P724R2: 80x92B sig b7340000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((268813) <= (n) && (n) <= (268892)) {
        off = (((n) - (268813)));
        if ((paylen) != (92)) {
            return failf("T10P724R2 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (52)) {
            return failf("T10P724R2 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MR2 + (m) * 10), 10) == 0))) {
            return failf("T10P724R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P724RR2 + (q) * 6), 6) == 0))) {
            return failf("T10P724R2 rtab");
        }
        for (long _i5197 = 0; _i5197 < _T10P724CR2_N; _i5197++) {
            b = _T10P724CR2[_i5197][0]; v = _T10P724CR2[_i5197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260642: T10P724R3: 16x92B sig 8f2a0000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 */
    if ((268893) <= (n) && (n) <= (268908)) {
        off = (((n) - (268893)));
        if ((paylen) != (92)) {
            return failf("T10P724R3 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (52)) {
            return failf("T10P724R3 counter");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MR3 + (off) * 10), 10) == 0))) {
            return failf("T10P724R3 mtab");
        }
        for (long _i5198 = 0; _i5198 < _T10P724CR3_N; _i5198++) {
            b = _T10P724CR3[_i5198][0]; v = _T10P724CR3[_i5198][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260657: T10P724R4: 128x92B sig 972a0000 const, counter, M10 b12,13,14,15,19,24,84,85,86,87 + R6 b10,11,80,81,82,83 by row */
    if ((268909) <= (n) && (n) <= (269036)) {
        off = (((n) - (268909)));
        if ((paylen) != (92)) {
            return failf("T10P724R4 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((52) + ((off) >= (19))))) {
            return failf("T10P724R4 counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P724MR4 + (m) * 10), 10) == 0))) {
            return failf("T10P724R4 mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P724RR4 + (q) * 6), 6) == 0))) {
            return failf("T10P724R4 rtab");
        }
        for (long _i5199 = 0; _i5199 < _T10P724CR4_N; _i5199++) {
            b = _T10P724CR4[_i5199][0]; v = _T10P724CR4[_i5199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P724R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P724R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
