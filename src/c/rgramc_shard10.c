/* rgramc_shard10.c -- generated verify shard 10/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard10(const uint8_t *raw, long rawlen, long n) {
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
    /* T220870: T10P637Q: 4x16 92B sig 01000000 const, raw lencode (carry ff->01 b5 46->47 off 22->23 N 238463->238464; exact l16 covers b4/b5), QM7 b36-38,84-87 by col + QR2 b88-89 by row */
    if ((238441) <= (n) && (n) <= (238504)) {
        off = (((n) - (238441)));
        if ((paylen) != (92)) {
            return failf("T10P637Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P637Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P637M + (m) * 7), 7) == 0))) {
            return failf("T10P637Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P637QR + (q) * 2), 2) == 0))) {
            return failf("T10P637Q rtab");
        }
        for (long _i3042 = 0; _i3042 < _T10P637QC_N; _i3042++) {
            b = _T10P637QC[_i3042][0]; v = _T10P637QC[_i3042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P637Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P637Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220889: T10P637R: 16x16 92B sig 1e000000 const, counter b4=(0x53+2off)&FF b5=0x47+(off>=87)+(off>=215) edges off 87/215 (N 238592/238720; exact l16 covers b4/b5), RM7 b44-46,80-83 by col + RQ7 b36-38,84-87 by row */
    if ((238505) <= (n) && (n) <= (238760)) {
        off = (((n) - (238505)));
        if ((paylen) != (92)) {
            return failf("T10P637R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((71) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P637R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P637RM + (c) * 7), 7) == 0))) {
            return failf("T10P637R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P637RQ + (r) * 7), 7) == 0))) {
            return failf("T10P637R qtab");
        }
        for (long _i3043 = 0; _i3043 < _T10P637RC_N; _i3043++) {
            b = _T10P637RC[_i3043][0]; v = _T10P637RC[_i3043][1];
            if (((pay[b])) != (v)) {
                return failf("T10P637R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P637R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220908: T10P6380 singleton 88B (sig 67660f00) */
    if ((n) == (238761)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P638S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6380 const");
        }
        printf("CLOSED T10P6380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220913: T10P6381 singleton 88B (sig 6766ad1c) */
    if ((n) == (238762)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P638S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6381 const");
        }
        printf("CLOSED T10P6381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220918: T10P638A: 16x92B sig 01000000 const, raw lencode (b5 const 49, no carry), m-tab b4,48-51,84-87 */
    if ((238763) <= (n) && (n) <= (238778)) {
        off = (((n) - (238763)));
        if ((paylen) != (92)) {
            return failf("T10P638A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P638A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P638AM + (off) * 9), 9) == 0))) {
            return failf("T10P638A mtab");
        }
        for (long _i3044 = 0; _i3044 < _T10P638AC_N; _i3044++) {
            b = _T10P638AC[_i3044][0]; v = _T10P638AC[_i3044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P638A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P638A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220933: T10P638C: 10x88B sig 6766d61e const, raw lencode (b5 const 49, no carry), m-tab b4,84-87 */
    if ((238779) <= (n) && (n) <= (238788)) {
        off = (((n) - (238779)));
        if ((paylen) != (88)) {
            return failf("T10P638C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P638C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P638CM + (off) * 5), 5) == 0))) {
            return failf("T10P638C mtab");
        }
        for (long _i3045 = 0; _i3045 < _T10P638CC_N; _i3045++) {
            b = _T10P638CC[_i3045][0]; v = _T10P638CC[_i3045][1];
            if (((pay[b])) != (v)) {
                return failf("T10P638C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P638C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220948: T10P638Q: 4x16 92B sig 01000000 const, raw lencode (carry 49->4a off 58->59 N 238847->238848; exact l16 covers b4/b5), QM6 b56-57,84-87 by col + QR5 b48,88-91 by row */
    if ((238789) <= (n) && (n) <= (238852)) {
        off = (((n) - (238789)));
        if ((paylen) != (92)) {
            return failf("T10P638Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P638Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P638M + (m) * 6), 6) == 0))) {
            return failf("T10P638Q mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P638QR + (q) * 5), 5) == 0))) {
            return failf("T10P638Q rtab");
        }
        for (long _i3046 = 0; _i3046 < _T10P638QC_N; _i3046++) {
            b = _T10P638QC[_i3046][0]; v = _T10P638QC[_i3046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P638Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P638Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220967: T10P638R: 16x16 92B sig 1f000000 const, counter b4=(0x0B+2off)&FF b5=0x4A+(off>=123)+(off>=251) edges off 123/251 (N 238976/239104; exact l16 covers b4/b5), RM6 b56-57,80-83 by col + RQ6 b52-53,84-87 by row */
    if ((238853) <= (n) && (n) <= (239108)) {
        off = (((n) - (238853)));
        if ((paylen) != (92)) {
            return failf("T10P638R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((74) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P638R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P638RM + (c) * 6), 6) == 0))) {
            return failf("T10P638R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P638RQ + (r) * 6), 6) == 0))) {
            return failf("T10P638R qtab");
        }
        for (long _i3047 = 0; _i3047 < _T10P638RC_N; _i3047++) {
            b = _T10P638RC[_i3047][0]; v = _T10P638RC[_i3047][1];
            if (((pay[b])) != (v)) {
                return failf("T10P638R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P638R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220986: T10P6390 singleton 88B (sig 67660f00) */
    if ((n) == (239109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P639S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6390 const");
        }
        printf("CLOSED T10P6390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220991: T10P6391 singleton 88B (sig a9cccc1e) */
    if ((n) == (239110)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P639S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6391 const");
        }
        printf("CLOSED T10P6391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220996: T10P639A: 16x92B sig 01000000 const, raw lencode (b5 const 4c, no carry), m-tab b4,8,9,13,14,15,16,17,84,85,86,87 */
    if ((239111) <= (n) && (n) <= (239126)) {
        off = (((n) - (239111)));
        if ((paylen) != (92)) {
            return failf("T10P639A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P639A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[16]));
        _s0[7] = (uint8_t)((pay[17]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P639AM + (off) * 12), 12) == 0))) {
            return failf("T10P639A mtab");
        }
        for (long _i3048 = 0; _i3048 < _T10P639AC_N; _i3048++) {
            b = _T10P639AC[_i3048][0]; v = _T10P639AC[_i3048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P639A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P639A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221012: T10P639C: 10x88B sig 63cacc1e const, raw lencode (b5 const 4c, no carry), m-tab b4,84,85,86,87 */
    if ((239127) <= (n) && (n) <= (239136)) {
        off = (((n) - (239127)));
        if ((paylen) != (88)) {
            return failf("T10P639C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P639C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P639CM + (off) * 5), 5) == 0))) {
            return failf("T10P639C mtab");
        }
        for (long _i3049 = 0; _i3049 < _T10P639CC_N; _i3049++) {
            b = _T10P639CC[_i3049][0]; v = _T10P639CC[_i3049][1];
            if (((pay[b])) != (v)) {
                return failf("T10P639C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P639C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221027: T10P639Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 4c, no carry; exact l16 covers b4/b5), QM7 b24,25,26,84,85,86,87 by col + QR1 b88 by row */
    if ((239137) <= (n) && (n) <= (239200)) {
        off = (((n) - (239137)));
        if ((paylen) != (92)) {
            return failf("T10P639Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P639Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P639M + (m) * 7), 7) == 0))) {
            return failf("T10P639Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P639QR + (q) * 1), 1) == 0))) {
            return failf("T10P639Q rtab");
        }
        for (long _i3050 = 0; _i3050 < _T10P639QC_N; _i3050++) {
            b = _T10P639QC[_i3050][0]; v = _T10P639QC[_i3050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P639Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P639Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221046: T10P639R: 16x16 92B sig 1f000000 const, counter b4=(0xc3+2off)&FF b5=0x4c+(off>=31)+(off>=159) edges off 31/159 (N 239232/239360), RM8 b17,18,30,31,84,85,86,87 by col + RQ7 b24,25,26,80,81,82,83 by row */
    if ((239201) <= (n) && (n) <= (239456)) {
        off = (((n) - (239201)));
        if ((paylen) != (92)) {
            return failf("T10P639R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((76) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P639R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P639RM + (c) * 8), 8) == 0))) {
            return failf("T10P639R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P639RQ + (r) * 7), 7) == 0))) {
            return failf("T10P639R qtab");
        }
        for (long _i3051 = 0; _i3051 < _T10P639RC_N; _i3051++) {
            b = _T10P639RC[_i3051][0]; v = _T10P639RC[_i3051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P639R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P639R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221065: T10P6400 singleton 88B (sig 67660f00) */
    if ((n) == (239457)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P640S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6400 const");
        }
        printf("CLOSED T10P6400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221070: T10P6401 singleton 88B (sig e7a92c1f) */
    if ((n) == (239458)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P640S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6401 const");
        }
        printf("CLOSED T10P6401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221075: T10P640A: 16x92B sig 01000000 const, raw lencode (b5 const 4e, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((239459) <= (n) && (n) <= (239474)) {
        off = (((n) - (239459)));
        if ((paylen) != (92)) {
            return failf("T10P640A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P640A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P640AM + (off) * 9), 9) == 0))) {
            return failf("T10P640A mtab");
        }
        for (long _i3052 = 0; _i3052 < _T10P640AC_N; _i3052++) {
            b = _T10P640AC[_i3052][0]; v = _T10P640AC[_i3052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P640A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P640A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221091: T10P640C: 10x88B sig 634b2c1f const, raw lencode (b5 const 4e, no carry), m-tab b4,32,84,85,86,87 */
    if ((239475) <= (n) && (n) <= (239484)) {
        off = (((n) - (239475)));
        if ((paylen) != (88)) {
            return failf("T10P640C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P640C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P640CM + (off) * 6), 6) == 0))) {
            return failf("T10P640C mtab");
        }
        for (long _i3053 = 0; _i3053 < _T10P640CC_N; _i3053++) {
            b = _T10P640CC[_i3053][0]; v = _T10P640CC[_i3053][1];
            if (((pay[b])) != (v)) {
                return failf("T10P640C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P640C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221106: T10P640Q: 4x16 92B sig 01000000 const, raw lencode (carry 4e->4f off 2->3 N 239487->239488; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((239485) <= (n) && (n) <= (239548)) {
        off = (((n) - (239485)));
        if ((paylen) != (92)) {
            return failf("T10P640Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P640Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P640M + (m) * 7), 7) == 0))) {
            return failf("T10P640Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P640QR + (q) * 4), 4) == 0))) {
            return failf("T10P640Q rtab");
        }
        for (long _i3054 = 0; _i3054 < _T10P640QC_N; _i3054++) {
            b = _T10P640QC[_i3054][0]; v = _T10P640QC[_i3054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P640Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P640Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221125: T10P640R: 16x16 92B sig 19000000 const, counter b4=(0x7b+2off)&FF b5=0x4f+(off>=67)+(off>=195) edges off 67/195 (N 239616/239744), RM10 b44,45,46,50,51,52,84,85,86,87 by col + RQ9 b26,27,34,35,43,80,81,82,83 by row */
    if ((239549) <= (n) && (n) <= (239804)) {
        off = (((n) - (239549)));
        if ((paylen) != (92)) {
            return failf("T10P640R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((79) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P640R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P640RM + (c) * 10), 10) == 0))) {
            return failf("T10P640R mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P640RQ + (r) * 9), 9) == 0))) {
            return failf("T10P640R qtab");
        }
        for (long _i3055 = 0; _i3055 < _T10P640RC_N; _i3055++) {
            b = _T10P640RC[_i3055][0]; v = _T10P640RC[_i3055][1];
            if (((pay[b])) != (v)) {
                return failf("T10P640R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P640R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221146: T10P6410 singleton 88B (sig 634b0f00) */
    if ((n) == (239805)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P641S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6410 const");
        }
        printf("CLOSED T10P6410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221151: T10P6411 singleton 88B (sig 634b911f) */
    if ((n) == (239806)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P641S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6411 const");
        }
        printf("CLOSED T10P6411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221156: T10P641A: 16x92B sig 01000000 const, raw lencode (b5 const 51, no carry), m-tab b4,56,57,84,85,86,87 */
    if ((239807) <= (n) && (n) <= (239822)) {
        off = (((n) - (239807)));
        if ((paylen) != (92)) {
            return failf("T10P641A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P641A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P641AM + (off) * 7), 7) == 0))) {
            return failf("T10P641A mtab");
        }
        for (long _i3056 = 0; _i3056 < _T10P641AC_N; _i3056++) {
            b = _T10P641AC[_i3056][0]; v = _T10P641AC[_i3056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P641A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P641A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221171: T10P641C: 10x88B sig 634b911f const, raw lencode (b5 const 51, no carry), m-tab b4,84,85,86,87 */
    if ((239823) <= (n) && (n) <= (239832)) {
        off = (((n) - (239823)));
        if ((paylen) != (88)) {
            return failf("T10P641C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P641C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P641CM + (off) * 5), 5) == 0))) {
            return failf("T10P641C mtab");
        }
        for (long _i3057 = 0; _i3057 < _T10P641CC_N; _i3057++) {
            b = _T10P641CC[_i3057][0]; v = _T10P641CC[_i3057][1];
            if (((pay[b])) != (v)) {
                return failf("T10P641C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P641C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221186: T10P641Q: 4x16 92B sig 01000000 const, raw lencode (carry 51->52 off 38->39 N 239871->239872; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR1 b88 by row */
    if ((239833) <= (n) && (n) <= (239896)) {
        off = (((n) - (239833)));
        if ((paylen) != (92)) {
            return failf("T10P641Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P641Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P641M + (m) * 8), 8) == 0))) {
            return failf("T10P641Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P641QR + (q) * 1), 1) == 0))) {
            return failf("T10P641Q rtab");
        }
        for (long _i3058 = 0; _i3058 < _T10P641QC_N; _i3058++) {
            b = _T10P641QC[_i3058][0]; v = _T10P641QC[_i3058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P641Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P641Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221205: T10P641R: 16x16 92B sig 1f000000 const, counter b4=(0x33+2off)&FF b5=0x52+(off>=103)+(off>=231) edges off 103/231 (N 240000/240128), RM7 b13,14,15,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((239897) <= (n) && (n) <= (240152)) {
        off = (((n) - (239897)));
        if ((paylen) != (92)) {
            return failf("T10P641R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((82) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P641R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P641RM + (c) * 7), 7) == 0))) {
            return failf("T10P641R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P641RQ + (r) * 8), 8) == 0))) {
            return failf("T10P641R qtab");
        }
        for (long _i3059 = 0; _i3059 < _T10P641RC_N; _i3059++) {
            b = _T10P641RC[_i3059][0]; v = _T10P641RC[_i3059][1];
            if (((pay[b])) != (v)) {
                return failf("T10P641R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P641R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221224: T10P6420 singleton 88B (sig 634b1000) */
    if ((n) == (240153)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P642S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6420 const");
        }
        printf("CLOSED T10P6420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221229: T10P6421 singleton 88B (sig e7c39620) */
    if ((n) == (240154)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P642S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6421 const");
        }
        printf("CLOSED T10P6421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221234: T10P642A: 16x92B sig 02000000 const, raw lencode (b5 const 54, no carry), m-tab b4,24,25,26,84,85,86,87 */
    if ((240155) <= (n) && (n) <= (240170)) {
        off = (((n) - (240155)));
        if ((paylen) != (92)) {
            return failf("T10P642A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P642A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P642AM + (off) * 8), 8) == 0))) {
            return failf("T10P642A mtab");
        }
        for (long _i3060 = 0; _i3060 < _T10P642AC_N; _i3060++) {
            b = _T10P642AC[_i3060][0]; v = _T10P642AC[_i3060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P642A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P642A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221249: T10P642C: 10x88B sig 7b3b452b const, raw lencode (b5 const 54, no carry), m-tab b4,84,85,86,87 */
    if ((240171) <= (n) && (n) <= (240180)) {
        off = (((n) - (240171)));
        if ((paylen) != (88)) {
            return failf("T10P642C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P642C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P642CM + (off) * 5), 5) == 0))) {
            return failf("T10P642C mtab");
        }
        for (long _i3061 = 0; _i3061 < _T10P642CC_N; _i3061++) {
            b = _T10P642CC[_i3061][0]; v = _T10P642CC[_i3061][1];
            if (((pay[b])) != (v)) {
                return failf("T10P642C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P642C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221264: T10P642Q: 4x16 92B sig 02000000 const, raw lencode (b5 const 54, no carry; exact l16 covers b4/b5), QM7 b25,30,31,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((240181) <= (n) && (n) <= (240244)) {
        off = (((n) - (240181)));
        if ((paylen) != (92)) {
            return failf("T10P642Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P642Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P642M + (m) * 7), 7) == 0))) {
            return failf("T10P642Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P642QR + (q) * 3), 3) == 0))) {
            return failf("T10P642Q rtab");
        }
        for (long _i3062 = 0; _i3062 < _T10P642QC_N; _i3062++) {
            b = _T10P642QC[_i3062][0]; v = _T10P642QC[_i3062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P642Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P642Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221283: T10P642R: 16x16 92B sig 23000000 const, counter b4=(0xeb+2off)&FF b5=0x54+(off>=11)+(off>=139) edges off 11/139 (N 240256/240384), RM8 b36,37,38,39,84,85,86,87 by col + RQ7 b28,29,30,80,81,82,83 by row */
    if ((240245) <= (n) && (n) <= (240500)) {
        off = (((n) - (240245)));
        if ((paylen) != (92)) {
            return failf("T10P642R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((84) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P642R counter");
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
        if (!((memcmp(_s0, (_hg__T10P642RM + (c) * 8), 8) == 0))) {
            return failf("T10P642R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P642RQ + (r) * 7), 7) == 0))) {
            return failf("T10P642R qtab");
        }
        for (long _i3063 = 0; _i3063 < _T10P642RC_N; _i3063++) {
            b = _T10P642RC[_i3063][0]; v = _T10P642RC[_i3063][1];
            if (((pay[b])) != (v)) {
                return failf("T10P642R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P642R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221302: T10P6430 singleton 88B (sig 634b1000) */
    if ((n) == (240501)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P643S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6430 const");
        }
        printf("CLOSED T10P6430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221307: T10P6431 singleton 88B (sig 7f0bbb29) */
    if ((n) == (240502)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P643S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6431 const");
        }
        printf("CLOSED T10P6431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221312: T10P643A: 16x92B sig 02000000 const, raw lencode (CARRY at [9]), m-tab b4,5,44,45,46,47,84,85,86,87 */
    if ((240503) <= (n) && (n) <= (240518)) {
        off = (((n) - (240503)));
        if ((paylen) != (92)) {
            return failf("T10P643A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P643A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[44]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P643AM + (off) * 10), 10) == 0))) {
            return failf("T10P643A mtab");
        }
        for (long _i3064 = 0; _i3064 < _T10P643AC_N; _i3064++) {
            b = _T10P643AC[_i3064][0]; v = _T10P643AC[_i3064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P643A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P643A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221328: T10P643C: 10x88B sig 7f0bbb29 const, raw lencode (b5 const 57, no carry), m-tab b4,84,85,86,87 */
    if ((240519) <= (n) && (n) <= (240528)) {
        off = (((n) - (240519)));
        if ((paylen) != (88)) {
            return failf("T10P643C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P643C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P643CM + (off) * 5), 5) == 0))) {
            return failf("T10P643C mtab");
        }
        for (long _i3065 = 0; _i3065 < _T10P643CC_N; _i3065++) {
            b = _T10P643CC[_i3065][0]; v = _T10P643CC[_i3065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P643C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P643C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221343: T10P643Q: 4x16 92B sig 02000000 const, raw lencode (b5 const 57, no carry; exact l16 covers b4/b5), QM9 b48,49,50,51,52,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((240529) <= (n) && (n) <= (240592)) {
        off = (((n) - (240529)));
        if ((paylen) != (92)) {
            return failf("T10P643Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P643Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P643M + (m) * 9), 9) == 0))) {
            return failf("T10P643Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P643QR + (q) * 4), 4) == 0))) {
            return failf("T10P643Q rtab");
        }
        for (long _i3066 = 0; _i3066 < _T10P643QC_N; _i3066++) {
            b = _T10P643QC[_i3066][0]; v = _T10P643QC[_i3066][1];
            if (((pay[b])) != (v)) {
                return failf("T10P643Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P643Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221363: T10P643R: 16x16 92B sig 37000000 const, counter b4=(0xa3+2off)&FF b5=0x57+(off>=47)+(off>=175) edges off 47/175 (N 240640/240768), RM8 b56,57,58,59,84,85,86,87 by col + RQ9 b48,49,50,51,52,80,81,82,83 by row */
    if ((240593) <= (n) && (n) <= (240848)) {
        off = (((n) - (240593)));
        if ((paylen) != (92)) {
            return failf("T10P643R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((87) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P643R counter");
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
        if (!((memcmp(_s0, (_hg__T10P643RM + (c) * 8), 8) == 0))) {
            return failf("T10P643R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P643RQ + (r) * 9), 9) == 0))) {
            return failf("T10P643R qtab");
        }
        for (long _i3067 = 0; _i3067 < _T10P643RC_N; _i3067++) {
            b = _T10P643RC[_i3067][0]; v = _T10P643RC[_i3067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P643R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P643R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221383: T10P6440 singleton 88B (sig d3101000) */
    if ((n) == (240849)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P644S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6440 const");
        }
        printf("CLOSED T10P6440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221388: T10P6441 singleton 88B (sig 7f0bbb29) */
    if ((n) == (240850)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P644S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6441 const");
        }
        printf("CLOSED T10P6441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221393: T10P644A: 16x92B sig 02000000 const, raw lencode (b5 const 59, no carry), m-tab b4,56,57,58,84,85,86,87 */
    if ((240851) <= (n) && (n) <= (240866)) {
        off = (((n) - (240851)));
        if ((paylen) != (92)) {
            return failf("T10P644A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P644A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P644AM + (off) * 8), 8) == 0))) {
            return failf("T10P644A mtab");
        }
        for (long _i3068 = 0; _i3068 < _T10P644AC_N; _i3068++) {
            b = _T10P644AC[_i3068][0]; v = _T10P644AC[_i3068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P644A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P644A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221408: T10P644C: 10x88B sig 15a72120 const, raw lencode (b5 const 59, no carry), m-tab b4,84,85,86,87 */
    if ((240867) <= (n) && (n) <= (240876)) {
        off = (((n) - (240867)));
        if ((paylen) != (88)) {
            return failf("T10P644C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P644C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P644CM + (off) * 5), 5) == 0))) {
            return failf("T10P644C mtab");
        }
        for (long _i3069 = 0; _i3069 < _T10P644CC_N; _i3069++) {
            b = _T10P644CC[_i3069][0]; v = _T10P644CC[_i3069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P644C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P644C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221423: T10P644Q: 4x16 92B sig 02000000 const, raw lencode (carry 59->5a off 18->19 N 240895->240896; exact l16 covers b4/b5), QM11 b8,9,13,14,15,16,17,84,85,86,87 by col + QR1 b88 by row */
    if ((240877) <= (n) && (n) <= (240940)) {
        off = (((n) - (240877)));
        if ((paylen) != (92)) {
            return failf("T10P644Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P644Q lencode");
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
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P644M + (m) * 11), 11) == 0))) {
            return failf("T10P644Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P644QR + (q) * 1), 1) == 0))) {
            return failf("T10P644Q rtab");
        }
        for (long _i3070 = 0; _i3070 < _T10P644QC_N; _i3070++) {
            b = _T10P644QC[_i3070][0]; v = _T10P644QC[_i3070][1];
            if (((pay[b])) != (v)) {
                return failf("T10P644Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P644Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221443: T10P644R: 16x16 92B sig 20000000 const, counter b4=(0x5b+2off)&FF b5=0x5a+(off>=83)+(off>=211) edges off 83/211 (N 241024/241152), RM8 b20,21,22,23,84,85,86,87 by col + RQ9 b13,14,15,16,17,80,81,82,83 by row */
    if ((240941) <= (n) && (n) <= (241196)) {
        off = (((n) - (240941)));
        if ((paylen) != (92)) {
            return failf("T10P644R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((90) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P644R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P644RM + (c) * 8), 8) == 0))) {
            return failf("T10P644R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P644RQ + (r) * 9), 9) == 0))) {
            return failf("T10P644R qtab");
        }
        for (long _i3071 = 0; _i3071 < _T10P644RC_N; _i3071++) {
            b = _T10P644RC[_i3071][0]; v = _T10P644RC[_i3071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P644R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P644R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221463: T10P6450 singleton 88B (sig d3101000) */
    if ((n) == (241197)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P645S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6450 const");
        }
        printf("CLOSED T10P6450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221468: T10P6451 singleton 88B (sig 5f3bde21) */
    if ((n) == (241198)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P645S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6451 const");
        }
        printf("CLOSED T10P6451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221473: T10P645A: 16x92B sig 02000000 const, raw lencode (b5 const 5c, no carry), m-tab b4,25,30,31,84,85,86,87 */
    if ((241199) <= (n) && (n) <= (241214)) {
        off = (((n) - (241199)));
        if ((paylen) != (92)) {
            return failf("T10P645A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P645A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P645AM + (off) * 8), 8) == 0))) {
            return failf("T10P645A mtab");
        }
        for (long _i3072 = 0; _i3072 < _T10P645AC_N; _i3072++) {
            b = _T10P645AC[_i3072][0]; v = _T10P645AC[_i3072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P645A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P645A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221488: T10P645C: 10x88B sig 8f7bb32b const, raw lencode (b5 const 5c, no carry), m-tab b4,84,85,86,87 */
    if ((241215) <= (n) && (n) <= (241224)) {
        off = (((n) - (241215)));
        if ((paylen) != (88)) {
            return failf("T10P645C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P645C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P645CM + (off) * 5), 5) == 0))) {
            return failf("T10P645C mtab");
        }
        for (long _i3073 = 0; _i3073 < _T10P645CC_N; _i3073++) {
            b = _T10P645CC[_i3073][0]; v = _T10P645CC[_i3073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P645C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P645C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221503: T10P645Q: 4x16 92B sig 02000000 const, raw lencode (carry 5c->5d off 54->55 N 241279->241280; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR2 b88,89 by row */
    if ((241225) <= (n) && (n) <= (241288)) {
        off = (((n) - (241225)));
        if ((paylen) != (92)) {
            return failf("T10P645Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P645Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P645M + (m) * 8), 8) == 0))) {
            return failf("T10P645Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P645QR + (q) * 2), 2) == 0))) {
            return failf("T10P645Q rtab");
        }
        for (long _i3074 = 0; _i3074 < _T10P645QC_N; _i3074++) {
            b = _T10P645QC[_i3074][0]; v = _T10P645QC[_i3074][1];
            if (((pay[b])) != (v)) {
                return failf("T10P645Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P645Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221522: T10P645R: 16x16 92B sig 23000000 const, counter b4=(0x13+2off)&FF b5=0x5d+(off>=119)+(off>=247) edges off 119/247 (N 241408/241536), RM7 b44,45,46,80,81,82,83 by col + RQ8 b36,37,38,39,84,85,86,87 by row */
    if ((241289) <= (n) && (n) <= (241544)) {
        off = (((n) - (241289)));
        if ((paylen) != (92)) {
            return failf("T10P645R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((93) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P645R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P645RM + (c) * 7), 7) == 0))) {
            return failf("T10P645R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P645RQ + (r) * 8), 8) == 0))) {
            return failf("T10P645R qtab");
        }
        for (long _i3075 = 0; _i3075 < _T10P645RC_N; _i3075++) {
            b = _T10P645RC[_i3075][0]; v = _T10P645RC[_i3075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P645R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P645R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221541: T10P6460 singleton 88B (sig 970c1000) */
    if ((n) == (241545)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P646S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6460 const");
        }
        printf("CLOSED T10P6460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221546: T10P6461 singleton 88B (sig 8f7bb32b) */
    if ((n) == (241546)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P646S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6461 const");
        }
        printf("CLOSED T10P6461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221551: T10P646A: 16x92B sig 02000000 const, raw lencode (b5 const 5f, no carry), m-tab b4,48,49,50,51,52,84,85,86,87 */
    if ((241547) <= (n) && (n) <= (241562)) {
        off = (((n) - (241547)));
        if ((paylen) != (92)) {
            return failf("T10P646A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P646A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P646AM + (off) * 10), 10) == 0))) {
            return failf("T10P646A mtab");
        }
        for (long _i3076 = 0; _i3076 < _T10P646AC_N; _i3076++) {
            b = _T10P646AC[_i3076][0]; v = _T10P646AC[_i3076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P646A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P646A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221567: T10P646C: 10x88B sig 8f7bb32b const, raw lencode (b5 const 5f, no carry), m-tab b4,45,84,85,86,87 */
    if ((241563) <= (n) && (n) <= (241572)) {
        off = (((n) - (241563)));
        if ((paylen) != (88)) {
            return failf("T10P646C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P646C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P646CM + (off) * 6), 6) == 0))) {
            return failf("T10P646C mtab");
        }
        for (long _i3077 = 0; _i3077 < _T10P646CC_N; _i3077++) {
            b = _T10P646CC[_i3077][0]; v = _T10P646CC[_i3077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P646C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P646C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221582: T10P646Q: 4x16 92B sig 02000000 const, raw lencode (b5 const 5f, no carry; exact l16 covers b4/b5), QM6 b56,57,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((241573) <= (n) && (n) <= (241636)) {
        off = (((n) - (241573)));
        if ((paylen) != (92)) {
            return failf("T10P646Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P646Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P646M + (m) * 6), 6) == 0))) {
            return failf("T10P646Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P646QR + (q) * 4), 4) == 0))) {
            return failf("T10P646Q rtab");
        }
        for (long _i3078 = 0; _i3078 < _T10P646QC_N; _i3078++) {
            b = _T10P646QC[_i3078][0]; v = _T10P646QC[_i3078][1];
            if (((pay[b])) != (v)) {
                return failf("T10P646Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P646Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221601: T10P646R: 16x16 92B sig 20000000 const, counter b4=(0xcb+2off)&FF b5=0x5f+(off>=27)+(off>=155) edges off 27/155 (N 241664/241792), RM8 b56,57,58,59,80,81,82,83 by col + RQ6 b52,53,84,85,86,87 by row */
    if ((241637) <= (n) && (n) <= (241892)) {
        off = (((n) - (241637)));
        if ((paylen) != (92)) {
            return failf("T10P646R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((95) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P646R counter");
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
        if (!((memcmp(_s0, (_hg__T10P646RM + (c) * 8), 8) == 0))) {
            return failf("T10P646R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P646RQ + (r) * 6), 6) == 0))) {
            return failf("T10P646R qtab");
        }
        for (long _i3079 = 0; _i3079 < _T10P646RC_N; _i3079++) {
            b = _T10P646RC[_i3079][0]; v = _T10P646RC[_i3079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P646R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P646R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221620: T10P6470 singleton 88B (sig 970c1000) */
    if ((n) == (241893)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P647S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6470 const");
        }
        printf("CLOSED T10P6470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221625: T10P6471 singleton 88B (sig a32a1920) */
    if ((n) == (241894)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P647S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6471 const");
        }
        printf("CLOSED T10P6471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221630: T10P647A: 16x92B sig 02000000 const, raw lencode (b5 const 61, no carry), m-tab b4,13,14,15,84,85,86,87 */
    if ((241895) <= (n) && (n) <= (241910)) {
        off = (((n) - (241895)));
        if ((paylen) != (92)) {
            return failf("T10P647A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P647A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P647AM + (off) * 8), 8) == 0))) {
            return failf("T10P647A mtab");
        }
        for (long _i3080 = 0; _i3080 < _T10P647AC_N; _i3080++) {
            b = _T10P647AC[_i3080][0]; v = _T10P647AC[_i3080][1];
            if (((pay[b])) != (v)) {
                return failf("T10P647A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P647A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221645: T10P647C: 10x88B sig d0533240 const, raw lencode (CARRY at [9]), m-tab b4,5,84,85,86,87 */
    if ((241911) <= (n) && (n) <= (241920)) {
        off = (((n) - (241911)));
        if ((paylen) != (88)) {
            return failf("T10P647C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P647C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P647CM + (off) * 6), 6) == 0))) {
            return failf("T10P647C mtab");
        }
        for (long _i3081 = 0; _i3081 < _T10P647CC_N; _i3081++) {
            b = _T10P647CC[_i3081][0]; v = _T10P647CC[_i3081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P647C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P647C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221660: T10P647Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 62, no carry; exact l16 covers b4/b5), QM8 b24,25,26,27,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((241921) <= (n) && (n) <= (241984)) {
        off = (((n) - (241921)));
        if ((paylen) != (92)) {
            return failf("T10P647Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P647Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P647M + (m) * 8), 8) == 0))) {
            return failf("T10P647Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P647QR + (q) * 3), 3) == 0))) {
            return failf("T10P647Q rtab");
        }
        for (long _i3082 = 0; _i3082 < _T10P647QC_N; _i3082++) {
            b = _T10P647QC[_i3082][0]; v = _T10P647QC[_i3082][1];
            if (((pay[b])) != (v)) {
                return failf("T10P647Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P647Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221679: T10P647R: 16x16 92B sig 40000000 const, counter b4=(0x83+2off)&FF b5=0x62+(off>=63)+(off>=191) edges off 63/191 (N 242048/242176), RM8 b17,18,30,31,84,85,86,87 by col + RQ8 b24,25,26,27,80,81,82,83 by row */
    if ((241985) <= (n) && (n) <= (242240)) {
        off = (((n) - (241985)));
        if ((paylen) != (92)) {
            return failf("T10P647R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((98) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P647R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P647RM + (c) * 8), 8) == 0))) {
            return failf("T10P647R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P647RQ + (r) * 8), 8) == 0))) {
            return failf("T10P647R qtab");
        }
        for (long _i3083 = 0; _i3083 < _T10P647RC_N; _i3083++) {
            b = _T10P647RC[_i3083][0]; v = _T10P647RC[_i3083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P647R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P647R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221698: T10P6480 singleton 88B (sig 28192000) */
    if ((n) == (242241)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P648S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6480 const");
        }
        printf("CLOSED T10P6480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221703: T10P6481 singleton 88B (sig b877e843) */
    if ((n) == (242242)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P648S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6481 const");
        }
        printf("CLOSED T10P6481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221708: T10P648A: 16x92B sig 04000000 const, raw lencode (b5 const 64, no carry), m-tab b4,36,37,38,84,85,86,87 */
    if ((242243) <= (n) && (n) <= (242258)) {
        off = (((n) - (242243)));
        if ((paylen) != (92)) {
            return failf("T10P648A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P648A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P648AM + (off) * 8), 8) == 0))) {
            return failf("T10P648A mtab");
        }
        for (long _i3084 = 0; _i3084 < _T10P648AC_N; _i3084++) {
            b = _T10P648AC[_i3084][0]; v = _T10P648AC[_i3084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P648A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P648A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221723: T10P648C: 10x88B sig b877e843 const, raw lencode (b5 const 64, no carry), m-tab b4,32,84,85,86,87 */
    if ((242259) <= (n) && (n) <= (242268)) {
        off = (((n) - (242259)));
        if ((paylen) != (88)) {
            return failf("T10P648C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P648C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P648CM + (off) * 6), 6) == 0))) {
            return failf("T10P648C mtab");
        }
        for (long _i3085 = 0; _i3085 < _T10P648CC_N; _i3085++) {
            b = _T10P648CC[_i3085][0]; v = _T10P648CC[_i3085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P648C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P648C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221738: T10P648Q: 4x16 92B sig 04000000 const, raw lencode (carry 64->65 off 34->35 N 242303->242304; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((242269) <= (n) && (n) <= (242332)) {
        off = (((n) - (242269)));
        if ((paylen) != (92)) {
            return failf("T10P648Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P648Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P648M + (m) * 7), 7) == 0))) {
            return failf("T10P648Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P648QR + (q) * 4), 4) == 0))) {
            return failf("T10P648Q rtab");
        }
        for (long _i3086 = 0; _i3086 < _T10P648QC_N; _i3086++) {
            b = _T10P648QC[_i3086][0]; v = _T10P648QC[_i3086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P648Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P648Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221757: T10P648R: 16x16 92B sig 78000000 const, counter b4=(0x3b+2off)&FF b5=0x65+(off>=99)+(off>=227) edges off 99/227 (N 242432/242560), RM8 b44,45,50,51,84,85,86,87 by col + RQ7 b36,37,43,80,81,82,83 by row */
    if ((242333) <= (n) && (n) <= (242588)) {
        off = (((n) - (242333)));
        if ((paylen) != (92)) {
            return failf("T10P648R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((101) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P648R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P648RM + (c) * 8), 8) == 0))) {
            return failf("T10P648R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P648RQ + (r) * 7), 7) == 0))) {
            return failf("T10P648R qtab");
        }
        for (long _i3087 = 0; _i3087 < _T10P648RC_N; _i3087++) {
            b = _T10P648RC[_i3087][0]; v = _T10P648RC[_i3087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P648R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P648R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221776: T10P6490 singleton 88B (sig 080c2000) */
    if ((n) == (242589)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P649S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6490 const");
        }
        printf("CLOSED T10P6490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221781: T10P6491 singleton 88B (sig b877e843) */
    if ((n) == (242590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P649S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6491 const");
        }
        printf("CLOSED T10P6491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221786: T10P649A: 16x92B sig 04000000 const, raw lencode (b5 const 67, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((242591) <= (n) && (n) <= (242606)) {
        off = (((n) - (242591)));
        if ((paylen) != (92)) {
            return failf("T10P649A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P649A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P649AM + (off) * 9), 9) == 0))) {
            return failf("T10P649A mtab");
        }
        for (long _i3088 = 0; _i3088 < _T10P649AC_N; _i3088++) {
            b = _T10P649AC[_i3088][0]; v = _T10P649AC[_i3088][1];
            if (((pay[b])) != (v)) {
                return failf("T10P649A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P649A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221802: T10P649C: 10x88B sig b877e843 const, raw lencode (b5 const 67, no carry), m-tab b4,84,85,86,87 */
    if ((242607) <= (n) && (n) <= (242616)) {
        off = (((n) - (242607)));
        if ((paylen) != (88)) {
            return failf("T10P649C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P649C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P649CM + (off) * 5), 5) == 0))) {
            return failf("T10P649C mtab");
        }
        for (long _i3089 = 0; _i3089 < _T10P649CC_N; _i3089++) {
            b = _T10P649CC[_i3089][0]; v = _T10P649CC[_i3089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P649C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P649C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221817: T10P649Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 67, no carry; exact l16 covers b4/b5), QM6 b56,57,84,85,86,87 by col + QR1 b88 by row */
    if ((242617) <= (n) && (n) <= (242680)) {
        off = (((n) - (242617)));
        if ((paylen) != (92)) {
            return failf("T10P649Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P649Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P649M + (m) * 6), 6) == 0))) {
            return failf("T10P649Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P649QR + (q) * 1), 1) == 0))) {
            return failf("T10P649Q rtab");
        }
        for (long _i3090 = 0; _i3090 < _T10P649QC_N; _i3090++) {
            b = _T10P649QC[_i3090][0]; v = _T10P649QC[_i3090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P649Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P649Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221836: T10P649R: 16x16 92B sig 43000000 const, counter b4=(0xf3+2off)&FF b5=0x67+(off>=7)+(off>=135) edges off 7/135 (N 242688/242816), RM9 b13,14,15,16,17,84,85,86,87 by col + RQ6 b56,57,80,81,82,83 by row */
    if ((242681) <= (n) && (n) <= (242936)) {
        off = (((n) - (242681)));
        if ((paylen) != (92)) {
            return failf("T10P649R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((103) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P649R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P649RM + (c) * 9), 9) == 0))) {
            return failf("T10P649R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P649RQ + (r) * 6), 6) == 0))) {
            return failf("T10P649R qtab");
        }
        for (long _i3091 = 0; _i3091 < _T10P649RC_N; _i3091++) {
            b = _T10P649RC[_i3091][0]; v = _T10P649RC[_i3091][1];
            if (((pay[b])) != (v)) {
                return failf("T10P649R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P649R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221856: T10P6500 singleton 88B (sig 080c2200) */
    if ((n) == (242937)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P650S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6500 const");
        }
        printf("CLOSED T10P6500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221861: T10P6501 singleton 88B (sig d81a1844) */
    if ((n) == (242938)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P650S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6501 const");
        }
        printf("CLOSED T10P6501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221866: T10P650A: 16x92B sig 04000000 const, raw lencode (CARRY at [5]), m-tab b4,5,24,25,26,84,85,86,87 */
    if ((242939) <= (n) && (n) <= (242954)) {
        off = (((n) - (242939)));
        if ((paylen) != (92)) {
            return failf("T10P650A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P650A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[24]));
        _s0[3] = (uint8_t)((pay[25]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P650AM + (off) * 9), 9) == 0))) {
            return failf("T10P650A mtab");
        }
        for (long _i3092 = 0; _i3092 < _T10P650AC_N; _i3092++) {
            b = _T10P650AC[_i3092][0]; v = _T10P650AC[_i3092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P650A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P650A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221882: T10P650C: 10x88B sig b017fb49 const, raw lencode (b5 const 6a, no carry), m-tab b4,84,85,86,87 */
    if ((242955) <= (n) && (n) <= (242964)) {
        off = (((n) - (242955)));
        if ((paylen) != (88)) {
            return failf("T10P650C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P650C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P650CM + (off) * 5), 5) == 0))) {
            return failf("T10P650C mtab");
        }
        for (long _i3093 = 0; _i3093 < _T10P650CC_N; _i3093++) {
            b = _T10P650CC[_i3093][0]; v = _T10P650CC[_i3093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P650C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P650C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221897: T10P650Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 6a, no carry; exact l16 covers b4/b5), QM8 b25,26,30,31,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((242965) <= (n) && (n) <= (243028)) {
        off = (((n) - (242965)));
        if ((paylen) != (92)) {
            return failf("T10P650Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P650Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P650M + (m) * 8), 8) == 0))) {
            return failf("T10P650Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P650QR + (q) * 4), 4) == 0))) {
            return failf("T10P650Q rtab");
        }
        for (long _i3094 = 0; _i3094 < _T10P650QC_N; _i3094++) {
            b = _T10P650QC[_i3094][0]; v = _T10P650QC[_i3094][1];
            if (((pay[b])) != (v)) {
                return failf("T10P650Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P650Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221916: T10P650R: 16x16 92B sig 40000000 const, counter b4=(0xab+2off)&FF b5=0x6a+(off>=43)+(off>=171) edges off 43/171 (N 243072/243200), RM7 b36,37,38,84,85,86,87 by col + RQ7 b28,29,30,80,81,82,83 by row */
    if ((243029) <= (n) && (n) <= (243284)) {
        off = (((n) - (243029)));
        if ((paylen) != (92)) {
            return failf("T10P650R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((106) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P650R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P650RM + (c) * 7), 7) == 0))) {
            return failf("T10P650R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P650RQ + (r) * 7), 7) == 0))) {
            return failf("T10P650R qtab");
        }
        for (long _i3095 = 0; _i3095 < _T10P650RC_N; _i3095++) {
            b = _T10P650RC[_i3095][0]; v = _T10P650RC[_i3095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P650R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P650R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221935: T10P6510 singleton 88B (sig 080c2200) */
    if ((n) == (243285)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P651S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6510 const");
        }
        printf("CLOSED T10P6510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T221940: T10P6511 singleton 88B (sig 58f70a74) */
    if ((n) == (243286)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P651S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6511 const");
        }
        printf("CLOSED T10P6511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T221945: T10P651A: 16x92B sig 04000000 const, raw lencode (b5 const 6c, no carry), m-tab b4,44,45,84,85,86,87 */
    if ((243287) <= (n) && (n) <= (243302)) {
        off = (((n) - (243287)));
        if ((paylen) != (92)) {
            return failf("T10P651A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P651A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P651AM + (off) * 7), 7) == 0))) {
            return failf("T10P651A mtab");
        }
        for (long _i3096 = 0; _i3096 < _T10P651AC_N; _i3096++) {
            b = _T10P651AC[_i3096][0]; v = _T10P651AC[_i3096][1];
            if (((pay[b])) != (v)) {
                return failf("T10P651A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P651A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221960: T10P651C: 10x88B sig 58f70a74 const, raw lencode (b5 const 6c, no carry), m-tab b4,38,84,85,86,87 */
    if ((243303) <= (n) && (n) <= (243312)) {
        off = (((n) - (243303)));
        if ((paylen) != (88)) {
            return failf("T10P651C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P651C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P651CM + (off) * 6), 6) == 0))) {
            return failf("T10P651C mtab");
        }
        for (long _i3097 = 0; _i3097 < _T10P651CC_N; _i3097++) {
            b = _T10P651CC[_i3097][0]; v = _T10P651CC[_i3097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P651C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P651C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221975: T10P651Q: 4x16 92B sig 04000000 const, raw lencode (carry 6c->6d off 14->15 N 243327->243328; exact l16 covers b4/b5), QM8 b48,49,50,51,84,85,86,87 by col + QR1 b88 by row */
    if ((243313) <= (n) && (n) <= (243376)) {
        off = (((n) - (243313)));
        if ((paylen) != (92)) {
            return failf("T10P651Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P651Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P651M + (m) * 8), 8) == 0))) {
            return failf("T10P651Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P651QR + (q) * 1), 1) == 0))) {
            return failf("T10P651Q rtab");
        }
        for (long _i3098 = 0; _i3098 < _T10P651QC_N; _i3098++) {
            b = _T10P651QC[_i3098][0]; v = _T10P651QC[_i3098][1];
            if (((pay[b])) != (v)) {
                return failf("T10P651Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P651Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T221994: T10P651R: 16x16 92B sig 48000000 const, counter b4=(0x63+2off)&FF b5=0x6d+(off>=79)+(off>=207) edges off 79/207 (N 243456/243584), RM8 b56,57,58,59,84,85,86,87 by col + RQ8 b48,49,50,51,80,81,82,83 by row */
    if ((243377) <= (n) && (n) <= (243632)) {
        off = (((n) - (243377)));
        if ((paylen) != (92)) {
            return failf("T10P651R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((109) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P651R counter");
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
        if (!((memcmp(_s0, (_hg__T10P651RM + (c) * 8), 8) == 0))) {
            return failf("T10P651R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P651RQ + (r) * 8), 8) == 0))) {
            return failf("T10P651R qtab");
        }
        for (long _i3099 = 0; _i3099 < _T10P651RC_N; _i3099++) {
            b = _T10P651RC[_i3099][0]; v = _T10P651RC[_i3099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P651R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P651R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222013: T10P6520 singleton 88B (sig e8a72200) */
    if ((n) == (243633)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P652S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6520 const");
        }
        printf("CLOSED T10P6520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222018: T10P6521 singleton 88B (sig 58f70a74) */
    if ((n) == (243634)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P652S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6521 const");
        }
        printf("CLOSED T10P6521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222023: T10P652A: 16x92B sig 07000000 const, raw lencode (b5 const 6f, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((243635) <= (n) && (n) <= (243650)) {
        off = (((n) - (243635)));
        if ((paylen) != (92)) {
            return failf("T10P652A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P652A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P652AM + (off) * 9), 9) == 0))) {
            return failf("T10P652A mtab");
        }
        for (long _i3100 = 0; _i3100 < _T10P652AC_N; _i3100++) {
            b = _T10P652AC[_i3100][0]; v = _T10P652AC[_i3100][1];
            if (((pay[b])) != (v)) {
                return failf("T10P652A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P652A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222039: T10P652C: 10x88B sig 33db4f45 const, raw lencode (b5 const 6f, no carry), m-tab b4,84,85,86,87 */
    if ((243651) <= (n) && (n) <= (243660)) {
        off = (((n) - (243651)));
        if ((paylen) != (88)) {
            return failf("T10P652C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P652C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P652CM + (off) * 5), 5) == 0))) {
            return failf("T10P652C mtab");
        }
        for (long _i3101 = 0; _i3101 < _T10P652CC_N; _i3101++) {
            b = _T10P652CC[_i3101][0]; v = _T10P652CC[_i3101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P652C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P652C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222054: T10P652Q: 4x16 92B sig 04000000 const, raw lencode (carry 6f->70 off 50->51 N 243711->243712; exact l16 covers b4/b5), QM10 b8,9,13,14,15,16,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((243661) <= (n) && (n) <= (243724)) {
        off = (((n) - (243661)));
        if ((paylen) != (92)) {
            return failf("T10P652Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P652Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P652M + (m) * 10), 10) == 0))) {
            return failf("T10P652Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P652QR + (q) * 3), 3) == 0))) {
            return failf("T10P652Q rtab");
        }
        for (long _i3102 = 0; _i3102 < _T10P652QC_N; _i3102++) {
            b = _T10P652QC[_i3102][0]; v = _T10P652QC[_i3102][1];
            if (((pay[b])) != (v)) {
                return failf("T10P652Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P652Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222074: T10P652R: 16x16 92B sig 45000000 const, counter b4=(0x1b+2off)&FF b5=0x70+(off>=115)+(off>=243) edges off 115/243 (N 243840/243968), RM8 b20,21,22,23,84,85,86,87 by col + RQ8 b13,14,15,16,80,81,82,83 by row */
    if ((243725) <= (n) && (n) <= (243980)) {
        off = (((n) - (243725)));
        if ((paylen) != (92)) {
            return failf("T10P652R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((112) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P652R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P652RM + (c) * 8), 8) == 0))) {
            return failf("T10P652R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P652RQ + (r) * 8), 8) == 0))) {
            return failf("T10P652R qtab");
        }
        for (long _i3103 = 0; _i3103 < _T10P652RC_N; _i3103++) {
            b = _T10P652RC[_i3103][0]; v = _T10P652RC[_i3103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P652R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P652R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222093: T10P6530 singleton 88B (sig e8a72200) */
    if ((n) == (243981)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P653S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6530 const");
        }
        printf("CLOSED T10P6530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222098: T10P6531 singleton 88B (sig e836824e) */
    if ((n) == (243982)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P653S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6531 const");
        }
        printf("CLOSED T10P6531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222103: T10P653A: 16x92B sig 04000000 const, raw lencode (b5 const 72, no carry), m-tab b4,25,26,27,30,31,32,84,85,86,87 */
    if ((243983) <= (n) && (n) <= (243998)) {
        off = (((n) - (243983)));
        if ((paylen) != (92)) {
            return failf("T10P653A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P653A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P653AM + (off) * 11), 11) == 0))) {
            return failf("T10P653A mtab");
        }
        for (long _i3104 = 0; _i3104 < _T10P653AC_N; _i3104++) {
            b = _T10P653AC[_i3104][0]; v = _T10P653AC[_i3104][1];
            if (((pay[b])) != (v)) {
                return failf("T10P653A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P653A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222119: T10P653C: 10x88B sig 60774463 const, raw lencode (b5 const 72, no carry), m-tab b4,84,85,86,87 */
    if ((243999) <= (n) && (n) <= (244008)) {
        off = (((n) - (243999)));
        if ((paylen) != (88)) {
            return failf("T10P653C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P653C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P653CM + (off) * 5), 5) == 0))) {
            return failf("T10P653C mtab");
        }
        for (long _i3105 = 0; _i3105 < _T10P653CC_N; _i3105++) {
            b = _T10P653CC[_i3105][0]; v = _T10P653CC[_i3105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P653C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P653C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222134: T10P653Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 72, no carry; exact l16 covers b4/b5), QM10 b36,37,38,39,40,41,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((244009) <= (n) && (n) <= (244072)) {
        off = (((n) - (244009)));
        if ((paylen) != (92)) {
            return failf("T10P653Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P653Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P653M + (m) * 10), 10) == 0))) {
            return failf("T10P653Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P653QR + (q) * 4), 4) == 0))) {
            return failf("T10P653Q rtab");
        }
        for (long _i3106 = 0; _i3106 < _T10P653QC_N; _i3106++) {
            b = _T10P653QC[_i3106][0]; v = _T10P653QC[_i3106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P653Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P653Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222154: T10P653R: 16x16 92B sig 40000000 const, counter b4=(0xd3+2off)&FF b5=0x72+(off>=23)+(off>=151) edges off 23/151 (N 244096/244224), RM8 b44,45,46,47,80,81,82,83 by col + RQ10 b36,37,38,39,40,41,84,85,86,87 by row */
    if ((244073) <= (n) && (n) <= (244328)) {
        off = (((n) - (244073)));
        if ((paylen) != (92)) {
            return failf("T10P653R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((114) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P653R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P653RM + (c) * 8), 8) == 0))) {
            return failf("T10P653R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P653RQ + (r) * 10), 10) == 0))) {
            return failf("T10P653R qtab");
        }
        for (long _i3107 = 0; _i3107 < _T10P653RC_N; _i3107++) {
            b = _T10P653RC[_i3107][0]; v = _T10P653RC[_i3107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P653R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P653R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222174: T10P6540 singleton 88B (sig a0792200) */
    if ((n) == (244329)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P654S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6540 const");
        }
        printf("CLOSED T10P6540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222179: T10P6541 singleton 88B (sig 60774463) */
    if ((n) == (244330)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P654S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6541 const");
        }
        printf("CLOSED T10P6541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222184: T10P654A: 16x92B sig 04000000 const, raw lencode (b5 const 74, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((244331) <= (n) && (n) <= (244346)) {
        off = (((n) - (244331)));
        if ((paylen) != (92)) {
            return failf("T10P654A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P654A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P654AM + (off) * 8), 8) == 0))) {
            return failf("T10P654A mtab");
        }
        for (long _i3108 = 0; _i3108 < _T10P654AC_N; _i3108++) {
            b = _T10P654AC[_i3108][0]; v = _T10P654AC[_i3108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P654A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P654A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222199: T10P654C: 10x88B sig 60774463 const, raw lencode (CARRY at [5]), m-tab b4,5,84,85,86,87 */
    if ((244347) <= (n) && (n) <= (244356)) {
        off = (((n) - (244347)));
        if ((paylen) != (88)) {
            return failf("T10P654C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P654C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P654CM + (off) * 6), 6) == 0))) {
            return failf("T10P654C mtab");
        }
        for (long _i3109 = 0; _i3109 < _T10P654CC_N; _i3109++) {
            b = _T10P654CC[_i3109][0]; v = _T10P654CC[_i3109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P654C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P654C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222214: T10P654Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 75, no carry; exact l16 covers b4/b5), QM7 b56,57,58,84,85,86,87 by col + QR2 b88,89 by row */
    if ((244357) <= (n) && (n) <= (244420)) {
        off = (((n) - (244357)));
        if ((paylen) != (92)) {
            return failf("T10P654Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P654Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P654M + (m) * 7), 7) == 0))) {
            return failf("T10P654Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P654QR + (q) * 2), 2) == 0))) {
            return failf("T10P654Q rtab");
        }
        for (long _i3110 = 0; _i3110 < _T10P654QC_N; _i3110++) {
            b = _T10P654QC[_i3110][0]; v = _T10P654QC[_i3110][1];
            if (((pay[b])) != (v)) {
                return failf("T10P654Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P654Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222233: T10P654R: 16x16 92B sig 46000000 const, counter b4=(0x8b+2off)&FF b5=0x75+(off>=59)+(off>=187) edges off 59/187 (N 244480/244608), RM8 b56,57,58,59,80,81,82,83 by col + RQ7 b52,53,54,84,85,86,87 by row */
    if ((244421) <= (n) && (n) <= (244676)) {
        off = (((n) - (244421)));
        if ((paylen) != (92)) {
            return failf("T10P654R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((117) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P654R counter");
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
        if (!((memcmp(_s0, (_hg__T10P654RM + (c) * 8), 8) == 0))) {
            return failf("T10P654R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P654RQ + (r) * 7), 7) == 0))) {
            return failf("T10P654R qtab");
        }
        for (long _i3111 = 0; _i3111 < _T10P654RC_N; _i3111++) {
            b = _T10P654RC[_i3111][0]; v = _T10P654RC[_i3111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P654R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P654R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222252: T10P6550 singleton 88B (sig a0792200) */
    if ((n) == (244677)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P655S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6550 const");
        }
        printf("CLOSED T10P6550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222257: T10P6551 singleton 88B (sig 434ef344) */
    if ((n) == (244678)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P655S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6551 const");
        }
        printf("CLOSED T10P6551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222262: T10P655A: 16x92B sig 04000000 const, raw lencode (b5 const 77, no carry), m-tab b4,8,9,13,14,15,16,17,84,85,86,87 */
    if ((244679) <= (n) && (n) <= (244694)) {
        off = (((n) - (244679)));
        if ((paylen) != (92)) {
            return failf("T10P655A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P655A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[16]));
        _s0[7] = (uint8_t)((pay[17]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P655AM + (off) * 12), 12) == 0))) {
            return failf("T10P655A mtab");
        }
        for (long _i3112 = 0; _i3112 < _T10P655AC_N; _i3112++) {
            b = _T10P655AC[_i3112][0]; v = _T10P655AC[_i3112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P655A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P655A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222278: T10P655C: 10x88B sig e04bf344 const, raw lencode (b5 const 77, no carry), m-tab b4,84,85,86,87 */
    if ((244695) <= (n) && (n) <= (244704)) {
        off = (((n) - (244695)));
        if ((paylen) != (88)) {
            return failf("T10P655C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P655C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P655CM + (off) * 5), 5) == 0))) {
            return failf("T10P655C mtab");
        }
        for (long _i3113 = 0; _i3113 < _T10P655CC_N; _i3113++) {
            b = _T10P655CC[_i3113][0]; v = _T10P655CC[_i3113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P655C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P655C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222293: T10P655Q: 4x16 92B sig 04000000 const, raw lencode (carry 77->78 off 30->31 N 244735->244736; exact l16 covers b4/b5), QM8 b24,25,26,27,84,85,86,87 by col + QR1 b88 by row */
    if ((244705) <= (n) && (n) <= (244768)) {
        off = (((n) - (244705)));
        if ((paylen) != (92)) {
            return failf("T10P655Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P655Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P655M + (m) * 8), 8) == 0))) {
            return failf("T10P655Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P655QR + (q) * 1), 1) == 0))) {
            return failf("T10P655Q rtab");
        }
        for (long _i3114 = 0; _i3114 < _T10P655QC_N; _i3114++) {
            b = _T10P655QC[_i3114][0]; v = _T10P655QC[_i3114][1];
            if (((pay[b])) != (v)) {
                return failf("T10P655Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P655Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222312: T10P655R: 16x16 92B sig 40000000 const, counter b4=(0x43+2off)&FF b5=0x78+(off>=95)+(off>=223) edges off 95/223 (N 244864/244992), RM8 b17,18,30,31,84,85,86,87 by col + RQ8 b24,25,26,27,80,81,82,83 by row */
    if ((244769) <= (n) && (n) <= (245024)) {
        off = (((n) - (244769)));
        if ((paylen) != (92)) {
            return failf("T10P655R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((120) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P655R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P655RM + (c) * 8), 8) == 0))) {
            return failf("T10P655R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P655RQ + (r) * 8), 8) == 0))) {
            return failf("T10P655R qtab");
        }
        for (long _i3115 = 0; _i3115 < _T10P655RC_N; _i3115++) {
            b = _T10P655RC[_i3115][0]; v = _T10P655RC[_i3115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P655R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P655R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222331: T10P6560 singleton 88B (sig a0792200) */
    if ((n) == (245025)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P656S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6560 const");
        }
        printf("CLOSED T10P6560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222336: T10P6561 singleton 88B (sig c8375b49) */
    if ((n) == (245026)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P656S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6561 const");
        }
        printf("CLOSED T10P6561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222341: T10P656A: 16x92B sig 04000000 const, raw lencode (b5 const 7a, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((245027) <= (n) && (n) <= (245042)) {
        off = (((n) - (245027)));
        if ((paylen) != (92)) {
            return failf("T10P656A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P656A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P656AM + (off) * 9), 9) == 0))) {
            return failf("T10P656A mtab");
        }
        for (long _i3116 = 0; _i3116 < _T10P656AC_N; _i3116++) {
            b = _T10P656AC[_i3116][0]; v = _T10P656AC[_i3116][1];
            if (((pay[b])) != (v)) {
                return failf("T10P656A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P656A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222357: T10P656C: 10x88B sig c8375b49 const, raw lencode (b5 const 7a, no carry), m-tab b4,84,85,86,87 */
    if ((245043) <= (n) && (n) <= (245052)) {
        off = (((n) - (245043)));
        if ((paylen) != (88)) {
            return failf("T10P656C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P656C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P656CM + (off) * 5), 5) == 0))) {
            return failf("T10P656C mtab");
        }
        for (long _i3117 = 0; _i3117 < _T10P656CC_N; _i3117++) {
            b = _T10P656CC[_i3117][0]; v = _T10P656CC[_i3117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P656C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P656C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222372: T10P656Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 7a, no carry; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR2 b88,89 by row */
    if ((245053) <= (n) && (n) <= (245116)) {
        off = (((n) - (245053)));
        if ((paylen) != (92)) {
            return failf("T10P656Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P656Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P656M + (m) * 7), 7) == 0))) {
            return failf("T10P656Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P656QR + (q) * 2), 2) == 0))) {
            return failf("T10P656Q rtab");
        }
        for (long _i3118 = 0; _i3118 < _T10P656QC_N; _i3118++) {
            b = _T10P656QC[_i3118][0]; v = _T10P656QC[_i3118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P656Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P656Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222391: T10P656R: 16x16 92B sig 40000000 const, counter b4=(0xfb+2off)&FF b5=0x7a+(off>=3)+(off>=131) edges off 3/131 (N 245120/245248), RM10 b44,45,46,50,51,52,84,85,86,87 by col + RQ8 b36,37,38,43,80,81,82,83 by row */
    if ((245117) <= (n) && (n) <= (245372)) {
        off = (((n) - (245117)));
        if ((paylen) != (92)) {
            return failf("T10P656R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P656R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P656RM + (c) * 10), 10) == 0))) {
            return failf("T10P656R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P656RQ + (r) * 8), 8) == 0))) {
            return failf("T10P656R qtab");
        }
        for (long _i3119 = 0; _i3119 < _T10P656RC_N; _i3119++) {
            b = _T10P656RC[_i3119][0]; v = _T10P656RC[_i3119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P656R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P656R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222411: T10P6570 singleton 88B (sig 20d22200) */
    if ((n) == (245373)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P657S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6570 const");
        }
        printf("CLOSED T10P6570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222416: T10P6571 singleton 88B (sig c8375b49) */
    if ((n) == (245374)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P657S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6571 const");
        }
        printf("CLOSED T10P6571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222421: T10P657A: 16x92B sig 04000000 const, raw lencode (CARRY at [1]), m-tab b4,5,56,57,58,84,85,86,87 */
    if ((245375) <= (n) && (n) <= (245390)) {
        off = (((n) - (245375)));
        if ((paylen) != (92)) {
            return failf("T10P657A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P657A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P657AM + (off) * 9), 9) == 0))) {
            return failf("T10P657A mtab");
        }
        for (long _i3120 = 0; _i3120 < _T10P657AC_N; _i3120++) {
            b = _T10P657AC[_i3120][0]; v = _T10P657AC[_i3120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P657A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P657A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222437: T10P657C: 10x88B sig c8375b49 const, raw lencode (b5 const 7d, no carry), m-tab b4,52,53,84,85,86,87 */
    if ((245391) <= (n) && (n) <= (245400)) {
        off = (((n) - (245391)));
        if ((paylen) != (88)) {
            return failf("T10P657C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P657C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P657CM + (off) * 7), 7) == 0))) {
            return failf("T10P657C mtab");
        }
        for (long _i3121 = 0; _i3121 < _T10P657CC_N; _i3121++) {
            b = _T10P657CC[_i3121][0]; v = _T10P657CC[_i3121][1];
            if (((pay[b])) != (v)) {
                return failf("T10P657C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P657C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222452: T10P657Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 7d, no carry; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR1 b88 by row */
    if ((245401) <= (n) && (n) <= (245464)) {
        off = (((n) - (245401)));
        if ((paylen) != (92)) {
            return failf("T10P657Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P657Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P657M + (m) * 8), 8) == 0))) {
            return failf("T10P657Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P657QR + (q) * 1), 1) == 0))) {
            return failf("T10P657Q rtab");
        }
        for (long _i3122 = 0; _i3122 < _T10P657QC_N; _i3122++) {
            b = _T10P657QC[_i3122][0]; v = _T10P657QC[_i3122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P657Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P657Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222471: T10P657R: 16x16 92B sig 49000000 const, counter b4=(0xb3+2off)&FF b5=0x7d+(off>=39)+(off>=167) edges off 39/167 (N 245504/245632), RM8 b13,14,15,16,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((245465) <= (n) && (n) <= (245720)) {
        off = (((n) - (245465)));
        if ((paylen) != (92)) {
            return failf("T10P657R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P657R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P657RM + (c) * 8), 8) == 0))) {
            return failf("T10P657R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P657RQ + (r) * 8), 8) == 0))) {
            return failf("T10P657R qtab");
        }
        for (long _i3123 = 0; _i3123 < _T10P657RC_N; _i3123++) {
            b = _T10P657RC[_i3123][0]; v = _T10P657RC[_i3123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P657R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P657R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222490: T10P6580 singleton 88B (sig 20d22400) */
    if ((n) == (245721)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P658S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6580 const");
        }
        printf("CLOSED T10P6580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222495: T10P6581 singleton 88B (sig e04ca449) */
    if ((n) == (245722)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P658S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6581 const");
        }
        printf("CLOSED T10P6581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222500: T10P658A: 16x92B sig 04000000 const, raw lencode (b5 const 7f, no carry), m-tab b4,24,25,26,27,84,85,86,87 */
    if ((245723) <= (n) && (n) <= (245738)) {
        off = (((n) - (245723)));
        if ((paylen) != (92)) {
            return failf("T10P658A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P658A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P658AM + (off) * 9), 9) == 0))) {
            return failf("T10P658A mtab");
        }
        for (long _i3124 = 0; _i3124 < _T10P658AC_N; _i3124++) {
            b = _T10P658AC[_i3124][0]; v = _T10P658AC[_i3124][1];
            if (((pay[b])) != (v)) {
                return failf("T10P658A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P658A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222516: T10P658C: 10x88B sig 68978f79 const, raw lencode (b5 const 7f, no carry), m-tab b4,84,85,86,87 */
    if ((245739) <= (n) && (n) <= (245748)) {
        off = (((n) - (245739)));
        if ((paylen) != (88)) {
            return failf("T10P658C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P658C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P658CM + (off) * 5), 5) == 0))) {
            return failf("T10P658C mtab");
        }
        for (long _i3125 = 0; _i3125 < _T10P658CC_N; _i3125++) {
            b = _T10P658CC[_i3125][0]; v = _T10P658CC[_i3125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P658C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P658C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222531: T10P658Q: 4x16 92B sig 04000000 const, raw lencode (carry 7f->80 off 10->11 N 245759->245760; exact l16 covers b4/b5), QM10 b25,26,27,30,31,32,84,85,86,87 by col + QR1 b88 by row */
    if ((245749) <= (n) && (n) <= (245812)) {
        off = (((n) - (245749)));
        if ((paylen) != (92)) {
            return failf("T10P658Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P658Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P658M + (m) * 10), 10) == 0))) {
            return failf("T10P658Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P658QR + (q) * 1), 1) == 0))) {
            return failf("T10P658Q rtab");
        }
        for (long _i3126 = 0; _i3126 < _T10P658QC_N; _i3126++) {
            b = _T10P658QC[_i3126][0]; v = _T10P658QC[_i3126][1];
            if (((pay[b])) != (v)) {
                return failf("T10P658Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P658Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222551: T10P658R: 16x16 92B sig 48000000 const, counter b4=(0x6b+2off)&FF b5=0x80+(off>=75)+(off>=203) edges off 75/203 (N 245888/246016), RM8 b36,37,38,39,84,85,86,87 by col + RQ9 b28,29,30,31,32,80,81,82,83 by row */
    if ((245813) <= (n) && (n) <= (246068)) {
        off = (((n) - (245813)));
        if ((paylen) != (92)) {
            return failf("T10P658R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((128) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P658R counter");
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
        if (!((memcmp(_s0, (_hg__T10P658RM + (c) * 8), 8) == 0))) {
            return failf("T10P658R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P658RQ + (r) * 9), 9) == 0))) {
            return failf("T10P658R qtab");
        }
        for (long _i3127 = 0; _i3127 < _T10P658RC_N; _i3127++) {
            b = _T10P658RC[_i3127][0]; v = _T10P658RC[_i3127][1];
            if (((pay[b])) != (v)) {
                return failf("T10P658R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P658R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222571: T10P6590 singleton 88B (sig 20d22400) */
    if ((n) == (246069)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P659S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6590 const");
        }
        printf("CLOSED T10P6590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222576: T10P6591 singleton 88B (sig 10178040) */
    if ((n) == (246070)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P659S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6591 const");
        }
        printf("CLOSED T10P6591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222581: T10P659A: 16x92B sig 04000000 const, raw lencode (b5 const 82, no carry), m-tab b4,44,45,46,47,84,85,86,87 */
    if ((246071) <= (n) && (n) <= (246086)) {
        off = (((n) - (246071)));
        if ((paylen) != (92)) {
            return failf("T10P659A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P659A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P659AM + (off) * 9), 9) == 0))) {
            return failf("T10P659A mtab");
        }
        for (long _i3128 = 0; _i3128 < _T10P659AC_N; _i3128++) {
            b = _T10P659AC[_i3128][0]; v = _T10P659AC[_i3128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P659A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P659A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222597: T10P659C: 10x88B sig 10178040 const, raw lencode (b5 const 82, no carry), m-tab b4,84,85,86,87 */
    if ((246087) <= (n) && (n) <= (246096)) {
        off = (((n) - (246087)));
        if ((paylen) != (88)) {
            return failf("T10P659C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P659C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P659CM + (off) * 5), 5) == 0))) {
            return failf("T10P659C mtab");
        }
        for (long _i3129 = 0; _i3129 < _T10P659CC_N; _i3129++) {
            b = _T10P659CC[_i3129][0]; v = _T10P659CC[_i3129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P659C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P659C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222612: T10P659Q: 4x16 92B sig 04000000 const, raw lencode (carry 82->83 off 46->47 N 246143->246144; exact l16 covers b4/b5), QM6 b48,49,84,85,86,87 by col + QR2 b88,89 by row */
    if ((246097) <= (n) && (n) <= (246160)) {
        off = (((n) - (246097)));
        if ((paylen) != (92)) {
            return failf("T10P659Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P659Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P659M + (m) * 6), 6) == 0))) {
            return failf("T10P659Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P659QR + (q) * 2), 2) == 0))) {
            return failf("T10P659Q rtab");
        }
        for (long _i3130 = 0; _i3130 < _T10P659QC_N; _i3130++) {
            b = _T10P659QC[_i3130][0]; v = _T10P659QC[_i3130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P659Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P659Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222631: T10P659R: 16x16 92B sig 50000000 const, counter b4=(0x23+2off)&FF b5=0x83+(off>=111)+(off>=239) edges off 111/239 (N 246272/246400), RM7 b56,57,58,84,85,86,87 by col + RQ6 b48,49,80,81,82,83 by row */
    if ((246161) <= (n) && (n) <= (246416)) {
        off = (((n) - (246161)));
        if ((paylen) != (92)) {
            return failf("T10P659R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((131) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P659R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P659RM + (c) * 7), 7) == 0))) {
            return failf("T10P659R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P659RQ + (r) * 6), 6) == 0))) {
            return failf("T10P659R qtab");
        }
        for (long _i3131 = 0; _i3131 < _T10P659RC_N; _i3131++) {
            b = _T10P659RC[_i3131][0]; v = _T10P659RC[_i3131][1];
            if (((pay[b])) != (v)) {
                return failf("T10P659R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P659R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222650: T10P6600 singleton 88B (sig 40b72400) */
    if ((n) == (246417)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P660S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6600 const");
        }
        printf("CLOSED T10P6600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222655: T10P6601 singleton 88B (sig 10178040) */
    if ((n) == (246418)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P660S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6601 const");
        }
        printf("CLOSED T10P6601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222660: T10P660A: 16x92B sig 04000000 const, raw lencode (b5 const 85, no carry), m-tab b4,56,57,58,84,85,86,87 */
    if ((246419) <= (n) && (n) <= (246434)) {
        off = (((n) - (246419)));
        if ((paylen) != (92)) {
            return failf("T10P660A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P660A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P660AM + (off) * 8), 8) == 0))) {
            return failf("T10P660A mtab");
        }
        for (long _i3132 = 0; _i3132 < _T10P660AC_N; _i3132++) {
            b = _T10P660AC[_i3132][0]; v = _T10P660AC[_i3132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P660A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P660A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222675: T10P660C: 10x88B sig 7f8f6e49 const, raw lencode (b5 const 85, no carry), m-tab b4,84,85,86,87 */
    if ((246435) <= (n) && (n) <= (246444)) {
        off = (((n) - (246435)));
        if ((paylen) != (88)) {
            return failf("T10P660C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P660C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P660CM + (off) * 5), 5) == 0))) {
            return failf("T10P660C mtab");
        }
        for (long _i3133 = 0; _i3133 < _T10P660CC_N; _i3133++) {
            b = _T10P660CC[_i3133][0]; v = _T10P660CC[_i3133][1];
            if (((pay[b])) != (v)) {
                return failf("T10P660C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P660C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222690: T10P660Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 85, no carry; exact l16 covers b4/b5), QM11 b8,9,13,14,15,16,17,84,85,86,87 by col + QR1 b88 by row */
    if ((246445) <= (n) && (n) <= (246508)) {
        off = (((n) - (246445)));
        if ((paylen) != (92)) {
            return failf("T10P660Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P660Q lencode");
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
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P660M + (m) * 11), 11) == 0))) {
            return failf("T10P660Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P660QR + (q) * 1), 1) == 0))) {
            return failf("T10P660Q rtab");
        }
        for (long _i3134 = 0; _i3134 < _T10P660QC_N; _i3134++) {
            b = _T10P660QC[_i3134][0]; v = _T10P660QC[_i3134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P660Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P660Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222710: T10P660R: 16x16 92B sig 49000000 const, counter b4=(0xdb+2off)&FF b5=0x85+(off>=19)+(off>=147) edges off 19/147 (N 246528/246656), RM8 b20,21,22,23,84,85,86,87 by col + RQ9 b13,14,15,16,17,80,81,82,83 by row */
    if ((246509) <= (n) && (n) <= (246764)) {
        off = (((n) - (246509)));
        if ((paylen) != (92)) {
            return failf("T10P660R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P660R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P660RM + (c) * 8), 8) == 0))) {
            return failf("T10P660R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P660RQ + (r) * 9), 9) == 0))) {
            return failf("T10P660R qtab");
        }
        for (long _i3135 = 0; _i3135 < _T10P660RC_N; _i3135++) {
            b = _T10P660RC[_i3135][0]; v = _T10P660RC[_i3135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P660R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P660R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222730: T10P6610 singleton 88B (sig 40b72400) */
    if ((n) == (246765)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P661S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6610 const");
        }
        printf("CLOSED T10P6610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222735: T10P6611 singleton 88B (sig e0b70559) */
    if ((n) == (246766)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P661S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6611 const");
        }
        printf("CLOSED T10P6611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222740: T10P661A: 16x92B sig 04000000 const, raw lencode (b5 const 87, no carry), m-tab b4,25,30,31,84,85,86,87 */
    if ((246767) <= (n) && (n) <= (246782)) {
        off = (((n) - (246767)));
        if ((paylen) != (92)) {
            return failf("T10P661A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P661A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P661AM + (off) * 8), 8) == 0))) {
            return failf("T10P661A mtab");
        }
        for (long _i3136 = 0; _i3136 < _T10P661AC_N; _i3136++) {
            b = _T10P661AC[_i3136][0]; v = _T10P661AC[_i3136][1];
            if (((pay[b])) != (v)) {
                return failf("T10P661A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P661A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222755: T10P661C: 10x88B sig 1837d450 const, raw lencode (CARRY at [1]), m-tab b4,5,84,85,86,87 */
    if ((246783) <= (n) && (n) <= (246792)) {
        off = (((n) - (246783)));
        if ((paylen) != (88)) {
            return failf("T10P661C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P661C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P661CM + (off) * 6), 6) == 0))) {
            return failf("T10P661C mtab");
        }
        for (long _i3137 = 0; _i3137 < _T10P661CC_N; _i3137++) {
            b = _T10P661CC[_i3137][0]; v = _T10P661CC[_i3137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P661C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P661C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222770: T10P661Q: 4x16 92B sig 04000000 const, raw lencode (b5 const 88, no carry; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR1 b88 by row */
    if ((246793) <= (n) && (n) <= (246856)) {
        off = (((n) - (246793)));
        if ((paylen) != (92)) {
            return failf("T10P661Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P661Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P661M + (m) * 8), 8) == 0))) {
            return failf("T10P661Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P661QR + (q) * 1), 1) == 0))) {
            return failf("T10P661Q rtab");
        }
        for (long _i3138 = 0; _i3138 < _T10P661QC_N; _i3138++) {
            b = _T10P661QC[_i3138][0]; v = _T10P661QC[_i3138][1];
            if (((pay[b])) != (v)) {
                return failf("T10P661Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P661Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222789: T10P661R: 16x16 92B sig 48000000 const, counter b4=(0x93+2off)&FF b5=0x88+(off>=55)+(off>=183) edges off 55/183 (N 246912/247040), RM8 b44,45,46,47,80,81,82,83 by col + RQ8 b36,37,38,39,84,85,86,87 by row */
    if ((246857) <= (n) && (n) <= (247112)) {
        off = (((n) - (246857)));
        if ((paylen) != (92)) {
            return failf("T10P661R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P661R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P661RM + (c) * 8), 8) == 0))) {
            return failf("T10P661R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P661RQ + (r) * 8), 8) == 0))) {
            return failf("T10P661R qtab");
        }
        for (long _i3139 = 0; _i3139 < _T10P661RC_N; _i3139++) {
            b = _T10P661RC[_i3139][0]; v = _T10P661RC[_i3139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P661R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P661R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222808: T10P6620 singleton 88B (sig 68314b00) */
    if ((n) == (247113)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P662S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6620 const");
        }
        printf("CLOSED T10P6620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222813: T10P6621 singleton 88B (sig 1837d490) */
    if ((n) == (247114)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P662S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6621 const");
        }
        printf("CLOSED T10P6621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222818: T10P662A: 16x92B sig 0c000000 const, raw lencode (b5 const 8a, no carry), m-tab b4,48,49,84,85,86,87 */
    if ((247115) <= (n) && (n) <= (247130)) {
        off = (((n) - (247115)));
        if ((paylen) != (92)) {
            return failf("T10P662A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P662A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P662AM + (off) * 7), 7) == 0))) {
            return failf("T10P662A mtab");
        }
        for (long _i3140 = 0; _i3140 < _T10P662AC_N; _i3140++) {
            b = _T10P662AC[_i3140][0]; v = _T10P662AC[_i3140][1];
            if (((pay[b])) != (v)) {
                return failf("T10P662A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P662A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222833: T10P662C: 10x88B sig 1837d490 const, raw lencode (b5 const 8a, no carry), m-tab b4,84,85,86,87 */
    if ((247131) <= (n) && (n) <= (247140)) {
        off = (((n) - (247131)));
        if ((paylen) != (88)) {
            return failf("T10P662C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P662C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P662CM + (off) * 5), 5) == 0))) {
            return failf("T10P662C mtab");
        }
        for (long _i3141 = 0; _i3141 < _T10P662CC_N; _i3141++) {
            b = _T10P662CC[_i3141][0]; v = _T10P662CC[_i3141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P662C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P662C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222848: T10P662Q: 4x16 92B sig 0c000000 const, raw lencode (carry 8a->8b off 26->27 N 247167->247168; exact l16 covers b4/b5), QM9 b55,56,57,58,59,84,85,86,87 by col + QR1 b88 by row */
    if ((247141) <= (n) && (n) <= (247204)) {
        off = (((n) - (247141)));
        if ((paylen) != (92)) {
            return failf("T10P662Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P662Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P662M + (m) * 9), 9) == 0))) {
            return failf("T10P662Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P662QR + (q) * 1), 1) == 0))) {
            return failf("T10P662Q rtab");
        }
        for (long _i3142 = 0; _i3142 < _T10P662QC_N; _i3142++) {
            b = _T10P662QC[_i3142][0]; v = _T10P662QC[_i3142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P662Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P662Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222868: T10P662R: 16x16 92B sig c4000000 const, counter b4=(0x4b+2off)&FF b5=0x8b+(off>=91)+(off>=219) edges off 91/219 (N 247296/247424), RM8 b56,57,58,59,80,81,82,83 by col + RQ9 b51,52,53,54,55,84,85,86,87 by row */
    if ((247205) <= (n) && (n) <= (247460)) {
        off = (((n) - (247205)));
        if ((paylen) != (92)) {
            return failf("T10P662R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((139) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P662R counter");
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
        if (!((memcmp(_s0, (_hg__T10P662RM + (c) * 8), 8) == 0))) {
            return failf("T10P662R mtab");
        }
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P662RQ + (r) * 9), 9) == 0))) {
            return failf("T10P662R qtab");
        }
        for (long _i3143 = 0; _i3143 < _T10P662RC_N; _i3143++) {
            b = _T10P662RC[_i3143][0]; v = _T10P662RC[_i3143][1];
            if (((pay[b])) != (v)) {
                return failf("T10P662R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P662R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222888: T10P6630 singleton 88B (sig 68314b00) */
    if ((n) == (247461)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P663S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6630 const");
        }
        printf("CLOSED T10P6630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222893: T10P6631 singleton 88B (sig 83d86296) */
    if ((n) == (247462)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P663S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6631 const");
        }
        printf("CLOSED T10P6631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222898: T10P663A: 16x92B sig 09000000 const, raw lencode (b5 const 8d, no carry), m-tab b4,13,14,15,84,85,86,87 */
    if ((247463) <= (n) && (n) <= (247478)) {
        off = (((n) - (247463)));
        if ((paylen) != (92)) {
            return failf("T10P663A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P663A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P663AM + (off) * 8), 8) == 0))) {
            return failf("T10P663A mtab");
        }
        for (long _i3144 = 0; _i3144 < _T10P663AC_N; _i3144++) {
            b = _T10P663AC[_i3144][0]; v = _T10P663AC[_i3144][1];
            if (((pay[b])) != (v)) {
                return failf("T10P663A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P663A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222913: T10P663C: 10x88B sig e9d16296 const, raw lencode (b5 const 8d, no carry), m-tab b4,84,85,86,87 */
    if ((247479) <= (n) && (n) <= (247488)) {
        off = (((n) - (247479)));
        if ((paylen) != (88)) {
            return failf("T10P663C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P663C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P663CM + (off) * 5), 5) == 0))) {
            return failf("T10P663C mtab");
        }
        for (long _i3145 = 0; _i3145 < _T10P663CC_N; _i3145++) {
            b = _T10P663CC[_i3145][0]; v = _T10P663CC[_i3145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P663C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P663C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222928: T10P663Q: 4x16 92B sig 0b000000 const, raw lencode (carry 8d->8e off 62->63 N 247551->247552; exact l16 covers b4/b5), QM8 b24,25,26,27,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((247489) <= (n) && (n) <= (247552)) {
        off = (((n) - (247489)));
        if ((paylen) != (92)) {
            return failf("T10P663Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P663Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P663M + (m) * 8), 8) == 0))) {
            return failf("T10P663Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P663QR + (q) * 3), 3) == 0))) {
            return failf("T10P663Q rtab");
        }
        for (long _i3146 = 0; _i3146 < _T10P663QC_N; _i3146++) {
            b = _T10P663QC[_i3146][0]; v = _T10P663QC[_i3146][1];
            if (((pay[b])) != (v)) {
                return failf("T10P663Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P663Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222947: T10P663R: 16x16 92B sig d9000000 const, counter b4=(0x03+2off)&FF b5=0x8e+(off>=127)+(off>=255) edges off 127/255 (N 247680/247808), RM11 b24,25,26,30,31,32,33,84,85,86,87 by col + RQ10 b0,16,17,18,19,23,80,81,82,83 by row */
    if ((247553) <= (n) && (n) <= (247808)) {
        off = (((n) - (247553)));
        if ((paylen) != (92)) {
            return failf("T10P663R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((142) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P663R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P663RM + (c) * 11), 11) == 0))) {
            return failf("T10P663R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P663RQ + (r) * 10), 10) == 0))) {
            return failf("T10P663R qtab");
        }
        for (long _i3147 = 0; _i3147 < _T10P663RC_N; _i3147++) {
            b = _T10P663RC[_i3147][0]; v = _T10P663RC[_i3147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P663R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P663R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222968: T10P6640 singleton 88B (sig 69314b00) */
    if ((n) == (247809)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P664S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6640 const");
        }
        printf("CLOSED T10P6640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T222973: T10P6641 singleton 88B (sig 59574bbb) */
    if ((n) == (247810)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P664S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6641 const");
        }
        printf("CLOSED T10P6641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T222978: T10P664A: 16x92B sig 09000000 const, raw lencode (b5 const 90, no carry), m-tab b4,36,37,38,84,85,86,87 */
    if ((247811) <= (n) && (n) <= (247826)) {
        off = (((n) - (247811)));
        if ((paylen) != (92)) {
            return failf("T10P664A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P664A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P664AM + (off) * 8), 8) == 0))) {
            return failf("T10P664A mtab");
        }
        for (long _i3148 = 0; _i3148 < _T10P664AC_N; _i3148++) {
            b = _T10P664AC[_i3148][0]; v = _T10P664AC[_i3148][1];
            if (((pay[b])) != (v)) {
                return failf("T10P664A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P664A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T222993: T10P664C: 10x88B sig 59574bbb const, raw lencode (b5 const 90, no carry), m-tab b4,84,85,86,87 */
    if ((247827) <= (n) && (n) <= (247836)) {
        off = (((n) - (247827)));
        if ((paylen) != (88)) {
            return failf("T10P664C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P664C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P664CM + (off) * 5), 5) == 0))) {
            return failf("T10P664C mtab");
        }
        for (long _i3149 = 0; _i3149 < _T10P664CC_N; _i3149++) {
            b = _T10P664CC[_i3149][0]; v = _T10P664CC[_i3149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P664C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P664C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223008: T10P664Q: 4x16 92B sig 09000000 const, raw lencode (b5 const 90, no carry; exact l16 covers b4/b5), QM6 b44,45,84,85,86,87 by col + QR1 b88 by row */
    if ((247837) <= (n) && (n) <= (247900)) {
        off = (((n) - (247837)));
        if ((paylen) != (92)) {
            return failf("T10P664Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P664Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P664M + (m) * 6), 6) == 0))) {
            return failf("T10P664Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P664QR + (q) * 1), 1) == 0))) {
            return failf("T10P664Q rtab");
        }
        for (long _i3150 = 0; _i3150 < _T10P664QC_N; _i3150++) {
            b = _T10P664QC[_i3150][0]; v = _T10P664QC[_i3150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P664Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P664Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223027: T10P664R: 16x16 92B sig d9000000 const, counter b4=(0xbb+2off)&FF b5=0x90+(off>=35)+(off>=163) edges off 35/163 (N 247936/248064), RM8 b44,45,50,51,84,85,86,87 by col + RQ7 b36,37,43,80,81,82,83 by row */
    if ((247901) <= (n) && (n) <= (248156)) {
        off = (((n) - (247901)));
        if ((paylen) != (92)) {
            return failf("T10P664R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((144) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P664R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P664RM + (c) * 8), 8) == 0))) {
            return failf("T10P664R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P664RQ + (r) * 7), 7) == 0))) {
            return failf("T10P664R qtab");
        }
        for (long _i3151 = 0; _i3151 < _T10P664RC_N; _i3151++) {
            b = _T10P664RC[_i3151][0]; v = _T10P664RC[_i3151][1];
            if (((pay[b])) != (v)) {
                return failf("T10P664R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P664R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223046: T10P6650 singleton 88B (sig e9b79400) */
    if ((n) == (248157)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P665S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6650 const");
        }
        printf("CLOSED T10P6650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223051: T10P6651 singleton 92B (sig 01000000) */
    if ((n) == (248158)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P665S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6651 const");
        }
        printf("CLOSED T10P6651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223056: T10P665A: 16x92B sig 11000000 const, raw lencode (b5 const 92, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((248159) <= (n) && (n) <= (248174)) {
        off = (((n) - (248159)));
        if ((paylen) != (92)) {
            return failf("T10P665A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P665A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P665AM + (off) * 9), 9) == 0))) {
            return failf("T10P665A mtab");
        }
        for (long _i3152 = 0; _i3152 < _T10P665AC_N; _i3152++) {
            b = _T10P665AC[_i3152][0]; v = _T10P665AC[_i3152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P665A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P665A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223072: T10P665C: 10x92B sig 01000000 const, raw lencode (b5 const 92, no carry), m-tab b4,88,89,90,91 */
    if ((248175) <= (n) && (n) <= (248184)) {
        off = (((n) - (248175)));
        if ((paylen) != (92)) {
            return failf("T10P665C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P665C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P665CM + (off) * 5), 5) == 0))) {
            return failf("T10P665C mtab");
        }
        for (long _i3153 = 0; _i3153 < _T10P665CC_N; _i3153++) {
            b = _T10P665CC[_i3153][0]; v = _T10P665CC[_i3153][1];
            if (((pay[b])) != (v)) {
                return failf("T10P665C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P665C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223087: T10P665Q: 4x16 92B sig 13000000 const, raw lencode (carry 92->93 off 6->7 N 248191->248192; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((248185) <= (n) && (n) <= (248248)) {
        off = (((n) - (248185)));
        if ((paylen) != (92)) {
            return failf("T10P665Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P665Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P665M + (m) * 8), 8) == 0))) {
            return failf("T10P665Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P665QR + (q) * 4), 4) == 0))) {
            return failf("T10P665Q rtab");
        }
        for (long _i3154 = 0; _i3154 < _T10P665QC_N; _i3154++) {
            b = _T10P665QC[_i3154][0]; v = _T10P665QC[_i3154][1];
            if (((pay[b])) != (v)) {
                return failf("T10P665Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P665Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223106: T10P665R: 16x16 92B sig 7b010000 const, counter b4=(0x73+2off)&FF b5=0x93+(off>=71)+(off>=199) edges off 71/199 (N 248320/248448), RM10 b0,9,10,11,16,17,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((248249) <= (n) && (n) <= (248504)) {
        off = (((n) - (248249)));
        if ((paylen) != (92)) {
            return failf("T10P665R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((147) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P665R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P665RM + (c) * 10), 10) == 0))) {
            return failf("T10P665R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P665RQ + (r) * 8), 8) == 0))) {
            return failf("T10P665R qtab");
        }
        for (long _i3155 = 0; _i3155 < _T10P665RC_N; _i3155++) {
            b = _T10P665RC[_i3155][0]; v = _T10P665RC[_i3155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P665R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P665R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223126: T10P6660 singleton 88B (sig e9b79a00) */
    if ((n) == (248505)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P666S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6660 const");
        }
        printf("CLOSED T10P6660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223131: T10P6661 singleton 92B (sig 01000000) */
    if ((n) == (248506)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P666S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6661 const");
        }
        printf("CLOSED T10P6661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223136: T10P666A: 16x92B sig 12000000 const, raw lencode (b5 const 95, no carry), m-tab b4,24,25,26,27,84,85,86,87 */
    if ((248507) <= (n) && (n) <= (248522)) {
        off = (((n) - (248507)));
        if ((paylen) != (92)) {
            return failf("T10P666A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P666A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P666AM + (off) * 9), 9) == 0))) {
            return failf("T10P666A mtab");
        }
        for (long _i3156 = 0; _i3156 < _T10P666AC_N; _i3156++) {
            b = _T10P666AC[_i3156][0]; v = _T10P666AC[_i3156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P666A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P666A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223152: T10P666C: 10x92B sig 01000000 const, raw lencode (b5 const 95, no carry), m-tab b4,88,89,90,91 */
    if ((248523) <= (n) && (n) <= (248532)) {
        off = (((n) - (248523)));
        if ((paylen) != (92)) {
            return failf("T10P666C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P666C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P666CM + (off) * 5), 5) == 0))) {
            return failf("T10P666C mtab");
        }
        for (long _i3157 = 0; _i3157 < _T10P666CC_N; _i3157++) {
            b = _T10P666CC[_i3157][0]; v = _T10P666CC[_i3157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P666C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P666C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223167: T10P666Q: 4x16 92B sig 10000000 const, raw lencode (carry 95->96 off 42->43 N 248575->248576; exact l16 covers b4/b5), QM7 b28,29,30,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((248533) <= (n) && (n) <= (248596)) {
        off = (((n) - (248533)));
        if ((paylen) != (92)) {
            return failf("T10P666Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P666Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P666M + (m) * 7), 7) == 0))) {
            return failf("T10P666Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P666QR + (q) * 3), 3) == 0))) {
            return failf("T10P666Q rtab");
        }
        for (long _i3158 = 0; _i3158 < _T10P666QC_N; _i3158++) {
            b = _T10P666QC[_i3158][0]; v = _T10P666QC[_i3158][1];
            if (((pay[b])) != (v)) {
                return failf("T10P666Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P666Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223186: T10P666R: 16x16 92B sig 31010000 const, counter b4=(0x2b+2off)&FF b5=0x96+(off>=107)+(off>=235) edges off 107/235 (N 248704/248832), RM8 b36,37,38,39,84,85,86,87 by col + RQ7 b28,29,30,80,81,82,83 by row */
    if ((248597) <= (n) && (n) <= (248852)) {
        off = (((n) - (248597)));
        if ((paylen) != (92)) {
            return failf("T10P666R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((150) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P666R counter");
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
        if (!((memcmp(_s0, (_hg__T10P666RM + (c) * 8), 8) == 0))) {
            return failf("T10P666R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P666RQ + (r) * 7), 7) == 0))) {
            return failf("T10P666R qtab");
        }
        for (long _i3159 = 0; _i3159 < _T10P666RC_N; _i3159++) {
            b = _T10P666RC[_i3159][0]; v = _T10P666RC[_i3159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P666R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P666R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223205: T10P6670 singleton 88B (sig e9b79a00) */
    if ((n) == (248853)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P667S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6670 const");
        }
        printf("CLOSED T10P6670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223210: T10P6671 singleton 92B (sig 01000000) */
    if ((n) == (248854)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P667S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6671 const");
        }
        printf("CLOSED T10P6671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223215: T10P667A: 16x92B sig 10000000 const, raw lencode (b5 const 98, no carry), m-tab b4,44,45,46,47,84,85,86,87 */
    if ((248855) <= (n) && (n) <= (248870)) {
        off = (((n) - (248855)));
        if ((paylen) != (92)) {
            return failf("T10P667A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P667A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P667AM + (off) * 9), 9) == 0))) {
            return failf("T10P667A mtab");
        }
        for (long _i3160 = 0; _i3160 < _T10P667AC_N; _i3160++) {
            b = _T10P667AC[_i3160][0]; v = _T10P667AC[_i3160][1];
            if (((pay[b])) != (v)) {
                return failf("T10P667A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P667A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223231: T10P667C: 10x92B sig 01000000 const, raw lencode (b5 const 98, no carry), m-tab b4,88,89,90,91 */
    if ((248871) <= (n) && (n) <= (248880)) {
        off = (((n) - (248871)));
        if ((paylen) != (92)) {
            return failf("T10P667C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P667C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P667CM + (off) * 5), 5) == 0))) {
            return failf("T10P667C mtab");
        }
        for (long _i3161 = 0; _i3161 < _T10P667CC_N; _i3161++) {
            b = _T10P667CC[_i3161][0]; v = _T10P667CC[_i3161][1];
            if (((pay[b])) != (v)) {
                return failf("T10P667C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P667C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223246: T10P667Q: 4x16 92B sig 10000000 const, raw lencode (b5 const 98, no carry; exact l16 covers b4/b5), QM7 b48,49,50,84,85,86,87 by col + QR2 b88,89 by row */
    if ((248881) <= (n) && (n) <= (248944)) {
        off = (((n) - (248881)));
        if ((paylen) != (92)) {
            return failf("T10P667Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P667Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P667M + (m) * 7), 7) == 0))) {
            return failf("T10P667Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P667QR + (q) * 2), 2) == 0))) {
            return failf("T10P667Q rtab");
        }
        for (long _i3162 = 0; _i3162 < _T10P667QC_N; _i3162++) {
            b = _T10P667QC[_i3162][0]; v = _T10P667QC[_i3162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P667Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P667Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223265: T10P667R: 16x16 92B sig 11010000 const, counter b4=(0xe3+2off)&FF b5=0x98+(off>=15)+(off>=143) edges off 15/143 (N 248960/249088), RM7 b56,57,58,84,85,86,87 by col + RQ7 b48,49,50,80,81,82,83 by row */
    if ((248945) <= (n) && (n) <= (249200)) {
        off = (((n) - (248945)));
        if ((paylen) != (92)) {
            return failf("T10P667R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((152) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P667R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P667RM + (c) * 7), 7) == 0))) {
            return failf("T10P667R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P667RQ + (r) * 7), 7) == 0))) {
            return failf("T10P667R qtab");
        }
        for (long _i3163 = 0; _i3163 < _T10P667RC_N; _i3163++) {
            b = _T10P667RC[_i3163][0]; v = _T10P667RC[_i3163][1];
            if (((pay[b])) != (v)) {
                return failf("T10P667R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P667R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223284: T10P6680 singleton 88B (sig 097c9b00) */
    if ((n) == (249201)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P668S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6680 const");
        }
        printf("CLOSED T10P6680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223289: T10P6681 singleton 92B (sig 01000000) */
    if ((n) == (249202)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P668S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6681 const");
        }
        printf("CLOSED T10P6681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223294: T10P668A: 16x92B sig 13000000 const, raw lencode (CARRY at [13]), m-tab b4,5,56,57,58,84,85,86,87 */
    if ((249203) <= (n) && (n) <= (249218)) {
        off = (((n) - (249203)));
        if ((paylen) != (92)) {
            return failf("T10P668A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P668A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P668AM + (off) * 9), 9) == 0))) {
            return failf("T10P668A mtab");
        }
        for (long _i3164 = 0; _i3164 < _T10P668AC_N; _i3164++) {
            b = _T10P668AC[_i3164][0]; v = _T10P668AC[_i3164][1];
            if (((pay[b])) != (v)) {
                return failf("T10P668A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P668A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223310: T10P668C: 10x92B sig 01000000 const, raw lencode (b5 const 9b, no carry), m-tab b4,56,88,89,90,91 */
    if ((249219) <= (n) && (n) <= (249228)) {
        off = (((n) - (249219)));
        if ((paylen) != (92)) {
            return failf("T10P668C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P668C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P668CM + (off) * 6), 6) == 0))) {
            return failf("T10P668C mtab");
        }
        for (long _i3165 = 0; _i3165 < _T10P668CC_N; _i3165++) {
            b = _T10P668CC[_i3165][0]; v = _T10P668CC[_i3165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P668C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P668C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223325: T10P668Q: 4x16 92B sig 13000000 const, raw lencode (b5 const 9b, no carry; exact l16 covers b4/b5), QM10 b8,9,13,14,15,16,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((249229) <= (n) && (n) <= (249292)) {
        off = (((n) - (249229)));
        if ((paylen) != (92)) {
            return failf("T10P668Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P668Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P668M + (m) * 10), 10) == 0))) {
            return failf("T10P668Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P668QR + (q) * 3), 3) == 0))) {
            return failf("T10P668Q rtab");
        }
        for (long _i3166 = 0; _i3166 < _T10P668QC_N; _i3166++) {
            b = _T10P668QC[_i3166][0]; v = _T10P668QC[_i3166][1];
            if (((pay[b])) != (v)) {
                return failf("T10P668Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P668Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223345: T10P668R: 16x16 92B sig 3e010000 const, counter b4=(0x9b+2off)&FF b5=0x9b+(off>=51)+(off>=179) edges off 51/179 (N 249344/249472), RM8 b20,21,22,23,84,85,86,87 by col + RQ8 b13,14,15,16,80,81,82,83 by row */
    if ((249293) <= (n) && (n) <= (249548)) {
        off = (((n) - (249293)));
        if ((paylen) != (92)) {
            return failf("T10P668R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P668R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P668RM + (c) * 8), 8) == 0))) {
            return failf("T10P668R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P668RQ + (r) * 8), 8) == 0))) {
            return failf("T10P668R qtab");
        }
        for (long _i3167 = 0; _i3167 < _T10P668RC_N; _i3167++) {
            b = _T10P668RC[_i3167][0]; v = _T10P668RC[_i3167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P668R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P668R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223364: T10P6690 singleton 88B (sig 097c9f00) */
    if ((n) == (249549)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P669S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6690 const");
        }
        printf("CLOSED T10P6690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223369: T10P6691 singleton 92B (sig 01000000) */
    if ((n) == (249550)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P669S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6691 const");
        }
        printf("CLOSED T10P6691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223374: T10P669A: 16x92B sig 10000000 const, raw lencode (b5 const 9d, no carry), m-tab b4,28,29,30,84,85,86,87 */
    if ((249551) <= (n) && (n) <= (249566)) {
        off = (((n) - (249551)));
        if ((paylen) != (92)) {
            return failf("T10P669A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P669A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P669AM + (off) * 8), 8) == 0))) {
            return failf("T10P669A mtab");
        }
        for (long _i3168 = 0; _i3168 < _T10P669AC_N; _i3168++) {
            b = _T10P669AC[_i3168][0]; v = _T10P669AC[_i3168][1];
            if (((pay[b])) != (v)) {
                return failf("T10P669A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P669A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223389: T10P669C: 10x92B sig 01000000 const, raw lencode (b5 const 9d, no carry), m-tab b4,29,88,89,90,91 */
    if ((249567) <= (n) && (n) <= (249576)) {
        off = (((n) - (249567)));
        if ((paylen) != (92)) {
            return failf("T10P669C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P669C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P669CM + (off) * 6), 6) == 0))) {
            return failf("T10P669C mtab");
        }
        for (long _i3169 = 0; _i3169 < _T10P669CC_N; _i3169++) {
            b = _T10P669CC[_i3169][0]; v = _T10P669CC[_i3169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P669C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P669C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223404: T10P669Q: 4x16 92B sig 10000000 const, raw lencode (carry 9d->9e off 22->23 N 249599->249600; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((249577) <= (n) && (n) <= (249640)) {
        off = (((n) - (249577)));
        if ((paylen) != (92)) {
            return failf("T10P669Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P669Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P669M + (m) * 8), 8) == 0))) {
            return failf("T10P669Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P669QR + (q) * 4), 4) == 0))) {
            return failf("T10P669Q rtab");
        }
        for (long _i3170 = 0; _i3170 < _T10P669QC_N; _i3170++) {
            b = _T10P669QC[_i3170][0]; v = _T10P669QC[_i3170][1];
            if (((pay[b])) != (v)) {
                return failf("T10P669Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P669Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223423: T10P669R: 16x16 92B sig 39010000 const, counter b4=(0x53+2off)&FF b5=0x9e+(off>=87)+(off>=215) edges off 87/215 (N 249728/249856), RM8 b44,45,46,47,80,81,82,83 by col + RQ8 b36,37,38,39,84,85,86,87 by row */
    if ((249641) <= (n) && (n) <= (249896)) {
        off = (((n) - (249641)));
        if ((paylen) != (92)) {
            return failf("T10P669R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((158) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P669R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P669RM + (c) * 8), 8) == 0))) {
            return failf("T10P669R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P669RQ + (r) * 8), 8) == 0))) {
            return failf("T10P669R qtab");
        }
        for (long _i3171 = 0; _i3171 < _T10P669RC_N; _i3171++) {
            b = _T10P669RC[_i3171][0]; v = _T10P669RC[_i3171][1];
            if (((pay[b])) != (v)) {
                return failf("T10P669R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P669R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223442: T10P6700 singleton 88B (sig 49a49e00) */
    if ((n) == (249897)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P670S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6700 const");
        }
        printf("CLOSED T10P6700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223447: T10P6701 singleton 92B (sig 01000000) */
    if ((n) == (249898)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P670S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6701 const");
        }
        printf("CLOSED T10P6701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223452: T10P670A: 16x92B sig 10000000 const, raw lencode (b5 const a0, no carry), m-tab b4,48,49,50,51,84,85,86,87 */
    if ((249899) <= (n) && (n) <= (249914)) {
        off = (((n) - (249899)));
        if ((paylen) != (92)) {
            return failf("T10P670A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P670A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P670AM + (off) * 9), 9) == 0))) {
            return failf("T10P670A mtab");
        }
        for (long _i3172 = 0; _i3172 < _T10P670AC_N; _i3172++) {
            b = _T10P670AC[_i3172][0]; v = _T10P670AC[_i3172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P670A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P670A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223468: T10P670C: 10x92B sig 01000000 const, raw lencode (b5 const a0, no carry), m-tab b4,49,88,89,90,91 */
    if ((249915) <= (n) && (n) <= (249924)) {
        off = (((n) - (249915)));
        if ((paylen) != (92)) {
            return failf("T10P670C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P670C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P670CM + (off) * 6), 6) == 0))) {
            return failf("T10P670C mtab");
        }
        for (long _i3173 = 0; _i3173 < _T10P670CC_N; _i3173++) {
            b = _T10P670CC[_i3173][0]; v = _T10P670CC[_i3173][1];
            if (((pay[b])) != (v)) {
                return failf("T10P670C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P670C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223483: T10P670Q: 4x16 92B sig 10000000 const, raw lencode (carry a0->a1 off 58->59 N 249983->249984; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR2 b88,89 by row */
    if ((249925) <= (n) && (n) <= (249988)) {
        off = (((n) - (249925)));
        if ((paylen) != (92)) {
            return failf("T10P670Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P670Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P670M + (m) * 8), 8) == 0))) {
            return failf("T10P670Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P670QR + (q) * 2), 2) == 0))) {
            return failf("T10P670Q rtab");
        }
        for (long _i3174 = 0; _i3174 < _T10P670QC_N; _i3174++) {
            b = _T10P670QC[_i3174][0]; v = _T10P670QC[_i3174][1];
            if (((pay[b])) != (v)) {
                return failf("T10P670Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P670Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223502: T10P670R: 16x16 92B sig 09010000 const, counter b4=(0x0b+2off)&FF b5=0xa1+(off>=123)+(off>=251) edges off 123/251 (N 250112/250240), RM8 b56,57,58,59,80,81,82,83 by col + RQ8 b52,53,54,55,84,85,86,87 by row */
    if ((249989) <= (n) && (n) <= (250244)) {
        off = (((n) - (249989)));
        if ((paylen) != (92)) {
            return failf("T10P670R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((161) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P670R counter");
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
        if (!((memcmp(_s0, (_hg__T10P670RM + (c) * 8), 8) == 0))) {
            return failf("T10P670R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P670RQ + (r) * 8), 8) == 0))) {
            return failf("T10P670R qtab");
        }
        for (long _i3175 = 0; _i3175 < _T10P670RC_N; _i3175++) {
            b = _T10P670RC[_i3175][0]; v = _T10P670RC[_i3175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P670R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P670R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223521: T10P6710 singleton 88B (sig 49a43e01) */
    if ((n) == (250245)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P671S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6710 const");
        }
        printf("CLOSED T10P6710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223526: T10P6711 singleton 92B (sig 02000000) */
    if ((n) == (250246)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P671S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6711 const");
        }
        printf("CLOSED T10P6711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223531: T10P671A: 16x92B sig 27000000 const, raw lencode (b5 const a3, no carry), m-tab b4,13,14,15,16,17,84,85,86,87 */
    if ((250247) <= (n) && (n) <= (250262)) {
        off = (((n) - (250247)));
        if ((paylen) != (92)) {
            return failf("T10P671A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P671A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P671AM + (off) * 10), 10) == 0))) {
            return failf("T10P671A mtab");
        }
        for (long _i3176 = 0; _i3176 < _T10P671AC_N; _i3176++) {
            b = _T10P671AC[_i3176][0]; v = _T10P671AC[_i3176][1];
            if (((pay[b])) != (v)) {
                return failf("T10P671A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P671A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223547: T10P671C: 10x92B sig 02000000 const, raw lencode (b5 const a3, no carry), m-tab b4,88,89,90,91 */
    if ((250263) <= (n) && (n) <= (250272)) {
        off = (((n) - (250263)));
        if ((paylen) != (92)) {
            return failf("T10P671C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P671C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P671CM + (off) * 5), 5) == 0))) {
            return failf("T10P671C mtab");
        }
        for (long _i3177 = 0; _i3177 < _T10P671CC_N; _i3177++) {
            b = _T10P671CC[_i3177][0]; v = _T10P671CC[_i3177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P671C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P671C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223562: T10P671Q: 4x16 92B sig 21000000 const, raw lencode (b5 const a3, no carry; exact l16 covers b4/b5), QM7 b24,25,26,84,85,86,87 by col + QR2 b88,89 by row */
    if ((250273) <= (n) && (n) <= (250336)) {
        off = (((n) - (250273)));
        if ((paylen) != (92)) {
            return failf("T10P671Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P671Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P671M + (m) * 7), 7) == 0))) {
            return failf("T10P671Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P671QR + (q) * 2), 2) == 0))) {
            return failf("T10P671Q rtab");
        }
        for (long _i3178 = 0; _i3178 < _T10P671QC_N; _i3178++) {
            b = _T10P671QC[_i3178][0]; v = _T10P671QC[_i3178][1];
            if (((pay[b])) != (v)) {
                return failf("T10P671Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P671Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223581: T10P671R: 16x16 92B sig 79020000 const, counter b4=(0xc3+2off)&FF b5=0xa3+(off>=31)+(off>=159) edges off 31/159 (N 250368/250496), RM10 b24,25,26,30,31,32,84,85,86,87 by col + RQ7 b20,21,22,80,81,82,83 by row */
    if ((250337) <= (n) && (n) <= (250592)) {
        off = (((n) - (250337)));
        if ((paylen) != (92)) {
            return failf("T10P671R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((163) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P671R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P671RM + (c) * 10), 10) == 0))) {
            return failf("T10P671R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P671RQ + (r) * 7), 7) == 0))) {
            return failf("T10P671R qtab");
        }
        for (long _i3179 = 0; _i3179 < _T10P671RC_N; _i3179++) {
            b = _T10P671RC[_i3179][0]; v = _T10P671RC[_i3179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P671R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P671R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223601: T10P6720 singleton 88B (sig 99487d02) */
    if ((n) == (250593)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P672S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6720 const");
        }
        printf("CLOSED T10P6720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223606: T10P6721 singleton 92B (sig 04000000) */
    if ((n) == (250594)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P672S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6721 const");
        }
        printf("CLOSED T10P6721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223611: T10P672A: 16x92B sig 49000000 const, raw lencode (b5 const a5, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((250595) <= (n) && (n) <= (250610)) {
        off = (((n) - (250595)));
        if ((paylen) != (92)) {
            return failf("T10P672A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P672A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P672AM + (off) * 9), 9) == 0))) {
            return failf("T10P672A mtab");
        }
        for (long _i3180 = 0; _i3180 < _T10P672AC_N; _i3180++) {
            b = _T10P672AC[_i3180][0]; v = _T10P672AC[_i3180][1];
            if (((pay[b])) != (v)) {
                return failf("T10P672A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P672A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223627: T10P672C: 10x92B sig 04000000 const, raw lencode (b5 const a5, no carry), m-tab b4,88,89,90,91 */
    if ((250611) <= (n) && (n) <= (250620)) {
        off = (((n) - (250611)));
        if ((paylen) != (92)) {
            return failf("T10P672C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P672C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P672CM + (off) * 5), 5) == 0))) {
            return failf("T10P672C mtab");
        }
        for (long _i3181 = 0; _i3181 < _T10P672CC_N; _i3181++) {
            b = _T10P672CC[_i3181][0]; v = _T10P672CC[_i3181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P672C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P672C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223642: T10P672Q: 4x16 92B sig 49000000 const, raw lencode (carry a5->a6 off 2->3 N 250623->250624; exact l16 covers b4/b5), QM8 b44,45,46,47,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((250621) <= (n) && (n) <= (250684)) {
        off = (((n) - (250621)));
        if ((paylen) != (92)) {
            return failf("T10P672Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P672Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P672M + (m) * 8), 8) == 0))) {
            return failf("T10P672Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P672QR + (q) * 4), 4) == 0))) {
            return failf("T10P672Q rtab");
        }
        for (long _i3182 = 0; _i3182 < _T10P672QC_N; _i3182++) {
            b = _T10P672QC[_i3182][0]; v = _T10P672QC[_i3182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P672Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P672Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223661: T10P672R: 16x16 92B sig 29040000 const, counter b4=(0x7b+2off)&FF b5=0xa6+(off>=67)+(off>=195) edges off 67/195 (N 250752/250880), RM8 b44,45,50,51,84,85,86,87 by col + RQ9 b36,37,38,39,43,80,81,82,83 by row */
    if ((250685) <= (n) && (n) <= (250940)) {
        off = (((n) - (250685)));
        if ((paylen) != (92)) {
            return failf("T10P672R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((166) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P672R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P672RM + (c) * 8), 8) == 0))) {
            return failf("T10P672R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P672RQ + (r) * 9), 9) == 0))) {
            return failf("T10P672R qtab");
        }
        for (long _i3183 = 0; _i3183 < _T10P672RC_N; _i3183++) {
            b = _T10P672RC[_i3183][0]; v = _T10P672RC[_i3183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P672R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P672R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223681: T10P6730 singleton 88B (sig d98f7e02) */
    if ((n) == (250941)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P673S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6730 const");
        }
        printf("CLOSED T10P6730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223686: T10P6731 singleton 92B (sig 04000000) */
    if ((n) == (250942)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P673S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6731 const");
        }
        printf("CLOSED T10P6731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223691: T10P673A: 16x92B sig 49000000 const, raw lencode (b5 const a8, no carry), m-tab b4,56,57,58,84,85,86,87 */
    if ((250943) <= (n) && (n) <= (250958)) {
        off = (((n) - (250943)));
        if ((paylen) != (92)) {
            return failf("T10P673A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P673A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P673AM + (off) * 8), 8) == 0))) {
            return failf("T10P673A mtab");
        }
        for (long _i3184 = 0; _i3184 < _T10P673AC_N; _i3184++) {
            b = _T10P673AC[_i3184][0]; v = _T10P673AC[_i3184][1];
            if (((pay[b])) != (v)) {
                return failf("T10P673A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P673A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223706: T10P673C: 10x92B sig 04000000 const, raw lencode (b5 const a8, no carry), m-tab b4,88,89,90,91 */
    if ((250959) <= (n) && (n) <= (250968)) {
        off = (((n) - (250959)));
        if ((paylen) != (92)) {
            return failf("T10P673C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P673C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P673CM + (off) * 5), 5) == 0))) {
            return failf("T10P673C mtab");
        }
        for (long _i3185 = 0; _i3185 < _T10P673CC_N; _i3185++) {
            b = _T10P673CC[_i3185][0]; v = _T10P673CC[_i3185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P673C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P673C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223721: T10P673Q: 4x16 92B sig 4c000000 const, raw lencode (carry a8->a9 off 38->39 N 251007->251008; exact l16 covers b4/b5), QM7 b56,57,58,84,85,86,87 by col + QR1 b88 by row */
    if ((250969) <= (n) && (n) <= (251032)) {
        off = (((n) - (250969)));
        if ((paylen) != (92)) {
            return failf("T10P673Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P673Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P673M + (m) * 7), 7) == 0))) {
            return failf("T10P673Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P673QR + (q) * 1), 1) == 0))) {
            return failf("T10P673Q rtab");
        }
        for (long _i3186 = 0; _i3186 < _T10P673QC_N; _i3186++) {
            b = _T10P673QC[_i3186][0]; v = _T10P673QC[_i3186][1];
            if (((pay[b])) != (v)) {
                return failf("T10P673Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P673Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223740: T10P673R: 16x16 92B sig 98040000 const, counter b4=(0x33+2off)&FF b5=0xa9+(off>=103)+(off>=231) edges off 103/231 (N 251136/251264), RM8 b0,9,10,11,84,85,86,87 by col + RQ7 b56,57,58,80,81,82,83 by row */
    if ((251033) <= (n) && (n) <= (251288)) {
        off = (((n) - (251033)));
        if ((paylen) != (92)) {
            return failf("T10P673R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((169) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P673R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P673RM + (c) * 8), 8) == 0))) {
            return failf("T10P673R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P673RQ + (r) * 7), 7) == 0))) {
            return failf("T10P673R qtab");
        }
        for (long _i3187 = 0; _i3187 < _T10P673RC_N; _i3187++) {
            b = _T10P673RC[_i3187][0]; v = _T10P673RC[_i3187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P673R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P673R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223759: T10P6740 singleton 88B (sig d98f9202) */
    if ((n) == (251289)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P674S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6740 const");
        }
        printf("CLOSED T10P6740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223764: T10P6741 singleton 92B (sig 05000000) */
    if ((n) == (251290)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P674S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6741 const");
        }
        printf("CLOSED T10P6741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223769: T10P674A: 16x92B sig 51000000 const, raw lencode (b5 const ab, no carry), m-tab b4,20,21,22,23,84,85,86,87 */
    if ((251291) <= (n) && (n) <= (251306)) {
        off = (((n) - (251291)));
        if ((paylen) != (92)) {
            return failf("T10P674A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P674A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P674AM + (off) * 9), 9) == 0))) {
            return failf("T10P674A mtab");
        }
        for (long _i3188 = 0; _i3188 < _T10P674AC_N; _i3188++) {
            b = _T10P674AC[_i3188][0]; v = _T10P674AC[_i3188][1];
            if (((pay[b])) != (v)) {
                return failf("T10P674A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P674A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223785: T10P674C: 10x92B sig 05000000 const, raw lencode (b5 const ab, no carry), m-tab b4,88,89,90,91 */
    if ((251307) <= (n) && (n) <= (251316)) {
        off = (((n) - (251307)));
        if ((paylen) != (92)) {
            return failf("T10P674C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P674C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P674CM + (off) * 5), 5) == 0))) {
            return failf("T10P674C mtab");
        }
        for (long _i3189 = 0; _i3189 < _T10P674CC_N; _i3189++) {
            b = _T10P674CC[_i3189][0]; v = _T10P674CC[_i3189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P674C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P674C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223800: T10P674Q: 4x16 92B sig 51000000 const, raw lencode (b5 const ab, no carry; exact l16 covers b4/b5), QM8 b28,29,30,31,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((251317) <= (n) && (n) <= (251380)) {
        off = (((n) - (251317)));
        if ((paylen) != (92)) {
            return failf("T10P674Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P674Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P674M + (m) * 8), 8) == 0))) {
            return failf("T10P674Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P674QR + (q) * 4), 4) == 0))) {
            return failf("T10P674Q rtab");
        }
        for (long _i3190 = 0; _i3190 < _T10P674QC_N; _i3190++) {
            b = _T10P674QC[_i3190][0]; v = _T10P674QC[_i3190][1];
            if (((pay[b])) != (v)) {
                return failf("T10P674Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P674Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223819: T10P674R: 16x16 92B sig 21050000 const, counter b4=(0xeb+2off)&FF b5=0xab+(off>=11)+(off>=139) edges off 11/139 (N 251392/251520), RM8 b36,37,38,39,84,85,86,87 by col + RQ8 b28,29,30,31,80,81,82,83 by row */
    if ((251381) <= (n) && (n) <= (251636)) {
        off = (((n) - (251381)));
        if ((paylen) != (92)) {
            return failf("T10P674R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((171) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P674R counter");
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
        if (!((memcmp(_s0, (_hg__T10P674RM + (c) * 8), 8) == 0))) {
            return failf("T10P674R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P674RQ + (r) * 8), 8) == 0))) {
            return failf("T10P674R qtab");
        }
        for (long _i3191 = 0; _i3191 < _T10P674RC_N; _i3191++) {
            b = _T10P674RC[_i3191][0]; v = _T10P674RC[_i3191][1];
            if (((pay[b])) != (v)) {
                return failf("T10P674R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P674R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223838: T10P6750 singleton 88B (sig d98f9202) */
    if ((n) == (251637)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P675S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6750 const");
        }
        printf("CLOSED T10P6750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223843: T10P6751 singleton 92B (sig 05000000) */
    if ((n) == (251638)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P675S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6751 const");
        }
        printf("CLOSED T10P6751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223848: T10P675A: 16x92B sig 51000000 const, raw lencode (CARRY at [9]), m-tab b4,5,44,45,46,84,85,86,87 */
    if ((251639) <= (n) && (n) <= (251654)) {
        off = (((n) - (251639)));
        if ((paylen) != (92)) {
            return failf("T10P675A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P675A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[44]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P675AM + (off) * 9), 9) == 0))) {
            return failf("T10P675A mtab");
        }
        for (long _i3192 = 0; _i3192 < _T10P675AC_N; _i3192++) {
            b = _T10P675AC[_i3192][0]; v = _T10P675AC[_i3192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P675A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P675A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223864: T10P675C: 10x92B sig 05000000 const, raw lencode (b5 const ae, no carry), m-tab b4,88,89,90,91 */
    if ((251655) <= (n) && (n) <= (251664)) {
        off = (((n) - (251655)));
        if ((paylen) != (92)) {
            return failf("T10P675C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P675C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P675CM + (off) * 5), 5) == 0))) {
            return failf("T10P675C mtab");
        }
        for (long _i3193 = 0; _i3193 < _T10P675CC_N; _i3193++) {
            b = _T10P675CC[_i3193][0]; v = _T10P675CC[_i3193][1];
            if (((pay[b])) != (v)) {
                return failf("T10P675C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P675C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223879: T10P675Q: 4x16 92B sig 51000000 const, raw lencode (b5 const ae, no carry; exact l16 covers b4/b5), QM8 b48,49,50,51,84,85,86,87 by col + QR1 b88 by row */
    if ((251665) <= (n) && (n) <= (251728)) {
        off = (((n) - (251665)));
        if ((paylen) != (92)) {
            return failf("T10P675Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P675Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P675M + (m) * 8), 8) == 0))) {
            return failf("T10P675Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P675QR + (q) * 1), 1) == 0))) {
            return failf("T10P675Q rtab");
        }
        for (long _i3194 = 0; _i3194 < _T10P675QC_N; _i3194++) {
            b = _T10P675QC[_i3194][0]; v = _T10P675QC[_i3194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P675Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P675Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223898: T10P675R: 16x16 92B sig 29050000 const, counter b4=(0xa3+2off)&FF b5=0xae+(off>=47)+(off>=175) edges off 47/175 (N 251776/251904), RM8 b56,57,58,59,84,85,86,87 by col + RQ8 b48,49,50,51,80,81,82,83 by row */
    if ((251729) <= (n) && (n) <= (251984)) {
        off = (((n) - (251729)));
        if ((paylen) != (92)) {
            return failf("T10P675R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((174) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P675R counter");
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
        if (!((memcmp(_s0, (_hg__T10P675RM + (c) * 8), 8) == 0))) {
            return failf("T10P675R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P675RQ + (r) * 8), 8) == 0))) {
            return failf("T10P675R qtab");
        }
        for (long _i3195 = 0; _i3195 < _T10P675RC_N; _i3195++) {
            b = _T10P675RC[_i3195][0]; v = _T10P675RC[_i3195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P675R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P675R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223917: T10P6760 singleton 88B (sig 11ca9102) */
    if ((n) == (251985)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P676S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6760 const");
        }
        printf("CLOSED T10P6760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T223922: T10P6761 singleton 92B (sig 05000000) */
    if ((n) == (251986)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P676S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6761 const");
        }
        printf("CLOSED T10P6761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T223927: T10P676A: 16x92B sig 55000000 const, raw lencode (b5 const b0, no carry), m-tab b4,56,57,84,85,86,87 */
    if ((251987) <= (n) && (n) <= (252002)) {
        off = (((n) - (251987)));
        if ((paylen) != (92)) {
            return failf("T10P676A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P676A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P676AM + (off) * 7), 7) == 0))) {
            return failf("T10P676A mtab");
        }
        for (long _i3196 = 0; _i3196 < _T10P676AC_N; _i3196++) {
            b = _T10P676AC[_i3196][0]; v = _T10P676AC[_i3196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P676A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P676A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223942: T10P676C: 10x92B sig 05000000 const, raw lencode (b5 const b0, no carry), m-tab b4,88,89,90,91 */
    if ((252003) <= (n) && (n) <= (252012)) {
        off = (((n) - (252003)));
        if ((paylen) != (92)) {
            return failf("T10P676C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P676C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P676CM + (off) * 5), 5) == 0))) {
            return failf("T10P676C mtab");
        }
        for (long _i3197 = 0; _i3197 < _T10P676CC_N; _i3197++) {
            b = _T10P676CC[_i3197][0]; v = _T10P676CC[_i3197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P676C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P676C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223957: T10P676Q: 4x16 92B sig 54000000 const, raw lencode (carry b0->b1 off 18->19 N 252031->252032; exact l16 covers b4/b5), QM9 b13,14,15,16,17,84,85,86,87 by col + QR2 b88,89 by row */
    if ((252013) <= (n) && (n) <= (252076)) {
        off = (((n) - (252013)));
        if ((paylen) != (92)) {
            return failf("T10P676Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P676Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P676M + (m) * 9), 9) == 0))) {
            return failf("T10P676Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P676QR + (q) * 2), 2) == 0))) {
            return failf("T10P676Q rtab");
        }
        for (long _i3198 = 0; _i3198 < _T10P676QC_N; _i3198++) {
            b = _T10P676QC[_i3198][0]; v = _T10P676QC[_i3198][1];
            if (((pay[b])) != (v)) {
                return failf("T10P676Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P676Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223977: T10P676R: 16x16 92B sig 4b050000 const, counter b4=(0x5b+2off)&FF b5=0xb1+(off>=83)+(off>=211) edges off 83/211 (N 252160/252288), RM8 b20,21,22,23,84,85,86,87 by col + RQ9 b13,14,15,16,17,80,81,82,83 by row */
    if ((252077) <= (n) && (n) <= (252332)) {
        off = (((n) - (252077)));
        if ((paylen) != (92)) {
            return failf("T10P676R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((177) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P676R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P676RM + (c) * 8), 8) == 0))) {
            return failf("T10P676R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P676RQ + (r) * 9), 9) == 0))) {
            return failf("T10P676R qtab");
        }
        for (long _i3199 = 0; _i3199 < _T10P676RC_N; _i3199++) {
            b = _T10P676RC[_i3199][0]; v = _T10P676RC[_i3199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P676R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P676R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T223997: T10P6770 singleton 88B (sig 12caa502) */
    if ((n) == (252333)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P677S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6770 const");
        }
        printf("CLOSED T10P6770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224002: T10P6771 singleton 92B (sig 05000000) */
    if ((n) == (252334)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P677S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6771 const");
        }
        printf("CLOSED T10P6771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224007: T10P677A: 16x92B sig 52000000 const, raw lencode (b5 const b3, no carry), m-tab b4,28,29,30,31,84,85,86,87 */
    if ((252335) <= (n) && (n) <= (252350)) {
        off = (((n) - (252335)));
        if ((paylen) != (92)) {
            return failf("T10P677A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P677A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P677AM + (off) * 9), 9) == 0))) {
            return failf("T10P677A mtab");
        }
        for (long _i3200 = 0; _i3200 < _T10P677AC_N; _i3200++) {
            b = _T10P677AC[_i3200][0]; v = _T10P677AC[_i3200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P677A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P677A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224023: T10P677C: 10x92B sig 05000000 const, raw lencode (b5 const b3, no carry), m-tab b4,88,89,90,91 */
    if ((252351) <= (n) && (n) <= (252360)) {
        off = (((n) - (252351)));
        if ((paylen) != (92)) {
            return failf("T10P677C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P677C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P677CM + (off) * 5), 5) == 0))) {
            return failf("T10P677C mtab");
        }
        for (long _i3201 = 0; _i3201 < _T10P677CC_N; _i3201++) {
            b = _T10P677CC[_i3201][0]; v = _T10P677CC[_i3201][1];
            if (((pay[b])) != (v)) {
                return failf("T10P677C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P677C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224038: T10P677Q: 4x16 92B sig 52000000 const, raw lencode (carry b3->b4 off 54->55 N 252415->252416; exact l16 covers b4/b5), QM10 b36,37,38,39,40,41,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((252361) <= (n) && (n) <= (252424)) {
        off = (((n) - (252361)));
        if ((paylen) != (92)) {
            return failf("T10P677Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P677Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P677M + (m) * 10), 10) == 0))) {
            return failf("T10P677Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P677QR + (q) * 4), 4) == 0))) {
            return failf("T10P677Q rtab");
        }
        for (long _i3202 = 0; _i3202 < _T10P677QC_N; _i3202++) {
            b = _T10P677QC[_i3202][0]; v = _T10P677QC[_i3202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P677Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P677Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224058: T10P677R: 16x16 92B sig 4a050000 const, counter b4=(0x13+2off)&FF b5=0xb4+(off>=119)+(off>=247) edges off 119/247 (N 252544/252672), RM8 b44,45,46,47,80,81,82,83 by col + RQ10 b36,37,38,39,40,41,84,85,86,87 by row */
    if ((252425) <= (n) && (n) <= (252680)) {
        off = (((n) - (252425)));
        if ((paylen) != (92)) {
            return failf("T10P677R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((180) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P677R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P677RM + (c) * 8), 8) == 0))) {
            return failf("T10P677R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P677RQ + (r) * 10), 10) == 0))) {
            return failf("T10P677R qtab");
        }
        for (long _i3203 = 0; _i3203 < _T10P677RC_N; _i3203++) {
            b = _T10P677RC[_i3203][0]; v = _T10P677RC[_i3203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P677R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P677R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224078: T10P6780 singleton 88B (sig daafa602) */
    if ((n) == (252681)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P678S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6780 const");
        }
        printf("CLOSED T10P6780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224083: T10P6781 singleton 92B (sig 05000000) */
    if ((n) == (252682)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P678S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6781 const");
        }
        printf("CLOSED T10P6781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224088: T10P678A: 16x92B sig 52000000 const, raw lencode (b5 const b6, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((252683) <= (n) && (n) <= (252698)) {
        off = (((n) - (252683)));
        if ((paylen) != (92)) {
            return failf("T10P678A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P678A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P678AM + (off) * 8), 8) == 0))) {
            return failf("T10P678A mtab");
        }
        for (long _i3204 = 0; _i3204 < _T10P678AC_N; _i3204++) {
            b = _T10P678AC[_i3204][0]; v = _T10P678AC[_i3204][1];
            if (((pay[b])) != (v)) {
                return failf("T10P678A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P678A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224103: T10P678C: 10x92B sig 05000000 const, raw lencode (b5 const b6, no carry), m-tab b4,49,88,89,90,91 */
    if ((252699) <= (n) && (n) <= (252708)) {
        off = (((n) - (252699)));
        if ((paylen) != (92)) {
            return failf("T10P678C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P678C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P678CM + (off) * 6), 6) == 0))) {
            return failf("T10P678C mtab");
        }
        for (long _i3205 = 0; _i3205 < _T10P678CC_N; _i3205++) {
            b = _T10P678CC[_i3205][0]; v = _T10P678CC[_i3205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P678C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P678C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224118: T10P678Q: 4x16 92B sig 52000000 const, raw lencode (b5 const b6, no carry; exact l16 covers b4/b5), QM7 b56,57,58,84,85,86,87 by col + QR2 b88,89 by row */
    if ((252709) <= (n) && (n) <= (252772)) {
        off = (((n) - (252709)));
        if ((paylen) != (92)) {
            return failf("T10P678Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P678Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P678M + (m) * 7), 7) == 0))) {
            return failf("T10P678Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P678QR + (q) * 2), 2) == 0))) {
            return failf("T10P678Q rtab");
        }
        for (long _i3206 = 0; _i3206 < _T10P678QC_N; _i3206++) {
            b = _T10P678QC[_i3206][0]; v = _T10P678QC[_i3206][1];
            if (((pay[b])) != (v)) {
                return failf("T10P678Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P678Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224137: T10P678R: 16x16 92B sig 62050000 const, counter b4=(0xcb+2off)&FF b5=0xb6+(off>=27)+(off>=155) edges off 27/155 (N 252800/252928), RM7 b56,57,58,80,81,82,83 by col + RQ7 b52,53,54,84,85,86,87 by row */
    if ((252773) <= (n) && (n) <= (253028)) {
        off = (((n) - (252773)));
        if ((paylen) != (92)) {
            return failf("T10P678R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((182) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P678R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P678RM + (c) * 7), 7) == 0))) {
            return failf("T10P678R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P678RQ + (r) * 7), 7) == 0))) {
            return failf("T10P678R qtab");
        }
        for (long _i3207 = 0; _i3207 < _T10P678RC_N; _i3207++) {
            b = _T10P678RC[_i3207][0]; v = _T10P678RC[_i3207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P678R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P678R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224156: T10P6790 singleton 88B (sig daafa602) */
    if ((n) == (253029)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P679S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6790 const");
        }
        printf("CLOSED T10P6790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224161: T10P6791 singleton 92B (sig 05000000) */
    if ((n) == (253030)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P679S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6791 const");
        }
        printf("CLOSED T10P6791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224166: T10P679A: 16x92B sig 54000000 const, raw lencode (b5 const b8, no carry), m-tab b4,13,14,15,16,17,84,85,86,87 */
    if ((253031) <= (n) && (n) <= (253046)) {
        off = (((n) - (253031)));
        if ((paylen) != (92)) {
            return failf("T10P679A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P679A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P679AM + (off) * 10), 10) == 0))) {
            return failf("T10P679A mtab");
        }
        for (long _i3208 = 0; _i3208 < _T10P679AC_N; _i3208++) {
            b = _T10P679AC[_i3208][0]; v = _T10P679AC[_i3208][1];
            if (((pay[b])) != (v)) {
                return failf("T10P679A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P679A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224182: T10P679C: 10x92B sig 05000000 const, raw lencode (CARRY at [9]), m-tab b4,5,88,89,90,91 */
    if ((253047) <= (n) && (n) <= (253056)) {
        off = (((n) - (253047)));
        if ((paylen) != (92)) {
            return failf("T10P679C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P679C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P679CM + (off) * 6), 6) == 0))) {
            return failf("T10P679C mtab");
        }
        for (long _i3209 = 0; _i3209 < _T10P679CC_N; _i3209++) {
            b = _T10P679CC[_i3209][0]; v = _T10P679CC[_i3209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P679C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P679C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224197: T10P679Q: 4x16 92B sig 52000000 const, raw lencode (b5 const b9, no carry; exact l16 covers b4/b5), QM8 b20,21,22,23,84,85,86,87 by col + QR5 b56,88,89,90,91 by row */
    if ((253057) <= (n) && (n) <= (253120)) {
        off = (((n) - (253057)));
        if ((paylen) != (92)) {
            return failf("T10P679Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P679Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P679M + (m) * 8), 8) == 0))) {
            return failf("T10P679Q mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P679QR + (q) * 5), 5) == 0))) {
            return failf("T10P679Q rtab");
        }
        for (long _i3210 = 0; _i3210 < _T10P679QC_N; _i3210++) {
            b = _T10P679QC[_i3210][0]; v = _T10P679QC[_i3210][1];
            if (((pay[b])) != (v)) {
                return failf("T10P679Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P679Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224217: T10P679R: 16x16 92B sig a2050000 const, counter b4=(0x83+2off)&FF b5=0xb9+(off>=63)+(off>=191) edges off 63/191 (N 253184/253312), RM8 b20,21,26,27,84,85,86,87 by col + RQ9 b0,16,17,18,19,80,81,82,83 by row */
    if ((253121) <= (n) && (n) <= (253376)) {
        off = (((n) - (253121)));
        if ((paylen) != (92)) {
            return failf("T10P679R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((185) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P679R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P679RM + (c) * 8), 8) == 0))) {
            return failf("T10P679R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P679RQ + (r) * 9), 9) == 0))) {
            return failf("T10P679R qtab");
        }
        for (long _i3211 = 0; _i3211 < _T10P679RC_N; _i3211++) {
            b = _T10P679RC[_i3211][0]; v = _T10P679RC[_i3211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P679R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P679R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224237: T10P6800 singleton 88B (sig daafa602) */
    if ((n) == (253377)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P680S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6800 const");
        }
        printf("CLOSED T10P6800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224242: T10P6801 singleton 92B (sig 05000000) */
    if ((n) == (253378)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P680S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6801 const");
        }
        printf("CLOSED T10P6801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224247: T10P680A: 16x92B sig 52000000 const, raw lencode (b5 const bb, no carry), m-tab b4,36,37,38,39,40,41,84,85,86,87 */
    if ((253379) <= (n) && (n) <= (253394)) {
        off = (((n) - (253379)));
        if ((paylen) != (92)) {
            return failf("T10P680A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P680A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P680AM + (off) * 11), 11) == 0))) {
            return failf("T10P680A mtab");
        }
        for (long _i3212 = 0; _i3212 < _T10P680AC_N; _i3212++) {
            b = _T10P680AC[_i3212][0]; v = _T10P680AC[_i3212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P680A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P680A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224263: T10P680C: 10x92B sig 05000000 const, raw lencode (b5 const bb, no carry), m-tab b4,88,89,90,91 */
    if ((253395) <= (n) && (n) <= (253404)) {
        off = (((n) - (253395)));
        if ((paylen) != (92)) {
            return failf("T10P680C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P680C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P680CM + (off) * 5), 5) == 0))) {
            return failf("T10P680C mtab");
        }
        for (long _i3213 = 0; _i3213 < _T10P680CC_N; _i3213++) {
            b = _T10P680CC[_i3213][0]; v = _T10P680CC[_i3213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P680C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P680C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224278: T10P680Q: 4x16 92B sig 52000000 const, raw lencode (carry bb->bc off 34->35 N 253439->253440; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((253405) <= (n) && (n) <= (253468)) {
        off = (((n) - (253405)));
        if ((paylen) != (92)) {
            return failf("T10P680Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P680Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P680M + (m) * 7), 7) == 0))) {
            return failf("T10P680Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P680QR + (q) * 3), 3) == 0))) {
            return failf("T10P680Q rtab");
        }
        for (long _i3214 = 0; _i3214 < _T10P680QC_N; _i3214++) {
            b = _T10P680QC[_i3214][0]; v = _T10P680QC[_i3214][1];
            if (((pay[b])) != (v)) {
                return failf("T10P680Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P680Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224297: T10P680R: 16x16 92B sig 9a050000 const, counter b4=(0x3b+2off)&FF b5=0xbc+(off>=99)+(off>=227) edges off 99/227 (N 253568/253696), RM7 b44,50,51,84,85,86,87 by col + RQ8 b36,37,38,43,80,81,82,83 by row */
    if ((253469) <= (n) && (n) <= (253724)) {
        off = (((n) - (253469)));
        if ((paylen) != (92)) {
            return failf("T10P680R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((188) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P680R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P680RM + (c) * 7), 7) == 0))) {
            return failf("T10P680R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P680RQ + (r) * 8), 8) == 0))) {
            return failf("T10P680R qtab");
        }
        for (long _i3215 = 0; _i3215 < _T10P680RC_N; _i3215++) {
            b = _T10P680RC[_i3215][0]; v = _T10P680RC[_i3215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P680R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P680R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224316: T10P6810 singleton 88B (sig c277a702) */
    if ((n) == (253725)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P681S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6810 const");
        }
        printf("CLOSED T10P6810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224321: T10P6811 singleton 92B (sig 05000000) */
    if ((n) == (253726)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P681S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6811 const");
        }
        printf("CLOSED T10P6811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224326: T10P681A: 16x92B sig 52000000 const, raw lencode (b5 const be, no carry), m-tab b4,56,57,84,85,86,87 */
    if ((253727) <= (n) && (n) <= (253742)) {
        off = (((n) - (253727)));
        if ((paylen) != (92)) {
            return failf("T10P681A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P681A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P681AM + (off) * 7), 7) == 0))) {
            return failf("T10P681A mtab");
        }
        for (long _i3216 = 0; _i3216 < _T10P681AC_N; _i3216++) {
            b = _T10P681AC[_i3216][0]; v = _T10P681AC[_i3216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P681A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P681A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224341: T10P681C: 10x92B sig 05000000 const, raw lencode (b5 const be, no carry), m-tab b4,56,57,88,89,90,91 */
    if ((253743) <= (n) && (n) <= (253752)) {
        off = (((n) - (253743)));
        if ((paylen) != (92)) {
            return failf("T10P681C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P681C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P681CM + (off) * 7), 7) == 0))) {
            return failf("T10P681C mtab");
        }
        for (long _i3217 = 0; _i3217 < _T10P681CC_N; _i3217++) {
            b = _T10P681CC[_i3217][0]; v = _T10P681CC[_i3217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P681C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P681C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224356: T10P681Q: 4x16 92B sig 53000000 const, raw lencode (b5 const be, no carry; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((253753) <= (n) && (n) <= (253816)) {
        off = (((n) - (253753)));
        if ((paylen) != (92)) {
            return failf("T10P681Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P681Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P681M + (m) * 8), 8) == 0))) {
            return failf("T10P681Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P681QR + (q) * 4), 4) == 0))) {
            return failf("T10P681Q rtab");
        }
        for (long _i3218 = 0; _i3218 < _T10P681QC_N; _i3218++) {
            b = _T10P681QC[_i3218][0]; v = _T10P681QC[_i3218][1];
            if (((pay[b])) != (v)) {
                return failf("T10P681Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P681Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224375: T10P681R: 16x16 92B sig 18050000 const, counter b4=(0xf3+2off)&FF b5=0xbe+(off>=7)+(off>=135) edges off 7/135 (N 253824/253952), RM9 b0,9,10,11,16,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((253817) <= (n) && (n) <= (254072)) {
        off = (((n) - (253817)));
        if ((paylen) != (92)) {
            return failf("T10P681R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((190) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P681R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P681RM + (c) * 9), 9) == 0))) {
            return failf("T10P681R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P681RQ + (r) * 8), 8) == 0))) {
            return failf("T10P681R qtab");
        }
        for (long _i3219 = 0; _i3219 < _T10P681RC_N; _i3219++) {
            b = _T10P681RC[_i3219][0]; v = _T10P681RC[_i3219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P681R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P681R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224395: T10P6820 singleton 88B (sig c277bb02) */
    if ((n) == (254073)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P682S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6820 const");
        }
        printf("CLOSED T10P6820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224400: T10P6821 singleton 92B (sig 05000000) */
    if ((n) == (254074)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P682S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6821 const");
        }
        printf("CLOSED T10P6821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224405: T10P682A: 16x92B sig 52000000 const, raw lencode (CARRY at [5]), m-tab b4,5,20,21,22,23,24,84,85,86,87 */
    if ((254075) <= (n) && (n) <= (254090)) {
        off = (((n) - (254075)));
        if ((paylen) != (92)) {
            return failf("T10P682A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P682A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P682AM + (off) * 11), 11) == 0))) {
            return failf("T10P682A mtab");
        }
        for (long _i3220 = 0; _i3220 < _T10P682AC_N; _i3220++) {
            b = _T10P682AC[_i3220][0]; v = _T10P682AC[_i3220][1];
            if (((pay[b])) != (v)) {
                return failf("T10P682A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P682A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224421: T10P682C: 10x92B sig 05000000 const, raw lencode (b5 const c1, no carry), m-tab b4,88,89,90,91 */
    if ((254091) <= (n) && (n) <= (254100)) {
        off = (((n) - (254091)));
        if ((paylen) != (92)) {
            return failf("T10P682C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P682C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P682CM + (off) * 5), 5) == 0))) {
            return failf("T10P682C mtab");
        }
        for (long _i3221 = 0; _i3221 < _T10P682CC_N; _i3221++) {
            b = _T10P682CC[_i3221][0]; v = _T10P682CC[_i3221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P682C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P682C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224436: T10P682Q: 4x16 92B sig 52000000 const, raw lencode (b5 const c1, no carry; exact l16 covers b4/b5), QM8 b28,29,30,31,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((254101) <= (n) && (n) <= (254164)) {
        off = (((n) - (254101)));
        if ((paylen) != (92)) {
            return failf("T10P682Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P682Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P682M + (m) * 8), 8) == 0))) {
            return failf("T10P682Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P682QR + (q) * 4), 4) == 0))) {
            return failf("T10P682Q rtab");
        }
        for (long _i3222 = 0; _i3222 < _T10P682QC_N; _i3222++) {
            b = _T10P682QC[_i3222][0]; v = _T10P682QC[_i3222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P682Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P682Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224455: T10P682R: 16x16 92B sig 72050000 const, counter b4=(0xab+2off)&FF b5=0xc1+(off>=43)+(off>=171) edges off 43/171 (N 254208/254336), RM7 b36,37,38,84,85,86,87 by col + RQ8 b28,29,30,31,80,81,82,83 by row */
    if ((254165) <= (n) && (n) <= (254420)) {
        off = (((n) - (254165)));
        if ((paylen) != (92)) {
            return failf("T10P682R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((193) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P682R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P682RM + (c) * 7), 7) == 0))) {
            return failf("T10P682R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P682RQ + (r) * 8), 8) == 0))) {
            return failf("T10P682R qtab");
        }
        for (long _i3223 = 0; _i3223 < _T10P682RC_N; _i3223++) {
            b = _T10P682RC[_i3223][0]; v = _T10P682RC[_i3223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P682R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P682R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224474: T10P6830 singleton 88B (sig c277bb02) */
    if ((n) == (254421)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P683S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6830 const");
        }
        printf("CLOSED T10P6830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224479: T10P6831 singleton 92B (sig 05000000) */
    if ((n) == (254422)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P683S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6831 const");
        }
        printf("CLOSED T10P6831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224484: T10P683A: 16x92B sig 52000000 const, raw lencode (b5 const c3, no carry), m-tab b4,44,45,46,84,85,86,87 */
    if ((254423) <= (n) && (n) <= (254438)) {
        off = (((n) - (254423)));
        if ((paylen) != (92)) {
            return failf("T10P683A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P683A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P683AM + (off) * 8), 8) == 0))) {
            return failf("T10P683A mtab");
        }
        for (long _i3224 = 0; _i3224 < _T10P683AC_N; _i3224++) {
            b = _T10P683AC[_i3224][0]; v = _T10P683AC[_i3224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P683A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P683A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224499: T10P683C: 10x92B sig 05000000 const, raw lencode (b5 const c3, no carry), m-tab b4,88,89,90,91 */
    if ((254439) <= (n) && (n) <= (254448)) {
        off = (((n) - (254439)));
        if ((paylen) != (92)) {
            return failf("T10P683C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P683C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P683CM + (off) * 5), 5) == 0))) {
            return failf("T10P683C mtab");
        }
        for (long _i3225 = 0; _i3225 < _T10P683CC_N; _i3225++) {
            b = _T10P683CC[_i3225][0]; v = _T10P683CC[_i3225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P683C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P683C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224514: T10P683Q: 4x16 92B sig 52000000 const, raw lencode (carry c3->c4 off 14->15 N 254463->254464; exact l16 covers b4/b5), QM6 b48,49,84,85,86,87 by col + QR3 b88,89,90 by row */
    if ((254449) <= (n) && (n) <= (254512)) {
        off = (((n) - (254449)));
        if ((paylen) != (92)) {
            return failf("T10P683Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P683Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P683M + (m) * 6), 6) == 0))) {
            return failf("T10P683Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        if (!((memcmp(_s0, (_hg__T10P683QR + (q) * 3), 3) == 0))) {
            return failf("T10P683Q rtab");
        }
        for (long _i3226 = 0; _i3226 < _T10P683QC_N; _i3226++) {
            b = _T10P683QC[_i3226][0]; v = _T10P683QC[_i3226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P683Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P683Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224533: T10P683R: 16x16 92B sig ea050000 const, counter b4=(0x63+2off)&FF b5=0xc4+(off>=79)+(off>=207) edges off 79/207 (N 254592/254720), RM6 b56,57,84,85,86,87 by col + RQ6 b48,49,80,81,82,83 by row */
    if ((254513) <= (n) && (n) <= (254768)) {
        off = (((n) - (254513)));
        if ((paylen) != (92)) {
            return failf("T10P683R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((196) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P683R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P683RM + (c) * 6), 6) == 0))) {
            return failf("T10P683R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P683RQ + (r) * 6), 6) == 0))) {
            return failf("T10P683R qtab");
        }
        for (long _i3227 = 0; _i3227 < _T10P683RC_N; _i3227++) {
            b = _T10P683RC[_i3227][0]; v = _T10P683RC[_i3227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P683R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P683R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224552: T10P6840 singleton 88B (sig da4eb802) */
    if ((n) == (254769)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P684S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6840 const");
        }
        printf("CLOSED T10P6840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224557: T10P6841 singleton 92B (sig 05000000) */
    if ((n) == (254770)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P684S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6841 const");
        }
        printf("CLOSED T10P6841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224562: T10P684A: 16x92B sig 50000000 const, raw lencode (b5 const c6, no carry), m-tab b4,56,57,58,84,85,86,87 */
    if ((254771) <= (n) && (n) <= (254786)) {
        off = (((n) - (254771)));
        if ((paylen) != (92)) {
            return failf("T10P684A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P684A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P684AM + (off) * 8), 8) == 0))) {
            return failf("T10P684A mtab");
        }
        for (long _i3228 = 0; _i3228 < _T10P684AC_N; _i3228++) {
            b = _T10P684AC[_i3228][0]; v = _T10P684AC[_i3228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P684A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P684A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224577: T10P684C: 10x92B sig 05000000 const, raw lencode (b5 const c6, no carry), m-tab b4,88,89,90,91 */
    if ((254787) <= (n) && (n) <= (254796)) {
        off = (((n) - (254787)));
        if ((paylen) != (92)) {
            return failf("T10P684C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P684C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P684CM + (off) * 5), 5) == 0))) {
            return failf("T10P684C mtab");
        }
        for (long _i3229 = 0; _i3229 < _T10P684CC_N; _i3229++) {
            b = _T10P684CC[_i3229][0]; v = _T10P684CC[_i3229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P684C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P684C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224592: T10P684Q: 4x16 92B sig 59000000 const, raw lencode (carry c6->c7 off 50->51 N 254847->254848; exact l16 covers b4/b5), QM7 b13,14,15,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((254797) <= (n) && (n) <= (254860)) {
        off = (((n) - (254797)));
        if ((paylen) != (92)) {
            return failf("T10P684Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P684Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P684M + (m) * 7), 7) == 0))) {
            return failf("T10P684Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P684QR + (q) * 4), 4) == 0))) {
            return failf("T10P684Q rtab");
        }
        for (long _i3230 = 0; _i3230 < _T10P684QC_N; _i3230++) {
            b = _T10P684QC[_i3230][0]; v = _T10P684QC[_i3230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P684Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P684Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224611: T10P684R: 16x16 92B sig 98050000 const, counter b4=(0x1b+2off)&FF b5=0xc7+(off>=115)+(off>=243) edges off 115/243 (N 254976/255104), RM6 b20,21,84,85,86,87 by col + RQ7 b13,14,15,80,81,82,83 by row */
    if ((254861) <= (n) && (n) <= (255116)) {
        off = (((n) - (254861)));
        if ((paylen) != (92)) {
            return failf("T10P684R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((199) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P684R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P684RM + (c) * 6), 6) == 0))) {
            return failf("T10P684R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P684RQ + (r) * 7), 7) == 0))) {
            return failf("T10P684R qtab");
        }
        for (long _i3231 = 0; _i3231 < _T10P684RC_N; _i3231++) {
            b = _T10P684RC[_i3231][0]; v = _T10P684RC[_i3231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P684R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P684R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224630: T10P6850 singleton 88B (sig da4ecc02) */
    if ((n) == (255117)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P685S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6850 const");
        }
        printf("CLOSED T10P6850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224635: T10P6851 singleton 92B (sig 05000000) */
    if ((n) == (255118)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P685S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6851 const");
        }
        printf("CLOSED T10P6851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224640: T10P685A: 16x92B sig 5a000000 const, raw lencode (b5 const c9, no carry), m-tab b4,28,29,30,31,84,85,86,87 */
    if ((255119) <= (n) && (n) <= (255134)) {
        off = (((n) - (255119)));
        if ((paylen) != (92)) {
            return failf("T10P685A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P685A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P685AM + (off) * 9), 9) == 0))) {
            return failf("T10P685A mtab");
        }
        for (long _i3232 = 0; _i3232 < _T10P685AC_N; _i3232++) {
            b = _T10P685AC[_i3232][0]; v = _T10P685AC[_i3232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P685A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P685A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224656: T10P685C: 10x92B sig 05000000 const, raw lencode (b5 const c9, no carry), m-tab b4,88,89,90,91 */
    if ((255135) <= (n) && (n) <= (255144)) {
        off = (((n) - (255135)));
        if ((paylen) != (92)) {
            return failf("T10P685C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P685C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P685CM + (off) * 5), 5) == 0))) {
            return failf("T10P685C mtab");
        }
        for (long _i3233 = 0; _i3233 < _T10P685CC_N; _i3233++) {
            b = _T10P685CC[_i3233][0]; v = _T10P685CC[_i3233][1];
            if (((pay[b])) != (v)) {
                return failf("T10P685C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P685C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224671: T10P685Q: 4x16 92B sig 5a000000 const, raw lencode (b5 const c9, no carry; exact l16 covers b4/b5), QM9 b36,37,38,39,40,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((255145) <= (n) && (n) <= (255208)) {
        off = (((n) - (255145)));
        if ((paylen) != (92)) {
            return failf("T10P685Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P685Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P685M + (m) * 9), 9) == 0))) {
            return failf("T10P685Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P685QR + (q) * 4), 4) == 0))) {
            return failf("T10P685Q rtab");
        }
        for (long _i3234 = 0; _i3234 < _T10P685QC_N; _i3234++) {
            b = _T10P685QC[_i3234][0]; v = _T10P685QC[_i3234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P685Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P685Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224691: T10P685R: 16x16 92B sig 9a050000 const, counter b4=(0xd3+2off)&FF b5=0xc9+(off>=23)+(off>=151) edges off 23/151 (N 255232/255360), RM8 b44,45,46,47,80,81,82,83 by col + RQ9 b36,37,38,39,40,84,85,86,87 by row */
    if ((255209) <= (n) && (n) <= (255464)) {
        off = (((n) - (255209)));
        if ((paylen) != (92)) {
            return failf("T10P685R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((201) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P685R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P685RM + (c) * 8), 8) == 0))) {
            return failf("T10P685R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P685RQ + (r) * 9), 9) == 0))) {
            return failf("T10P685R qtab");
        }
        for (long _i3235 = 0; _i3235 < _T10P685RC_N; _i3235++) {
            b = _T10P685RC[_i3235][0]; v = _T10P685RC[_i3235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P685R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P685R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224711: T10P6860 singleton 88B (sig 8a6bce02) */
    if ((n) == (255465)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P686S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6860 const");
        }
        printf("CLOSED T10P6860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224716: T10P6861 singleton 92B (sig 05000000) */
    if ((n) == (255466)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P686S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6861 const");
        }
        printf("CLOSED T10P6861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224721: T10P686A: 16x92B sig 5a000000 const, raw lencode (b5 const cb, no carry), m-tab b4,48,49,50,51,84,85,86,87 */
    if ((255467) <= (n) && (n) <= (255482)) {
        off = (((n) - (255467)));
        if ((paylen) != (92)) {
            return failf("T10P686A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P686A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P686AM + (off) * 9), 9) == 0))) {
            return failf("T10P686A mtab");
        }
        for (long _i3236 = 0; _i3236 < _T10P686AC_N; _i3236++) {
            b = _T10P686AC[_i3236][0]; v = _T10P686AC[_i3236][1];
            if (((pay[b])) != (v)) {
                return failf("T10P686A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P686A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224737: T10P686C: 10x92B sig 05000000 const, raw lencode (CARRY at [5]), m-tab b4,5,88,89,90,91 */
    if ((255483) <= (n) && (n) <= (255492)) {
        off = (((n) - (255483)));
        if ((paylen) != (92)) {
            return failf("T10P686C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P686C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P686CM + (off) * 6), 6) == 0))) {
            return failf("T10P686C mtab");
        }
        for (long _i3237 = 0; _i3237 < _T10P686CC_N; _i3237++) {
            b = _T10P686CC[_i3237][0]; v = _T10P686CC[_i3237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P686C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P686C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224752: T10P686Q: 4x16 92B sig 5a000000 const, raw lencode (b5 const cc, no carry; exact l16 covers b4/b5), QM10 b46,55,56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((255493) <= (n) && (n) <= (255556)) {
        off = (((n) - (255493)));
        if ((paylen) != (92)) {
            return failf("T10P686Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P686Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P686M + (m) * 10), 10) == 0))) {
            return failf("T10P686Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P686QR + (q) * 4), 4) == 0))) {
            return failf("T10P686Q rtab");
        }
        for (long _i3238 = 0; _i3238 < _T10P686QC_N; _i3238++) {
            b = _T10P686QC[_i3238][0]; v = _T10P686QC[_i3238][1];
            if (((pay[b])) != (v)) {
                return failf("T10P686Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P686Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224772: T10P686R: 16x16 92B sig 91050000 const, counter b4=(0x8b+2off)&FF b5=0xcc+(off>=59)+(off>=187) edges off 59/187 (N 255616/255744), RM8 b56,57,58,59,80,81,82,83 by col + RQ10 b42,51,52,53,54,55,84,85,86,87 by row */
    if ((255557) <= (n) && (n) <= (255812)) {
        off = (((n) - (255557)));
        if ((paylen) != (92)) {
            return failf("T10P686R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((204) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P686R counter");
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
        if (!((memcmp(_s0, (_hg__T10P686RM + (c) * 8), 8) == 0))) {
            return failf("T10P686R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P686RQ + (r) * 10), 10) == 0))) {
            return failf("T10P686R qtab");
        }
        for (long _i3239 = 0; _i3239 < _T10P686RC_N; _i3239++) {
            b = _T10P686RC[_i3239][0]; v = _T10P686RC[_i3239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P686R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P686R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224792: T10P6870 singleton 88B (sig 8a6bce02) */
    if ((n) == (255813)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P687S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6870 const");
        }
        printf("CLOSED T10P6870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224797: T10P6871 singleton 92B (sig 05000000) */
    if ((n) == (255814)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P687S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6871 const");
        }
        printf("CLOSED T10P6871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224802: T10P687A: 16x92B sig 5a000000 const, raw lencode (b5 const ce, no carry), m-tab b4,13,14,15,16,17,84,85,86,87 */
    if ((255815) <= (n) && (n) <= (255830)) {
        off = (((n) - (255815)));
        if ((paylen) != (92)) {
            return failf("T10P687A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P687A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P687AM + (off) * 10), 10) == 0))) {
            return failf("T10P687A mtab");
        }
        for (long _i3240 = 0; _i3240 < _T10P687AC_N; _i3240++) {
            b = _T10P687AC[_i3240][0]; v = _T10P687AC[_i3240][1];
            if (((pay[b])) != (v)) {
                return failf("T10P687A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P687A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224818: T10P687C: 10x92B sig 05000000 const, raw lencode (b5 const ce, no carry), m-tab b4,88,89,90,91 */
    if ((255831) <= (n) && (n) <= (255840)) {
        off = (((n) - (255831)));
        if ((paylen) != (92)) {
            return failf("T10P687C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P687C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P687CM + (off) * 5), 5) == 0))) {
            return failf("T10P687C mtab");
        }
        for (long _i3241 = 0; _i3241 < _T10P687CC_N; _i3241++) {
            b = _T10P687CC[_i3241][0]; v = _T10P687CC[_i3241][1];
            if (((pay[b])) != (v)) {
                return failf("T10P687C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P687C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224833: T10P687Q: 4x16 92B sig 5b000000 const, raw lencode (carry ce->cf off 30->31 N 255871->255872; exact l16 covers b4/b5), QM8 b20,21,22,23,84,85,86,87 by col + QR5 b56,88,89,90,91 by row */
    if ((255841) <= (n) && (n) <= (255904)) {
        off = (((n) - (255841)));
        if ((paylen) != (92)) {
            return failf("T10P687Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P687Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P687M + (m) * 8), 8) == 0))) {
            return failf("T10P687Q mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P687QR + (q) * 5), 5) == 0))) {
            return failf("T10P687Q rtab");
        }
        for (long _i3242 = 0; _i3242 < _T10P687QC_N; _i3242++) {
            b = _T10P687QC[_i3242][0]; v = _T10P687QC[_i3242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P687Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P687Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224853: T10P687R: 16x16 92B sig 33050000 const, counter b4=(0x43+2off)&FF b5=0xcf+(off>=95)+(off>=223) edges off 95/223 (N 256000/256128), RM8 b20,21,26,27,80,81,82,83 by col + RQ9 b0,16,17,18,19,84,85,86,87 by row */
    if ((255905) <= (n) && (n) <= (256160)) {
        off = (((n) - (255905)));
        if ((paylen) != (92)) {
            return failf("T10P687R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((207) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P687R counter");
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
        if (!((memcmp(_s0, (_hg__T10P687RM + (c) * 8), 8) == 0))) {
            return failf("T10P687R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P687RQ + (r) * 9), 9) == 0))) {
            return failf("T10P687R qtab");
        }
        for (long _i3243 = 0; _i3243 < _T10P687RC_N; _i3243++) {
            b = _T10P687RC[_i3243][0]; v = _T10P687RC[_i3243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P687R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P687R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224873: T10P6880 singleton 88B (sig 8b6bd202) */
    if ((n) == (256161)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P688S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6880 const");
        }
        printf("CLOSED T10P6880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224878: T10P6881 singleton 92B (sig 08000000) */
    if ((n) == (256162)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P688S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6881 const");
        }
        printf("CLOSED T10P6881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224883: T10P688A: 16x92B sig b3000000 const, raw lencode (b5 const d1, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((256163) <= (n) && (n) <= (256178)) {
        off = (((n) - (256163)));
        if ((paylen) != (92)) {
            return failf("T10P688A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P688A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P688AM + (off) * 9), 9) == 0))) {
            return failf("T10P688A mtab");
        }
        for (long _i3244 = 0; _i3244 < _T10P688AC_N; _i3244++) {
            b = _T10P688AC[_i3244][0]; v = _T10P688AC[_i3244][1];
            if (((pay[b])) != (v)) {
                return failf("T10P688A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P688A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224899: T10P688C: 10x92B sig 08000000 const, raw lencode (b5 const d1, no carry), m-tab b4,88,89,90,91 */
    if ((256179) <= (n) && (n) <= (256188)) {
        off = (((n) - (256179)));
        if ((paylen) != (92)) {
            return failf("T10P688C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P688C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P688CM + (off) * 5), 5) == 0))) {
            return failf("T10P688C mtab");
        }
        for (long _i3245 = 0; _i3245 < _T10P688CC_N; _i3245++) {
            b = _T10P688CC[_i3245][0]; v = _T10P688CC[_i3245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P688C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P688C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224914: T10P688Q: 4x16 92B sig b3000000 const, raw lencode (b5 const d1, no carry; exact l16 covers b4/b5), QM8 b44,45,46,47,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((256189) <= (n) && (n) <= (256252)) {
        off = (((n) - (256189)));
        if ((paylen) != (92)) {
            return failf("T10P688Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P688Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P688M + (m) * 8), 8) == 0))) {
            return failf("T10P688Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P688QR + (q) * 4), 4) == 0))) {
            return failf("T10P688Q rtab");
        }
        for (long _i3246 = 0; _i3246 < _T10P688QC_N; _i3246++) {
            b = _T10P688QC[_i3246][0]; v = _T10P688QC[_i3246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P688Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P688Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224933: T10P688R: 16x16 92B sig 630a0000 const, counter b4=(0xfb+2off)&FF b5=0xd1+(off>=3)+(off>=131) edges off 3/131 (N 256256/256384), RM9 b44,45,46,50,51,84,85,86,87 by col + RQ9 b36,37,38,39,43,80,81,82,83 by row */
    if ((256253) <= (n) && (n) <= (256508)) {
        off = (((n) - (256253)));
        if ((paylen) != (92)) {
            return failf("T10P688R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P688R counter");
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
        if (!((memcmp(_s0, (_hg__T10P688RM + (c) * 9), 9) == 0))) {
            return failf("T10P688R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P688RQ + (r) * 9), 9) == 0))) {
            return failf("T10P688R qtab");
        }
        for (long _i3247 = 0; _i3247 < _T10P688RC_N; _i3247++) {
            b = _T10P688RC[_i3247][0]; v = _T10P688RC[_i3247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P688R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P688R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224954: T10P6890 singleton 88B (sig 9b88a305) */
    if ((n) == (256509)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P689S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6890 const");
        }
        printf("CLOSED T10P6890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T224959: T10P6891 singleton 92B (sig 08000000) */
    if ((n) == (256510)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P689S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6891 const");
        }
        printf("CLOSED T10P6891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T224964: T10P689A: 16x92B sig b3000000 const, raw lencode (CARRY at [1]), m-tab b4,5,46,55,56,57,59,84,85,86,87 */
    if ((256511) <= (n) && (n) <= (256526)) {
        off = (((n) - (256511)));
        if ((paylen) != (92)) {
            return failf("T10P689A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P689A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[56]));
        _s0[5] = (uint8_t)((pay[57]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P689AM + (off) * 11), 11) == 0))) {
            return failf("T10P689A mtab");
        }
        for (long _i3248 = 0; _i3248 < _T10P689AC_N; _i3248++) {
            b = _T10P689AC[_i3248][0]; v = _T10P689AC[_i3248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P689A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P689A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224980: T10P689C: 10x92B sig 08000000 const, raw lencode (b5 const d4, no carry), m-tab b4,88,89,90,91 */
    if ((256527) <= (n) && (n) <= (256536)) {
        off = (((n) - (256527)));
        if ((paylen) != (92)) {
            return failf("T10P689C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P689C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P689CM + (off) * 5), 5) == 0))) {
            return failf("T10P689C mtab");
        }
        for (long _i3249 = 0; _i3249 < _T10P689CC_N; _i3249++) {
            b = _T10P689CC[_i3249][0]; v = _T10P689CC[_i3249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P689C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P689C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T224995: T10P689Q: 4x16 92B sig 8a000000 const, raw lencode (b5 const d4, no carry; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((256537) <= (n) && (n) <= (256600)) {
        off = (((n) - (256537)));
        if ((paylen) != (92)) {
            return failf("T10P689Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P689Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P689M + (m) * 8), 8) == 0))) {
            return failf("T10P689Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P689QR + (q) * 4), 4) == 0))) {
            return failf("T10P689Q rtab");
        }
        for (long _i3250 = 0; _i3250 < _T10P689QC_N; _i3250++) {
            b = _T10P689QC[_i3250][0]; v = _T10P689QC[_i3250][1];
            if (((pay[b])) != (v)) {
                return failf("T10P689Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P689Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225014: T10P689R: 16x16 92B sig 630b0000 const, counter b4=(0xb3+2off)&FF b5=0xd4+(off>=39)+(off>=167) edges off 39/167 (N 256640/256768), RM9 b0,9,10,11,16,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((256601) <= (n) && (n) <= (256856)) {
        off = (((n) - (256601)));
        if ((paylen) != (92)) {
            return failf("T10P689R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((212) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P689R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P689RM + (c) * 9), 9) == 0))) {
            return failf("T10P689R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P689RQ + (r) * 8), 8) == 0))) {
            return failf("T10P689R qtab");
        }
        for (long _i3251 = 0; _i3251 < _T10P689RC_N; _i3251++) {
            b = _T10P689RC[_i3251][0]; v = _T10P689RC[_i3251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P689R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P689R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225034: T10P6900 singleton 88B (sig 9b88cb05) */
    if ((n) == (256857)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P690S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6900 const");
        }
        printf("CLOSED T10P6900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225039: T10P6901 singleton 92B (sig 09000000) */
    if ((n) == (256858)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P690S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6901 const");
        }
        printf("CLOSED T10P6901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225044: T10P690A: 16x92B sig bb000000 const, raw lencode (b5 const d6, no carry), m-tab b4,20,21,84,85,86,87 */
    if ((256859) <= (n) && (n) <= (256874)) {
        off = (((n) - (256859)));
        if ((paylen) != (92)) {
            return failf("T10P690A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P690A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P690AM + (off) * 7), 7) == 0))) {
            return failf("T10P690A mtab");
        }
        for (long _i3252 = 0; _i3252 < _T10P690AC_N; _i3252++) {
            b = _T10P690AC[_i3252][0]; v = _T10P690AC[_i3252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P690A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P690A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225059: T10P690C: 10x92B sig 0d000000 const, raw lencode (b5 const d6, no carry), m-tab b4,88,89,90,91 */
    if ((256875) <= (n) && (n) <= (256884)) {
        off = (((n) - (256875)));
        if ((paylen) != (92)) {
            return failf("T10P690C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P690C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P690CM + (off) * 5), 5) == 0))) {
            return failf("T10P690C mtab");
        }
        for (long _i3253 = 0; _i3253 < _T10P690CC_N; _i3253++) {
            b = _T10P690CC[_i3253][0]; v = _T10P690CC[_i3253][1];
            if (((pay[b])) != (v)) {
                return failf("T10P690C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P690C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225074: T10P690Q: 4x16 92B sig bb000000 const, raw lencode (carry d6->d7 off 10->11 N 256895->256896; exact l16 covers b4/b5), QM8 b28,29,30,31,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((256885) <= (n) && (n) <= (256948)) {
        off = (((n) - (256885)));
        if ((paylen) != (92)) {
            return failf("T10P690Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P690Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P690M + (m) * 8), 8) == 0))) {
            return failf("T10P690Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P690QR + (q) * 4), 4) == 0))) {
            return failf("T10P690Q rtab");
        }
        for (long _i3254 = 0; _i3254 < _T10P690QC_N; _i3254++) {
            b = _T10P690QC[_i3254][0]; v = _T10P690QC[_i3254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P690Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P690Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225093: T10P690R: 16x16 92B sig 9b0b0000 const, counter b4=(0x6b+2off)&FF b5=0xd7+(off>=75)+(off>=203) edges off 75/203 (N 257024/257152), RM9 b36,37,38,39,40,84,85,86,87 by col + RQ8 b28,29,30,31,80,81,82,83 by row */
    if ((256949) <= (n) && (n) <= (257204)) {
        off = (((n) - (256949)));
        if ((paylen) != (92)) {
            return failf("T10P690R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((215) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P690R counter");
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
        if (!((memcmp(_s0, (_hg__T10P690RM + (c) * 9), 9) == 0))) {
            return failf("T10P690R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P690RQ + (r) * 8), 8) == 0))) {
            return failf("T10P690R qtab");
        }
        for (long _i3255 = 0; _i3255 < _T10P690RC_N; _i3255++) {
            b = _T10P690RC[_i3255][0]; v = _T10P690RC[_i3255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P690R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P690R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225113: T10P6910 singleton 88B (sig 9b88cb05) */
    if ((n) == (257205)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P691S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6910 const");
        }
        printf("CLOSED T10P6910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225118: T10P6911 singleton 92B (sig 0d000000) */
    if ((n) == (257206)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P691S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6911 const");
        }
        printf("CLOSED T10P6911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225123: T10P691A: 16x92B sig bb000000 const, raw lencode (b5 const d9, no carry), m-tab b4,44,45,46,47,84,85,86,87 */
    if ((257207) <= (n) && (n) <= (257222)) {
        off = (((n) - (257207)));
        if ((paylen) != (92)) {
            return failf("T10P691A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P691A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P691AM + (off) * 9), 9) == 0))) {
            return failf("T10P691A mtab");
        }
        for (long _i3256 = 0; _i3256 < _T10P691AC_N; _i3256++) {
            b = _T10P691AC[_i3256][0]; v = _T10P691AC[_i3256][1];
            if (((pay[b])) != (v)) {
                return failf("T10P691A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P691A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225139: T10P691C: 10x92B sig 0d000000 const, raw lencode (b5 const d9, no carry), m-tab b4,88,89,90,91 */
    if ((257223) <= (n) && (n) <= (257232)) {
        off = (((n) - (257223)));
        if ((paylen) != (92)) {
            return failf("T10P691C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P691C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P691CM + (off) * 5), 5) == 0))) {
            return failf("T10P691C mtab");
        }
        for (long _i3257 = 0; _i3257 < _T10P691CC_N; _i3257++) {
            b = _T10P691CC[_i3257][0]; v = _T10P691CC[_i3257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P691C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P691C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225154: T10P691Q: 4x16 92B sig bb000000 const, raw lencode (carry d9->da off 46->47 N 257279->257280; exact l16 covers b4/b5), QM8 b48,49,50,51,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((257233) <= (n) && (n) <= (257296)) {
        off = (((n) - (257233)));
        if ((paylen) != (92)) {
            return failf("T10P691Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P691Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P691M + (m) * 8), 8) == 0))) {
            return failf("T10P691Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P691QR + (q) * 4), 4) == 0))) {
            return failf("T10P691Q rtab");
        }
        for (long _i3258 = 0; _i3258 < _T10P691QC_N; _i3258++) {
            b = _T10P691QC[_i3258][0]; v = _T10P691QC[_i3258][1];
            if (((pay[b])) != (v)) {
                return failf("T10P691Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P691Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225173: T10P691R: 16x16 92B sig 630b0000 const, counter b4=(0x23+2off)&FF b5=0xda+(off>=111)+(off>=239) edges off 111/239 (N 257408/257536), RM7 b56,57,58,84,85,86,87 by col + RQ8 b48,49,50,51,80,81,82,83 by row */
    if ((257297) <= (n) && (n) <= (257552)) {
        off = (((n) - (257297)));
        if ((paylen) != (92)) {
            return failf("T10P691R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((218) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P691R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P691RM + (c) * 7), 7) == 0))) {
            return failf("T10P691R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P691RQ + (r) * 8), 8) == 0))) {
            return failf("T10P691R qtab");
        }
        for (long _i3259 = 0; _i3259 < _T10P691RC_N; _i3259++) {
            b = _T10P691RC[_i3259][0]; v = _T10P691RC[_i3259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P691R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P691R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225192: T10P6920 singleton 88B (sig b3e3c905) */
    if ((n) == (257553)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P692S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6920 const");
        }
        printf("CLOSED T10P6920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225197: T10P6921 singleton 92B (sig 0d000000) */
    if ((n) == (257554)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P692S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6921 const");
        }
        printf("CLOSED T10P6921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225202: T10P692A: 16x92B sig da000000 const, raw lencode (b5 const dc, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((257555) <= (n) && (n) <= (257570)) {
        off = (((n) - (257555)));
        if ((paylen) != (92)) {
            return failf("T10P692A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P692A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P692AM + (off) * 9), 9) == 0))) {
            return failf("T10P692A mtab");
        }
        for (long _i3260 = 0; _i3260 < _T10P692AC_N; _i3260++) {
            b = _T10P692AC[_i3260][0]; v = _T10P692AC[_i3260][1];
            if (((pay[b])) != (v)) {
                return failf("T10P692A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P692A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225218: T10P692C: 10x92B sig 0b000000 const, raw lencode (b5 const dc, no carry), m-tab b4,88,89,90,91 */
    if ((257571) <= (n) && (n) <= (257580)) {
        off = (((n) - (257571)));
        if ((paylen) != (92)) {
            return failf("T10P692C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P692C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P692CM + (off) * 5), 5) == 0))) {
            return failf("T10P692C mtab");
        }
        for (long _i3261 = 0; _i3261 < _T10P692CC_N; _i3261++) {
            b = _T10P692CC[_i3261][0]; v = _T10P692CC[_i3261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P692C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P692C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225233: T10P692Q: 4x16 92B sig bf000000 const, raw lencode (b5 const dc, no carry; exact l16 covers b4/b5), QM9 b13,14,15,16,17,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((257581) <= (n) && (n) <= (257644)) {
        off = (((n) - (257581)));
        if ((paylen) != (92)) {
            return failf("T10P692Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P692Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P692M + (m) * 9), 9) == 0))) {
            return failf("T10P692Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P692QR + (q) * 4), 4) == 0))) {
            return failf("T10P692Q rtab");
        }
        for (long _i3262 = 0; _i3262 < _T10P692QC_N; _i3262++) {
            b = _T10P692QC[_i3262][0]; v = _T10P692QC[_i3262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P692Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P692Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225253: T10P692R: 16x16 92B sig f30b0000 const, counter b4=(0xdb+2off)&FF b5=0xdc+(off>=19)+(off>=147) edges off 19/147 (N 257664/257792), RM7 b20,21,22,84,85,86,87 by col + RQ9 b13,14,15,16,17,80,81,82,83 by row */
    if ((257645) <= (n) && (n) <= (257900)) {
        off = (((n) - (257645)));
        if ((paylen) != (92)) {
            return failf("T10P692R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((220) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P692R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P692RM + (c) * 7), 7) == 0))) {
            return failf("T10P692R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P692RQ + (r) * 9), 9) == 0))) {
            return failf("T10P692R qtab");
        }
        for (long _i3263 = 0; _i3263 < _T10P692RC_N; _i3263++) {
            b = _T10P692RC[_i3263][0]; v = _T10P692RC[_i3263][1];
            if (((pay[b])) != (v)) {
                return failf("T10P692R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P692R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225273: T10P6930 singleton 88B (sig b3e3f905) */
    if ((n) == (257901)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P693S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6930 const");
        }
        printf("CLOSED T10P6930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225278: T10P6931 singleton 92B (sig 0e000000) */
    if ((n) == (257902)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P693S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6931 const");
        }
        printf("CLOSED T10P6931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225283: T10P693A: 16x92B sig bb000000 const, raw lencode (b5 const de, no carry), m-tab b4,28,29,30,31,32,84,85,86,87 */
    if ((257903) <= (n) && (n) <= (257918)) {
        off = (((n) - (257903)));
        if ((paylen) != (92)) {
            return failf("T10P693A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P693A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P693AM + (off) * 10), 10) == 0))) {
            return failf("T10P693A mtab");
        }
        for (long _i3264 = 0; _i3264 < _T10P693AC_N; _i3264++) {
            b = _T10P693AC[_i3264][0]; v = _T10P693AC[_i3264][1];
            if (((pay[b])) != (v)) {
                return failf("T10P693A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P693A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225299: T10P693C: 10x92B sig 0e000000 const, raw lencode (CARRY at [1]), m-tab b4,5,88,89,90,91 */
    if ((257919) <= (n) && (n) <= (257928)) {
        off = (((n) - (257919)));
        if ((paylen) != (92)) {
            return failf("T10P693C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P693C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P693CM + (off) * 6), 6) == 0))) {
            return failf("T10P693C mtab");
        }
        for (long _i3265 = 0; _i3265 < _T10P693CC_N; _i3265++) {
            b = _T10P693CC[_i3265][0]; v = _T10P693CC[_i3265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P693C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P693C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225314: T10P693Q: 4x16 92B sig bb000000 const, raw lencode (b5 const df, no carry; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((257929) <= (n) && (n) <= (257992)) {
        off = (((n) - (257929)));
        if ((paylen) != (92)) {
            return failf("T10P693Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P693Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P693M + (m) * 8), 8) == 0))) {
            return failf("T10P693Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P693QR + (q) * 4), 4) == 0))) {
            return failf("T10P693Q rtab");
        }
        for (long _i3266 = 0; _i3266 < _T10P693QC_N; _i3266++) {
            b = _T10P693QC[_i3266][0]; v = _T10P693QC[_i3266][1];
            if (((pay[b])) != (v)) {
                return failf("T10P693Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P693Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225333: T10P693R: 16x16 92B sig f30b0000 const, counter b4=(0x93+2off)&FF b5=0xdf+(off>=55)+(off>=183) edges off 55/183 (N 258048/258176), RM8 b44,45,46,47,84,85,86,87 by col + RQ8 b36,37,38,39,80,81,82,83 by row */
    if ((257993) <= (n) && (n) <= (258248)) {
        off = (((n) - (257993)));
        if ((paylen) != (92)) {
            return failf("T10P693R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((223) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P693R counter");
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
        if (!((memcmp(_s0, (_hg__T10P693RM + (c) * 8), 8) == 0))) {
            return failf("T10P693R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P693RQ + (r) * 8), 8) == 0))) {
            return failf("T10P693R qtab");
        }
        for (long _i3267 = 0; _i3267 < _T10P693RC_N; _i3267++) {
            b = _T10P693RC[_i3267][0]; v = _T10P693RC[_i3267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P693R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P693R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225352: T10P6940 singleton 88B (sig 2bf1fe05) */
    if ((n) == (258249)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P694S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6940 const");
        }
        printf("CLOSED T10P6940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225357: T10P6941 singleton 92B (sig 0e000000) */
    if ((n) == (258250)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P694S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6941 const");
        }
        printf("CLOSED T10P6941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225362: T10P694A: 16x92B sig bb000000 const, raw lencode (b5 const e1, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((258251) <= (n) && (n) <= (258266)) {
        off = (((n) - (258251)));
        if ((paylen) != (92)) {
            return failf("T10P694A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P694A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P694AM + (off) * 8), 8) == 0))) {
            return failf("T10P694A mtab");
        }
        for (long _i3268 = 0; _i3268 < _T10P694AC_N; _i3268++) {
            b = _T10P694AC[_i3268][0]; v = _T10P694AC[_i3268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P694A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P694A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225377: T10P694C: 10x92B sig 0e000000 const, raw lencode (b5 const e1, no carry), m-tab b4,88,89,90,91 */
    if ((258267) <= (n) && (n) <= (258276)) {
        off = (((n) - (258267)));
        if ((paylen) != (92)) {
            return failf("T10P694C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P694C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P694CM + (off) * 5), 5) == 0))) {
            return failf("T10P694C mtab");
        }
        for (long _i3269 = 0; _i3269 < _T10P694CC_N; _i3269++) {
            b = _T10P694CC[_i3269][0]; v = _T10P694CC[_i3269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P694C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P694C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225392: T10P694Q: 4x16 92B sig bb000000 const, raw lencode (carry e1->e2 off 26->27 N 258303->258304; exact l16 covers b4/b5), QM10 b46,55,56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((258277) <= (n) && (n) <= (258340)) {
        off = (((n) - (258277)));
        if ((paylen) != (92)) {
            return failf("T10P694Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P694Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P694M + (m) * 10), 10) == 0))) {
            return failf("T10P694Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P694QR + (q) * 4), 4) == 0))) {
            return failf("T10P694Q rtab");
        }
        for (long _i3270 = 0; _i3270 < _T10P694QC_N; _i3270++) {
            b = _T10P694QC[_i3270][0]; v = _T10P694QC[_i3270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P694Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P694Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225412: T10P694R: 16x16 92B sig e20b0000 const, counter b4=(0x4b+2off)&FF b5=0xe2+(off>=91)+(off>=219) edges off 91/219 (N 258432/258560), RM7 b56,57,58,80,81,82,83 by col + RQ10 b42,51,52,53,54,55,84,85,86,87 by row */
    if ((258341) <= (n) && (n) <= (258596)) {
        off = (((n) - (258341)));
        if ((paylen) != (92)) {
            return failf("T10P694R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((226) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P694R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P694RM + (c) * 7), 7) == 0))) {
            return failf("T10P694R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P694RQ + (r) * 10), 10) == 0))) {
            return failf("T10P694R qtab");
        }
        for (long _i3271 = 0; _i3271 < _T10P694RC_N; _i3271++) {
            b = _T10P694RC[_i3271][0]; v = _T10P694RC[_i3271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P694R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P694R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225432: T10P6950 singleton 88B (sig 2bf1fe05) */
    if ((n) == (258597)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P695S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6950 const");
        }
        printf("CLOSED T10P6950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225437: T10P6951 singleton 92B (sig 0b000000) */
    if ((n) == (258598)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P695S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6951 const");
        }
        printf("CLOSED T10P6951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225442: T10P695A: 16x92B sig bf000000 const, raw lencode (b5 const e4, no carry), m-tab b4,13,14,15,16,17,84,85,86,87 */
    if ((258599) <= (n) && (n) <= (258614)) {
        off = (((n) - (258599)));
        if ((paylen) != (92)) {
            return failf("T10P695A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P695A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P695AM + (off) * 10), 10) == 0))) {
            return failf("T10P695A mtab");
        }
        for (long _i3272 = 0; _i3272 < _T10P695AC_N; _i3272++) {
            b = _T10P695AC[_i3272][0]; v = _T10P695AC[_i3272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P695A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P695A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225458: T10P695C: 10x92B sig 09000000 const, raw lencode (b5 const e4, no carry), m-tab b4,88,89,90,91 */
    if ((258615) <= (n) && (n) <= (258624)) {
        off = (((n) - (258615)));
        if ((paylen) != (92)) {
            return failf("T10P695C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P695C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P695CM + (off) * 5), 5) == 0))) {
            return failf("T10P695C mtab");
        }
        for (long _i3273 = 0; _i3273 < _T10P695CC_N; _i3273++) {
            b = _T10P695CC[_i3273][0]; v = _T10P695CC[_i3273][1];
            if (((pay[b])) != (v)) {
                return failf("T10P695C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P695C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225473: T10P695Q: 4x16 92B sig bb000000 const, raw lencode (carry e4->e5 off 62->63 N 258687->258688; exact l16 covers b4/b5), QM6 b20,21,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((258625) <= (n) && (n) <= (258688)) {
        off = (((n) - (258625)));
        if ((paylen) != (92)) {
            return failf("T10P695Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P695Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P695M + (m) * 6), 6) == 0))) {
            return failf("T10P695Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P695QR + (q) * 4), 4) == 0))) {
            return failf("T10P695Q rtab");
        }
        for (long _i3274 = 0; _i3274 < _T10P695QC_N; _i3274++) {
            b = _T10P695QC[_i3274][0]; v = _T10P695QC[_i3274][1];
            if (((pay[b])) != (v)) {
                return failf("T10P695Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P695Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225492: T10P695R: 16x16 92B sig a30b0000 const, counter b4=(0x03+2off)&FF b5=0xe5+(off>=127)+(off>=255) edges off 127/255 (N 258816/258944), RM10 b20,21,22,26,27,28,80,81,82,83 by col + RQ6 b16,17,84,85,86,87 by row */
    if ((258689) <= (n) && (n) <= (258944)) {
        off = (((n) - (258689)));
        if ((paylen) != (92)) {
            return failf("T10P695R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((229) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P695R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P695RM + (c) * 10), 10) == 0))) {
            return failf("T10P695R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P695RQ + (r) * 6), 6) == 0))) {
            return failf("T10P695R qtab");
        }
        for (long _i3275 = 0; _i3275 < _T10P695RC_N; _i3275++) {
            b = _T10P695RC[_i3275][0]; v = _T10P695RC[_i3275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P695R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P695R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225512: T10P6960 singleton 88B (sig 2bf1fe05) */
    if ((n) == (258945)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P696S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6960 const");
        }
        printf("CLOSED T10P6960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225517: T10P6961 singleton 92B (sig 0e000000) */
    if ((n) == (258946)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P696S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6961 const");
        }
        printf("CLOSED T10P6961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225522: T10P696A: 16x92B sig bb000000 const, raw lencode (b5 const e7, no carry), m-tab b4,36,37,38,39,84,85,86,87 */
    if ((258947) <= (n) && (n) <= (258962)) {
        off = (((n) - (258947)));
        if ((paylen) != (92)) {
            return failf("T10P696A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P696A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P696AM + (off) * 9), 9) == 0))) {
            return failf("T10P696A mtab");
        }
        for (long _i3276 = 0; _i3276 < _T10P696AC_N; _i3276++) {
            b = _T10P696AC[_i3276][0]; v = _T10P696AC[_i3276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P696A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P696A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225538: T10P696C: 10x92B sig 0e000000 const, raw lencode (b5 const e7, no carry), m-tab b4,88,89,90,91 */
    if ((258963) <= (n) && (n) <= (258972)) {
        off = (((n) - (258963)));
        if ((paylen) != (92)) {
            return failf("T10P696C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P696C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P696CM + (off) * 5), 5) == 0))) {
            return failf("T10P696C mtab");
        }
        for (long _i3277 = 0; _i3277 < _T10P696CC_N; _i3277++) {
            b = _T10P696CC[_i3277][0]; v = _T10P696CC[_i3277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P696C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P696C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225553: T10P696Q: 4x16 92B sig bb000000 const, raw lencode (b5 const e7, no carry; exact l16 covers b4/b5), QM8 b44,45,46,47,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((258973) <= (n) && (n) <= (259036)) {
        off = (((n) - (258973)));
        if ((paylen) != (92)) {
            return failf("T10P696Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P696Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P696M + (m) * 8), 8) == 0))) {
            return failf("T10P696Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P696QR + (q) * 4), 4) == 0))) {
            return failf("T10P696Q rtab");
        }
        for (long _i3278 = 0; _i3278 < _T10P696QC_N; _i3278++) {
            b = _T10P696QC[_i3278][0]; v = _T10P696QC[_i3278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P696Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P696Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225572: T10P696R: 16x16 92B sig b30a0000 const, counter b4=(0xbb+2off)&FF b5=0xe7+(off>=35)+(off>=163) edges off 35/163 (N 259072/259200), RM10 b44,45,46,50,51,52,84,85,86,87 by col + RQ9 b36,37,38,39,43,80,81,82,83 by row */
    if ((259037) <= (n) && (n) <= (259292)) {
        off = (((n) - (259037)));
        if ((paylen) != (92)) {
            return failf("T10P696R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((231) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P696R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P696RM + (c) * 10), 10) == 0))) {
            return failf("T10P696R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P696RQ + (r) * 9), 9) == 0))) {
            return failf("T10P696R qtab");
        }
        for (long _i3279 = 0; _i3279 < _T10P696RC_N; _i3279++) {
            b = _T10P696RC[_i3279][0]; v = _T10P696RC[_i3279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P696R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P696R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225593: T10P6970 singleton 88B (sig 0b39fd05) */
    if ((n) == (259293)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P697S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6970 const");
        }
        printf("CLOSED T10P6970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225598: T10P6971 singleton 92B (sig 0e000000) */
    if ((n) == (259294)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P697S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6971 const");
        }
        printf("CLOSED T10P6971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225603: T10P697A: 16x92B sig bb000000 const, raw lencode (b5 const e9, no carry), m-tab b4,56,57,58,59,84,85,86,87 */
    if ((259295) <= (n) && (n) <= (259310)) {
        off = (((n) - (259295)));
        if ((paylen) != (92)) {
            return failf("T10P697A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P697A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P697AM + (off) * 9), 9) == 0))) {
            return failf("T10P697A mtab");
        }
        for (long _i3280 = 0; _i3280 < _T10P697AC_N; _i3280++) {
            b = _T10P697AC[_i3280][0]; v = _T10P697AC[_i3280][1];
            if (((pay[b])) != (v)) {
                return failf("T10P697A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P697A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225619: T10P697C: 10x92B sig 0e000000 const, raw lencode (b5 const e9, no carry), m-tab b4,88,89,90,91 */
    if ((259311) <= (n) && (n) <= (259320)) {
        off = (((n) - (259311)));
        if ((paylen) != (92)) {
            return failf("T10P697C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P697C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P697CM + (off) * 5), 5) == 0))) {
            return failf("T10P697C mtab");
        }
        for (long _i3281 = 0; _i3281 < _T10P697CC_N; _i3281++) {
            b = _T10P697CC[_i3281][0]; v = _T10P697CC[_i3281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P697C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P697C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225634: T10P697Q: 4x16 92B sig e1000000 const, raw lencode (carry e9->ea off 6->7 N 259327->259328; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((259321) <= (n) && (n) <= (259384)) {
        off = (((n) - (259321)));
        if ((paylen) != (92)) {
            return failf("T10P697Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P697Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P697M + (m) * 8), 8) == 0))) {
            return failf("T10P697Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P697QR + (q) * 4), 4) == 0))) {
            return failf("T10P697Q rtab");
        }
        for (long _i3282 = 0; _i3282 < _T10P697QC_N; _i3282++) {
            b = _T10P697QC[_i3282][0]; v = _T10P697QC[_i3282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P697Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P697Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225653: T10P697R: 16x16 92B sig f80b0000 const, counter b4=(0x73+2off)&FF b5=0xea+(off>=71)+(off>=199) edges off 71/199 (N 259456/259584), RM9 b0,9,10,11,16,84,85,86,87 by col + RQ8 b56,57,58,59,80,81,82,83 by row */
    if ((259385) <= (n) && (n) <= (259640)) {
        off = (((n) - (259385)));
        if ((paylen) != (92)) {
            return failf("T10P697R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((234) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P697R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P697RM + (c) * 9), 9) == 0))) {
            return failf("T10P697R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P697RQ + (r) * 8), 8) == 0))) {
            return failf("T10P697R qtab");
        }
        for (long _i3283 = 0; _i3283 < _T10P697RC_N; _i3283++) {
            b = _T10P697RC[_i3283][0]; v = _T10P697RC[_i3283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P697R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P697R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225673: T10P6980 singleton 88B (sig 0b392d06) */
    if ((n) == (259641)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P698S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6980 const");
        }
        printf("CLOSED T10P6980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225678: T10P6981 singleton 92B (sig 09000000) */
    if ((n) == (259642)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P698S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6981 const");
        }
        printf("CLOSED T10P6981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225683: T10P698A: 16x92B sig c3000000 const, raw lencode (b5 const ec, no carry), m-tab b4,20,21,22,23,84,85,86,87 */
    if ((259643) <= (n) && (n) <= (259658)) {
        off = (((n) - (259643)));
        if ((paylen) != (92)) {
            return failf("T10P698A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P698A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P698AM + (off) * 9), 9) == 0))) {
            return failf("T10P698A mtab");
        }
        for (long _i3284 = 0; _i3284 < _T10P698AC_N; _i3284++) {
            b = _T10P698AC[_i3284][0]; v = _T10P698AC[_i3284][1];
            if (((pay[b])) != (v)) {
                return failf("T10P698A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P698A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225699: T10P698C: 10x92B sig 0c000000 const, raw lencode (b5 const ec, no carry), m-tab b4,22,88,89,90,91 */
    if ((259659) <= (n) && (n) <= (259668)) {
        off = (((n) - (259659)));
        if ((paylen) != (92)) {
            return failf("T10P698C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P698C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P698CM + (off) * 6), 6) == 0))) {
            return failf("T10P698C mtab");
        }
        for (long _i3285 = 0; _i3285 < _T10P698CC_N; _i3285++) {
            b = _T10P698CC[_i3285][0]; v = _T10P698CC[_i3285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P698C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P698C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225714: T10P698Q: 4x16 92B sig c3000000 const, raw lencode (carry ec->ed off 42->43 N 259711->259712; exact l16 covers b4/b5), QM6 b28,29,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((259669) <= (n) && (n) <= (259732)) {
        off = (((n) - (259669)));
        if ((paylen) != (92)) {
            return failf("T10P698Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P698Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P698M + (m) * 6), 6) == 0))) {
            return failf("T10P698Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P698QR + (q) * 4), 4) == 0))) {
            return failf("T10P698Q rtab");
        }
        for (long _i3286 = 0; _i3286 < _T10P698QC_N; _i3286++) {
            b = _T10P698QC[_i3286][0]; v = _T10P698QC[_i3286][1];
            if (((pay[b])) != (v)) {
                return failf("T10P698Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P698Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225733: T10P698R: 16x16 92B sig 5b0c0000 const, counter b4=(0x2b+2off)&FF b5=0xed+(off>=107)+(off>=235) edges off 107/235 (N 259840/259968), RM8 b36,37,38,39,84,85,86,87 by col + RQ6 b28,29,80,81,82,83 by row */
    if ((259733) <= (n) && (n) <= (259988)) {
        off = (((n) - (259733)));
        if ((paylen) != (92)) {
            return failf("T10P698R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((237) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P698R counter");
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
        if (!((memcmp(_s0, (_hg__T10P698RM + (c) * 8), 8) == 0))) {
            return failf("T10P698R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P698RQ + (r) * 6), 6) == 0))) {
            return failf("T10P698R qtab");
        }
        for (long _i3287 = 0; _i3287 < _T10P698RC_N; _i3287++) {
            b = _T10P698RC[_i3287][0]; v = _T10P698RC[_i3287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P698R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P698R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225752: T10P6990 singleton 88B (sig 0b392d06) */
    if ((n) == (259989)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P699S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6990 const");
        }
        printf("CLOSED T10P6990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225757: T10P6991 singleton 92B (sig 0c000000) */
    if ((n) == (259990)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P699S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6991 const");
        }
        printf("CLOSED T10P6991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225762: T10P699A: 16x92B sig c3000000 const, raw lencode (b5 const ef, no carry), m-tab b4,44,45,46,84,85,86,87 */
    if ((259991) <= (n) && (n) <= (260006)) {
        off = (((n) - (259991)));
        if ((paylen) != (92)) {
            return failf("T10P699A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P699A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P699AM + (off) * 8), 8) == 0))) {
            return failf("T10P699A mtab");
        }
        for (long _i3288 = 0; _i3288 < _T10P699AC_N; _i3288++) {
            b = _T10P699AC[_i3288][0]; v = _T10P699AC[_i3288][1];
            if (((pay[b])) != (v)) {
                return failf("T10P699A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P699A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225777: T10P699C: 10x92B sig 0c000000 const, raw lencode (b5 const ef, no carry), m-tab b4,88,89,90,91 */
    if ((260007) <= (n) && (n) <= (260016)) {
        off = (((n) - (260007)));
        if ((paylen) != (92)) {
            return failf("T10P699C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P699C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P699CM + (off) * 5), 5) == 0))) {
            return failf("T10P699C mtab");
        }
        for (long _i3289 = 0; _i3289 < _T10P699CC_N; _i3289++) {
            b = _T10P699CC[_i3289][0]; v = _T10P699CC[_i3289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P699C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P699C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225792: T10P699Q: 4x16 92B sig c3000000 const, raw lencode (b5 const ef, no carry; exact l16 covers b4/b5), QM8 b48,49,50,51,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((260017) <= (n) && (n) <= (260080)) {
        off = (((n) - (260017)));
        if ((paylen) != (92)) {
            return failf("T10P699Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P699Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P699M + (m) * 8), 8) == 0))) {
            return failf("T10P699Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P699QR + (q) * 4), 4) == 0))) {
            return failf("T10P699Q rtab");
        }
        for (long _i3290 = 0; _i3290 < _T10P699QC_N; _i3290++) {
            b = _T10P699QC[_i3290][0]; v = _T10P699QC[_i3290][1];
            if (((pay[b])) != (v)) {
                return failf("T10P699Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P699Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225811: T10P699R: 16x16 92B sig eb0d0000 const, counter b4=(0xe3+2off)&FF b5=0xef+(off>=15)+(off>=143) edges off 15/143 (N 260096/260224), RM9 b55,56,57,58,59,84,85,86,87 by col + RQ8 b48,49,50,51,80,81,82,83 by row */
    if ((260081) <= (n) && (n) <= (260336)) {
        off = (((n) - (260081)));
        if ((paylen) != (92)) {
            return failf("T10P699R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((239) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P699R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P699RM + (c) * 9), 9) == 0))) {
            return failf("T10P699R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P699RQ + (r) * 8), 8) == 0))) {
            return failf("T10P699R qtab");
        }
        for (long _i3291 = 0; _i3291 < _T10P699RC_N; _i3291++) {
            b = _T10P699RC[_i3291][0]; v = _T10P699RC[_i3291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P699R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P699R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225831: T10P7000 singleton 88B (sig 9be82806) */
    if ((n) == (260337)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P700S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7000 const");
        }
        printf("CLOSED T10P7000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225836: T10P7001 singleton 92B (sig 0c000000) */
    if ((n) == (260338)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P700S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7001 const");
        }
        printf("CLOSED T10P7001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225841: T10P700A: 16x92B sig c3000000 const, raw lencode (CARRY at [13]), m-tab b4,5,56,57,58,59,84,85,86,87 */
    if ((260339) <= (n) && (n) <= (260354)) {
        off = (((n) - (260339)));
        if ((paylen) != (92)) {
            return failf("T10P700A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P700A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P700AM + (off) * 10), 10) == 0))) {
            return failf("T10P700A mtab");
        }
        for (long _i3292 = 0; _i3292 < _T10P700AC_N; _i3292++) {
            b = _T10P700AC[_i3292][0]; v = _T10P700AC[_i3292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P700A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P700A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225857: T10P700C: 10x92B sig 0c000000 const, raw lencode (b5 const f2, no carry), m-tab b4,88,89,90,91 */
    if ((260355) <= (n) && (n) <= (260364)) {
        off = (((n) - (260355)));
        if ((paylen) != (92)) {
            return failf("T10P700C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P700C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P700CM + (off) * 5), 5) == 0))) {
            return failf("T10P700C mtab");
        }
        for (long _i3293 = 0; _i3293 < _T10P700CC_N; _i3293++) {
            b = _T10P700CC[_i3293][0]; v = _T10P700CC[_i3293][1];
            if (((pay[b])) != (v)) {
                return failf("T10P700C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P700C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225872: T10P700Q: 4x16 92B sig cb000000 const, raw lencode (b5 const f2, no carry; exact l16 covers b4/b5), QM9 b13,14,15,16,17,84,85,86,87 by col + QR5 b56,88,89,90,91 by row */
    if ((260365) <= (n) && (n) <= (260428)) {
        off = (((n) - (260365)));
        if ((paylen) != (92)) {
            return failf("T10P700Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P700Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P700M + (m) * 9), 9) == 0))) {
            return failf("T10P700Q mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P700QR + (q) * 5), 5) == 0))) {
            return failf("T10P700Q rtab");
        }
        for (long _i3294 = 0; _i3294 < _T10P700QC_N; _i3294++) {
            b = _T10P700QC[_i3294][0]; v = _T10P700QC[_i3294][1];
            if (((pay[b])) != (v)) {
                return failf("T10P700Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P700Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225893: T10P700R: 16x16 92B sig b10c0000 const, counter b4=(0x9b+2off)&FF b5=0xf2+(off>=51)+(off>=179) edges off 51/179 (N 260480/260608), RM8 b20,21,22,23,84,85,86,87 by col + RQ9 b13,14,15,16,17,80,81,82,83 by row */
    if ((260429) <= (n) && (n) <= (260684)) {
        off = (((n) - (260429)));
        if ((paylen) != (92)) {
            return failf("T10P700R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((242) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P700R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P700RM + (c) * 8), 8) == 0))) {
            return failf("T10P700R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P700RQ + (r) * 9), 9) == 0))) {
            return failf("T10P700R qtab");
        }
        for (long _i3295 = 0; _i3295 < _T10P700RC_N; _i3295++) {
            b = _T10P700RC[_i3295][0]; v = _T10P700RC[_i3295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P700R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P700R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225913: T10P7010 singleton 88B (sig 9ce85806) */
    if ((n) == (260685)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P701S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7010 const");
        }
        printf("CLOSED T10P7010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T225918: T10P7011 singleton 92B (sig 08000000) */
    if ((n) == (260686)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P701S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7011 const");
        }
        printf("CLOSED T10P7011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T225923: T10P701A: 16x92B sig cc000000 const, raw lencode (b5 const f4, no carry), m-tab b4,28,29,30,31,84,85,86,87 */
    if ((260687) <= (n) && (n) <= (260702)) {
        off = (((n) - (260687)));
        if ((paylen) != (92)) {
            return failf("T10P701A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P701A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P701AM + (off) * 9), 9) == 0))) {
            return failf("T10P701A mtab");
        }
        for (long _i3296 = 0; _i3296 < _T10P701AC_N; _i3296++) {
            b = _T10P701AC[_i3296][0]; v = _T10P701AC[_i3296][1];
            if (((pay[b])) != (v)) {
                return failf("T10P701A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P701A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225939: T10P701C: 10x92B sig 08000000 const, raw lencode (b5 const f4, no carry), m-tab b4,88,89,90,91 */
    if ((260703) <= (n) && (n) <= (260712)) {
        off = (((n) - (260703)));
        if ((paylen) != (92)) {
            return failf("T10P701C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P701C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P701CM + (off) * 5), 5) == 0))) {
            return failf("T10P701C mtab");
        }
        for (long _i3297 = 0; _i3297 < _T10P701CC_N; _i3297++) {
            b = _T10P701CC[_i3297][0]; v = _T10P701CC[_i3297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P701C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P701C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225954: T10P701Q: 4x16 92B sig cc000000 const, raw lencode (carry f4->f5 off 22->23 N 260735->260736; exact l16 covers b4/b5), QM9 b36,37,38,39,40,84,85,86,87 by col + QR5 b28,88,89,90,91 by row */
    if ((260713) <= (n) && (n) <= (260776)) {
        off = (((n) - (260713)));
        if ((paylen) != (92)) {
            return failf("T10P701Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P701Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P701M + (m) * 9), 9) == 0))) {
            return failf("T10P701Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P701QR + (q) * 5), 5) == 0))) {
            return failf("T10P701Q rtab");
        }
        for (long _i3298 = 0; _i3298 < _T10P701QC_N; _i3298++) {
            b = _T10P701QC[_i3298][0]; v = _T10P701QC[_i3298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P701Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P701Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225975: T10P701R: 16x16 92B sig b40c0000 const, counter b4=(0x53+2off)&FF b5=0xf5+(off>=87)+(off>=215) edges off 87/215 (N 260864/260992), RM8 b44,45,46,47,84,85,86,87 by col + RQ9 b36,37,38,39,40,80,81,82,83 by row */
    if ((260777) <= (n) && (n) <= (261032)) {
        off = (((n) - (260777)));
        if ((paylen) != (92)) {
            return failf("T10P701R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((245) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P701R counter");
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
        if (!((memcmp(_s0, (_hg__T10P701RM + (c) * 8), 8) == 0))) {
            return failf("T10P701R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P701RQ + (r) * 9), 9) == 0))) {
            return failf("T10P701R qtab");
        }
        for (long _i3299 = 0; _i3299 < _T10P701RC_N; _i3299++) {
            b = _T10P701RC[_i3299][0]; v = _T10P701RC[_i3299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P701R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P701R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T225995: T10P7020 singleton 88B (sig 8cec5b06) */
    if ((n) == (261033)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P702S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7020 const");
        }
        printf("CLOSED T10P7020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226000: T10P7021 singleton 92B (sig 08000000) */
    if ((n) == (261034)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P702S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7021 const");
        }
        printf("CLOSED T10P7021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226005: T10P702A: 16x92B sig cc000000 const, raw lencode (b5 const f7, no carry), m-tab b4,48,49,84,85,86,87 */
    if ((261035) <= (n) && (n) <= (261050)) {
        off = (((n) - (261035)));
        if ((paylen) != (92)) {
            return failf("T10P702A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P702A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P702AM + (off) * 7), 7) == 0))) {
            return failf("T10P702A mtab");
        }
        for (long _i3300 = 0; _i3300 < _T10P702AC_N; _i3300++) {
            b = _T10P702AC[_i3300][0]; v = _T10P702AC[_i3300][1];
            if (((pay[b])) != (v)) {
                return failf("T10P702A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P702A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226020: T10P702C: 10x92B sig 08000000 const, raw lencode (b5 const f7, no carry), m-tab b4,88,89,90,91 */
    if ((261051) <= (n) && (n) <= (261060)) {
        off = (((n) - (261051)));
        if ((paylen) != (92)) {
            return failf("T10P702C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P702C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P702CM + (off) * 5), 5) == 0))) {
            return failf("T10P702C mtab");
        }
        for (long _i3301 = 0; _i3301 < _T10P702CC_N; _i3301++) {
            b = _T10P702CC[_i3301][0]; v = _T10P702CC[_i3301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P702C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P702C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226035: T10P702Q: 4x16 92B sig cc000000 const, raw lencode (carry f7->f8 off 58->59 N 261119->261120; exact l16 covers b4/b5), QM8 b56,57,58,59,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((261061) <= (n) && (n) <= (261124)) {
        off = (((n) - (261061)));
        if ((paylen) != (92)) {
            return failf("T10P702Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P702Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P702M + (m) * 8), 8) == 0))) {
            return failf("T10P702Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P702QR + (q) * 4), 4) == 0))) {
            return failf("T10P702Q rtab");
        }
        for (long _i3302 = 0; _i3302 < _T10P702QC_N; _i3302++) {
            b = _T10P702QC[_i3302][0]; v = _T10P702QC[_i3302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P702Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P702Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226054: T10P702R: 16x16 92B sig 800c0000 const, counter b4=(0x0b+2off)&FF b5=0xf8+(off>=123)+(off>=251) edges off 123/251 (N 261248/261376), RM8 b56,57,58,59,80,81,82,83 by col + RQ8 b52,53,54,55,84,85,86,87 by row */
    if ((261125) <= (n) && (n) <= (261380)) {
        off = (((n) - (261125)));
        if ((paylen) != (92)) {
            return failf("T10P702R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((248) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P702R counter");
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
        if (!((memcmp(_s0, (_hg__T10P702RM + (c) * 8), 8) == 0))) {
            return failf("T10P702R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P702RQ + (r) * 8), 8) == 0))) {
            return failf("T10P702R qtab");
        }
        for (long _i3303 = 0; _i3303 < _T10P702RC_N; _i3303++) {
            b = _T10P702RC[_i3303][0]; v = _T10P702RC[_i3303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P702R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P702R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226073: T10P7030 singleton 88B (sig 8cec5b06) */
    if ((n) == (261381)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P703S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7030 const");
        }
        printf("CLOSED T10P7030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226078: T10P7031 singleton 92B (sig 0c000000) */
    if ((n) == (261382)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P703S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7031 const");
        }
        printf("CLOSED T10P7031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226083: T10P703A: 16x92B sig cb000000 const, raw lencode (b5 const fa, no carry), m-tab b4,13,14,15,16,17,84,85,86,87 */
    if ((261383) <= (n) && (n) <= (261398)) {
        off = (((n) - (261383)));
        if ((paylen) != (92)) {
            return failf("T10P703A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P703A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P703AM + (off) * 10), 10) == 0))) {
            return failf("T10P703A mtab");
        }
        for (long _i3304 = 0; _i3304 < _T10P703AC_N; _i3304++) {
            b = _T10P703AC[_i3304][0]; v = _T10P703AC[_i3304][1];
            if (((pay[b])) != (v)) {
                return failf("T10P703A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P703A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226099: T10P703C: 10x92B sig 0a000000 const, raw lencode (b5 const fa, no carry), m-tab b4,88,89,90,91 */
    if ((261399) <= (n) && (n) <= (261408)) {
        off = (((n) - (261399)));
        if ((paylen) != (92)) {
            return failf("T10P703C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P703C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P703CM + (off) * 5), 5) == 0))) {
            return failf("T10P703C mtab");
        }
        for (long _i3305 = 0; _i3305 < _T10P703CC_N; _i3305++) {
            b = _T10P703CC[_i3305][0]; v = _T10P703CC[_i3305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P703C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P703C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226114: T10P703Q: 4x16 92B sig cc000000 const, raw lencode (b5 const fa, no carry; exact l16 covers b4/b5), QM8 b20,21,22,23,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((261409) <= (n) && (n) <= (261472)) {
        off = (((n) - (261409)));
        if ((paylen) != (92)) {
            return failf("T10P703Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P703Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P703M + (m) * 8), 8) == 0))) {
            return failf("T10P703Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P703QR + (q) * 4), 4) == 0))) {
            return failf("T10P703Q rtab");
        }
        for (long _i3306 = 0; _i3306 < _T10P703QC_N; _i3306++) {
            b = _T10P703QC[_i3306][0]; v = _T10P703QC[_i3306][1];
            if (((pay[b])) != (v)) {
                return failf("T10P703Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P703Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226133: T10P703R: 16x16 92B sig a40c0000 const, counter b4=(0xc3+2off)&FF b5=0xfa+(off>=31)+(off>=159) edges off 31/159 (N 261504/261632), RM10 b20,21,22,26,27,28,80,81,82,83 by col + RQ9 b0,16,17,18,19,84,85,86,87 by row */
    if ((261473) <= (n) && (n) <= (261728)) {
        off = (((n) - (261473)));
        if ((paylen) != (92)) {
            return failf("T10P703R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((250) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P703R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P703RM + (c) * 10), 10) == 0))) {
            return failf("T10P703R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P703RQ + (r) * 9), 9) == 0))) {
            return failf("T10P703R qtab");
        }
        for (long _i3307 = 0; _i3307 < _T10P703RC_N; _i3307++) {
            b = _T10P703RC[_i3307][0]; v = _T10P703RC[_i3307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P703R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P703R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226154: T10P7040 singleton 88B (sig 8cec5b06) */
    if ((n) == (261729)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P704S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7040 const");
        }
        printf("CLOSED T10P7040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226159: T10P7041 singleton 92B (sig 08000000) */
    if ((n) == (261730)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P704S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7041 const");
        }
        printf("CLOSED T10P7041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226164: T10P704A: 16x92B sig cc000000 const, raw lencode (b5 const fc, no carry), m-tab b4,36,37,38,39,40,41,84,85,86,87 */
    if ((261731) <= (n) && (n) <= (261746)) {
        off = (((n) - (261731)));
        if ((paylen) != (92)) {
            return failf("T10P704A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P704A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P704AM + (off) * 11), 11) == 0))) {
            return failf("T10P704A mtab");
        }
        for (long _i3308 = 0; _i3308 < _T10P704AC_N; _i3308++) {
            b = _T10P704AC[_i3308][0]; v = _T10P704AC[_i3308][1];
            if (((pay[b])) != (v)) {
                return failf("T10P704A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P704A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226180: T10P704C: 10x92B sig 08000000 const, raw lencode (b5 const fc, no carry), m-tab b4,88,89,90,91 */
    if ((261747) <= (n) && (n) <= (261756)) {
        off = (((n) - (261747)));
        if ((paylen) != (92)) {
            return failf("T10P704C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P704C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P704CM + (off) * 5), 5) == 0))) {
            return failf("T10P704C mtab");
        }
        for (long _i3309 = 0; _i3309 < _T10P704CC_N; _i3309++) {
            b = _T10P704CC[_i3309][0]; v = _T10P704CC[_i3309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P704C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P704C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226195: T10P704Q: 4x16 92B sig cc000000 const, raw lencode (carry fc->fd off 2->3 N 261759->261760; exact l16 covers b4/b5), QM7 b44,45,46,84,85,86,87 by col + QR5 b36,88,89,90,91 by row */
    if ((261757) <= (n) && (n) <= (261820)) {
        off = (((n) - (261757)));
        if ((paylen) != (92)) {
            return failf("T10P704Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P704Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P704M + (m) * 7), 7) == 0))) {
            return failf("T10P704Q mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P704QR + (q) * 5), 5) == 0))) {
            return failf("T10P704Q rtab");
        }
        for (long _i3310 = 0; _i3310 < _T10P704QC_N; _i3310++) {
            b = _T10P704QC[_i3310][0]; v = _T10P704QC[_i3310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P704Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P704Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226215: T10P704R: 16x16 92B sig 6c0d0000 const, counter b4=(0x7b+2off)&FF b5=0xfd+(off>=67)+(off>=195) edges off 67/195 (N 261888/262016), RM8 b44,45,50,51,84,85,86,87 by col + RQ8 b36,37,38,43,80,81,82,83 by row */
    if ((261821) <= (n) && (n) <= (262076)) {
        off = (((n) - (261821)));
        if ((paylen) != (92)) {
            return failf("T10P704R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((253) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P704R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P704RM + (c) * 8), 8) == 0))) {
            return failf("T10P704R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P704RQ + (r) * 8), 8) == 0))) {
            return failf("T10P704R qtab");
        }
        for (long _i3311 = 0; _i3311 < _T10P704RC_N; _i3311++) {
            b = _T10P704RC[_i3311][0]; v = _T10P704RC[_i3311][1];
            if (((pay[b])) != (v)) {
                return failf("T10P704R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P704R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226234: T10P7050 singleton 88B (sig 9c075b06) */
    if ((n) == (262077)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P705S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7050 const");
        }
        printf("CLOSED T10P7050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226239: T10P7051 singleton 92B (sig 08000000) */
    if ((n) == (262078)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P705S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7051 const");
        }
        printf("CLOSED T10P7051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226244: T10P705A: 16x92B sig cc000000 const, raw lencode (b5 const ff, no carry), m-tab b4,55,56,57,58,59,84,85,86,87 */
    if ((262079) <= (n) && (n) <= (262094)) {
        off = (((n) - (262079)));
        if ((paylen) != (92)) {
            return failf("T10P705A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P705A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[55]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P705AM + (off) * 10), 10) == 0))) {
            return failf("T10P705A mtab");
        }
        for (long _i3312 = 0; _i3312 < _T10P705AC_N; _i3312++) {
            b = _T10P705AC[_i3312][0]; v = _T10P705AC[_i3312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P705A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P705A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226260: T10P705C: 10x92B sig 08000000 const, raw lencode (b5 const ff, no carry), m-tab b4,56,88,89,90,91 */
    if ((262095) <= (n) && (n) <= (262104)) {
        off = (((n) - (262095)));
        if ((paylen) != (92)) {
            return failf("T10P705C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P705C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P705CM + (off) * 6), 6) == 0))) {
            return failf("T10P705C mtab");
        }
        for (long _i3313 = 0; _i3313 < _T10P705CC_N; _i3313++) {
            b = _T10P705CC[_i3313][0]; v = _T10P705CC[_i3313][1];
            if (((pay[b])) != (v)) {
                return failf("T10P705C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P705C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226275: T10P705Q: 39x92B sig 80000000 const, raw lencode exact l16, QM7 b56,57,58,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((262105) <= (n) && (n) <= (262143)) {
        off = (((n) - (262105)));
        if ((paylen) != (92)) {
            return failf("T10P705Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P705Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P705M + (m) * 7), 7) == 0))) {
            return failf("T10P705Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P705QR + (q) * 4), 4) == 0))) {
            return failf("T10P705Q rtab");
        }
        for (long _i3314 = 0; _i3314 < _T10P705QC_N; _i3314++) {
            b = _T10P705QC[_i3314][0]; v = _T10P705QC[_i3314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P705Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P705Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226294: T10P705Q2: 25x92B sig 00010000 const, raw lencode exact l16, QM7 b56,57,58,84,85,86,87 by col + XRAW b88 per-row */
    if ((262144) <= (n) && (n) <= (262168)) {
        off = (((n) - (262144)));
        if ((paylen) != (92)) {
            return failf("T10P705Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P705Q2 lencode");
        }
        m = (((off) & (15)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P705M2 + (m) * 7), 7) == 0))) {
            return failf("T10P705Q2 mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P705QX2 + (off) * 1), 1) == 0))) {
            return failf("T10P705Q2 xtab");
        }
        for (long _i3315 = 0; _i3315 < _T10P705QC2_N; _i3315++) {
            b = _T10P705QC2[_i3315][0]; v = _T10P705QC2[_i3315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P705Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P705Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226312: T10P705R: 16x16 92B sig 40190000 const, counter b4=(0x33+2off)&FF b5=0x00+(off>=103)+(off>=231) edges off 103/231 (N 262272/262400), RM6 b10,11,84,85,86,87 by col + RQ7 b56,57,58,80,81,82,83 by row */
    if ((262169) <= (n) && (n) <= (262424)) {
        off = (((n) - (262169)));
        if ((paylen) != (92)) {
            return failf("T10P705R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((0) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P705R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P705RM + (c) * 6), 6) == 0))) {
            return failf("T10P705R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P705RQ + (r) * 7), 7) == 0))) {
            return failf("T10P705R qtab");
        }
        for (long _i3316 = 0; _i3316 < _T10P705RC_N; _i3316++) {
            b = _T10P705RC[_i3316][0]; v = _T10P705RC[_i3316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P705R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P705R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226331: T10P7060 singleton 88B (sig 390f260d) */
    if ((n) == (262425)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P706S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7060 const");
        }
        printf("CLOSED T10P7060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226336: T10P7061 singleton 92B (sig 14000000) */
    if ((n) == (262426)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P706S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7061 const");
        }
        printf("CLOSED T10P7061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226341: T10P706A: 16x92B sig a9010000 const, raw lencode (b5 const 02, no carry), m-tab b4,20,21,22,84,85,86,87 */
    if ((262427) <= (n) && (n) <= (262442)) {
        off = (((n) - (262427)));
        if ((paylen) != (92)) {
            return failf("T10P706A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P706A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P706AM + (off) * 8), 8) == 0))) {
            return failf("T10P706A mtab");
        }
        for (long _i3317 = 0; _i3317 < _T10P706AC_N; _i3317++) {
            b = _T10P706AC[_i3317][0]; v = _T10P706AC[_i3317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P706A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P706A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226356: T10P706C: 10x92B sig 17000000 const, raw lencode (b5 const 02, no carry), m-tab b4,22,88,89,90,91 */
    if ((262443) <= (n) && (n) <= (262452)) {
        off = (((n) - (262443)));
        if ((paylen) != (92)) {
            return failf("T10P706C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P706C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P706CM + (off) * 6), 6) == 0))) {
            return failf("T10P706C mtab");
        }
        for (long _i3318 = 0; _i3318 < _T10P706CC_N; _i3318++) {
            b = _T10P706CC[_i3318][0]; v = _T10P706CC[_i3318][1];
            if (((pay[b])) != (v)) {
                return failf("T10P706C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P706C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226371: T10P706Q: 4x16 92B sig a9010000 const, raw lencode (b5 const 02, no carry; exact l16 covers b4/b5), QM9 b28,29,30,31,32,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((262453) <= (n) && (n) <= (262516)) {
        off = (((n) - (262453)));
        if ((paylen) != (92)) {
            return failf("T10P706Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P706Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P706M + (m) * 9), 9) == 0))) {
            return failf("T10P706Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P706QR + (q) * 4), 4) == 0))) {
            return failf("T10P706Q rtab");
        }
        for (long _i3319 = 0; _i3319 < _T10P706QC_N; _i3319++) {
            b = _T10P706QC[_i3319][0]; v = _T10P706QC[_i3319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P706Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P706Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226391: T10P706R: 16x16 92B sig 491a0000 const, counter b4=(0xeb+2off)&FF b5=0x02+(off>=11)+(off>=139) edges off 11/139 (N 262528/262656), RM9 b36,37,38,39,40,84,85,86,87 by col + RQ9 b28,29,30,31,32,80,81,82,83 by row */
    if ((262517) <= (n) && (n) <= (262772)) {
        off = (((n) - (262517)));
        if ((paylen) != (92)) {
            return failf("T10P706R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((2) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P706R counter");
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
        if (!((memcmp(_s0, (_hg__T10P706RM + (c) * 9), 9) == 0))) {
            return failf("T10P706R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P706RQ + (r) * 9), 9) == 0))) {
            return failf("T10P706R qtab");
        }
        for (long _i3320 = 0; _i3320 < _T10P706RC_N; _i3320++) {
            b = _T10P706RC[_i3320][0]; v = _T10P706RC[_i3320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P706R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P706R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226412: T10P7070 singleton 88B (sig 390f260d) */
    if ((n) == (262773)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P707S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7070 const");
        }
        printf("CLOSED T10P7070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226417: T10P7071 singleton 92B (sig 17000000) */
    if ((n) == (262774)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P707S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7071 const");
        }
        printf("CLOSED T10P7071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226422: T10P707A: 16x92B sig a9010000 const, raw lencode (CARRY at [9]), m-tab b4,5,44,45,46,47,84,85,86,87 */
    if ((262775) <= (n) && (n) <= (262790)) {
        off = (((n) - (262775)));
        if ((paylen) != (92)) {
            return failf("T10P707A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P707A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[44]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P707AM + (off) * 10), 10) == 0))) {
            return failf("T10P707A mtab");
        }
        for (long _i3321 = 0; _i3321 < _T10P707AC_N; _i3321++) {
            b = _T10P707AC[_i3321][0]; v = _T10P707AC[_i3321][1];
            if (((pay[b])) != (v)) {
                return failf("T10P707A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P707A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226438: T10P707C: 10x92B sig 17000000 const, raw lencode (b5 const 05, no carry), m-tab b4,88,89,90,91 */
    if ((262791) <= (n) && (n) <= (262800)) {
        off = (((n) - (262791)));
        if ((paylen) != (92)) {
            return failf("T10P707C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P707C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P707CM + (off) * 5), 5) == 0))) {
            return failf("T10P707C mtab");
        }
        for (long _i3322 = 0; _i3322 < _T10P707CC_N; _i3322++) {
            b = _T10P707CC[_i3322][0]; v = _T10P707CC[_i3322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P707C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P707C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226453: T10P707Q: 4x16 92B sig a9010000 const, raw lencode (b5 const 05, no carry; exact l16 covers b4/b5), QM8 b48,49,50,51,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((262801) <= (n) && (n) <= (262864)) {
        off = (((n) - (262801)));
        if ((paylen) != (92)) {
            return failf("T10P707Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P707Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P707M + (m) * 8), 8) == 0))) {
            return failf("T10P707Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P707QR + (q) * 4), 4) == 0))) {
            return failf("T10P707Q rtab");
        }
        for (long _i3323 = 0; _i3323 < _T10P707QC_N; _i3323++) {
            b = _T10P707QC[_i3323][0]; v = _T10P707QC[_i3323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P707Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P707Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226472: T10P707R: 16x16 92B sig 79190000 const, counter b4=(0xa3+2off)&FF b5=0x05+(off>=47)+(off>=175) edges off 47/175 (N 262912/263040), RM9 b55,56,57,58,59,84,85,86,87 by col + RQ8 b48,49,50,51,80,81,82,83 by row */
    if ((262865) <= (n) && (n) <= (263120)) {
        off = (((n) - (262865)));
        if ((paylen) != (92)) {
            return failf("T10P707R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((5) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P707R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[55]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P707RM + (c) * 9), 9) == 0))) {
            return failf("T10P707R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P707RQ + (r) * 8), 8) == 0))) {
            return failf("T10P707R qtab");
        }
        for (long _i3324 = 0; _i3324 < _T10P707RC_N; _i3324++) {
            b = _T10P707RC[_i3324][0]; v = _T10P707RC[_i3324][1];
            if (((pay[b])) != (v)) {
                return failf("T10P707R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P707R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226492: T10P7080 singleton 88B (sig 19b62a0d) */
    if ((n) == (263121)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P708S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7080 const");
        }
        printf("CLOSED T10P7080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226497: T10P7081 singleton 92B (sig 17000000) */
    if ((n) == (263122)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P708S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7081 const");
        }
        printf("CLOSED T10P7081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226502: T10P708A: 16x92B sig 73010000 const, raw lencode (b5 const 07, no carry), m-tab b4,6,56,57,58,59,84,85,86,87 */
    if ((263123) <= (n) && (n) <= (263138)) {
        off = (((n) - (263123)));
        if ((paylen) != (92)) {
            return failf("T10P708A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P708A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P708AM + (off) * 10), 10) == 0))) {
            return failf("T10P708A mtab");
        }
        for (long _i3325 = 0; _i3325 < _T10P708AC_N; _i3325++) {
            b = _T10P708AC[_i3325][0]; v = _T10P708AC[_i3325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P708A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P708A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226518: T10P708C: 10x92B sig 1b000000 const, raw lencode (b5 const 07, no carry), m-tab b4,88,89,90,91 */
    if ((263139) <= (n) && (n) <= (263148)) {
        off = (((n) - (263139)));
        if ((paylen) != (92)) {
            return failf("T10P708C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P708C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P708CM + (off) * 5), 5) == 0))) {
            return failf("T10P708C mtab");
        }
        for (long _i3326 = 0; _i3326 < _T10P708CC_N; _i3326++) {
            b = _T10P708CC[_i3326][0]; v = _T10P708CC[_i3326][1];
            if (((pay[b])) != (v)) {
                return failf("T10P708C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P708C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226533: T10P708Q: 4x16 92B sig b1010000 const, raw lencode (carry 07->08 off 18->19 N 263167->263168; exact l16 covers b4/b5), QM6 b13,14,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((263149) <= (n) && (n) <= (263212)) {
        off = (((n) - (263149)));
        if ((paylen) != (92)) {
            return failf("T10P708Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P708Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P708M + (m) * 6), 6) == 0))) {
            return failf("T10P708Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P708QR + (q) * 4), 4) == 0))) {
            return failf("T10P708Q rtab");
        }
        for (long _i3327 = 0; _i3327 < _T10P708QC_N; _i3327++) {
            b = _T10P708QC[_i3327][0]; v = _T10P708QC[_i3327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P708Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P708Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226552: T10P708R: 16x16 92B sig 151b0000 const, counter b4=(0x5b+2off)&FF b5=0x08+(off>=83)+(off>=211) edges off 83/211 (N 263296/263424), RM7 b20,21,22,84,85,86,87 by col + RQ6 b13,14,80,81,82,83 by row */
    if ((263213) <= (n) && (n) <= (263468)) {
        off = (((n) - (263213)));
        if ((paylen) != (92)) {
            return failf("T10P708R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((8) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P708R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P708RM + (c) * 7), 7) == 0))) {
            return failf("T10P708R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P708RQ + (r) * 6), 6) == 0))) {
            return failf("T10P708R qtab");
        }
        for (long _i3328 = 0; _i3328 < _T10P708RC_N; _i3328++) {
            b = _T10P708RC[_i3328][0]; v = _T10P708RC[_i3328][1];
            if (((pay[b])) != (v)) {
                return failf("T10P708R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P708R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226571: T10P7090 singleton 88B (sig 19b68a0d) */
    if ((n) == (263469)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P709S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7090 const");
        }
        printf("CLOSED T10P7090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226576: T10P7091 singleton 92B (sig 10000000) */
    if ((n) == (263470)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P709S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7091 const");
        }
        printf("CLOSED T10P7091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226581: T10P709A: 16x92B sig b9010000 const, raw lencode (b5 const 0a, no carry), m-tab b4,28,29,30,31,32,33,84,85,86,87 */
    if ((263471) <= (n) && (n) <= (263486)) {
        off = (((n) - (263471)));
        if ((paylen) != (92)) {
            return failf("T10P709A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P709A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P709AM + (off) * 11), 11) == 0))) {
            return failf("T10P709A mtab");
        }
        for (long _i3329 = 0; _i3329 < _T10P709AC_N; _i3329++) {
            b = _T10P709AC[_i3329][0]; v = _T10P709AC[_i3329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P709A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P709A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226597: T10P709C: 10x92B sig 10000000 const, raw lencode (b5 const 0a, no carry), m-tab b4,88,89,90,91 */
    if ((263487) <= (n) && (n) <= (263496)) {
        off = (((n) - (263487)));
        if ((paylen) != (92)) {
            return failf("T10P709C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P709C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P709CM + (off) * 5), 5) == 0))) {
            return failf("T10P709C mtab");
        }
        for (long _i3330 = 0; _i3330 < _T10P709CC_N; _i3330++) {
            b = _T10P709CC[_i3330][0]; v = _T10P709CC[_i3330][1];
            if (((pay[b])) != (v)) {
                return failf("T10P709C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P709C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226612: T10P709Q: 4x16 92B sig b9010000 const, raw lencode (carry 0a->0b off 54->55 N 263551->263552; exact l16 covers b4/b5), QM8 b36,37,38,39,84,85,86,87 by col + QR4 b88,89,90,91 by row */
    if ((263497) <= (n) && (n) <= (263560)) {
        off = (((n) - (263497)));
        if ((paylen) != (92)) {
            return failf("T10P709Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P709Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P709M + (m) * 8), 8) == 0))) {
            return failf("T10P709Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P709QR + (q) * 4), 4) == 0))) {
            return failf("T10P709Q rtab");
        }
        for (long _i3331 = 0; _i3331 < _T10P709QC_N; _i3331++) {
            b = _T10P709QC[_i3331][0]; v = _T10P709QC[_i3331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P709Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P709Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226631: T10P709R: 16x16 92B sig 091b0000 const, counter b4=(0x13+2off)&FF b5=0x0b+(off>=119)+(off>=247) edges off 119/247 (N 263680/263808), RM8 b44,45,46,47,84,85,86,87 by col + RQ8 b36,37,38,39,80,81,82,83 by row */
    if ((263561) <= (n) && (n) <= (263816)) {
        off = (((n) - (263561)));
        if ((paylen) != (92)) {
            return failf("T10P709R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((11) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P709R counter");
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
        if (!((memcmp(_s0, (_hg__T10P709RM + (c) * 8), 8) == 0))) {
            return failf("T10P709R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P709RQ + (r) * 8), 8) == 0))) {
            return failf("T10P709R qtab");
        }
        for (long _i3332 = 0; _i3332 < _T10P709RC_N; _i3332++) {
            b = _T10P709RC[_i3332][0]; v = _T10P709RC[_i3332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P709R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P709R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T226650: T10P7100 singleton 88B (sig 49ac8a0d) */
    if ((n) == (263817)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P710S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7100 const");
        }
        printf("CLOSED T10P7100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T226655: T10P7101 singleton 92B (sig 10000000) */
    if ((n) == (263818)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P710S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7101 const");
        }
        printf("CLOSED T10P7101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T226660: T10P710A: 16x92B sig b9010000 const, raw lencode (b5 const 0d, no carry), m-tab b4,48,49,50,84,85,86,87 */
    if ((263819) <= (n) && (n) <= (263834)) {
        off = (((n) - (263819)));
        if ((paylen) != (92)) {
            return failf("T10P710A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P710A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P710AM + (off) * 8), 8) == 0))) {
            return failf("T10P710A mtab");
        }
        for (long _i3333 = 0; _i3333 < _T10P710AC_N; _i3333++) {
            b = _T10P710AC[_i3333][0]; v = _T10P710AC[_i3333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P710A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P710A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
