/* rgramc_shard05.c -- generated verify shard 5/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard5(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    enum { PAIRW_P2 = 2 };
    long off = 0;
    long m = 0;
    long c = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    long r = 0;
    char ftab[9] = {0};
    long f13 = 0;
    long f14 = 0;
    long f15 = 0;
    long e13 = 0;
    long c13 = 0;
    long e14 = 0;
    long c14 = 0;
    long e15 = 0;
    const uint8_t (*rs)[PAIRW_P2] = 0;
    long rs_n = 0;
    char _s0[512];
    char _s1[177];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T191787: T10P273A: 16x84B 100B-PBA CARRY (sig c0935ff8, b0 const c0), m-tab b48-51,76-79, b5 68+step1 first-cell edge 111743->111744 (raw lencode) */
    if ((111743) <= (n) && (n) <= (111758)) {
        off = (((n) - (111743)));
        if ((paylen) != (84)) {
            return failf("T10P273A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P273AM + (off) * 8), 8) == 0))) {
            return failf("T10P273A mtab");
        }
        for (long _i1582 = 0; _i1582 < _T10P273AC_N; _i1582++) {
            b = _T10P273AC[_i1582][0]; v = _T10P273AC[_i1582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191802: T10P273C: 10x84B C10-5SIG (25bd5c0e-x5/25bdbc0c/25bdec0a/25bd3c0b/25bdcc0b-x2), m-tab b2,3,35,46-51,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((111759) <= (n) && (n) <= (111768)) {
        off = (((n) - (111759)));
        if ((paylen) != (84)) {
            return failf("T10P273C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[35]));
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
        if (!((memcmp(_s0, (_hg__T10P273CM + (off) * 13), 13) == 0))) {
            return failf("T10P273C mtab");
        }
        for (long _i1583 = 0; _i1583 < _T10P273CC_N; _i1583++) {
            b = _T10P273CC[_i1583][0]; v = _T10P273CC[_i1583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191818: T10P273Q: 4x16 84B-pay QUAD2s row-split 5dd2cbc1-x16(row0)+5dd2cbc6-x48(rows1-3), m-tab b6-9,76-79 + b3-led sigr7 b3,46-51 r1==r2==r3 LAST3-PAIRED/tails b80-83 (FIRST r23-paired: r2/r3 TRUE 3B 7423ac, others lcs=0) (raw lencode, b5 const 69) */
    if ((111769) <= (n) && (n) <= (111832)) {
        off = (((n) - (111769)));
        if ((paylen) != (84)) {
            return failf("T10P273Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P273M + (m) * 8), 8) == 0))) {
            return failf("T10P273Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P273QR + (q) * 7), 7) == 0))) {
            return failf("T10P273Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P273QT + (q) * 4), 4) == 0))) {
            return failf("T10P273Q ttab");
        }
        for (long _i1584 = 0; _i1584 < _T10P273QC_N; _i1584++) {
            b = _T10P273QC[_i1584][0]; v = _T10P273QC[_i1584][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191841: T10P273R: 256x88B T88-ring STANDARD (sig 0d000000), TM7 b9-11,80-83 by COL off&15 + TR8 b6,7,12,13,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xb3+2off)&FF b5=0x69+(off>=39)+(off>=167) */
    if ((111833) <= (n) && (n) <= (112088)) {
        off = (((n) - (111833)));
        if ((paylen) != (88)) {
            return failf("T10P273R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((105) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P273R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P273RM + (c) * 7), 7) == 0))) {
            return failf("T10P273R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P273RQ + (r) * 8), 8) == 0))) {
            return failf("T10P273R qtab");
        }
        for (long _i1585 = 0; _i1585 < _T10P273RC_N; _i1585++) {
            b = _T10P273RC[_i1585][0]; v = _T10P273RC[_i1585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191860: T10P2740 singleton 84B (PB0, sig b2690700 NEW) */
    if ((n) == (112089)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P274S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2740 const");
        }
        printf("CLOSED T10P2740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191865: T10P2741 singleton 84B (fat PB1, sig 1e65d30e NEW) */
    if ((n) == (112090)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P274S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2741 const");
        }
        printf("CLOSED T10P2741 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191870: T10P274A: 16x84B 100B-PBA PLAIN (sig e09effe0, b0 const e0), m-tab b12-14,19,76-79, b5 const (raw lencode) */
    if ((112091) <= (n) && (n) <= (112106)) {
        off = (((n) - (112091)));
        if ((paylen) != (84)) {
            return failf("T10P274A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P274AM + (off) * 8), 8) == 0))) {
            return failf("T10P274A mtab");
        }
        for (long _i1586 = 0; _i1586 < _T10P274AC_N; _i1586++) {
            b = _T10P274AC[_i1586][0]; v = _T10P274AC[_i1586][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191885: T10P274C: 10x84B C10-5SIG (2557da0e-x5/a53dd90e/a5eb6b07/adcd6607/7541d50e-x2), m-tab b0-3,11,18-23,80-83 (full sig in tab), b5 const (raw lencode) */
    if ((112107) <= (n) && (n) <= (112116)) {
        off = (((n) - (112107)));
        if ((paylen) != (84)) {
            return failf("T10P274C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        _s0[7] = (uint8_t)((pay[20]));
        _s0[8] = (uint8_t)((pay[21]));
        _s0[9] = (uint8_t)((pay[22]));
        _s0[10] = (uint8_t)((pay[23]));
        _s0[11] = (uint8_t)((pay[80]));
        _s0[12] = (uint8_t)((pay[81]));
        _s0[13] = (uint8_t)((pay[82]));
        _s0[14] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P274CM + (off) * 15), 15) == 0))) {
            return failf("T10P274C mtab");
        }
        for (long _i1587 = 0; _i1587 < _T10P274CC_N; _i1587++) {
            b = _T10P274CC[_i1587][0]; v = _T10P274CC[_i1587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191902: T10P274Q: 4x16 84B-pay QUAD1s single-sig 809907fc R7 r1==r2==r3 LAST3-PAIRED, m-tab b24,25,76-79 + sigr7 b13,14,18-22/tails b80-83 (r1/r2/r3 share 3B f4bcdf) (raw lencode, b5 step off>=11) */
    if ((112117) <= (n) && (n) <= (112180)) {
        off = (((n) - (112117)));
        if ((paylen) != (84)) {
            return failf("T10P274Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P274M + (m) * 6), 6) == 0))) {
            return failf("T10P274Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P274QR + (q) * 7), 7) == 0))) {
            return failf("T10P274Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P274QT + (q) * 4), 4) == 0))) {
            return failf("T10P274Q ttab");
        }
        for (long _i1588 = 0; _i1588 < _T10P274QC_N; _i1588++) {
            b = _T10P274QC[_i1588][0]; v = _T10P274QC[_i1588][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191925: T10P274R: 256x88B T88-SPLIT-b0 (sig 0e x160 iff col<10 else 0f x96, P265R pattern), TM10 b11,18,19,27,34,35,80-83 by COL off&15 + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x6b+2off)&FF b5=0x6c+(off>=75)+(off>=203) */
    if ((112181) <= (n) && (n) <= (112436)) {
        off = (((n) - (112181)));
        if ((paylen) != (88)) {
            return failf("T10P274R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((108) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P274R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (10)) ? (14) : (15)))) {
            return failf("T10P274R b0split");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P274RM + (c) * 10), 10) == 0))) {
            return failf("T10P274R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P274RQ + (r) * 6), 6) == 0))) {
            return failf("T10P274R qtab");
        }
        for (long _i1589 = 0; _i1589 < _T10P274RC_N; _i1589++) {
            b = _T10P274RC[_i1589][0]; v = _T10P274RC[_i1589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191947: T10P2750 singleton 84B (PB0, sig b2690700 sig-repeat of P274PB0 sig, NOT byte-equal 31/84) */
    if ((n) == (112437)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P275S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2750 const");
        }
        printf("CLOSED T10P2750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191952: T10P2751 singleton 84B (fat PB1, sig 0d2bd60e NEW) */
    if ((n) == (112438)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P275S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2751 const");
        }
        printf("CLOSED T10P2751 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191957: T10P275A: 16x84B 100B-PBA PLAIN (sig 809907fc, b0 const 80), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((112439) <= (n) && (n) <= (112454)) {
        off = (((n) - (112439)));
        if ((paylen) != (84)) {
            return failf("T10P275A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P275AM + (off) * 7), 7) == 0))) {
            return failf("T10P275A mtab");
        }
        for (long _i1590 = 0; _i1590 < _T10P275AC_N; _i1590++) {
            b = _T10P275AC[_i1590][0]; v = _T10P275AC[_i1590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191972: T10P275C: 10x84B C10-2SIG 5+5 (0d2bd60e-x5+0d2b6607-x5, FIRST 5+5 map shape), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((112455) <= (n) && (n) <= (112464)) {
        off = (((n) - (112455)));
        if ((paylen) != (84)) {
            return failf("T10P275C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[39]));
        _s0[8] = (uint8_t)((pay[40]));
        _s0[9] = (uint8_t)((pay[41]));
        _s0[10] = (uint8_t)((pay[42]));
        _s0[11] = (uint8_t)((pay[43]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P275CM + (off) * 16), 16) == 0))) {
            return failf("T10P275C mtab");
        }
        for (long _i1591 = 0; _i1591 < _T10P275CC_N; _i1591++) {
            b = _T10P275CC[_i1591][0]; v = _T10P275CC[_i1591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191989: T10P275Q: 4x16 84B-pay QUAD1s single-sig 8099077c R6 r1==r2==r3 LAST3-PAIRED, m-tab b34,35,43,76-79 (P267 positions) + b42 row-xor X=[00,1f,1f,1f] (ADD tie A=[0,3,3,3] also fits, 9th; XOR staged) + sigr6 b36-41/tails b80-83 (r1/r2 TRUE 3B faf065, r3 2B f065) (raw lencode, b5 step off>=47) */
    if ((112465) <= (n) && (n) <= (112528)) {
        off = (((n) - (112465)));
        if ((paylen) != (84)) {
            return failf("T10P275Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P275M + (m) * 7), 7) == 0))) {
            return failf("T10P275Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P275X42_blob + _T10P275X42_off[q]), (long)strlen((_T10P275X42_blob + _T10P275X42_off[q])))))));
        strcpy(_s1, (_T10P275M42_blob + _T10P275M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P275Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P275QR + (q) * 6), 6) == 0))) {
            return failf("T10P275Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P275QT + (q) * 4), 4) == 0))) {
            return failf("T10P275Q ttab");
        }
        for (long _i1592 = 0; _i1592 < _T10P275QC_N; _i1592++) {
            b = _T10P275QC[_i1592][0]; v = _T10P275QC[_i1592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192014: T10P275R: 256x88B T88-ring STANDARD (sig 07000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x23+2off)&FF b5=0x6f+(off>=111)+(off>=239) */
    if ((112529) <= (n) && (n) <= (112784)) {
        off = (((n) - (112529)));
        if ((paylen) != (88)) {
            return failf("T10P275R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((111) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P275R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P275RM + (c) * 8), 8) == 0))) {
            return failf("T10P275R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P275RQ + (r) * 8), 8) == 0))) {
            return failf("T10P275R qtab");
        }
        for (long _i1593 = 0; _i1593 < _T10P275RC_N; _i1593++) {
            b = _T10P275RC[_i1593][0]; v = _T10P275RC[_i1593][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192033: T10P2760 singleton 84B (PB0, sig b6690700 NEW) */
    if ((n) == (112785)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P276S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2760 const");
        }
        printf("CLOSED T10P2760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192038: T10P2761 singleton 84B (fat PB1, sig 0d2b660e NEW) */
    if ((n) == (112786)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P276S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2761 const");
        }
        printf("CLOSED T10P2761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192043: T10P276A: 16x84B 100B-PBA PLAIN (sig ddb062e6, b0 const dd, b8-skipped const dc), m-tab b6,7,9,76-79, b5 const (raw lencode) */
    if ((112787) <= (n) && (n) <= (112802)) {
        off = (((n) - (112787)));
        if ((paylen) != (84)) {
            return failf("T10P276A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P276AM + (off) * 7), 7) == 0))) {
            return failf("T10P276A mtab");
        }
        for (long _i1594 = 0; _i1594 < _T10P276AC_N; _i1594++) {
            b = _T10P276AC[_i1594][0]; v = _T10P276AC[_i1594][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192058: T10P276C: 10x84B C10-1SIG (386c550f x10), m-tab b6-8,48-51,80-83 (M11), b5 const (raw lencode) */
    if ((112803) <= (n) && (n) <= (112812)) {
        off = (((n) - (112803)));
        if ((paylen) != (84)) {
            return failf("T10P276C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276C lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P276CM + (off) * 11), 11) == 0))) {
            return failf("T10P276C mtab");
        }
        for (long _i1595 = 0; _i1595 < _T10P276CC_N; _i1595++) {
            b = _T10P276CC[_i1595][0]; v = _T10P276CC[_i1595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192074: T10P276Q: 4x16 84B-pay QUAD2s col-split c1c356f5-x52/e4c356f5-x12, split-b0 (c1 iff m<13, 2nd in quad) + m-tab b9-13,76-79 (QM9) + sigr6 b6-8,48,50,51 (b49 const df) r1==r2==r3 LAST3-PAIRED + tails b80-83 (r123 TRUE 3B a3a08d) (raw lencode, b5 const 71) */
    if ((112813) <= (n) && (n) <= (112876)) {
        off = (((n) - (112813)));
        if ((paylen) != (84)) {
            return failf("T10P276Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[0])) != ((((m) < (13)) ? (193) : (228)))) {
            return failf("T10P276Q b0split");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P276M + (m) * 9), 9) == 0))) {
            return failf("T10P276Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P276QR + (q) * 6), 6) == 0))) {
            return failf("T10P276Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P276QT + (q) * 4), 4) == 0))) {
            return failf("T10P276Q ttab");
        }
        for (long _i1596 = 0; _i1596 < _T10P276QC_N; _i1596++) {
            b = _T10P276QC[_i1596][0]; v = _T10P276QC[_i1596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192099: T10P276R: 256x88B T88-FRAG (sig 0e000000, FIRST row-frag), TM8 b9-11,19,80-83 by COL off&15 + b8 row-xor X=[00x13,20,20,20] (ADD tie A=[0x13,32,32,32] also fits; XOR staged) + TR9 b13-17,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xdb+2off)&FF b5=0x71+(off>=19)+(off>=147) */
    if ((112877) <= (n) && (n) <= (113132)) {
        off = (((n) - (112877)));
        if ((paylen) != (88)) {
            return failf("T10P276R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((113) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P276R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P276RM + (c) * 8), 8) == 0))) {
            return failf("T10P276R mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[8])) ^ (hexval((_T10P276X8_blob + _T10P276X8_off[r]), (long)strlen((_T10P276X8_blob + _T10P276X8_off[r])))))));
        strcpy(_s1, (_T10P276R8_blob + _T10P276R8_off[c]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P276R b8xor");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P276RQ + (r) * 9), 9) == 0))) {
            return failf("T10P276R qtab");
        }
        for (long _i1597 = 0; _i1597 < _T10P276RC_N; _i1597++) {
            b = _T10P276RC[_i1597][0]; v = _T10P276RC[_i1597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192120: T10P2770 singleton 84B (PB0, sig b6aa0700 NEW) */
    if ((n) == (113133)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P277S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2770 const");
        }
        printf("CLOSED T10P2770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192125: T10P2771 singleton 84B (fat PB1, sig d505540f NEW) */
    if ((n) == (113134)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P277S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2771 const");
        }
        printf("CLOSED T10P2771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192130: T10P277A: 16x84B 100B-PBA PLAIN (sig e09a1ffa, b0 const e0), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((113135) <= (n) && (n) <= (113150)) {
        off = (((n) - (113135)));
        if ((paylen) != (84)) {
            return failf("T10P277A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P277AM + (off) * 8), 8) == 0))) {
            return failf("T10P277A mtab");
        }
        for (long _i1598 = 0; _i1598 < _T10P277AC_N; _i1598++) {
            b = _T10P277AC[_i1598][0]; v = _T10P277AC[_i1598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192145: T10P277C: 10x84B C10-CARRY (sig f5f4570f), m-tab b24-31,80-83, b5 73+step1 (raw lencode, edge 113151->113152 first-cell carry) */
    if ((113151) <= (n) && (n) <= (113160)) {
        off = (((n) - (113151)));
        if ((paylen) != (84)) {
            return failf("T10P277C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        _s0[7] = (uint8_t)((pay[31]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P277CM + (off) * 12), 12) == 0))) {
            return failf("T10P277C mtab");
        }
        for (long _i1599 = 0; _i1599 < _T10P277CC_N; _i1599++) {
            b = _T10P277CC[_i1599][0]; v = _T10P277CC[_i1599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192161: T10P277Q: 4x16 84B-pay QUAD1s single-sig e09a1ffa R7 r1==r2==r3 LAST3-PAIRED, m-tab b21-23,31,76-79 (QM8) + sigr7 b24-30/tails b80-83 (no shared suffix >=2B, only r2/r3 1B ea) (raw lencode, b5 const 74) */
    if ((113161) <= (n) && (n) <= (113224)) {
        off = (((n) - (113161)));
        if ((paylen) != (84)) {
            return failf("T10P277Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P277M + (m) * 8), 8) == 0))) {
            return failf("T10P277Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P277QR + (q) * 7), 7) == 0))) {
            return failf("T10P277Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P277QT + (q) * 4), 4) == 0))) {
            return failf("T10P277Q ttab");
        }
        for (long _i1600 = 0; _i1600 < _T10P277QC_N; _i1600++) {
            b = _T10P277QC[_i1600][0]; v = _T10P277QC[_i1600][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192184: T10P277R: 256x88B T88-ROWTAIL (sig 08000000, 3rd row-led T88 tail tab), TM8 b40-43,76-79 by COL off&15 + TR3 b29,34,35 by ROW off>>4 (r6==r7 fe4de6 + r14==r15 ff6d87 PAIRED 14/16, tails disambiguate) + TT4 b80-83 ROW-led by r, b84-87 const, b4=(0x93+2off)&FF b5=0x74+(off>=55)+(off>=183) */
    if ((113225) <= (n) && (n) <= (113480)) {
        off = (((n) - (113225)));
        if ((paylen) != (88)) {
            return failf("T10P277R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((116) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P277R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P277RM + (c) * 8), 8) == 0))) {
            return failf("T10P277R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10P277RQ + (r) * 3), 3) == 0))) {
            return failf("T10P277R qtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P277RT + (r) * 4), 4) == 0))) {
            return failf("T10P277R ttab");
        }
        for (long _i1601 = 0; _i1601 < _T10P277RC_N; _i1601++) {
            b = _T10P277RC[_i1601][0]; v = _T10P277RC[_i1601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192205: T10P2780 singleton 84B (PB0, sig b0aa0700 NEW) */
    if ((n) == (113481)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P278S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2780 const");
        }
        printf("CLOSED T10P2780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192210: T10P2781 singleton 84B (fat PB1, sig f5f4570f ==P277C10sig) */
    if ((n) == (113482)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P278S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2781 const");
        }
        printf("CLOSED T10P2781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192215: T10P278A: 16x84B 100B-PBA PLAIN (sig e09a1ffa, b0 const e0), m-tab b34,35,42,43,76-79, b5 const (raw lencode) */
    if ((113483) <= (n) && (n) <= (113498)) {
        off = (((n) - (113483)));
        if ((paylen) != (84)) {
            return failf("T10P278A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P278AM + (off) * 8), 8) == 0))) {
            return failf("T10P278A mtab");
        }
        for (long _i1602 = 0; _i1602 < _T10P278AC_N; _i1602++) {
            b = _T10P278AC[_i1602][0]; v = _T10P278AC[_i1602][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192230: T10P278C: 10x84B C10-1SIG (sig f5f4570f x10, head-sig == PB1 sig), m-tab b34,35,41-47,80-83 (M13), b5 const (raw lencode) */
    if ((113499) <= (n) && (n) <= (113508)) {
        off = (((n) - (113499)));
        if ((paylen) != (84)) {
            return failf("T10P278C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[47]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P278CM + (off) * 13), 13) == 0))) {
            return failf("T10P278C mtab");
        }
        for (long _i1603 = 0; _i1603 < _T10P278CC_N; _i1603++) {
            b = _T10P278CC[_i1603][0]; v = _T10P278CC[_i1603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192246: T10P278Q: 4x16 84B-pay QUAD1s single-sig e09a1ffa R7 r1==r2==r3 LAST3-PAIRED, m-tab b48,49,76-79 (QM6) + sigr7 b34,35,42-46 (b47 const 96)/tails b80-83 (r2/r3 TRUE 3B ae4f3c) (raw lencode, b5 step off>=27) */
    if ((113509) <= (n) && (n) <= (113572)) {
        off = (((n) - (113509)));
        if ((paylen) != (84)) {
            return failf("T10P278Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P278M + (m) * 6), 6) == 0))) {
            return failf("T10P278Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P278QR + (q) * 7), 7) == 0))) {
            return failf("T10P278Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P278QT + (q) * 4), 4) == 0))) {
            return failf("T10P278Q ttab");
        }
        for (long _i1604 = 0; _i1604 < _T10P278QC_N; _i1604++) {
            b = _T10P278QC[_i1604][0]; v = _T10P278QC[_i1604][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192269: T10P278R: 256x88B T88-ROWTAIL (sig 0f000000, 4th row-led T88 tail tab), TM8 b6,7,12,13,76-79 by COL off&15 + TR2 b52,53 by ROW off>>4 (r6==r7 f1d5 PAIRED 15/16, tails disambiguate) + TT4 b80-83 ROW-led by r, b84-87 const, b4=(0x4b+2off)&FF b5=0x77+(off>=91)+(off>=219) */
    if ((113573) <= (n) && (n) <= (113828)) {
        off = (((n) - (113573)));
        if ((paylen) != (88)) {
            return failf("T10P278R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((119) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P278R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P278RM + (c) * 8), 8) == 0))) {
            return failf("T10P278R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        if (!((memcmp(_s0, (_hg__T10P278RQ + (r) * 2), 2) == 0))) {
            return failf("T10P278R qtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P278RT + (r) * 4), 4) == 0))) {
            return failf("T10P278R ttab");
        }
        for (long _i1605 = 0; _i1605 < _T10P278RC_N; _i1605++) {
            b = _T10P278RC[_i1605][0]; v = _T10P278RC[_i1605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192290: T10P2790 singleton 84B (PB0, sig b8aa0700 NEW) */
    if ((n) == (113829)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P279S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2790 const");
        }
        printf("CLOSED T10P2790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192295: T10P2791 singleton 84B (fat PB1, sig 74b05c0f NEW) */
    if ((n) == (113830)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P279S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2791 const");
        }
        printf("CLOSED T10P2791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192300: T10P279A: 16x84B 100B-PBA split-sig (113831..42 c605cbf5 + 113843..46 c805cbf5), m-tab b0,9-11,76-79 covers split, b5 const (raw lencode) */
    if ((113831) <= (n) && (n) <= (113846)) {
        off = (((n) - (113831)));
        if ((paylen) != (84)) {
            return failf("T10P279A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P279AM + (off) * 8), 8) == 0))) {
            return failf("T10P279A mtab");
        }
        for (long _i1606 = 0; _i1606 < _T10P279AC_N; _i1606++) {
            b = _T10P279AC[_i1606][0]; v = _T10P279AC[_i1606][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192315: T10P279C: 10x84B C10-1SIG (sig 5eb05c0f x10), m-tab b13-19,80-83 (M11), b5 const (raw lencode) */
    if ((113847) <= (n) && (n) <= (113856)) {
        off = (((n) - (113847)));
        if ((paylen) != (84)) {
            return failf("T10P279C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P279CM + (off) * 11), 11) == 0))) {
            return failf("T10P279C mtab");
        }
        for (long _i1607 = 0; _i1607 < _T10P279CC_N; _i1607++) {
            b = _T10P279CC[_i1607][0]; v = _T10P279CC[_i1607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192331: T10P279Q: 4x16 84B-pay QUAD2s row-split a09b0ff6-x16(row0)+00928ff4-x48(rows1-3), m-tab b12,13,19,76-79 + sig-led sigr7 b0-3,16-18 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r1/r2/r3 share 3B 90f0d4) (raw lencode, b5 step off>=63 LAST-CELL) */
    if ((113857) <= (n) && (n) <= (113920)) {
        off = (((n) - (113857)));
        if ((paylen) != (84)) {
            return failf("T10P279Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P279M + (m) * 7), 7) == 0))) {
            return failf("T10P279Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P279QR + (q) * 7), 7) == 0))) {
            return failf("T10P279Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P279QT + (q) * 4), 4) == 0))) {
            return failf("T10P279Q ttab");
        }
        for (long _i1608 = 0; _i1608 < _T10P279QC_N; _i1608++) {
            b = _T10P279QC[_i1608][0]; v = _T10P279QC[_i1608][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192354: T10P279R: 256x88B T88-ring STANDARD (sig 0f000000), TM8 b28-31,80-83 by COL off&15 + TR6 b20,21,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0x7a+(off>=127)+(off>=255) */
    if ((113921) <= (n) && (n) <= (114176)) {
        off = (((n) - (113921)));
        if ((paylen) != (88)) {
            return failf("T10P279R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P279R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P279RM + (c) * 8), 8) == 0))) {
            return failf("T10P279R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P279RQ + (r) * 6), 6) == 0))) {
            return failf("T10P279R qtab");
        }
        for (long _i1609 = 0; _i1609 < _T10P279RC_N; _i1609++) {
            b = _T10P279RC[_i1609][0]; v = _T10P279RC[_i1609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192373: T10P2800 singleton 84B (PB0, sig 58ae0700 NEW) */
    if ((n) == (114177)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P280S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2800 const");
        }
        printf("CLOSED T10P2800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192378: T10P2801 singleton 84B (fat PB1, sig 2557520f NEW) */
    if ((n) == (114178)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P280S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2801 const");
        }
        printf("CLOSED T10P2801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192383: T10P280A: 16x84B 100B-PBA PLAIN (sig c09417fb, b0 const c0), m-tab b15,21-23,31,76-79, b5 const (raw lencode) */
    if ((114179) <= (n) && (n) <= (114194)) {
        off = (((n) - (114179)));
        if ((paylen) != (84)) {
            return failf("T10P280A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280A lencode");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P280AM + (off) * 9), 9) == 0))) {
            return failf("T10P280A mtab");
        }
        for (long _i1610 = 0; _i1610 < _T10P280AC_N; _i1610++) {
            b = _T10P280AC[_i1610][0]; v = _T10P280AC[_i1610][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192398: T10P280C: 10x84B C10-1SIG (sig 2557520f x10, head-sig == PB1 sig), m-tab b22,23,30-35,80-83 (M12), b5 const (raw lencode) */
    if ((114195) <= (n) && (n) <= (114204)) {
        off = (((n) - (114195)));
        if ((paylen) != (84)) {
            return failf("T10P280C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[35]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P280CM + (off) * 12), 12) == 0))) {
            return failf("T10P280C mtab");
        }
        for (long _i1611 = 0; _i1611 < _T10P280CC_N; _i1611++) {
            b = _T10P280CC[_i1611][0]; v = _T10P280CC[_i1611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192414: T10P280Q: 4x16 84B-pay QUAD1s single-sig c09417fb R7 r1==r2==r3 LAST3-PAIRED, m-tab b36-38,76-79 (QM7) + sigr7 b22,23,30-34/tails b80-83 (r1/r2 TRUE 3B ac6799) (raw lencode, b5 const 7c) */
    if ((114205) <= (n) && (n) <= (114268)) {
        off = (((n) - (114205)));
        if ((paylen) != (84)) {
            return failf("T10P280Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P280M + (m) * 7), 7) == 0))) {
            return failf("T10P280Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P280QR + (q) * 7), 7) == 0))) {
            return failf("T10P280Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P280QT + (q) * 4), 4) == 0))) {
            return failf("T10P280Q ttab");
        }
        for (long _i1612 = 0; _i1612 < _T10P280QC_N; _i1612++) {
            b = _T10P280QC[_i1612][0]; v = _T10P280QC[_i1612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192437: T10P280R: 256x88B T88-ring STANDARD (sig 0e000000), TM9 b30,31,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xbb+2off)&FF b5=0x7c+(off>=35)+(off>=163) */
    if ((114269) <= (n) && (n) <= (114524)) {
        off = (((n) - (114269)));
        if ((paylen) != (88)) {
            return failf("T10P280R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((124) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P280R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P280RM + (c) * 9), 9) == 0))) {
            return failf("T10P280R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P280RQ + (r) * 7), 7) == 0))) {
            return failf("T10P280R qtab");
        }
        for (long _i1613 = 0; _i1613 < _T10P280RC_N; _i1613++) {
            b = _T10P280RC[_i1613][0]; v = _T10P280RC[_i1613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192456: T10P2810 singleton 84B (PB0, sig 5eae0700 NEW) */
    if ((n) == (114525)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P281S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2810 const");
        }
        printf("CLOSED T10P2810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192461: T10P2811 singleton 84B (fat PB1, sig 2557520f ==P280PB1sig) */
    if ((n) == (114526)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P281S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2811 const");
        }
        printf("CLOSED T10P2811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192466: T10P281A: 16x84B 100B-PBA PLAIN (sig c09417fb, b0 const c0), m-tab b48,49,76-79, b5 const (raw lencode) */
    if ((114527) <= (n) && (n) <= (114542)) {
        off = (((n) - (114527)));
        if ((paylen) != (84)) {
            return failf("T10P281A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P281AM + (off) * 6), 6) == 0))) {
            return failf("T10P281A mtab");
        }
        for (long _i1614 = 0; _i1614 < _T10P281AC_N; _i1614++) {
            b = _T10P281AC[_i1614][0]; v = _T10P281AC[_i1614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192481: T10P281C: 10x84B C10-4SIG 6+1+1+2 (2557520f-x6+2557e20c+2557f20b+2557920c-x2, FIRST 6+1+1+2 map shape), m-tab b2,3,46-51,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((114543) <= (n) && (n) <= (114552)) {
        off = (((n) - (114543)));
        if ((paylen) != (84)) {
            return failf("T10P281C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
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
        if (!((memcmp(_s0, (_hg__T10P281CM + (off) * 12), 12) == 0))) {
            return failf("T10P281C mtab");
        }
        for (long _i1615 = 0; _i1615 < _T10P281CC_N; _i1615++) {
            b = _T10P281CC[_i1615][0]; v = _T10P281CC[_i1615][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192497: T10P281Q: 4x16 84B-pay QUAD2s row-split 5d7225ce-x16(row0)+5d7225d4-x48(rows1-3), m-tab b6,7,9,10,76-79 (QM8) + b3-led sigr7 b3,46-51 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r2/r3 TRUE 3B ecad0c) (raw lencode, b5 step off>=7) */
    if ((114553) <= (n) && (n) <= (114616)) {
        off = (((n) - (114553)));
        if ((paylen) != (84)) {
            return failf("T10P281Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P281M + (m) * 8), 8) == 0))) {
            return failf("T10P281Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P281QR + (q) * 7), 7) == 0))) {
            return failf("T10P281Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P281QT + (q) * 4), 4) == 0))) {
            return failf("T10P281Q ttab");
        }
        for (long _i1616 = 0; _i1616 < _T10P281QC_N; _i1616++) {
            b = _T10P281QC[_i1616][0]; v = _T10P281QC[_i1616][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192520: T10P281R: 256x88B T88-ring STANDARD (sig 0c000000), TM8 b9-11,20,80-83 by COL off&15 + TR8 b6,7,12,13,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0x7f+(off>=71)+(off>=199) */
    if ((114617) <= (n) && (n) <= (114872)) {
        off = (((n) - (114617)));
        if ((paylen) != (88)) {
            return failf("T10P281R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P281R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[20]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P281RM + (c) * 8), 8) == 0))) {
            return failf("T10P281R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P281RQ + (r) * 8), 8) == 0))) {
            return failf("T10P281R qtab");
        }
        for (long _i1617 = 0; _i1617 < _T10P281RC_N; _i1617++) {
            b = _T10P281RC[_i1617][0]; v = _T10P281RC[_i1617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192539: T10P2820 singleton 84B (PB0, sig 9ef00700 NEW) */
    if ((n) == (114873)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P282S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2820 const");
        }
        printf("CLOSED T10P2820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192544: T10P2821 singleton 84B (fat PB1, sig cb3de10f NEW) */
    if ((n) == (114874)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P282S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2821 const");
        }
        printf("CLOSED T10P2821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192549: T10P282A: 16x84B 100B-PBA PLAIN (sig e0857ffe, b0 const e0), m-tab b12-14,19,76-79, b5 const (raw lencode) */
    if ((114875) <= (n) && (n) <= (114890)) {
        off = (((n) - (114875)));
        if ((paylen) != (84)) {
            return failf("T10P282A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P282AM + (off) * 8), 8) == 0))) {
            return failf("T10P282A mtab");
        }
        for (long _i1618 = 0; _i1618 < _T10P282AC_N; _i1618++) {
            b = _T10P282AC[_i1618][0]; v = _T10P282AC[_i1618][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192564: T10P282C: 10x84B C10-4SIG 6+1+1+2 (3582e40f-x6+4dffe70f+8d59ea0f+ad85e10f-x2), m-tab b0-2,11,18-22,80-83 (full sig b0-2 in tab), b5 const (raw lencode) */
    if ((114891) <= (n) && (n) <= (114900)) {
        off = (((n) - (114891)));
        if ((paylen) != (84)) {
            return failf("T10P282C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        _s0[8] = (uint8_t)((pay[22]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P282CM + (off) * 13), 13) == 0))) {
            return failf("T10P282C mtab");
        }
        for (long _i1619 = 0; _i1619 < _T10P282CC_N; _i1619++) {
            b = _T10P282CC[_i1619][0]; v = _T10P282CC[_i1619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192580: T10P282Q: 4x16 84B-pay QUAD1s single-sig c09b7fe2 R7 r1==r2==r3 LAST3-PAIRED, m-tab b24-26,76-79 (QM7) + sigr7 b12-14,18,19,21,22 (b20 const 93)/tails b80-83 (r1/r2 share 2B fa40) (raw lencode, b5 step off>=43) */
    if ((114901) <= (n) && (n) <= (114964)) {
        off = (((n) - (114901)));
        if ((paylen) != (84)) {
            return failf("T10P282Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P282M + (m) * 7), 7) == 0))) {
            return failf("T10P282Q mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P282QR + (q) * 7), 7) == 0))) {
            return failf("T10P282Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P282QT + (q) * 4), 4) == 0))) {
            return failf("T10P282Q ttab");
        }
        for (long _i1620 = 0; _i1620 < _T10P282QC_N; _i1620++) {
            b = _T10P282QC[_i1620][0]; v = _T10P282QC[_i1620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192603: T10P282R: 256x88B T88-ring STANDARD (sig 0f000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0x82+(off>=107)+(off>=235) */
    if ((114965) <= (n) && (n) <= (115220)) {
        off = (((n) - (114965)));
        if ((paylen) != (88)) {
            return failf("T10P282R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((130) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P282R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P282RM + (c) * 9), 9) == 0))) {
            return failf("T10P282R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P282RQ + (r) * 7), 7) == 0))) {
            return failf("T10P282R qtab");
        }
        for (long _i1621 = 0; _i1621 < _T10P282RC_N; _i1621++) {
            b = _T10P282RC[_i1621][0]; v = _T10P282RC[_i1621][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192622: T10P2830 singleton 84B (PB0, sig 9ef00700 ==P282PB0sig) */
    if ((n) == (115221)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P283S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2830 const");
        }
        printf("CLOSED T10P2830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192627: T10P2831 singleton 84B (fat PB1, sig 4513e30f NEW) */
    if ((n) == (115222)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P283S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2831 const");
        }
        printf("CLOSED T10P2831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192632: T10P283A: 16x84B 100B-PBA PLAIN (sig c09b7fe2, b0 const c0), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((115223) <= (n) && (n) <= (115238)) {
        off = (((n) - (115223)));
        if ((paylen) != (84)) {
            return failf("T10P283A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P283AM + (off) * 7), 7) == 0))) {
            return failf("T10P283A mtab");
        }
        for (long _i1622 = 0; _i1622 < _T10P283AC_N; _i1622++) {
            b = _T10P283AC[_i1622][0]; v = _T10P283AC[_i1622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192647: T10P283C: 10x84B C10-2SIG 6+4 (4513e30f-x6+4513f307-x4), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((115239) <= (n) && (n) <= (115248)) {
        off = (((n) - (115239)));
        if ((paylen) != (84)) {
            return failf("T10P283C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[39]));
        _s0[8] = (uint8_t)((pay[40]));
        _s0[9] = (uint8_t)((pay[41]));
        _s0[10] = (uint8_t)((pay[42]));
        _s0[11] = (uint8_t)((pay[43]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P283CM + (off) * 16), 16) == 0))) {
            return failf("T10P283C mtab");
        }
        for (long _i1623 = 0; _i1623 < _T10P283CC_N; _i1623++) {
            b = _T10P283CC[_i1623][0]; v = _T10P283CC[_i1623][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192664: T10P283Q: 4x16 84B-pay QUAD1s single-sig c09b7f62 R6 r1==r2==r3 LAST3-PAIRED, m-tab b34,43,76-79 (QM6) + b42 NIBSPLIT hi-coltab/lo-rowtab (FIRST-in-quad; XOR X=[00,0c,0c,0c] + ADD A=[0,4,4,4] also fit, 3-way tie) + sigr6 b36-41/tails b80-83 (r123 TRUE 3B 7d1825) (raw lencode, b5 const 84) */
    if ((115249) <= (n) && (n) <= (115312)) {
        off = (((n) - (115249)));
        if ((paylen) != (84)) {
            return failf("T10P283Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P283M + (m) * 6), 6) == 0))) {
            return failf("T10P283Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%lx", (long)((((pay[42])) >> (4))));
        strcpy(_s1, (_T10P283H42_blob + _T10P283H42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P283Q b42hi");
        }
        snprintf(_s0, sizeof _s0, "%lx", (long)((((pay[42])) & (15))));
        strcpy(_s1, (_T10P283L42_blob + _T10P283L42_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P283Q b42lo");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P283QR + (q) * 6), 6) == 0))) {
            return failf("T10P283Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P283QT + (q) * 4), 4) == 0))) {
            return failf("T10P283Q ttab");
        }
        for (long _i1624 = 0; _i1624 < _T10P283QC_N; _i1624++) {
            b = _T10P283QC[_i1624][0]; v = _T10P283QC[_i1624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192691: T10P283R: 256x88B T88-ring STANDARD (sig 07000000), TM6 b52,53,80-83 by COL off&15 + TR7 b38,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0x84+(off>=15)+(off>=143) */
    if ((115313) <= (n) && (n) <= (115568)) {
        off = (((n) - (115313)));
        if ((paylen) != (88)) {
            return failf("T10P283R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((132) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P283R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P283RM + (c) * 6), 6) == 0))) {
            return failf("T10P283R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P283RQ + (r) * 7), 7) == 0))) {
            return failf("T10P283R qtab");
        }
        for (long _i1625 = 0; _i1625 < _T10P283RC_N; _i1625++) {
            b = _T10P283RC[_i1625][0]; v = _T10P283RC[_i1625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192710: T10P2840 singleton 84B (PB0, sig 99f00700 NEW) */
    if ((n) == (115569)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P284S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2840 const");
        }
        printf("CLOSED T10P2840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192715: T10P2841 singleton 84B (fat PB1, sig 4513630f NEW) */
    if ((n) == (115570)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P284S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2841 const");
        }
        printf("CLOSED T10P2841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192720: T10P284A: 16x84B 100B-PBA STEP (sig 5d3431f6, b0 const 5d), m-tab b6-10,76-79, raw lencode b4/b5 (b5 0x86+(o>=13) step o12->13) */
    if ((115571) <= (n) && (n) <= (115586)) {
        off = (((n) - (115571)));
        if ((paylen) != (84)) {
            return failf("T10P284A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P284AM + (off) * 9), 9) == 0))) {
            return failf("T10P284A mtab");
        }
        for (long _i1626 = 0; _i1626 < _T10P284AC_N; _i1626++) {
            b = _T10P284AC[_i1626][0]; v = _T10P284AC[_i1626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192735: T10P284C: 10x84B C10-1SIG (c432f015 x10), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((115587) <= (n) && (n) <= (115596)) {
        off = (((n) - (115587)));
        if ((paylen) != (84)) {
            return failf("T10P284C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284C lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P284CM + (off) * 11), 11) == 0))) {
            return failf("T10P284C mtab");
        }
        for (long _i1627 = 0; _i1627 < _T10P284CC_N; _i1627++) {
            b = _T10P284CC[_i1627][0]; v = _T10P284CC[_i1627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192751: T10P284Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R10 4/4 UNPAIRED, m-tab b13-15,80-83 (QM7) + sigr10 b6,7,52-55,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 share 1B, r2r3 share 2B) (raw lencode, b5 const 87) */
    if ((115597) <= (n) && (n) <= (115660)) {
        off = (((n) - (115597)));
        if ((paylen) != (88)) {
            return failf("T10P284Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P284M + (m) * 7), 7) == 0))) {
            return failf("T10P284Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P284QR + (q) * 10), 10) == 0))) {
            return failf("T10P284Q rtab");
        }
        for (long _i1628 = 0; _i1628 < _T10P284QC_N; _i1628++) {
            b = _T10P284QC[_i1628][0]; v = _T10P284QC[_i1628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192772: T10P284R: 256x88B T88-ring STANDARD (sig 14000000), TM8 b8,9,10,19,80-83 by COL off&15 + TR7 b13,14,15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x9b+2off)&FF b5=0x87+(off>=51)+(off>=179) */
    if ((115661) <= (n) && (n) <= (115916)) {
        off = (((n) - (115661)));
        if ((paylen) != (88)) {
            return failf("T10P284R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((135) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P284R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P284RM + (c) * 8), 8) == 0))) {
            return failf("T10P284R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P284RQ + (r) * 7), 7) == 0))) {
            return failf("T10P284R qtab");
        }
        for (long _i1629 = 0; _i1629 < _T10P284RC_N; _i1629++) {
            b = _T10P284RC[_i1629][0]; v = _T10P284RC[_i1629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192791: T10P2850 singleton 84B (PB0, sig 19f80a00 NEW) */
    if ((n) == (115917)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P285S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2850 const");
        }
        printf("CLOSED T10P2850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192796: T10P2851 singleton 84B (fat PB1, sig ddbef415 NEW) */
    if ((n) == (115918)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P285S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2851 const");
        }
        printf("CLOSED T10P2851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192801: T10P285A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b28-32,80-83, b5 const (raw lencode) */
    if ((115919) <= (n) && (n) <= (115934)) {
        off = (((n) - (115919)));
        if ((paylen) != (88)) {
            return failf("T10P285A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P285AM + (off) * 9), 9) == 0))) {
            return failf("T10P285A mtab");
        }
        for (long _i1630 = 0; _i1630 < _T10P285AC_N; _i1630++) {
            b = _T10P285AC[_i1630][0]; v = _T10P285AC[_i1630][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192816: T10P285C: 10x84B C10-1SIG (cd23fd15 x10), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((115935) <= (n) && (n) <= (115944)) {
        off = (((n) - (115935)));
        if ((paylen) != (84)) {
            return failf("T10P285C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        _s0[7] = (uint8_t)((pay[31]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P285CM + (off) * 12), 12) == 0))) {
            return failf("T10P285C mtab");
        }
        for (long _i1631 = 0; _i1631 < _T10P285CC_N; _i1631++) {
            b = _T10P285CC[_i1631][0]; v = _T10P285CC[_i1631][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192832: T10P285Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R11 4/4 UNPAIRED, m-tab b25-27,35,80-83 (QM8) + sigr11 b28-34,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 share 1B 5f) (raw lencode, b5 0x89+(o>=23) step o22->23) */
    if ((115945) <= (n) && (n) <= (116008)) {
        off = (((n) - (115945)));
        if ((paylen) != (88)) {
            return failf("T10P285Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P285M + (m) * 8), 8) == 0))) {
            return failf("T10P285Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P285QR + (q) * 11), 11) == 0))) {
            return failf("T10P285Q rtab");
        }
        for (long _i1632 = 0; _i1632 < _T10P285QC_N; _i1632++) {
            b = _T10P285QC[_i1632][0]; v = _T10P285QC[_i1632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192853: T10P285R: 256x88B T88-ring SWAPPED-tails (sig 16000000), TM7 b40,41,42,76-79 by COL off&15 (M carries b76-79 col) + TR7 b29,34,35,80-83 by ROW off>>4 (R carries b80-83 row, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0x8a+(off>=87)+(off>=215) */
    if ((116009) <= (n) && (n) <= (116264)) {
        off = (((n) - (116009)));
        if ((paylen) != (88)) {
            return failf("T10P285R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((138) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P285R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P285RM + (c) * 7), 7) == 0))) {
            return failf("T10P285R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P285RQ + (r) * 7), 7) == 0))) {
            return failf("T10P285R qtab");
        }
        for (long _i1633 = 0; _i1633 < _T10P285RC_N; _i1633++) {
            b = _T10P285RC[_i1633][0]; v = _T10P285RC[_i1633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192872: T10P2860 singleton 84B (PB0, sig 1df80a00 NEW) */
    if ((n) == (116265)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P286S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2860 const");
        }
        printf("CLOSED T10P2860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192877: T10P2861 singleton 84B (fat PB1, sig cd23fd15 ==P285C10sig, 57/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (116266)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P286S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2861 const");
        }
        printf("CLOSED T10P2861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192882: T10P286A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b38,46,47,80-83, b5 const (raw lencode) */
    if ((116267) <= (n) && (n) <= (116282)) {
        off = (((n) - (116267)));
        if ((paylen) != (88)) {
            return failf("T10P286A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P286AM + (off) * 7), 7) == 0))) {
            return failf("T10P286A mtab");
        }
        for (long _i1634 = 0; _i1634 < _T10P286AC_N; _i1634++) {
            b = _T10P286AC[_i1634][0]; v = _T10P286AC[_i1634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192897: T10P286C: 10x84B C10-1SIG (cd236d10 x10), m-tab b34,35,41-47,80-83, b5 const (raw lencode) */
    if ((116283) <= (n) && (n) <= (116292)) {
        off = (((n) - (116283)));
        if ((paylen) != (84)) {
            return failf("T10P286C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[47]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P286CM + (off) * 13), 13) == 0))) {
            return failf("T10P286C mtab");
        }
        for (long _i1635 = 0; _i1635 < _T10P286CC_N; _i1635++) {
            b = _T10P286CC[_i1635][0]; v = _T10P286CC[_i1635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192913: T10P286Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R11 4/4 UNPAIRED, m-tab b51-55,80-83 (QM9) + sigr11 b38,39,46-50,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 TRUE 3B c1d406) (raw lencode, b5 0x8c+(o>=59) step o58->59) */
    if ((116293) <= (n) && (n) <= (116356)) {
        off = (((n) - (116293)));
        if ((paylen) != (88)) {
            return failf("T10P286Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P286M + (m) * 9), 9) == 0))) {
            return failf("T10P286Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P286QR + (q) * 11), 11) == 0))) {
            return failf("T10P286Q rtab");
        }
        for (long _i1636 = 0; _i1636 < _T10P286QC_N; _i1636++) {
            b = _T10P286QC[_i1636][0]; v = _T10P286QC[_i1636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192934: T10P286R: 256x88B T88-ring SWAPPED-tails (sig 10000000), TM8 b6,7,12,13,76-79 by COL off&15 (M carries b76-79 col) + TR9 b51-55,80-83 by ROW off>>4 (R carries b80-83 row, UNPAIRED), b84-87 const, b4=(0x0b+2off)&FF b5=0x8d+(off>=123)+(off>=251) */
    if ((116357) <= (n) && (n) <= (116612)) {
        off = (((n) - (116357)));
        if ((paylen) != (88)) {
            return failf("T10P286R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((141) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P286R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P286RM + (c) * 8), 8) == 0))) {
            return failf("T10P286R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P286RQ + (r) * 9), 9) == 0))) {
            return failf("T10P286R qtab");
        }
        for (long _i1637 = 0; _i1637 < _T10P286RC_N; _i1637++) {
            b = _T10P286RC[_i1637][0]; v = _T10P286RC[_i1637][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192953: T10P2870 singleton 84B (PB0, sig 85620b00 NEW) */
    if ((n) == (116613)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P287S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2870 const");
        }
        printf("CLOSED T10P2870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192958: T10P2871 singleton 84B (fat PB1, sig 4c0ac516 NEW) */
    if ((n) == (116614)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P287S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2871 const");
        }
        printf("CLOSED T10P2871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192963: T10P287A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b8,13-17,80-83, b5 const (raw lencode) */
    if ((116615) <= (n) && (n) <= (116630)) {
        off = (((n) - (116615)));
        if ((paylen) != (88)) {
            return failf("T10P287A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P287AM + (off) * 10), 10) == 0))) {
            return failf("T10P287A mtab");
        }
        for (long _i1638 = 0; _i1638 < _T10P287AC_N; _i1638++) {
            b = _T10P287AC[_i1638][0]; v = _T10P287AC[_i1638][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192979: T10P287C: 10x84B C10-1SIG (86148a2d x10), m-tab b13-19,80-83, b5 const (raw lencode) */
    if ((116631) <= (n) && (n) <= (116640)) {
        off = (((n) - (116631)));
        if ((paylen) != (84)) {
            return failf("T10P287C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P287CM + (off) * 11), 11) == 0))) {
            return failf("T10P287C mtab");
        }
        for (long _i1639 = 0; _i1639 < _T10P287CC_N; _i1639++) {
            b = _T10P287CC[_i1639][0]; v = _T10P287CC[_i1639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192995: T10P287Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R11 4/4 UNPAIRED, m-tab b16-19,23,80-83 (QM9) + sigr11 b8-11,20-22,84-87 (tails b84-87 4 distinct: r1r2 TRUE 3B 685f45, r0+r3 lcs=0) (raw lencode, b5 const 8f) */
    if ((116641) <= (n) && (n) <= (116704)) {
        off = (((n) - (116641)));
        if ((paylen) != (88)) {
            return failf("T10P287Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P287M + (m) * 9), 9) == 0))) {
            return failf("T10P287Q mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P287QR + (q) * 11), 11) == 0))) {
            return failf("T10P287Q rtab");
        }
        for (long _i1640 = 0; _i1640 < _T10P287QC_N; _i1640++) {
            b = _T10P287QC[_i1640][0]; v = _T10P287QC[_i1640][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193016: T10P287R: 256x88B T88-ring STANDARD-split (sig 2d000000), TM8 b28-31,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0x8f+(off>=31)+(off>=159) */
    if ((116705) <= (n) && (n) <= (116960)) {
        off = (((n) - (116705)));
        if ((paylen) != (88)) {
            return failf("T10P287R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((143) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P287R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P287RM + (c) * 8), 8) == 0))) {
            return failf("T10P287R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P287RQ + (r) * 8), 8) == 0))) {
            return failf("T10P287R qtab");
        }
        for (long _i1641 = 0; _i1641 < _T10P287RC_N; _i1641++) {
            b = _T10P287RC[_i1641][0]; v = _T10P287RC[_i1641][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193035: T10P2880 singleton 84B (PB0, sig 0ac51600 NEW) */
    if ((n) == (116961)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P288S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2880 const");
        }
        printf("CLOSED T10P2880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193040: T10P2881 singleton 84B (fat PB1, sig 3bf3942d NEW, sig-eq own-C10 47/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (116962)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P288S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2881 const");
        }
        printf("CLOSED T10P2881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193045: T10P288A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b25-27,35,80-83, b5 const (raw lencode) */
    if ((116963) <= (n) && (n) <= (116978)) {
        off = (((n) - (116963)));
        if ((paylen) != (88)) {
            return failf("T10P288A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288A lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P288AM + (off) * 8), 8) == 0))) {
            return failf("T10P288A mtab");
        }
        for (long _i1642 = 0; _i1642 < _T10P288AC_N; _i1642++) {
            b = _T10P288AC[_i1642][0]; v = _T10P288AC[_i1642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193060: T10P288C: 10x84B C10-1SIG (3bf3942d x10, SAME-as-PB1-sig), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((116979) <= (n) && (n) <= (116988)) {
        off = (((n) - (116979)));
        if ((paylen) != (84)) {
            return failf("T10P288C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[35]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P288CM + (off) * 12), 12) == 0))) {
            return failf("T10P288C mtab");
        }
        for (long _i1643 = 0; _i1643 < _T10P288CC_N; _i1643++) {
            b = _T10P288CC[_i1643][0]; v = _T10P288CC[_i1643][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193076: T10P288Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R12 4/4 UNPAIRED, m-tab b40,41,80-83 (QM6) + sigr12 b26,27,34-39,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 TRUE 3B 6e5b06) (raw lencode, b5 0x91+(o>=3) step o2->3) */
    if ((116989) <= (n) && (n) <= (117052)) {
        off = (((n) - (116989)));
        if ((paylen) != (88)) {
            return failf("T10P288Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P288M + (m) * 6), 6) == 0))) {
            return failf("T10P288Q mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[39]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P288QR + (q) * 12), 12) == 0))) {
            return failf("T10P288Q rtab");
        }
        for (long _i1644 = 0; _i1644 < _T10P288QC_N; _i1644++) {
            b = _T10P288QC[_i1644][0]; v = _T10P288QC[_i1644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193097: T10P288R: 256x88B T88-ring STANDARD-split (sig 2f000000), TM7 b39,46,47,80-83 by COL off&15 + TR6 b40,41,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x7b+2off)&FF b5=0x92+(off>=67)+(off>=195) */
    if ((117053) <= (n) && (n) <= (117308)) {
        off = (((n) - (117053)));
        if ((paylen) != (88)) {
            return failf("T10P288R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((146) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P288R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P288RM + (c) * 7), 7) == 0))) {
            return failf("T10P288R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P288RQ + (r) * 6), 6) == 0))) {
            return failf("T10P288R qtab");
        }
        for (long _i1645 = 0; _i1645 < _T10P288RC_N; _i1645++) {
            b = _T10P288RC[_i1645][0]; v = _T10P288RC[_i1645][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193116: T10P2890 singleton 84B (PB0, sig 0fc51600 NEW) */
    if ((n) == (117309)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P289S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2890 const");
        }
        printf("CLOSED T10P2890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193121: T10P2891 singleton 84B (fat PB1, sig 3bf3f420 NEW) */
    if ((n) == (117310)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P289S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2891 const");
        }
        printf("CLOSED T10P2891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193126: T10P289A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b52-54,80-83, b5 const (raw lencode) */
    if ((117311) <= (n) && (n) <= (117326)) {
        off = (((n) - (117311)));
        if ((paylen) != (88)) {
            return failf("T10P289A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P289AM + (off) * 7), 7) == 0))) {
            return failf("T10P289A mtab");
        }
        for (long _i1646 = 0; _i1646 < _T10P289AC_N; _i1646++) {
            b = _T10P289AC[_i1646][0]; v = _T10P289AC[_i1646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193141: T10P289C: 10x84B C10-2SIG 7+3 (3bf3f420-x7+3bf3f41a-x3 ORDERED), m-tab b3,35,46-51,80-83 (partial sig b3 in tab), b5 const (raw lencode) */
    if ((117327) <= (n) && (n) <= (117336)) {
        off = (((n) - (117327)));
        if ((paylen) != (84)) {
            return failf("T10P289C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289C lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[35]));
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
        if (!((memcmp(_s0, (_hg__T10P289CM + (off) * 12), 12) == 0))) {
            return failf("T10P289C mtab");
        }
        for (long _i1647 = 0; _i1647 < _T10P289CC_N; _i1647++) {
            b = _T10P289CC[_i1647][0]; v = _T10P289CC[_i1647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193157: T10P289Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R10 4/4 UNPAIRED, m-tab b6,7,80-83 (QM6) + sigr10 b11,50,51,53-55,84-87 (b52-skipped const d1; tails b84-87 4 distinct: r1r2 TRUE 3B ec79b3, r3 shares 2B 79b3, r0 lcs=0) (raw lencode, b5 0x94+(o>=39) step o38->39) */
    if ((117337) <= (n) && (n) <= (117400)) {
        off = (((n) - (117337)));
        if ((paylen) != (88)) {
            return failf("T10P289Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P289M + (m) * 6), 6) == 0))) {
            return failf("T10P289Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P289QR + (q) * 10), 10) == 0))) {
            return failf("T10P289Q rtab");
        }
        for (long _i1648 = 0; _i1648 < _T10P289QC_N; _i1648++) {
            b = _T10P289QC[_i1648][0]; v = _T10P289QC[_i1648][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193178: T10P289R: 256x88B T88-2SIG ring COL-SPLIT (b0=1f iff col<9 else 1d; 144+112), TM9 b0,9,10,11,20,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0x95+(off>=103)+(off>=231) */
    if ((117401) <= (n) && (n) <= (117656)) {
        off = (((n) - (117401)));
        if ((paylen) != (88)) {
            return failf("T10P289R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((149) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P289R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (9)) ? (31) : (29)))) {
            return failf("T10P289R colsplit");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P289RM + (c) * 9), 9) == 0))) {
            return failf("T10P289R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P289RQ + (r) * 6), 6) == 0))) {
            return failf("T10P289R qtab");
        }
        for (long _i1649 = 0; _i1649 < _T10P289RC_N; _i1649++) {
            b = _T10P289RC[_i1649][0]; v = _T10P289RC[_i1649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193199: T10P2900 singleton 84B (PB0, sig 5f6f1300 NEW) */
    if ((n) == (117657)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P290S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2900 const");
        }
        printf("CLOSED T10P2900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193204: T10P2901 singleton 84B (fat PB1, sig ccbede26 NEW) */
    if ((n) == (117658)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P290S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2901 const");
        }
        printf("CLOSED T10P2901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193209: T10P290A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b16-19,23,80-83, b5 const (raw lencode) */
    if ((117659) <= (n) && (n) <= (117674)) {
        off = (((n) - (117659)));
        if ((paylen) != (88)) {
            return failf("T10P290A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290A lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P290AM + (off) * 9), 9) == 0))) {
            return failf("T10P290A mtab");
        }
        for (long _i1650 = 0; _i1650 < _T10P290AC_N; _i1650++) {
            b = _T10P290AC[_i1650][0]; v = _T10P290AC[_i1650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193224: T10P290C: 10x84B C10-3SIG 7+1+2 (1b19db26-x7+bb9cdb26-x1+8bf4d626-x2 ORDERED), m-tab b0-2,11,18-22,80-83 (3 sig bytes b0-2 in tab), b5 const (raw lencode) */
    if ((117675) <= (n) && (n) <= (117684)) {
        off = (((n) - (117675)));
        if ((paylen) != (84)) {
            return failf("T10P290C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        _s0[8] = (uint8_t)((pay[22]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P290CM + (off) * 13), 13) == 0))) {
            return failf("T10P290C mtab");
        }
        for (long _i1651 = 0; _i1651 < _T10P290CC_N; _i1651++) {
            b = _T10P290CC[_i1651][0]; v = _T10P290CC[_i1651][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193240: T10P290Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R12 4/4 UNPAIRED, m-tab b28-30,80-83 (QM7) + sigr12 b16-18,22-26,84-87 (b27-skipped const 55; tails b84-87 4 distinct: r2r3 TRUE 3B af0327, r1 shares 2B 0327, r0 lcs=0) (raw lencode, b5 const 97) */
    if ((117685) <= (n) && (n) <= (117748)) {
        off = (((n) - (117685)));
        if ((paylen) != (88)) {
            return failf("T10P290Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P290M + (m) * 7), 7) == 0))) {
            return failf("T10P290Q mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P290QR + (q) * 12), 12) == 0))) {
            return failf("T10P290Q rtab");
        }
        for (long _i1652 = 0; _i1652 < _T10P290QC_N; _i1652++) {
            b = _T10P290QC[_i1652][0]; v = _T10P290QC[_i1652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193261: T10P290R: 256x88B T88-ring STANDARD-split (sig 24000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0x97+(off>=11)+(off>=139) */
    if ((117749) <= (n) && (n) <= (118004)) {
        off = (((n) - (117749)));
        if ((paylen) != (88)) {
            return failf("T10P290R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((151) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P290R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P290RM + (c) * 9), 9) == 0))) {
            return failf("T10P290R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P290RQ + (r) * 7), 7) == 0))) {
            return failf("T10P290R qtab");
        }
        for (long _i1653 = 0; _i1653 < _T10P290RC_N; _i1653++) {
            b = _T10P290RC[_i1653][0]; v = _T10P290RC[_i1653][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193280: T10P2910 singleton 84B (PB0, sig 5f6f1300 ==P290PB0sig, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (118005)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P291S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2910 const");
        }
        printf("CLOSED T10P2910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193285: T10P2911 singleton 84B (fat PB1, sig 2b81c726 NEW) */
    if ((n) == (118006)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P291S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2911 const");
        }
        printf("CLOSED T10P2911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193290: T10P291A: 16x88B 104B-PBA88 STEP (sig 02000000, b0 const 02), m-tab b40-43,80-83, raw lencode b4/b5 (b5 0x99+(o>=9) step o8->9) */
    if ((118007) <= (n) && (n) <= (118022)) {
        off = (((n) - (118007)));
        if ((paylen) != (88)) {
            return failf("T10P291A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P291AM + (off) * 8), 8) == 0))) {
            return failf("T10P291A mtab");
        }
        for (long _i1654 = 0; _i1654 < _T10P291AC_N; _i1654++) {
            b = _T10P291AC[_i1654][0]; v = _T10P291AC[_i1654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193305: T10P291C: 10x84B C10-2SIG 8+2 (2b81c726-x8+2b816713-x2 ORDERED), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((118023) <= (n) && (n) <= (118032)) {
        off = (((n) - (118023)));
        if ((paylen) != (84)) {
            return failf("T10P291C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[39]));
        _s0[8] = (uint8_t)((pay[40]));
        _s0[9] = (uint8_t)((pay[41]));
        _s0[10] = (uint8_t)((pay[42]));
        _s0[11] = (uint8_t)((pay[43]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P291CM + (off) * 16), 16) == 0))) {
            return failf("T10P291C mtab");
        }
        for (long _i1655 = 0; _i1655 < _T10P291CC_N; _i1655++) {
            b = _T10P291CC[_i1655][0]; v = _T10P291CC[_i1655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193322: T10P291Q: 4x16 88B-pay QUAD88-2SIG-FRAG row-split r0-01/r123-02, m-tab b80-83 (QM4) + sigr12 b0,19,40-45,84-87 R12 4/4 UNPAIRED + FRAG b38,39,46,47 rowpair-tabs F0(r0)/F1(r123) (tails b84-87 4 distinct: r1r2 TRUE 3B 3f379a, r0+r3 lcs=0) (raw lencode, b5 const 9a) */
    if ((118033) <= (n) && (n) <= (118096)) {
        off = (((n) - (118033)));
        if ((paylen) != (88)) {
            return failf("T10P291Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P291M + (m) * 4), 4) == 0))) {
            return failf("T10P291Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[44]));
        _s0[7] = (uint8_t)((pay[45]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P291QR + (q) * 12), 12) == 0))) {
            return failf("T10P291Q rtab");
        }
        if ((q) == (0)) {
        strcpy(_s0, (_T10P291F0_blob + _T10P291F0_off[m]));
        } else {
        strcpy(_s0, (_T10P291F1_blob + _T10P291F1_off[m]));
        }
        strcpy(ftab, _s0);
        { uint8_t _b1656[4];
        _b1656[0] = (uint8_t)((pay[38]));
        _b1656[1] = (uint8_t)((pay[39]));
        _b1656[2] = (uint8_t)((pay[46]));
        _b1656[3] = (uint8_t)((pay[47]));
        hex_of(_b1656, 4, _s0); }
        strcpy(_s1, ftab);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P291Q ftab");
        }
        for (long _i1657 = 0; _i1657 < _T10P291QC_N; _i1657++) {
            b = _T10P291QC[_i1657][0]; v = _T10P291QC[_i1657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193347: T10P291R: 256x88B T88-ring STANDARD-split (sig 23000000), TM9 b50,52-55,80-83 (b51-skipped const dc) by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0x9a+(off>=47)+(off>=175) */
    if ((118097) <= (n) && (n) <= (118352)) {
        off = (((n) - (118097)));
        if ((paylen) != (88)) {
            return failf("T10P291R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((154) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P291R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P291RM + (c) * 9), 9) == 0))) {
            return failf("T10P291R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P291RQ + (r) * 8), 8) == 0))) {
            return failf("T10P291R qtab");
        }
        for (long _i1658 = 0; _i1658 < _T10P291RC_N; _i1658++) {
            b = _T10P291RC[_i1658][0]; v = _T10P291RC[_i1658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193366: T10P2920 singleton 84B (PB0, sig 436f1300 NEW) */
    if ((n) == (118353)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P292S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2920 const");
        }
        printf("CLOSED T10P2920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193371: T10P2921 singleton 84B (fat PB1, sig 2b81e720 NEW) */
    if ((n) == (118354)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P292S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2921 const");
        }
        printf("CLOSED T10P2921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193376: T10P292A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b6,7,80-83, raw lencode b4/b5 (b5 const 9c) */
    if ((118355) <= (n) && (n) <= (118370)) {
        off = (((n) - (118355)));
        if ((paylen) != (88)) {
            return failf("T10P292A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P292AM + (off) * 6), 6) == 0))) {
            return failf("T10P292A mtab");
        }
        for (long _i1659 = 0; _i1659 < _T10P292AC_N; _i1659++) {
            b = _T10P292AC[_i1659][0]; v = _T10P292AC[_i1659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193391: T10P292C: 10x84B C10-2SIG 7+3 (08075220-x7+84032910-x3 ORDERED), m-tab b0-3,6-8,10,11,48-51,80-83 (full sig b0-3 in tab, b9-skipped const 00), b5 const (raw lencode) */
    if ((118371) <= (n) && (n) <= (118380)) {
        off = (((n) - (118371)));
        if ((paylen) != (84)) {
            return failf("T10P292C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[6]));
        _s0[5] = (uint8_t)((pay[7]));
        _s0[6] = (uint8_t)((pay[8]));
        _s0[7] = (uint8_t)((pay[10]));
        _s0[8] = (uint8_t)((pay[11]));
        _s0[9] = (uint8_t)((pay[48]));
        _s0[10] = (uint8_t)((pay[49]));
        _s0[11] = (uint8_t)((pay[50]));
        _s0[12] = (uint8_t)((pay[51]));
        _s0[13] = (uint8_t)((pay[80]));
        _s0[14] = (uint8_t)((pay[81]));
        _s0[15] = (uint8_t)((pay[82]));
        _s0[16] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P292CM + (off) * 17), 17) == 0))) {
            return failf("T10P292C mtab");
        }
        for (long _i1660 = 0; _i1660 < _T10P292CC_N; _i1660++) {
            b = _T10P292CC[_i1660][0]; v = _T10P292CC[_i1660][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193408: T10P292Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b13-15,80-83 (QM7) + r12 b6,7,52-55,84-87 R10 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B 03613a, r0 lcs=0) (raw lencode, b5 0x9c+(o>=19) step o18->19) */
    if ((118381) <= (n) && (n) <= (118444)) {
        off = (((n) - (118381)));
        if ((paylen) != (88)) {
            return failf("T10P292Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P292M + (m) * 7), 7) == 0))) {
            return failf("T10P292Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P292QR + (q) * 10), 10) == 0))) {
            return failf("T10P292Q rtab");
        }
        for (long _i1661 = 0; _i1661 < _T10P292QC_N; _i1661++) {
            b = _T10P292QC[_i1661][0]; v = _T10P292QC[_i1661][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193429: T10P292R: 256x88B T88-ring STANDARD-split (sig 11000000), TM8 b8,9,10,19,80-83 by COL off&15 + TR7 b13,14,15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x5b+2off)&FF b5=0x9d+(off>=83)+(off>=211) */
    if ((118445) <= (n) && (n) <= (118700)) {
        off = (((n) - (118445)));
        if ((paylen) != (88)) {
            return failf("T10P292R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((157) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P292R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P292RM + (c) * 8), 8) == 0))) {
            return failf("T10P292R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P292RQ + (r) * 7), 7) == 0))) {
            return failf("T10P292R qtab");
        }
        for (long _i1662 = 0; _i1662 < _T10P292RC_N; _i1662++) {
            b = _T10P292RC[_i1662][0]; v = _T10P292RC[_i1662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193448: T10P2930 singleton 84B (PB0, sig 03291000 NEW) */
    if ((n) == (118701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P293S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2930 const");
        }
        printf("CLOSED T10P2930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193453: T10P2931 singleton 84B (fat PB1, sig 3b635420 NEW) */
    if ((n) == (118702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P293S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2931 const");
        }
        printf("CLOSED T10P2931 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193458: T10P293A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b28-31,80-83, raw lencode b4/b5 (b5 const 9f) */
    if ((118703) <= (n) && (n) <= (118718)) {
        off = (((n) - (118703)));
        if ((paylen) != (88)) {
            return failf("T10P293A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P293AM + (off) * 8), 8) == 0))) {
            return failf("T10P293A mtab");
        }
        for (long _i1663 = 0; _i1663 < _T10P293AC_N; _i1663++) {
            b = _T10P293AC[_i1663][0]; v = _T10P293AC[_i1663][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193473: T10P293C: 10x84B C10-1SIG (2b8b4e20 x10), m-tab b24,26-31,80-83 (b25-skipped const 3c), b5 const (raw lencode) */
    if ((118719) <= (n) && (n) <= (118728)) {
        off = (((n) - (118719)));
        if ((paylen) != (84)) {
            return failf("T10P293C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[28]));
        _s0[4] = (uint8_t)((pay[29]));
        _s0[5] = (uint8_t)((pay[30]));
        _s0[6] = (uint8_t)((pay[31]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P293CM + (off) * 11), 11) == 0))) {
            return failf("T10P293C mtab");
        }
        for (long _i1664 = 0; _i1664 < _T10P293CC_N; _i1664++) {
            b = _T10P293CC[_i1664][0]; v = _T10P293CC[_i1664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193489: T10P293Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b19,25-27,35,80-83 (QM9) + r11 b28-34,84-87 R11 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B 9d0799, r0 lcs=0) (raw lencode, b5 0x9f+(o>=55) step o54->55) */
    if ((118729) <= (n) && (n) <= (118792)) {
        off = (((n) - (118729)));
        if ((paylen) != (88)) {
            return failf("T10P293Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P293M + (m) * 9), 9) == 0))) {
            return failf("T10P293Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P293QR + (q) * 11), 11) == 0))) {
            return failf("T10P293Q rtab");
        }
        for (long _i1665 = 0; _i1665 < _T10P293QC_N; _i1665++) {
            b = _T10P293QC[_i1665][0]; v = _T10P293QC[_i1665][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193510: T10P293R: 256x88B T88-ring SWAPPED-tails (sig 25000000), TM8 b40-43,76-79 by COL off&15 + TR8 b29,30,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x13+2off)&FF b5=0xa0+(off>=119)+(off>=247) */
    if ((118793) <= (n) && (n) <= (119048)) {
        off = (((n) - (118793)));
        if ((paylen) != (88)) {
            return failf("T10P293R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((160) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P293R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P293RM + (c) * 8), 8) == 0))) {
            return failf("T10P293R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P293RQ + (r) * 8), 8) == 0))) {
            return failf("T10P293R qtab");
        }
        for (long _i1666 = 0; _i1666 < _T10P293RC_N; _i1666++) {
            b = _T10P293RC[_i1666][0]; v = _T10P293RC[_i1666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193529: T10P2940 singleton 84B (PB0, sig 03291000 ==P293PB0sig, 28/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119049)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P294S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2940 const");
        }
        printf("CLOSED T10P2940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193534: T10P2941 singleton 84B (fat PB1, sig 2b8b4e20 ==P293C10sig, 56/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P294S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2941 const");
        }
        printf("CLOSED T10P2941 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193539: T10P294A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b38,39,46,47,80-83, raw lencode b4/b5 (b5 const a2) */
    if ((119051) <= (n) && (n) <= (119066)) {
        off = (((n) - (119051)));
        if ((paylen) != (88)) {
            return failf("T10P294A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P294AM + (off) * 8), 8) == 0))) {
            return failf("T10P294A mtab");
        }
        for (long _i1667 = 0; _i1667 < _T10P294AC_N; _i1667++) {
            b = _T10P294AC[_i1667][0]; v = _T10P294AC[_i1667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193554: T10P294C: 10x84B C10-1SIG (2b8b0e23 x10), m-tab b34,35,41-47,80-83, b5 const (raw lencode) */
    if ((119067) <= (n) && (n) <= (119076)) {
        off = (((n) - (119067)));
        if ((paylen) != (84)) {
            return failf("T10P294C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[47]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P294CM + (off) * 13), 13) == 0))) {
            return failf("T10P294C mtab");
        }
        for (long _i1668 = 0; _i1668 < _T10P294CC_N; _i1668++) {
            b = _T10P294CC[_i1668][0]; v = _T10P294CC[_i1668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193570: T10P294Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b52-55,80-83 (QM8) + r13 b38,39,45-51,84-87 R13 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B d3c13e, r0 lcs=0) (raw lencode, b5 const a2) */
    if ((119077) <= (n) && (n) <= (119140)) {
        off = (((n) - (119077)));
        if ((paylen) != (88)) {
            return failf("T10P294Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P294M + (m) * 8), 8) == 0))) {
            return failf("T10P294Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        _s0[9] = (uint8_t)((pay[84]));
        _s0[10] = (uint8_t)((pay[85]));
        _s0[11] = (uint8_t)((pay[86]));
        _s0[12] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P294QR + (q) * 13), 13) == 0))) {
            return failf("T10P294Q rtab");
        }
        for (long _i1669 = 0; _i1669 < _T10P294QC_N; _i1669++) {
            b = _T10P294QC[_i1669][0]; v = _T10P294QC[_i1669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193591: T10P294R: 256x88B T88-ring SWAPPED-tails (sig 20000000), TM6 b6,7,76-79 by COL off&15 + TR8 b52-55,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xcb+2off)&FF b5=0xa2+(off>=27)+(off>=155) */
    if ((119141) <= (n) && (n) <= (119396)) {
        off = (((n) - (119141)));
        if ((paylen) != (88)) {
            return failf("T10P294R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((162) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P294R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P294RM + (c) * 6), 6) == 0))) {
            return failf("T10P294R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P294RQ + (r) * 8), 8) == 0))) {
            return failf("T10P294R qtab");
        }
        for (long _i1670 = 0; _i1670 < _T10P294RC_N; _i1670++) {
            b = _T10P294RC[_i1670][0]; v = _T10P294RC[_i1670][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193610: T10P2950 singleton 84B (PB0, sig 63501000 NEW) */
    if ((n) == (119397)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P295S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2950 const");
        }
        printf("CLOSED T10P2950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193615: T10P2951 singleton 84B (fat PB1, sig f2c7a020 NEW) */
    if ((n) == (119398)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P295S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2951 const");
        }
        printf("CLOSED T10P2951 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193620: T10P295A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b13-15,80-83, raw lencode b4/b5 (b5 const a4) */
    if ((119399) <= (n) && (n) <= (119414)) {
        off = (((n) - (119399)));
        if ((paylen) != (88)) {
            return failf("T10P295A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P295AM + (off) * 7), 7) == 0))) {
            return failf("T10P295A mtab");
        }
        for (long _i1671 = 0; _i1671 < _T10P295AC_N; _i1671++) {
            b = _T10P295AC[_i1671][0]; v = _T10P295AC[_i1671][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193635: T10P295C: 10x84B C10-STEP (86c7a020 x10 1-sig), m-tab b13-19,80-83, raw lencode b4/b5 (b5 0xa4+(o>=9) step o8->9) */
    if ((119415) <= (n) && (n) <= (119424)) {
        off = (((n) - (119415)));
        if ((paylen) != (84)) {
            return failf("T10P295C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P295CM + (off) * 11), 11) == 0))) {
            return failf("T10P295C mtab");
        }
        for (long _i1672 = 0; _i1672 < _T10P295CC_N; _i1672++) {
            b = _T10P295CC[_i1672][0]; v = _T10P295CC[_i1672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193651: T10P295Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 02000000, m-tab b16-19,80-83 (QM8) + r11 b8-11,20-22,84-87 R11 4/4 UNPAIRED + FRAG b23 coltab+ADD1 (r0-tab F, r123 == r0+1 mod256) (tails b84-87 4 distinct: r2r3 TRUE 3B c979c5, r1 lcs=1, r0 lcs=0) (raw lencode, b5 const a5) */
    if ((119425) <= (n) && (n) <= (119488)) {
        off = (((n) - (119425)));
        if ((paylen) != (88)) {
            return failf("T10P295Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P295M + (m) * 8), 8) == 0))) {
            return failf("T10P295Q mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P295QR + (q) * 11), 11) == 0))) {
            return failf("T10P295Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[23])));
            strcpy(_s1, (_T10P295F_blob + _T10P295F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P295Q ftab");
            }
        } else {
            if (((pay[23])) != (((((hexval((_T10P295F_blob + _T10P295F_off[m]), (long)strlen((_T10P295F_blob + _T10P295F_off[m])))) + (1))) & (255)))) {
                return failf("T10P295Q fadd1");
            }
        }
        for (long _i1673 = 0; _i1673 < _T10P295QC_N; _i1673++) {
            b = _T10P295QC[_i1673][0]; v = _T10P295QC[_i1673][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193677: T10P295R: 256x88B T88-ring STANDARD-split (sig 20000000), TM6 b28,29,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x83+2off)&FF b5=0xa5+(off>=63)+(off>=191) */
    if ((119489) <= (n) && (n) <= (119744)) {
        off = (((n) - (119489)));
        if ((paylen) != (88)) {
            return failf("T10P295R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((165) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P295R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P295RM + (c) * 6), 6) == 0))) {
            return failf("T10P295R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P295RQ + (r) * 8), 8) == 0))) {
            return failf("T10P295R qtab");
        }
        for (long _i1674 = 0; _i1674 < _T10P295RC_N; _i1674++) {
            b = _T10P295RC[_i1674][0]; v = _T10P295RC[_i1674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193696: T10P2960 singleton 84B (PB0, sig 63501000 ==P295PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119745)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P296S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2960 const");
        }
        printf("CLOSED T10P2960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193701: T10P2961 singleton 84B (fat PB1, sig 7b80af20 NEW ==own-C10-sig, 46/84 payload diff vs n119763 first-hand, NOT byte-equal) */
    if ((n) == (119746)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P296S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2961 const");
        }
        printf("CLOSED T10P2961 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193706: T10P296A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b18,19,25-27,35,80-83, raw lencode b4/b5 (b5 const a7) */
    if ((119747) <= (n) && (n) <= (119762)) {
        off = (((n) - (119747)));
        if ((paylen) != (88)) {
            return failf("T10P296A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296A lencode");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P296AM + (off) * 10), 10) == 0))) {
            return failf("T10P296A mtab");
        }
        for (long _i1675 = 0; _i1675 < _T10P296AC_N; _i1675++) {
            b = _T10P296AC[_i1675][0]; v = _T10P296AC[_i1675][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193722: T10P296C: 10x84B C10-1SIG (7b80af20 x10 SAME-as-PB1-sig), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((119763) <= (n) && (n) <= (119772)) {
        off = (((n) - (119763)));
        if ((paylen) != (84)) {
            return failf("T10P296C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[35]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P296CM + (off) * 12), 12) == 0))) {
            return failf("T10P296C mtab");
        }
        for (long _i1676 = 0; _i1676 < _T10P296CC_N; _i1676++) {
            b = _T10P296CC[_i1676][0]; v = _T10P296CC[_i1676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193738: T10P296Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b40-43,80-83 (QM8) + r11 b26,27,34-38,84-87 R11 4/4 UNPAIRED (b39-skipped const 6e; tails b84-87 4 distinct: r123 TRUE 3B 6fbb3a, r0 lcs=0) (raw lencode, b5 0xa7+(o>=35) step o34->35) */
    if ((119773) <= (n) && (n) <= (119836)) {
        off = (((n) - (119773)));
        if ((paylen) != (88)) {
            return failf("T10P296Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P296M + (m) * 8), 8) == 0))) {
            return failf("T10P296Q mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P296QR + (q) * 11), 11) == 0))) {
            return failf("T10P296Q rtab");
        }
        for (long _i1677 = 0; _i1677 < _T10P296QC_N; _i1677++) {
            b = _T10P296QC[_i1677][0]; v = _T10P296QC[_i1677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193759: T10P296R: 256x88B T88-ring STANDARD-split (sig 26000000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x3b+2off)&FF b5=0xa8+(off>=99)+(off>=227) */
    if ((119837) <= (n) && (n) <= (120092)) {
        off = (((n) - (119837)));
        if ((paylen) != (88)) {
            return failf("T10P296R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((168) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P296R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P296RM + (c) * 8), 8) == 0))) {
            return failf("T10P296R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P296RQ + (r) * 8), 8) == 0))) {
            return failf("T10P296R qtab");
        }
        for (long _i1678 = 0; _i1678 < _T10P296RC_N; _i1678++) {
            b = _T10P296RC[_i1678][0]; v = _T10P296RC[_i1678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193778: T10P2970 singleton 84B (PB0, sig 66501000 NEW) */
    if ((n) == (120093)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P297S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2970 const");
        }
        printf("CLOSED T10P2970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193783: T10P2971 singleton 84B (fat PB1, sig 7b802f23 NEW) */
    if ((n) == (120094)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P297S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2971 const");
        }
        printf("CLOSED T10P2971 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193788: T10P297A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b52-54,80-83, raw lencode b4/b5 (b5 const aa) */
    if ((120095) <= (n) && (n) <= (120110)) {
        off = (((n) - (120095)));
        if ((paylen) != (88)) {
            return failf("T10P297A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P297AM + (off) * 7), 7) == 0))) {
            return failf("T10P297A mtab");
        }
        for (long _i1679 = 0; _i1679 < _T10P297AC_N; _i1679++) {
            b = _T10P297AC[_i1679][0]; v = _T10P297AC[_i1679][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193803: T10P297C: 10x84B C10-3SIG 8+1+1 (7b802f23-x8+7b808f1d+7b80cf1c ORDERED), m-tab b2,3,35,46-51,80-83 (M13, partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((120111) <= (n) && (n) <= (120120)) {
        off = (((n) - (120111)));
        if ((paylen) != (84)) {
            return failf("T10P297C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[35]));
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
        if (!((memcmp(_s0, (_hg__T10P297CM + (off) * 13), 13) == 0))) {
            return failf("T10P297C mtab");
        }
        for (long _i1680 = 0; _i1680 < _T10P297CC_N; _i1680++) {
            b = _T10P297CC[_i1680][0]; v = _T10P297CC[_i1680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193819: T10P297Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b6,7,12,80-83 (QM7) + r12 b11,39,50-55,84-87 R12 4/4 UNPAIRED (r1/r2 share 6B-prefix, all 4 differ; tails b84-87 FULLY distinct all-pairs lcs=0 FIRST) (raw lencode, b5 const aa) */
    if ((120121) <= (n) && (n) <= (120184)) {
        off = (((n) - (120121)));
        if ((paylen) != (88)) {
            return failf("T10P297Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P297M + (m) * 7), 7) == 0))) {
            return failf("T10P297Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P297QR + (q) * 12), 12) == 0))) {
            return failf("T10P297Q rtab");
        }
        for (long _i1681 = 0; _i1681 < _T10P297QC_N; _i1681++) {
            b = _T10P297QC[_i1681][0]; v = _T10P297QC[_i1681][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193840: T10P297R: 256x88B T88-ring STANDARD-split (sig 1e000000), TM8 b9,10,11,20,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xf3+2off)&FF b5=0xaa+(off>=7)+(off>=135) */
    if ((120185) <= (n) && (n) <= (120440)) {
        off = (((n) - (120185)));
        if ((paylen) != (88)) {
            return failf("T10P297R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((170) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P297R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[20]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P297RM + (c) * 8), 8) == 0))) {
            return failf("T10P297R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P297RQ + (r) * 7), 7) == 0))) {
            return failf("T10P297R qtab");
        }
        for (long _i1682 = 0; _i1682 < _T10P297RC_N; _i1682++) {
            b = _T10P297RC[_i1682][0]; v = _T10P297RC[_i1682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193859: T10P2980 singleton 84B (PB0, sig 36721e00 NEW) */
    if ((n) == (120441)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P298S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2980 const");
        }
        printf("CLOSED T10P2980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193864: T10P2981 singleton 84B (fat PB1, sig d46ce43c NEW) */
    if ((n) == (120442)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P298S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2981 const");
        }
        printf("CLOSED T10P2981 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193869: T10P298A: 16x88B 104B-PBA88 STEP (sig 03000000, b0 const 03), m-tab b16-19,23,80-83, raw lencode b4/b5 (b5 0xac+(o>=5) step o4->5) */
    if ((120443) <= (n) && (n) <= (120458)) {
        off = (((n) - (120443)));
        if ((paylen) != (88)) {
            return failf("T10P298A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298A lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P298AM + (off) * 9), 9) == 0))) {
            return failf("T10P298A mtab");
        }
        for (long _i1683 = 0; _i1683 < _T10P298AC_N; _i1683++) {
            b = _T10P298AC[_i1683][0]; v = _T10P298AC[_i1683][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193884: T10P298C: 10x84B C10-3SIG 8+1+1 (cb56e43c-x8+0b2cfa3c+2b8be43c ORDERED), m-tab b0-2,11,18-22,80-83 (partial sig b0-2 in tab), b5 const (raw lencode) */
    if ((120459) <= (n) && (n) <= (120468)) {
        off = (((n) - (120459)));
        if ((paylen) != (84)) {
            return failf("T10P298C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        _s0[8] = (uint8_t)((pay[22]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P298CM + (off) * 13), 13) == 0))) {
            return failf("T10P298C mtab");
        }
        for (long _i1684 = 0; _i1684 < _T10P298CC_N; _i1684++) {
            b = _T10P298CC[_i1684][0]; v = _T10P298CC[_i1684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193900: T10P298Q: 4x16 88B-pay QUAD88-4R 1-sig 03000000, m-tab b28-30,80-83 (QM7) + r12 b16-18,22-26,84-87 R12 4/4 UNPAIRED (tails b84-87 4 distinct: r2r3 TRUE 3B e7a4a6, r1 lcs=2, r0 lcs=0) (raw lencode, b5 const ad) */
    if ((120469) <= (n) && (n) <= (120532)) {
        off = (((n) - (120469)));
        if ((paylen) != (88)) {
            return failf("T10P298Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P298M + (m) * 7), 7) == 0))) {
            return failf("T10P298Q mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P298QR + (q) * 12), 12) == 0))) {
            return failf("T10P298Q rtab");
        }
        for (long _i1685 = 0; _i1685 < _T10P298QC_N; _i1685++) {
            b = _T10P298QC[_i1685][0]; v = _T10P298QC[_i1685][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193921: T10P298R: 256x88B T88-2SIG col-split b0=3c-iff-col<7 (112+144), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xab+2off)&FF b5=0xad+(off>=43)+(off>=171) */
    if ((120533) <= (n) && (n) <= (120788)) {
        off = (((n) - (120533)));
        if ((paylen) != (88)) {
            return failf("T10P298R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((173) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P298R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P298RM + (c) * 10), 10) == 0))) {
            return failf("T10P298R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P298RQ + (r) * 7), 7) == 0))) {
            return failf("T10P298R qtab");
        }
        for (long _i1686 = 0; _i1686 < _T10P298RC_N; _i1686++) {
            b = _T10P298RC[_i1686][0]; v = _T10P298RC[_i1686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193941: T10P2990 singleton 84B (PB0, sig 36721e00 ==P298PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (120789)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P299S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2990 const");
        }
        printf("CLOSED T10P2990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193946: T10P2991 singleton 84B (fat PB1, sig 5b49f53c NEW ==own-C10-sig, 25/84 payload diff vs n120807 first-hand, NOT byte-equal) */
    if ((n) == (120790)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P299S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2991 const");
        }
        printf("CLOSED T10P2991 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193951: T10P299A: 16x88B 104B-PBA88 PLAIN (sig 03000000, b0 const 03), m-tab b40-42,80-83, raw lencode b4/b5 (b5 const af) */
    if ((120791) <= (n) && (n) <= (120806)) {
        off = (((n) - (120791)));
        if ((paylen) != (88)) {
            return failf("T10P299A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P299AM + (off) * 7), 7) == 0))) {
            return failf("T10P299A mtab");
        }
        for (long _i1687 = 0; _i1687 < _T10P299AC_N; _i1687++) {
            b = _T10P299AC[_i1687][0]; v = _T10P299AC[_i1687][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193966: T10P299C: 10x84B C10-1SIG (5b49f53c x10 SAME-as-PB1-sig), m-tab b36-42,80-83, b5 const (raw lencode) */
    if ((120807) <= (n) && (n) <= (120816)) {
        off = (((n) - (120807)));
        if ((paylen) != (84)) {
            return failf("T10P299C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[42]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P299CM + (off) * 11), 11) == 0))) {
            return failf("T10P299C mtab");
        }
        for (long _i1688 = 0; _i1688 < _T10P299CC_N; _i1688++) {
            b = _T10P299CC[_i1688][0]; v = _T10P299CC[_i1688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193982: T10P299Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 02000000, m-tab b38,39,47,80-83 (QM7) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 coltab+ADD4 (r0-tab F, r123 == r0+4 mod256) (tails b84-87 4 distinct: r123 TRUE 3B bcf792, r0 lcs=0) (raw lencode, b5 0xaf+(o>=15) step o14->15) */
    if ((120817) <= (n) && (n) <= (120880)) {
        off = (((n) - (120817)));
        if ((paylen) != (88)) {
            return failf("T10P299Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P299M + (m) * 7), 7) == 0))) {
            return failf("T10P299Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P299QR + (q) * 10), 10) == 0))) {
            return failf("T10P299Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[46])));
            strcpy(_s1, (_T10P299F_blob + _T10P299F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P299Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval((_T10P299F_blob + _T10P299F_off[m]), (long)strlen((_T10P299F_blob + _T10P299F_off[m])))) + (4))) & (255)))) {
                return failf("T10P299Q fadd4");
            }
        }
        for (long _i1689 = 0; _i1689 < _T10P299QC_N; _i1689++) {
            b = _T10P299QC[_i1689][0]; v = _T10P299QC[_i1689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194008: T10P299R: 256x88B T88-ring STANDARD-split (sig 2a000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x63+2off)&FF b5=0xb0+(off>=79)+(off>=207) */
    if ((120881) <= (n) && (n) <= (121136)) {
        off = (((n) - (120881)));
        if ((paylen) != (88)) {
            return failf("T10P299R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((176) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P299R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P299RM + (c) * 8), 8) == 0))) {
            return failf("T10P299R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P299RQ + (r) * 8), 8) == 0))) {
            return failf("T10P299R qtab");
        }
        for (long _i1690 = 0; _i1690 < _T10P299RC_N; _i1690++) {
            b = _T10P299RC[_i1690][0]; v = _T10P299RC[_i1690][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194027: T10P3000 singleton 84B (PB0, sig 2a721e00 NEW) */
    if ((n) == (121137)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P300S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3000 const");
        }
        printf("CLOSED T10P3000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194032: T10P3001 singleton 84B (fat PB1, sig 5b493523 NEW vs P299 heads + own C10) */
    if ((n) == (121138)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P300S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3001 const");
        }
        printf("CLOSED T10P3001 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194037: T10P300A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b6,7,12,80-83, raw lencode b4/b5 (b5 const b2) */
    if ((121139) <= (n) && (n) <= (121154)) {
        off = (((n) - (121139)));
        if ((paylen) != (88)) {
            return failf("T10P300A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P300AM + (off) * 7), 7) == 0))) {
            return failf("T10P300A mtab");
        }
        for (long _i1691 = 0; _i1691 < _T10P300AC_N; _i1691++) {
            b = _T10P300AC[_i1691][0]; v = _T10P300AC[_i1691][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194052: T10P300C: 10x84B C10-2SIG (9b546625 x8 + 4d2ab312 x2 ORDERED), m-tab b0-3,6-8,11,48-51,80-83, b5 const (raw lencode) */
    if ((121155) <= (n) && (n) <= (121164)) {
        off = (((n) - (121155)));
        if ((paylen) != (84)) {
            return failf("T10P300C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[6]));
        _s0[5] = (uint8_t)((pay[7]));
        _s0[6] = (uint8_t)((pay[8]));
        _s0[7] = (uint8_t)((pay[11]));
        _s0[8] = (uint8_t)((pay[48]));
        _s0[9] = (uint8_t)((pay[49]));
        _s0[10] = (uint8_t)((pay[50]));
        _s0[11] = (uint8_t)((pay[51]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P300CM + (off) * 16), 16) == 0))) {
            return failf("T10P300C mtab");
        }
        for (long _i1692 = 0; _i1692 < _T10P300CC_N; _i1692++) {
            b = _T10P300CC[_i1692][0]; v = _T10P300CC[_i1692][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194069: T10P300Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b8,13-17,80-83 (QM10) + r10 b6,7,52-55,84-87 R10 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B f8d4ed, r3 2B d4ed, r0 lcs=0) (raw lencode, b5 0xb2+(o>=51) step o50->51) */
    if ((121165) <= (n) && (n) <= (121228)) {
        off = (((n) - (121165)));
        if ((paylen) != (88)) {
            return failf("T10P300Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P300M + (m) * 10), 10) == 0))) {
            return failf("T10P300Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P300QR + (q) * 10), 10) == 0))) {
            return failf("T10P300Q rtab");
        }
        for (long _i1693 = 0; _i1693 < _T10P300QC_N; _i1693++) {
            b = _T10P300QC[_i1693][0]; v = _T10P300QC[_i1693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194091: T10P300R: 256x88B T88-ring STANDARD-split (sig 13000000), TM8 b9-11,19,80-83 by COL off&15 + TR9 b13-17,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED) + FRAG b8 coltab+ROWPAIR10/11-ADD224 (r0-tab RF, rows 10,11 == r0-32 mod256), b84-87 const, b4=(0x1b+2off)&FF b5=0xb3+(off>=115)+(off>=243) */
    if ((121229) <= (n) && (n) <= (121484)) {
        off = (((n) - (121229)));
        if ((paylen) != (88)) {
            return failf("T10P300R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P300R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P300RM + (c) * 8), 8) == 0))) {
            return failf("T10P300R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P300RQ + (r) * 9), 9) == 0))) {
            return failf("T10P300R qtab");
        }
        if ((r) == (10) || (r) == (11)) {
            if (((pay[8])) != (((((hexval((_T10P300RF_blob + _T10P300RF_off[c]), (long)strlen((_T10P300RF_blob + _T10P300RF_off[c])))) + (224))) & (255)))) {
                return failf("T10P300R fadd224");
            }
        } else {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[8])));
            strcpy(_s1, (_T10P300RF_blob + _T10P300RF_off[c]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P300R ftab");
            }
        }
        for (long _i1694 = 0; _i1694 < _T10P300RC_N; _i1694++) {
            b = _T10P300RC[_i1694][0]; v = _T10P300RC[_i1694][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194115: T10P3010 singleton 84B (PB0, sig 2ab31200 NEW) */
    if ((n) == (121485)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P301S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3010 const");
        }
        printf("CLOSED T10P3010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194120: T10P3011 singleton 84B (fat PB1, sig 0b887b25 NEW vs P300 heads + own C10) */
    if ((n) == (121486)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P301S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3011 const");
        }
        printf("CLOSED T10P3011 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194125: T10P301A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b28-31,80-83, raw lencode b4/b5 (b5 const b5) */
    if ((121487) <= (n) && (n) <= (121502)) {
        off = (((n) - (121487)));
        if ((paylen) != (88)) {
            return failf("T10P301A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P301AM + (off) * 8), 8) == 0))) {
            return failf("T10P301A mtab");
        }
        for (long _i1695 = 0; _i1695 < _T10P301AC_N; _i1695++) {
            b = _T10P301AC[_i1695][0]; v = _T10P301AC[_i1695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194140: T10P301C: 10x84B C10-1SIG (0b917125 x10 NOT-PB1-sig), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((121503) <= (n) && (n) <= (121512)) {
        off = (((n) - (121503)));
        if ((paylen) != (84)) {
            return failf("T10P301C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301C lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        _s0[7] = (uint8_t)((pay[31]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P301CM + (off) * 12), 12) == 0))) {
            return failf("T10P301C mtab");
        }
        for (long _i1696 = 0; _i1696 < _T10P301CC_N; _i1696++) {
            b = _T10P301CC[_i1696][0]; v = _T10P301CC[_i1696][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194156: T10P301Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b18,19,25-27,35,80-83 (QM10) + r11 b28-34,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B ca8588, r3 2B, r0 lcs=0) (raw lencode, b5 const b5, b4 range 53..d1 NO edge) */
    if ((121513) <= (n) && (n) <= (121576)) {
        off = (((n) - (121513)));
        if ((paylen) != (88)) {
            return failf("T10P301Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P301M + (m) * 10), 10) == 0))) {
            return failf("T10P301Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P301QR + (q) * 11), 11) == 0))) {
            return failf("T10P301Q rtab");
        }
        for (long _i1697 = 0; _i1697 < _T10P301QC_N; _i1697++) {
            b = _T10P301QC[_i1697][0]; v = _T10P301QC[_i1697][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194178: T10P301R: 256x88B T88-ring SWAPPED-tails (sig 29000000), TM8 b40-43,76-79 by COL off&15 + TR8 b29,30,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xd3+2off)&FF b5=0xb5+(off>=23)+(off>=151) */
    if ((121577) <= (n) && (n) <= (121832)) {
        off = (((n) - (121577)));
        if ((paylen) != (88)) {
            return failf("T10P301R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((181) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P301R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P301RM + (c) * 8), 8) == 0))) {
            return failf("T10P301R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P301RQ + (r) * 8), 8) == 0))) {
            return failf("T10P301R qtab");
        }
        for (long _i1698 = 0; _i1698 < _T10P301RC_N; _i1698++) {
            b = _T10P301RC[_i1698][0]; v = _T10P301RC[_i1698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194197: T10P3020 singleton 84B (PB0, sig 0b913100 NEW) */
    if ((n) == (121833)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P302S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3020 const");
        }
        printf("CLOSED T10P3020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194202: T10P3021 singleton 84B (fat PB1, sig 8031ff44 NEW ==own-C10-sig, 47/84 payload diff vs n121851 first-hand, NOT byte-equal) */
    if ((n) == (121834)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P302S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3021 const");
        }
        printf("CLOSED T10P3021 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194207: T10P302A: 16x88B 104B-PBA88 PLAIN (sig 04000000, b0 const 04), m-tab b38,46,47,80-83, raw lencode b4/b5 (b5 const b7) */
    if ((121835) <= (n) && (n) <= (121850)) {
        off = (((n) - (121835)));
        if ((paylen) != (88)) {
            return failf("T10P302A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P302AM + (off) * 7), 7) == 0))) {
            return failf("T10P302A mtab");
        }
        for (long _i1699 = 0; _i1699 < _T10P302AC_N; _i1699++) {
            b = _T10P302AC[_i1699][0]; v = _T10P302AC[_i1699][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194222: T10P302C: 10x84B C10-STEP (8031ff44 x10 SAME-as-PB1-sig), m-tab b34,35,41-46,80-83, b5 0xb7+(o>=5) step o4->5 (raw lencode) */
    if ((121851) <= (n) && (n) <= (121860)) {
        off = (((n) - (121851)));
        if ((paylen) != (84)) {
            return failf("T10P302C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P302CM + (off) * 12), 12) == 0))) {
            return failf("T10P302C mtab");
        }
        for (long _i1700 = 0; _i1700 < _T10P302CC_N; _i1700++) {
            b = _T10P302CC[_i1700][0]; v = _T10P302CC[_i1700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194238: T10P302Q: 4x16 88B-pay QUAD88-4R 1-sig 04000000, m-tab b52,53,80-83 (QM6) + r12 b38,39,45-50,84-87 R12 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B c7cad2, r3 1B d2, r0 lcs=0) (raw lencode, b5 const b8, NO edge) */
    if ((121861) <= (n) && (n) <= (121924)) {
        off = (((n) - (121861)));
        if ((paylen) != (88)) {
            return failf("T10P302Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P302M + (m) * 6), 6) == 0))) {
            return failf("T10P302Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P302QR + (q) * 12), 12) == 0))) {
            return failf("T10P302Q rtab");
        }
        for (long _i1701 = 0; _i1701 < _T10P302QC_N; _i1701++) {
            b = _T10P302QC[_i1701][0]; v = _T10P302QC[_i1701][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194259: T10P302R: 256x88B T88-ring SWAPPED-tails (sig 48000000), TM7 b6,7,9,76-79 by COL off&15 + TR6 b52,53,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x8b+2off)&FF b5=0xb8+(off>=59)+(off>=187) */
    if ((121925) <= (n) && (n) <= (122180)) {
        off = (((n) - (121925)));
        if ((paylen) != (88)) {
            return failf("T10P302R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((184) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P302R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P302RM + (c) * 7), 7) == 0))) {
            return failf("T10P302R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P302RQ + (r) * 6), 6) == 0))) {
            return failf("T10P302R qtab");
        }
        for (long _i1702 = 0; _i1702 < _T10P302RC_N; _i1702++) {
            b = _T10P302RC[_i1702][0]; v = _T10P302RC[_i1702][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194278: T10P3030 singleton 84B (PB0, sig 0b913100 ==P302PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (122181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P303S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3030 const");
        }
        printf("CLOSED T10P3030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194283: T10P3031 singleton 84B (fat PB1, sig 09172263 NEW vs P302 heads + all 4 own-C10 sigs) */
    if ((n) == (122182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P303S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3031 const");
        }
        printf("CLOSED T10P3031 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194288: T10P303A: 16x88B 104B-PBA88 PLAIN (sig 06000000, b0 const 06), m-tab b8,13-17,80-83, raw lencode b4/b5 (b5 const ba) */
    if ((122183) <= (n) && (n) <= (122198)) {
        off = (((n) - (122183)));
        if ((paylen) != (88)) {
            return failf("T10P303A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P303AM + (off) * 10), 10) == 0))) {
            return failf("T10P303A mtab");
        }
        for (long _i1703 = 0; _i1703 < _T10P303AC_N; _i1703++) {
            b = _T10P303AC[_i1703][0]; v = _T10P303AC[_i1703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194304: T10P303C: 10x84B C10-4SIG (001e5f60 x4 + 401e5f60 + 801e5f60 x4 + 80055f70 ORDERED), m-tab b0,1,3,16-19,80-83 (b2 const 5f), b5 const (raw lencode) */
    if ((122199) <= (n) && (n) <= (122208)) {
        off = (((n) - (122199)));
        if ((paylen) != (84)) {
            return failf("T10P303C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P303CM + (off) * 11), 11) == 0))) {
            return failf("T10P303C mtab");
        }
        for (long _i1704 = 0; _i1704 < _T10P303CC_N; _i1704++) {
            b = _T10P303CC[_i1704][0]; v = _T10P303CC[_i1704][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194320: T10P303Q: 4x16 88B-pay QUAD88-4R 1-sig 05000000, m-tab b16-19,23,80-83 (QM9) + r9 b9,11,20-22,84-87 R9 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r123 TRUE 3B 0a715b, r0 lcs=0) (raw lencode, b5 0xba+(o>=31) step o30->31) */
    if ((122209) <= (n) && (n) <= (122272)) {
        off = (((n) - (122209)));
        if ((paylen) != (88)) {
            return failf("T10P303Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P303M + (m) * 9), 9) == 0))) {
            return failf("T10P303Q mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P303QR + (q) * 9), 9) == 0))) {
            return failf("T10P303Q rtab");
        }
        for (long _i1705 = 0; _i1705 < _T10P303QC_N; _i1705++) {
            b = _T10P303QC[_i1705][0]; v = _T10P303QC[_i1705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194340: T10P303R: 256x88B T88-ring STANDARD-split (sig 52000000), TM7 b28-30,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x43+2off)&FF b5=0xbb+(off>=95)+(off>=223) */
    if ((122273) <= (n) && (n) <= (122528)) {
        off = (((n) - (122273)));
        if ((paylen) != (88)) {
            return failf("T10P303R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((187) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P303R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P303RM + (c) * 7), 7) == 0))) {
            return failf("T10P303R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P303RQ + (r) * 8), 8) == 0))) {
            return failf("T10P303R qtab");
        }
        for (long _i1706 = 0; _i1706 < _T10P303RC_N; _i1706++) {
            b = _T10P303RC[_i1706][0]; v = _T10P303RC[_i1706][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194359: T10P3040 singleton 84B (PB0, sig 0b913100 ==P303PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (122529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P304S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3040 const");
        }
        printf("CLOSED T10P3040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194364: T10P3041 singleton 84B (fat PB1, sig db1b7929 NEW vs P303 heads + own C10) */
    if ((n) == (122530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P304S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3041 const");
        }
        printf("CLOSED T10P3041 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194369: T10P304A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b25-27,35,80-83, raw lencode b4/b5 (b5 const bd) */
    if ((122531) <= (n) && (n) <= (122546)) {
        off = (((n) - (122531)));
        if ((paylen) != (88)) {
            return failf("T10P304A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304A lencode");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P304AM + (off) * 8), 8) == 0))) {
            return failf("T10P304A mtab");
        }
        for (long _i1707 = 0; _i1707 < _T10P304AC_N; _i1707++) {
            b = _T10P304AC[_i1707][0]; v = _T10P304AC[_i1707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194384: T10P304C: 10x84B C10-1SIG (80299f41 x10 NOT-PB1-sig), m-tab b21-23,30-35,80-83, b5 const (raw lencode) */
    if ((122547) <= (n) && (n) <= (122556)) {
        off = (((n) - (122547)));
        if ((paylen) != (84)) {
            return failf("T10P304C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304C lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[34]));
        _s0[8] = (uint8_t)((pay[35]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P304CM + (off) * 13), 13) == 0))) {
            return failf("T10P304C mtab");
        }
        for (long _i1708 = 0; _i1708 < _T10P304CC_N; _i1708++) {
            b = _T10P304CC[_i1708][0]; v = _T10P304CC[_i1708][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194400: T10P304Q: 4x16 88B-pay QUAD88-4R 1-sig 05000000, m-tab b40-42,80-83 (QM7) + r11 b18,26,27,34,35,37,38,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B 9b26b2, r1 2B 26b2, r0 lcs=0) (raw lencode, b5 const bd, b4 range 7b..f9 NO edge) */
    if ((122557) <= (n) && (n) <= (122620)) {
        off = (((n) - (122557)));
        if ((paylen) != (88)) {
            return failf("T10P304Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P304M + (m) * 7), 7) == 0))) {
            return failf("T10P304Q mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P304QR + (q) * 11), 11) == 0))) {
            return failf("T10P304Q rtab");
        }
        for (long _i1709 = 0; _i1709 < _T10P304QC_N; _i1709++) {
            b = _T10P304QC[_i1709][0]; v = _T10P304QC[_i1709][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194421: T10P304R: 256x88B T88-ring STANDARD-split (sig 4e000000), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xfb+2off)&FF b5=0xbd+(off>=3)+(off>=131) */
    if ((122621) <= (n) && (n) <= (122876)) {
        off = (((n) - (122621)));
        if ((paylen) != (88)) {
            return failf("T10P304R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((189) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P304R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P304RM + (c) * 7), 7) == 0))) {
            return failf("T10P304R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P304RQ + (r) * 7), 7) == 0))) {
            return failf("T10P304R qtab");
        }
        for (long _i1710 = 0; _i1710 < _T10P304RC_N; _i1710++) {
            b = _T10P304RC[_i1710][0]; v = _T10P304RC[_i1710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194440: T10P3050 singleton 84B (PB0, sig db1b7900 NEW) */
    if ((n) == (122877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P305S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3050 const");
        }
        printf("CLOSED T10P3050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194445: T10P3051 singleton 84B (fat PB1, sig 80299f81 NEW ==own-C10-sig, 22/84 payload diff vs n122895 first-hand, NOT byte-equal) */
    if ((n) == (122878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P305S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3051 const");
        }
        printf("CLOSED T10P3051 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194450: T10P305A: 16x88B 104B-PBA88 STEP (sig 09000000, b0 const 09), m-tab b51-55,80-83, b5 0xbf+(o>=1) step o0->1 (raw lencode) */
    if ((122879) <= (n) && (n) <= (122894)) {
        off = (((n) - (122879)));
        if ((paylen) != (88)) {
            return failf("T10P305A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P305AM + (off) * 9), 9) == 0))) {
            return failf("T10P305A mtab");
        }
        for (long _i1711 = 0; _i1711 < _T10P305AC_N; _i1711++) {
            b = _T10P305AC[_i1711][0]; v = _T10P305AC[_i1711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194465: T10P305C: 10x84B C10-1SIG (80299f81 x10 SAME-as-PB1-sig), m-tab b15,46-51,80-83, b5 const (raw lencode) */
    if ((122895) <= (n) && (n) <= (122904)) {
        off = (((n) - (122895)));
        if ((paylen) != (84)) {
            return failf("T10P305C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305C lencode");
        }
        _s0[0] = (uint8_t)((pay[15]));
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
        if (!((memcmp(_s0, (_hg__T10P305CM + (off) * 11), 11) == 0))) {
            return failf("T10P305C mtab");
        }
        for (long _i1712 = 0; _i1712 < _T10P305CC_N; _i1712++) {
            b = _T10P305CC[_i1712][0]; v = _T10P305CC[_i1712][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194481: T10P305Q: 4x16 88B-pay QUAD88-2SIG 04000000 x16 (r0) + 08000000 x48 (r123), m-tab b6,7,12,80-83 (QM7, shared across sig boundary) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO frags (b0 row-led split; tails b84-87 4 distinct: r1r2 2B 4f2a pair-only, r0+r3 lcs=0) (raw lencode, b5 const c0, b4 range 33..b1 NO edge) */
    if ((122905) <= (n) && (n) <= (122968)) {
        off = (((n) - (122905)));
        if ((paylen) != (88)) {
            return failf("T10P305Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P305M + (m) * 7), 7) == 0))) {
            return failf("T10P305Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P305QR + (q) * 12), 12) == 0))) {
            return failf("T10P305Q rtab");
        }
        for (long _i1713 = 0; _i1713 < _T10P305QC_N; _i1713++) {
            b = _T10P305QC[_i1713][0]; v = _T10P305QC[_i1713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194502: T10P305R: 256x88B T88-ring STANDARD-split (sig 84000000), TM7 b13-15,80-83 by COL off&15 + TR7 b6,7,9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xb3+2off)&FF b5=0xc0+(off>=39)+(off>=167) */
    if ((122969) <= (n) && (n) <= (123224)) {
        off = (((n) - (122969)));
        if ((paylen) != (88)) {
            return failf("T10P305R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((192) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P305R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P305RM + (c) * 7), 7) == 0))) {
            return failf("T10P305R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P305RQ + (r) * 7), 7) == 0))) {
            return failf("T10P305R qtab");
        }
        for (long _i1714 = 0; _i1714 < _T10P305RC_N; _i1714++) {
            b = _T10P305RC[_i1714][0]; v = _T10P305RC[_i1714][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194521: T10P3060 singleton 84B (PB0, sig db1b7900 ==P305PB0sig, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (123225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P306S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3060 const");
        }
        printf("CLOSED T10P3060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194526: T10P3061 singleton 84B (fat PB1, sig 80120ffa NEW vs P305 heads + own C10) */
    if ((n) == (123226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P306S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3061 const");
        }
        printf("CLOSED T10P3061 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194531: T10P306A: 16x88B 104B-PBA88 PLAIN (sig 0f000000, b0 const 0f), m-tab b20-23,80-83, raw lencode b4/b5 (b5 const c2) */
    if ((123227) <= (n) && (n) <= (123242)) {
        off = (((n) - (123227)));
        if ((paylen) != (88)) {
            return failf("T10P306A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P306AM + (off) * 8), 8) == 0))) {
            return failf("T10P306A mtab");
        }
        for (long _i1715 = 0; _i1715 < _T10P306AC_N; _i1715++) {
            b = _T10P306AC[_i1715][0]; v = _T10P306AC[_i1715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194546: T10P306C: 10x84B C10-1SIG (803b4fc4 x10 NOT-PB1-sig), m-tab b12-14,18-22,80-83, b5 const (raw lencode) */
    if ((123243) <= (n) && (n) <= (123252)) {
        off = (((n) - (123243)));
        if ((paylen) != (84)) {
            return failf("T10P306C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306C lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[22]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P306CM + (off) * 12), 12) == 0))) {
            return failf("T10P306C mtab");
        }
        for (long _i1716 = 0; _i1716 < _T10P306CC_N; _i1716++) {
            b = _T10P306CC[_i1716][0]; v = _T10P306CC[_i1716][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194562: T10P306Q: 4x16 88B-pay QUAD88-4R 1-sig 0f000000, m-tab b28-31,80-83 (QM8) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B 341391, r1 2B 1391, r0 lcs=0) (raw lencode, b5 0xc2+(o>=11) step o10->11) */
    if ((123253) <= (n) && (n) <= (123316)) {
        off = (((n) - (123253)));
        if ((paylen) != (88)) {
            return failf("T10P306Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P306M + (m) * 8), 8) == 0))) {
            return failf("T10P306Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P306QR + (q) * 11), 11) == 0))) {
            return failf("T10P306Q rtab");
        }
        for (long _i1717 = 0; _i1717 < _T10P306QC_N; _i1717++) {
            b = _T10P306QC[_i1717][0]; v = _T10P306QC[_i1717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194583: T10P306R: 256x88B T88-ring STANDARD-split (sig b0000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x6b+2off)&FF b5=0xc3+(off>=75)+(off>=203) */
    if ((123317) <= (n) && (n) <= (123572)) {
        off = (((n) - (123317)));
        if ((paylen) != (88)) {
            return failf("T10P306R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((195) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P306R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P306RM + (c) * 9), 9) == 0))) {
            return failf("T10P306R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P306RQ + (r) * 8), 8) == 0))) {
            return failf("T10P306R qtab");
        }
        for (long _i1718 = 0; _i1718 < _T10P306RC_N; _i1718++) {
            b = _T10P306RC[_i1718][0]; v = _T10P306RC[_i1718][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194602: T10P3070 singleton 84B (PB0, sig ab687400 NEW) */
    if ((n) == (123573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P307S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3070 const");
        }
        printf("CLOSED T10P3070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194607: T10P3071 singleton 84B (fat PB1, sig 803b4f44 NEW vs P306 heads + own C10) */
    if ((n) == (123574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P307S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3071 const");
        }
        printf("CLOSED T10P3071 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194612: T10P307A: 16x88B 104B-PBA88 PLAIN (sig 05000000, b0 const 05), m-tab b40-43,80-83, raw lencode b4/b5 (b5 const c5) */
    if ((123575) <= (n) && (n) <= (123590)) {
        off = (((n) - (123575)));
        if ((paylen) != (88)) {
            return failf("T10P307A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P307AM + (off) * 8), 8) == 0))) {
            return failf("T10P307A mtab");
        }
        for (long _i1719 = 0; _i1719 < _T10P307AC_N; _i1719++) {
            b = _T10P307AC[_i1719][0]; v = _T10P307AC[_i1719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194627: T10P307C: 10x84B C10-1SIG (803b4f84 x10 NOT-PB1-sig), m-tab b36-42,80-83, b5 const (raw lencode) */
    if ((123591) <= (n) && (n) <= (123600)) {
        off = (((n) - (123591)));
        if ((paylen) != (84)) {
            return failf("T10P307C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307C lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[42]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P307CM + (off) * 11), 11) == 0))) {
            return failf("T10P307C mtab");
        }
        for (long _i1720 = 0; _i1720 < _T10P307CC_N; _i1720++) {
            b = _T10P307CC[_i1720][0]; v = _T10P307CC[_i1720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194643: T10P307Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 09000000, m-tab b38,47,80-83 (QM6) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 coltab+ADD3 (r0-tab F 16 entries 2 distinct {10,90}, r123 == r0+3 mod256) (tails b84-87 4 distinct: r123 TRUE 3B 696b0a, r0 lcs=0) (raw lencode, b5 0xc5+(o>=47) step o46->47) */
    if ((123601) <= (n) && (n) <= (123664)) {
        off = (((n) - (123601)));
        if ((paylen) != (88)) {
            return failf("T10P307Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P307M + (m) * 6), 6) == 0))) {
            return failf("T10P307Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P307QR + (q) * 10), 10) == 0))) {
            return failf("T10P307Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[46])));
            strcpy(_s1, (_T10P307F_blob + _T10P307F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P307Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval((_T10P307F_blob + _T10P307F_off[m]), (long)strlen((_T10P307F_blob + _T10P307F_off[m])))) + (3))) & (255)))) {
                return failf("T10P307Q fadd3");
            }
        }
        for (long _i1721 = 0; _i1721 < _T10P307QC_N; _i1721++) {
            b = _T10P307QC[_i1721][0]; v = _T10P307QC[_i1721][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194669: T10P307R: 256x88B T88-ring STANDARD-split (sig 93000000), TM10 b50-55,80-83 by COL off&15 + TR7 b38,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x23+2off)&FF b5=0xc6+(off>=111)+(off>=239) */
    if ((123665) <= (n) && (n) <= (123920)) {
        off = (((n) - (123665)));
        if ((paylen) != (88)) {
            return failf("T10P307R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((198) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P307R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P307RM + (c) * 10), 10) == 0))) {
            return failf("T10P307R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P307RQ + (r) * 7), 7) == 0))) {
            return failf("T10P307R qtab");
        }
        for (long _i1722 = 0; _i1722 < _T10P307RC_N; _i1722++) {
            b = _T10P307RC[_i1722][0]; v = _T10P307RC[_i1722][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194689: T10P3080 singleton 84B (PB0, sig ab685400 NEW) */
    if ((n) == (123921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P308S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3080 const");
        }
        printf("CLOSED T10P3080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194694: T10P3081 singleton 88B (fat PB1, sig 01000000 NEW, pay88 SHAPE NOVELTY; sig SAME-as-own-C10, 59/88 payload diff vs n123939 first-hand, NOT byte-equal) */
    if ((n) == (123922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P308S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3081 const");
        }
        printf("CLOSED T10P3081 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194699: T10P308A: 16x88B 104B-PBA88 PLAIN (sig 10000000, b0 const 10), m-tab b6,7,12,80-83, raw lencode b4/b5 (b5 const c8) */
    if ((123923) <= (n) && (n) <= (123938)) {
        off = (((n) - (123923)));
        if ((paylen) != (88)) {
            return failf("T10P308A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P308AM + (off) * 7), 7) == 0))) {
            return failf("T10P308A mtab");
        }
        for (long _i1723 = 0; _i1723 < _T10P308AC_N; _i1723++) {
            b = _T10P308AC[_i1723][0]; v = _T10P308AC[_i1723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194714: T10P308C: 10x88B C10-1SIG-88 (01000000 x10 SAME-as-PB1-sig, pay88 SHAPE NOVELTY), m-tab b6,7,52-55,84-87, b5 const (raw lencode) */
    if ((123939) <= (n) && (n) <= (123948)) {
        off = (((n) - (123939)));
        if ((paylen) != (88)) {
            return failf("T10P308C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308C lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P308CM + (off) * 10), 10) == 0))) {
            return failf("T10P308C mtab");
        }
        for (long _i1724 = 0; _i1724 < _T10P308CC_N; _i1724++) {
            b = _T10P308CC[_i1724][0]; v = _T10P308CC[_i1724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194730: T10P308Q: 4x16 88B-pay QUAD88-2SIG-MUL2 09000000 x16 (r0) + 12000000 x48 (r123), m-tab b80-83 (QM4, shared across sig boundary) + r16 b0,6-12,52-55,84-87 R16 4/4 UNPAIRED + FRAG MUL2 carry-chain b13->b14->b15 (r0-tab F 16 entries 16 distinct triples, r123 == mul2chain(r0); b13 m7 00-case; b15 carry dropped) (tails b84-87 4 distinct: r123 TRUE 3B be75da, r0 lcs=0) (raw lencode, b5 const c8, b4 range 5b..d9 NO edge) */
    if ((123949) <= (n) && (n) <= (124012)) {
        off = (((n) - (123949)));
        if ((paylen) != (88)) {
            return failf("T10P308Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P308M + (m) * 4), 4) == 0))) {
            return failf("T10P308Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[11]));
        _s0[7] = (uint8_t)((pay[12]));
        _s0[8] = (uint8_t)((pay[52]));
        _s0[9] = (uint8_t)((pay[53]));
        _s0[10] = (uint8_t)((pay[54]));
        _s0[11] = (uint8_t)((pay[55]));
        _s0[12] = (uint8_t)((pay[84]));
        _s0[13] = (uint8_t)((pay[85]));
        _s0[14] = (uint8_t)((pay[86]));
        _s0[15] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P308QR + (q) * 16), 16) == 0))) {
            return failf("T10P308Q rtab");
        }
        if ((q) == (0)) {
            _s0[0] = (uint8_t)((pay[13]));
            _s0[1] = (uint8_t)((pay[14]));
            _s0[2] = (uint8_t)((pay[15]));
            if (!((memcmp(_s0, (_hg__T10P308F + (m) * 3), 3) == 0))) {
                return failf("T10P308Q ftab");
            }
        } else {
            f13 = (hexval((((_T10P308F_blob + _T10P308F_off[m])) + (0)), ((2) - (0))));
            f14 = (hexval((((_T10P308F_blob + _T10P308F_off[m])) + (2)), ((4) - (2))));
            f15 = (hexval((((_T10P308F_blob + _T10P308F_off[m])) + (4)), ((6) - (4))));
            e13 = (((((f13) * (2))) & (255)));
            c13 = ((((f13) >= (128)) ? (1) : (0)));
            e14 = (((((((f14) * (2))) + (c13))) & (255)));
            c14 = ((((((((f14) * (2))) + (c13))) >= (256)) ? (1) : (0)));
            e15 = (((((((f15) * (2))) + (c14))) & (255)));
            if (((pay[13])) != (e13) || ((pay[14])) != (e14) || ((pay[15])) != (e15)) {
                return failf("T10P308Q fmul2");
            }
        }
        for (long _i1725 = 0; _i1725 < _T10P308QC_N; _i1725++) {
            b = _T10P308QC[_i1725][0]; v = _T10P308QC[_i1725][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194766: T10P308R: 256x88B T88-ring STANDARD-split (sig 0b010000), TM9 b12,13,14,18,19,80-83 by COL off&15 + TR7 b9,10,11,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xdb+2off)&FF b5=0xc8+(off>=19)+(off>=147) */
    if ((124013) <= (n) && (n) <= (124268)) {
        off = (((n) - (124013)));
        if ((paylen) != (88)) {
            return failf("T10P308R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((200) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P308R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P308RM + (c) * 9), 9) == 0))) {
            return failf("T10P308R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P308RQ + (r) * 7), 7) == 0))) {
            return failf("T10P308R qtab");
        }
        for (long _i1726 = 0; _i1726 < _T10P308RC_N; _i1726++) {
            b = _T10P308RC[_i1726][0]; v = _T10P308RC[_i1726][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194786: T10P3090 singleton 84B (PB0, sig ab689400 NEW) */
    if ((n) == (124269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P309S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3090 const");
        }
        printf("CLOSED T10P3090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194791: T10P3091 singleton 88B (fat PB1, sig 01000000 sig-eq-P308PB1, 53/88 payload diff vs n123922 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n124287, NOT byte-equal) */
    if ((n) == (124270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P309S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3091 const");
        }
        printf("CLOSED T10P3091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194796: T10P309A: 16x88B 104B-PBA88 PLAIN (sig 12000000, b0 const 12), m-tab b28,29,80-83, raw lencode b4/b5 (b5 const ca) */
    if ((124271) <= (n) && (n) <= (124286)) {
        off = (((n) - (124271)));
        if ((paylen) != (88)) {
            return failf("T10P309A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P309AM + (off) * 6), 6) == 0))) {
            return failf("T10P309A mtab");
        }
        for (long _i1727 = 0; _i1727 < _T10P309AC_N; _i1727++) {
            b = _T10P309AC[_i1727][0]; v = _T10P309AC[_i1727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194811: T10P309C: 10x88B C10-1SIG-88-STEP (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b28-31,33,34,84-87, b5 0xca+(o>=1) step o0->o1 (raw lencode) */
    if ((124287) <= (n) && (n) <= (124296)) {
        off = (((n) - (124287)));
        if ((paylen) != (88)) {
            return failf("T10P309C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309C lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[34]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P309CM + (off) * 10), 10) == 0))) {
            return failf("T10P309C mtab");
        }
        for (long _i1728 = 0; _i1728 < _T10P309CC_N; _i1728++) {
            b = _T10P309CC[_i1728][0]; v = _T10P309CC[_i1728][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194827: T10P309Q: 4x16 88B-pay QUAD88-4R 1-sig 08000000, m-tab b18,19,25-27,35,80-83 (QM10) + r11 b28-34,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 3B pair-only 0c66f8, r0+r3 lcs=0) (raw lencode, b5 const cb, b4 range 13..91 NO edge) */
    if ((124297) <= (n) && (n) <= (124360)) {
        off = (((n) - (124297)));
        if ((paylen) != (88)) {
            return failf("T10P309Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P309M + (m) * 10), 10) == 0))) {
            return failf("T10P309Q mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P309QR + (q) * 11), 11) == 0))) {
            return failf("T10P309Q rtab");
        }
        for (long _i1729 = 0; _i1729 < _T10P309QC_N; _i1729++) {
            b = _T10P309QC[_i1729][0]; v = _T10P309QC[_i1729][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194849: T10P309R: 256x88B T88-ring SWAPPED-tails (sig 8b000000), TM7 b40,41,42,76-79 by COL off&15 + TR9 b29,30,31,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x93+2off)&FF b5=0xcb+(off>=55)+(off>=183) */
    if ((124361) <= (n) && (n) <= (124616)) {
        off = (((n) - (124361)));
        if ((paylen) != (88)) {
            return failf("T10P309R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((203) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P309R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P309RM + (c) * 7), 7) == 0))) {
            return failf("T10P309R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P309RQ + (r) * 9), 9) == 0))) {
            return failf("T10P309R qtab");
        }
        for (long _i1730 = 0; _i1730 < _T10P309RC_N; _i1730++) {
            b = _T10P309RC[_i1730][0]; v = _T10P309RC[_i1730][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194869: T10P3100 singleton 84B (PB0, sig ebfd8700 NEW) */
    if ((n) == (124617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P310S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3100 const");
        }
        printf("CLOSED T10P3100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194874: T10P3101 singleton 88B (fat PB1, sig 01000000 sig-eq-P309PB1, 48/88 payload diff vs n124270 first-hand, NOT byte-equal; sig SAME-as-own-C10, 49/88 diff vs n124635, NOT byte-equal) */
    if ((n) == (124618)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P310S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3101 const");
        }
        printf("CLOSED T10P3101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194879: T10P310A: 16x88B 104B-PBA88 PLAIN (sig 15000000, b0 const 15), m-tab b38,39,46,47,80-83, raw lencode b4/b5 (b5 const cd) */
    if ((124619) <= (n) && (n) <= (124634)) {
        off = (((n) - (124619)));
        if ((paylen) != (88)) {
            return failf("T10P310A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P310AM + (off) * 8), 8) == 0))) {
            return failf("T10P310A mtab");
        }
        for (long _i1731 = 0; _i1731 < _T10P310AC_N; _i1731++) {
            b = _T10P310AC[_i1731][0]; v = _T10P310AC[_i1731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194894: T10P310C: 10x88B C10-1SIG-88-TAILTAB (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 tails only, b5 const (raw lencode) */
    if ((124635) <= (n) && (n) <= (124644)) {
        off = (((n) - (124635)));
        if ((paylen) != (88)) {
            return failf("T10P310C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P310CM + (off) * 4), 4) == 0))) {
            return failf("T10P310C mtab");
        }
        for (long _i1732 = 0; _i1732 < _T10P310CC_N; _i1732++) {
            b = _T10P310CC[_i1732][0]; v = _T10P310CC[_i1732][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194909: T10P310Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 0a000000, m-tab b51-55,80-83 (QM9) + r12 b38,39,45-50,84-87 R12 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 2B pair-only 1dc8, r0+r1 lcs=0) (raw lencode, b5 0xcd+(off>=27) step edge off26->27) */
    if ((124645) <= (n) && (n) <= (124708)) {
        off = (((n) - (124645)));
        if ((paylen) != (88)) {
            return failf("T10P310Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P310M + (m) * 9), 9) == 0))) {
            return failf("T10P310Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P310QR + (q) * 12), 12) == 0))) {
            return failf("T10P310Q rtab");
        }
        for (long _i1733 = 0; _i1733 < _T10P310QC_N; _i1733++) {
            b = _T10P310QC[_i1733][0]; v = _T10P310QC[_i1733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194931: T10P310R: 256x88B T88-ring SWAPPED-tails (sig a0000000), TM8 b6,7,8,9,76-79 by COL off&15 + TR9 b51-55,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x4b+2off)&FF b5=0xce+(off>=91)+(off>=219) */
    if ((124709) <= (n) && (n) <= (124964)) {
        off = (((n) - (124709)));
        if ((paylen) != (88)) {
            return failf("T10P310R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((206) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P310R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P310RM + (c) * 8), 8) == 0))) {
            return failf("T10P310R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P310RQ + (r) * 9), 9) == 0))) {
            return failf("T10P310R qtab");
        }
        for (long _i1734 = 0; _i1734 < _T10P310RC_N; _i1734++) {
            b = _T10P310RC[_i1734][0]; v = _T10P310RC[_i1734][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194951: T10P3110 singleton 84B (PB0, sig ebfda700 NEW) */
    if ((n) == (124965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P311S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3110 const");
        }
        printf("CLOSED T10P3110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194956: T10P3111 singleton 88B (fat PB1, sig 01000000 sig-eq-P310PB1, 80/88 payload diff vs n124618 first-hand, NOT byte-equal; sig SAME-as-own-C10, 70/88 diff vs n124983, NOT byte-equal) */
    if ((n) == (124966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P311S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3111 const");
        }
        printf("CLOSED T10P3111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194961: T10P311A: 16x88B 104B-PBA88 PLAIN (sig 14000000, b0 const 14), m-tab b8,13-17,80-83, raw lencode b4/b5 (b5 const d0) */
    if ((124967) <= (n) && (n) <= (124982)) {
        off = (((n) - (124967)));
        if ((paylen) != (88)) {
            return failf("T10P311A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P311AM + (off) * 10), 10) == 0))) {
            return failf("T10P311A mtab");
        }
        for (long _i1735 = 0; _i1735 < _T10P311AC_N; _i1735++) {
            b = _T10P311AC[_i1735][0]; v = _T10P311AC[_i1735][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194977: T10P311C: 10x88B C10-1SIG-88 (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((124983) <= (n) && (n) <= (124992)) {
        off = (((n) - (124983)));
        if ((paylen) != (88)) {
            return failf("T10P311C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311C lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P311CM + (off) * 5), 5) == 0))) {
            return failf("T10P311C mtab");
        }
        for (long _i1736 = 0; _i1736 < _T10P311CC_N; _i1736++) {
            b = _T10P311CC[_i1736][0]; v = _T10P311CC[_i1736][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194992: T10P311Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 15000000, m-tab b20,21,80-83 (QM6) + r3 b84-86 R3 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B 13965c, r0 2B 965c vs r1/r2, r3 lcs=1 const-b87; b87 const 5c quad-wide) (raw lencode, b5 0xd0+(off>=63) step edge off62->63 LAST pair) */
    if ((124993) <= (n) && (n) <= (125056)) {
        off = (((n) - (124993)));
        if ((paylen) != (88)) {
            return failf("T10P311Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P311M + (m) * 6), 6) == 0))) {
            return failf("T10P311Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P311QR + (q) * 3), 3) == 0))) {
            return failf("T10P311Q rtab");
        }
        for (long _i1737 = 0; _i1737 < _T10P311QC_N; _i1737++) {
            b = _T10P311QC[_i1737][0]; v = _T10P311QC[_i1737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195012: T10P311R: 256x88B T88-ring SWAPPED-tails (sig 58010000), TM7 b28,29,30,76-79 by COL off&15 + TR6 b20,21,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0xd1+(off>=127)+(off>=255) */
    if ((125057) <= (n) && (n) <= (125312)) {
        off = (((n) - (125057)));
        if ((paylen) != (88)) {
            return failf("T10P311R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P311R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P311RM + (c) * 7), 7) == 0))) {
            return failf("T10P311R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P311RQ + (r) * 6), 6) == 0))) {
            return failf("T10P311R qtab");
        }
        for (long _i1738 = 0; _i1738 < _T10P311RC_N; _i1738++) {
            b = _T10P311RC[_i1738][0]; v = _T10P311RC[_i1738][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195031: T10P3120 singleton 84B (PB0, sig d7fb4f01 NEW) */
    if ((n) == (125313)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P312S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3120 const");
        }
        printf("CLOSED T10P3120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195036: T10P3121 singleton 88B (fat PB1, sig 02000000 NEW-sig, 83/88 payload diff vs n124966 first-hand, NOT byte-equal; sig SAME-as-own-C10, 45/88 diff vs n125331, NOT byte-equal) */
    if ((n) == (125314)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P312S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3121 const");
        }
        printf("CLOSED T10P3121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195041: T10P312A: 16x88B 104B-PBA88 PLAIN (sig 39000000, b0 const 39), m-tab b29,34,35,80-83, raw lencode b4/b5 (b5 const d3) */
    if ((125315) <= (n) && (n) <= (125330)) {
        off = (((n) - (125315)));
        if ((paylen) != (88)) {
            return failf("T10P312A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P312AM + (off) * 7), 7) == 0))) {
            return failf("T10P312A mtab");
        }
        for (long _i1739 = 0; _i1739 < _T10P312AC_N; _i1739++) {
            b = _T10P312AC[_i1739][0]; v = _T10P312AC[_i1739][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195056: T10P312C: 10x88B C10-1SIG-88-TAILTAB (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 tails only, b5 const (raw lencode) */
    if ((125331) <= (n) && (n) <= (125340)) {
        off = (((n) - (125331)));
        if ((paylen) != (88)) {
            return failf("T10P312C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P312CM + (off) * 4), 4) == 0))) {
            return failf("T10P312C mtab");
        }
        for (long _i1740 = 0; _i1740 < _T10P312CC_N; _i1740++) {
            b = _T10P312CC[_i1740][0]; v = _T10P312CC[_i1740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195071: T10P312Q: 4x16 88B-pay QUAD88-4R 1-sig 14000000, m-tab b40,41,80-83 (QM6) + r11 b25-27,34,35,37,38,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r123 TRUE 3B 55f32f, r0 lcs=0) (raw lencode, b5 const d3, b4 range 3b..b9 NO edge) */
    if ((125341) <= (n) && (n) <= (125404)) {
        off = (((n) - (125341)));
        if ((paylen) != (88)) {
            return failf("T10P312Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P312M + (m) * 6), 6) == 0))) {
            return failf("T10P312Q mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P312QR + (q) * 11), 11) == 0))) {
            return failf("T10P312Q rtab");
        }
        for (long _i1741 = 0; _i1741 < _T10P312QC_N; _i1741++) {
            b = _T10P312QC[_i1741][0]; v = _T10P312QC[_i1741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195092: T10P312R: 256x88B T88-ring STANDARD-split (sig 46010000), TM8 b30,39,46,47,80-83 by COL off&15 + TR6 b40,41,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xbb+2off)&FF b5=0xd3+(off>=35)+(off>=163) */
    if ((125405) <= (n) && (n) <= (125660)) {
        off = (((n) - (125405)));
        if ((paylen) != (88)) {
            return failf("T10P312R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((211) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P312R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P312RM + (c) * 8), 8) == 0))) {
            return failf("T10P312R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P312RQ + (r) * 6), 6) == 0))) {
            return failf("T10P312R qtab");
        }
        for (long _i1742 = 0; _i1742 < _T10P312RC_N; _i1742++) {
            b = _T10P312RC[_i1742][0]; v = _T10P312RC[_i1742][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195111: T10P3130 singleton 84B (PB0, sig 97016d01 NEW) */
    if ((n) == (125661)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P313S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3130 const");
        }
        printf("CLOSED T10P3130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195116: T10P3131 singleton 88B (fat PB1, sig 02000000 sig-eq-P312PB1, 47/88 payload diff vs n125314 first-hand, NOT byte-equal; sig SAME-as-own-C10, 20/88 diff vs n125679, NOT byte-equal) */
    if ((n) == (125662)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P313S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3131 const");
        }
        printf("CLOSED T10P3131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195121: T10P313A: 16x88B 104B-PBA88 PLAIN (sig 26000000, b0 const 26), m-tab b52,53,54,80-83, raw lencode b4/b5 (b5 const d5) */
    if ((125663) <= (n) && (n) <= (125678)) {
        off = (((n) - (125663)));
        if ((paylen) != (88)) {
            return failf("T10P313A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P313AM + (off) * 7), 7) == 0))) {
            return failf("T10P313A mtab");
        }
        for (long _i1743 = 0; _i1743 < _T10P313AC_N; _i1743++) {
            b = _T10P313AC[_i1743][0]; v = _T10P313AC[_i1743][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195136: T10P313C: 10x88B C10-1SIG-88 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,53,84-87, b5 const (raw lencode) */
    if ((125679) <= (n) && (n) <= (125688)) {
        off = (((n) - (125679)));
        if ((paylen) != (88)) {
            return failf("T10P313C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P313CM + (off) * 6), 6) == 0))) {
            return failf("T10P313C mtab");
        }
        for (long _i1744 = 0; _i1744 < _T10P313CC_N; _i1744++) {
            b = _T10P313CC[_i1744][0]; v = _T10P313CC[_i1744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195151: T10P313Q: 4x16 88B-pay QUAD88-2SIG-STEP 24000000 x16 (r0) + 20000000 x48 (r123), m-tab b6,7,80-83 (QM6, shared across sig boundary) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO frags (b0 row-led split; tails b84-87 4 distinct: r2r3 TRUE 3B 6f6463, r1 2B vs r2/r3, r0 lcs=0) (raw lencode, b5 0xd5+(off>=7) EARLY step edge off6->7) */
    if ((125689) <= (n) && (n) <= (125752)) {
        off = (((n) - (125689)));
        if ((paylen) != (88)) {
            return failf("T10P313Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P313M + (m) * 6), 6) == 0))) {
            return failf("T10P313Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P313QR + (q) * 12), 12) == 0))) {
            return failf("T10P313Q rtab");
        }
        for (long _i1745 = 0; _i1745 < _T10P313QC_N; _i1745++) {
            b = _T10P313QC[_i1745][0]; v = _T10P313QC[_i1745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195172: T10P313R: 256x88B T88-ring STANDARD-split (sig 38020000), TM7 b13,14,15,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0xd6+(off>=71)+(off>=199) */
    if ((125753) <= (n) && (n) <= (126008)) {
        off = (((n) - (125753)));
        if ((paylen) != (88)) {
            return failf("T10P313R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((214) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P313R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P313RM + (c) * 7), 7) == 0))) {
            return failf("T10P313R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P313RQ + (r) * 6), 6) == 0))) {
            return failf("T10P313R qtab");
        }
        for (long _i1746 = 0; _i1746 < _T10P313RC_N; _i1746++) {
            b = _T10P313RC[_i1746][0]; v = _T10P313RC[_i1746][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195191: T10P3140 singleton 84B (PB0, sig 97016d01 sig-eq-P313PB0, 32/84 payload diff vs n125661 first-hand, NOT byte-equal) */
    if ((n) == (126009)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P314S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3140 const");
        }
        printf("CLOSED T10P3140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195196: T10P3141 singleton 88B (fat PB1, sig 01000000 NEW-sig, 59/88 payload diff vs n125662 first-hand, NOT byte-equal; sig NOT-SAME-as-own-C10 (C10=02000000), 29/88 diff vs n126027, NOT byte-equal) */
    if ((n) == (126010)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P314S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3141 const");
        }
        printf("CLOSED T10P3141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195201: T10P314A: 16x88B 104B-PBA88 PLAIN (sig 16000000, b0 const 16), m-tab b20,21,80-83, raw lencode b4/b5 (b5 const d8) */
    if ((126011) <= (n) && (n) <= (126026)) {
        off = (((n) - (126011)));
        if ((paylen) != (88)) {
            return failf("T10P314A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P314AM + (off) * 6), 6) == 0))) {
            return failf("T10P314A mtab");
        }
        for (long _i1747 = 0; _i1747 < _T10P314AC_N; _i1747++) {
            b = _T10P314AC[_i1747][0]; v = _T10P314AC[_i1747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195216: T10P314C: 10x88B C10-1SIG-88-NOTPB1 (02000000 x10 NOT-PB1-sig, pay88), m-tab b22,84-87, b5 const (raw lencode) */
    if ((126027) <= (n) && (n) <= (126036)) {
        off = (((n) - (126027)));
        if ((paylen) != (88)) {
            return failf("T10P314C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P314CM + (off) * 5), 5) == 0))) {
            return failf("T10P314C mtab");
        }
        for (long _i1748 = 0; _i1748 < _T10P314CC_N; _i1748++) {
            b = _T10P314CC[_i1748][0]; v = _T10P314CC[_i1748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195231: T10P314Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 2c000000, m-tab b28,29,80-83 (QM6) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B ad7b9b, r0+r1 lcs=0) (raw lencode, b5 0xd8+(off>=43) step edge off42->43) */
    if ((126037) <= (n) && (n) <= (126100)) {
        off = (((n) - (126037)));
        if ((paylen) != (88)) {
            return failf("T10P314Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P314M + (m) * 6), 6) == 0))) {
            return failf("T10P314Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P314QR + (q) * 11), 11) == 0))) {
            return failf("T10P314Q rtab");
        }
        for (long _i1749 = 0; _i1749 < _T10P314QC_N; _i1749++) {
            b = _T10P314QC[_i1749][0]; v = _T10P314QC[_i1749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195252: T10P314R: 256x88B T88-ring STANDARD-COLSPLIT (cols0-12 sig 2b020000 + cols13-15 sig 2c020000), TM10 b0,11,19,27,34,35,80-83 by COL off&15 (b0 col-led 13+3 split) + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0xd9+(off>=107)+(off>=235) */
    if ((126101) <= (n) && (n) <= (126356)) {
        off = (((n) - (126101)));
        if ((paylen) != (88)) {
            return failf("T10P314R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((217) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P314R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P314RM + (c) * 10), 10) == 0))) {
            return failf("T10P314R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P314RQ + (r) * 6), 6) == 0))) {
            return failf("T10P314R qtab");
        }
        for (long _i1750 = 0; _i1750 < _T10P314RC_N; _i1750++) {
            b = _T10P314RC[_i1750][0]; v = _T10P314RC[_i1750][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195272: T10P3150 singleton 84B (PB0, sig 57a75201 NEW) */
    if ((n) == (126357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P315S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3150 const");
        }
        printf("CLOSED T10P3150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195277: T10P3151 singleton 88B (fat PB1, sig 02000000 NEW-sig, 50/88 payload diff vs n126010 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n126375, NOT byte-equal) */
    if ((n) == (126358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P315S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3151 const");
        }
        printf("CLOSED T10P3151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195282: T10P315A: 16x88B 104B-PBA88 PLAIN (sig 31000000 SAME-sig-as-quad, b0 const 31), m-tab b40-43,80-83, raw lencode b4/b5 (b5 const db) */
    if ((126359) <= (n) && (n) <= (126374)) {
        off = (((n) - (126359)));
        if ((paylen) != (88)) {
            return failf("T10P315A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P315AM + (off) * 8), 8) == 0))) {
            return failf("T10P315A mtab");
        }
        for (long _i1751 = 0; _i1751 < _T10P315AC_N; _i1751++) {
            b = _T10P315AC[_i1751][0]; v = _T10P315AC[_i1751][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195297: T10P315C: 10x88B C10-1SIG-88 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b40,84-87, b5 const (raw lencode) */
    if ((126375) <= (n) && (n) <= (126384)) {
        off = (((n) - (126375)));
        if ((paylen) != (88)) {
            return failf("T10P315C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P315CM + (off) * 5), 5) == 0))) {
            return failf("T10P315C mtab");
        }
        for (long _i1752 = 0; _i1752 < _T10P315CC_N; _i1752++) {
            b = _T10P315CC[_i1752][0]; v = _T10P315CC[_i1752][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195312: T10P315Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 31000000, m-tab b38,39,47,80-83 (QM7) + r9 b40-43,45,84-87 R9 4/4 UNPAIRED + FRAG b46 coltab+ADD236 (r0-tab F 16 entries 2 distinct {31,b1}, r123 == r0+0xec mod256) (tails b84-87 4 distinct: r1r2 TRUE 3B 2cad1f, r3 2B, r0 lcs=0) (raw lencode, b5 const db, b4 range 63..e1 NO edge) */
    if ((126385) <= (n) && (n) <= (126448)) {
        off = (((n) - (126385)));
        if ((paylen) != (88)) {
            return failf("T10P315Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P315M + (m) * 7), 7) == 0))) {
            return failf("T10P315Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P315QR + (q) * 9), 9) == 0))) {
            return failf("T10P315Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[46])));
            strcpy(_s1, (_T10P315F_blob + _T10P315F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P315Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval((_T10P315F_blob + _T10P315F_off[m]), (long)strlen((_T10P315F_blob + _T10P315F_off[m])))) + (236))) & (255)))) {
                return failf("T10P315Q fadd236");
            }
        }
        for (long _i1753 = 0; _i1753 < _T10P315QC_N; _i1753++) {
            b = _T10P315QC[_i1753][0]; v = _T10P315QC[_i1753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195338: T10P315R: 256x88B T88-ring STANDARD-split (sig b1020000), TM7 b52,53,54,80-83 by COL off&15 + TR7 b40,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0xdb+(off>=15)+(off>=143) */
    if ((126449) <= (n) && (n) <= (126704)) {
        off = (((n) - (126449)));
        if ((paylen) != (88)) {
            return failf("T10P315R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((219) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P315R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P315RM + (c) * 7), 7) == 0))) {
            return failf("T10P315R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P315RQ + (r) * 7), 7) == 0))) {
            return failf("T10P315R qtab");
        }
        for (long _i1754 = 0; _i1754 < _T10P315RC_N; _i1754++) {
            b = _T10P315RC[_i1754][0]; v = _T10P315RC[_i1754][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195357: T10P3160 singleton 84B (PB0, sig 57a75201 sig-eq-P315PB0, 33/84 payload diff vs n126357 first-hand, NOT byte-equal) */
    if ((n) == (126705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P316S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3160 const");
        }
        printf("CLOSED T10P3160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195362: T10P3161 singleton 88B (fat PB1, sig 02000000 sig-eq-P315PB1, 53/88 payload diff vs n126358 first-hand, NOT byte-equal; sig SAME-as-own-C10, 76/88 diff vs n126723, NOT byte-equal) */
    if ((n) == (126706)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P316S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3161 const");
        }
        printf("CLOSED T10P3161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195367: T10P316A: 16x88B 104B-PBA88 STEP-M8 (sig 28000000, b0 const 28), m-tab b6-9,80-83, raw lencode b4=(0xe7+2off)&FF + b5 STEP dd->de @off13 (126719->126720 ff->01 FIRST) */
    if ((126707) <= (n) && (n) <= (126722)) {
        off = (((n) - (126707)));
        if ((paylen) != (88)) {
            return failf("T10P316A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P316AM + (off) * 8), 8) == 0))) {
            return failf("T10P316A mtab");
        }
        for (long _i1755 = 0; _i1755 < _T10P316AC_N; _i1755++) {
            b = _T10P316AC[_i1755][0]; v = _T10P316AC[_i1755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195382: T10P316C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((126723) <= (n) && (n) <= (126732)) {
        off = (((n) - (126723)));
        if ((paylen) != (88)) {
            return failf("T10P316C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P316CM + (off) * 4), 4) == 0))) {
            return failf("T10P316C mtab");
        }
        for (long _i1756 = 0; _i1756 < _T10P316CC_N; _i1756++) {
            b = _T10P316CC[_i1756][0]; v = _T10P316CC[_i1756][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195397: T10P316Q: 4x16 88B-pay QUAD88-4R 1-sig 2a000000, m-tab b13-16,80-83 (QM8) + r10 b6,7,52-55,84-87 R10 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r1r2 TRUE 3B 672f03, r3 2B, r0 lcs=0) (raw lencode, b5 const de, b4 range 1b..99 NO edge) */
    if ((126733) <= (n) && (n) <= (126796)) {
        off = (((n) - (126733)));
        if ((paylen) != (88)) {
            return failf("T10P316Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P316M + (m) * 8), 8) == 0))) {
            return failf("T10P316Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P316QR + (q) * 10), 10) == 0))) {
            return failf("T10P316Q rtab");
        }
        for (long _i1757 = 0; _i1757 < _T10P316QC_N; _i1757++) {
            b = _T10P316QC[_i1757][0]; v = _T10P316QC[_i1757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195418: T10P316R: 256x88B T88-ring-3SIG STANDARD-split (rows 0-1 f1020000, row 2 bb020000, rows 3-15 c9020000; b0 row-led), TM10 b12-15,18,19,80-83 by COL off&15 + TR9 b0,9-11,16,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 02, b84-87 const, b4=(0x9b+2off)&FF b5=0xde+(off>=51)+(off>=179) */
    if ((126797) <= (n) && (n) <= (127052)) {
        off = (((n) - (126797)));
        if ((paylen) != (88)) {
            return failf("T10P316R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((222) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P316R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P316RM + (c) * 10), 10) == 0))) {
            return failf("T10P316R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P316RQ + (r) * 9), 9) == 0))) {
            return failf("T10P316R qtab");
        }
        for (long _i1758 = 0; _i1758 < _T10P316RC_N; _i1758++) {
            b = _T10P316RC[_i1758][0]; v = _T10P316RC[_i1758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195439: T10P3170 singleton 84B (PB0, sig 57a75201 sig-eq-P316PB0, 31/84 payload diff vs n126705 first-hand, NOT byte-equal) */
    if ((n) == (127053)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P317S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3170 const");
        }
        printf("CLOSED T10P3170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195444: T10P3171 singleton 88B (fat PB1, sig 02000000 sig-eq-P316PB1, 52/88 payload diff vs n126706 first-hand, NOT byte-equal; sig SAME-as-own-C10, 37/88 diff vs n127071, NOT byte-equal) */
    if ((n) == (127054)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P317S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3171 const");
        }
        printf("CLOSED T10P3171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195449: T10P317A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig 28000000, b0 const 28), m-tab b28-31,80-83, raw lencode b4=(0x9f+2off)&FF b5 const e0 */
    if ((127055) <= (n) && (n) <= (127070)) {
        off = (((n) - (127055)));
        if ((paylen) != (88)) {
            return failf("T10P317A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P317A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P317AM + (off) * 8), 8) == 0))) {
            return failf("T10P317A mtab");
        }
        for (long _i1759 = 0; _i1759 < _T10P317AC_N; _i1759++) {
            b = _T10P317AC[_i1759][0]; v = _T10P317AC[_i1759][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195464: T10P317C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((127071) <= (n) && (n) <= (127080)) {
        off = (((n) - (127071)));
        if ((paylen) != (88)) {
            return failf("T10P317C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P317C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P317CM + (off) * 4), 4) == 0))) {
            return failf("T10P317C mtab");
        }
        for (long _i1760 = 0; _i1760 < _T10P317CC_N; _i1760++) {
            b = _T10P317CC[_i1760][0]; v = _T10P317CC[_i1760][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195479: T10P317Q: 4x16 88B-pay QUAD88-2SIG-4R-FRAG6 (row0 2a000000 + rows1-3 13000000), m-tab b80-83 (QM4) + r19 b0,8-15,19,28,30-33,84-87 R19 4/4 UNPAIRED + FRAG6 (b25/26/27 r0-const f2/7a/7e + r123-tab; b35 r0-tab + r123-tab; b29 r0-tab + r1 bc + r23 fc; b34 r0-tab + r1 f7 + r23 c0) (tails b84-87 4 distinct: r2r3 TRUE 3B e4c0cb, r0/r1 lcs=0) (b4=(0xd3+2off)&FF b5=0xe0+(off>=23)) */
    if ((127081) <= (n) && (n) <= (127144)) {
        off = (((n) - (127081)));
        if ((paylen) != (88)) {
            return failf("T10P317Q paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((224) + ((off) >= (23))))) {
            return failf("T10P317Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P317M + (m) * 4), 4) == 0))) {
            return failf("T10P317Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[14]));
        _s0[8] = (uint8_t)((pay[15]));
        _s0[9] = (uint8_t)((pay[19]));
        _s0[10] = (uint8_t)((pay[28]));
        _s0[11] = (uint8_t)((pay[30]));
        _s0[12] = (uint8_t)((pay[31]));
        _s0[13] = (uint8_t)((pay[32]));
        _s0[14] = (uint8_t)((pay[33]));
        _s0[15] = (uint8_t)((pay[84]));
        _s0[16] = (uint8_t)((pay[85]));
        _s0[17] = (uint8_t)((pay[86]));
        _s0[18] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P317QR + (q) * 19), 19) == 0))) {
            return failf("T10P317Q rtab");
        }
        if ((q) == (0)) {
            if (((pay[25])) != (242)) {
                return failf("T10P317Q f25r0");
            }
        } else {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[25])));
            strcpy(_s1, (_T10P317FT25_blob + _T10P317FT25_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f25tab");
            }
        }
        if ((q) == (0)) {
            if (((pay[26])) != (122)) {
                return failf("T10P317Q f26r0");
            }
        } else {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[26])));
            strcpy(_s1, (_T10P317FT26_blob + _T10P317FT26_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f26tab");
            }
        }
        if ((q) == (0)) {
            if (((pay[27])) != (126)) {
                return failf("T10P317Q f27r0");
            }
        } else {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[27])));
            strcpy(_s1, (_T10P317FT27_blob + _T10P317FT27_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f27tab");
            }
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[29])));
            strcpy(_s1, (_T10P317FT29_blob + _T10P317FT29_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f29tab");
            }
        } else {
            if ((q) == (1)) {
                if (((pay[29])) != (188)) {
                    return failf("T10P317Q f29r1");
                }
            } else {
                if (((pay[29])) != (252)) {
                    return failf("T10P317Q f29r23");
                }
            }
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[34])));
            strcpy(_s1, (_T10P317FT34_blob + _T10P317FT34_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f34tab");
            }
        } else {
            if ((q) == (1)) {
                if (((pay[34])) != (247)) {
                    return failf("T10P317Q f34r1");
                }
            } else {
                if (((pay[34])) != (192)) {
                    return failf("T10P317Q f34r23");
                }
            }
        }
        if ((q) == (0)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[35])));
            strcpy(_s1, (_T10P317FT35A_blob + _T10P317FT35A_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f35atab");
            }
        } else {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[35])));
            strcpy(_s1, (_T10P317FT35B_blob + _T10P317FT35B_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P317Q f35btab");
            }
        }
        for (long _i1761 = 0; _i1761 < _T10P317QC_N; _i1761++) {
            b = _T10P317QC[_i1761][0]; v = _T10P317QC[_i1761][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195537: T10P317R: 256x88B T88-ring STANDARD-split (sig 3f010000), TM8 b40-43,80-83 by COL off&15 + TR7 b29,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0xe1+(off>=87)+(off>=215) */
    if ((127145) <= (n) && (n) <= (127400)) {
        off = (((n) - (127145)));
        if ((paylen) != (88)) {
            return failf("T10P317R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((225) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P317R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P317RM + (c) * 8), 8) == 0))) {
            return failf("T10P317R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P317RQ + (r) * 7), 7) == 0))) {
            return failf("T10P317R qtab");
        }
        for (long _i1762 = 0; _i1762 < _T10P317RC_N; _i1762++) {
            b = _T10P317RC[_i1762][0]; v = _T10P317RC[_i1762][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195556: T10P3180 singleton 84B (PB0, sig 36ac6c01 NEW-sig, differs first-hand vs P317 head sigs) */
    if ((n) == (127401)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P318S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3180 const");
        }
        printf("CLOSED T10P3180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195561: T10P3181 singleton 88B (fat PB1, sig 02000000 sig-eq-P317PB1, 58/88 payload diff vs n127054 first-hand, NOT byte-equal; sig SAME-as-own-C10, 49/88 diff vs n127419, NOT byte-equal) */
    if ((n) == (127402)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P318S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3181 const");
        }
        printf("CLOSED T10P3181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195566: T10P318A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 27000000, b0 const 27), m-tab b38,39,46,47,80-83, raw lencode b4=(0x57+2off)&FF b5 const e3 */
    if ((127403) <= (n) && (n) <= (127418)) {
        off = (((n) - (127403)));
        if ((paylen) != (88)) {
            return failf("T10P318A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P318A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P318AM + (off) * 8), 8) == 0))) {
            return failf("T10P318A mtab");
        }
        for (long _i1763 = 0; _i1763 < _T10P318AC_N; _i1763++) {
            b = _T10P318AC[_i1763][0]; v = _T10P318AC[_i1763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195581: T10P318C: 10x88B C10-1SIG-88-M5b45 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((127419) <= (n) && (n) <= (127428)) {
        off = (((n) - (127419)));
        if ((paylen) != (88)) {
            return failf("T10P318C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P318C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P318CM + (off) * 5), 5) == 0))) {
            return failf("T10P318C mtab");
        }
        for (long _i1764 = 0; _i1764 < _T10P318CC_N; _i1764++) {
            b = _T10P318CC[_i1764][0]; v = _T10P318CC[_i1764][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195596: T10P318Q: 4x16 88B-pay QUAD88-2SIG-4R (row0 27000000 SAME-sig-as-PBA + rows1-3 15000000), m-tab b52-54,80-83 (QM7) + r34 b0,8-15,19,25-35,38,39,45-51,84-87 R34 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 TRUE 3B 5f067f, r0/r1 lcs=0) (b4=(0x8b+2off)&FF b5=0xe3+(off>=59)) */
    if ((127429) <= (n) && (n) <= (127492)) {
        off = (((n) - (127429)));
        if ((paylen) != (88)) {
            return failf("T10P318Q paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((227) + ((off) >= (59))))) {
            return failf("T10P318Q counter");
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
        if (!((memcmp(_s0, (_hg__T10P318M + (m) * 7), 7) == 0))) {
            return failf("T10P318Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[14]));
        _s0[8] = (uint8_t)((pay[15]));
        _s0[9] = (uint8_t)((pay[19]));
        _s0[10] = (uint8_t)((pay[25]));
        _s0[11] = (uint8_t)((pay[26]));
        _s0[12] = (uint8_t)((pay[27]));
        _s0[13] = (uint8_t)((pay[28]));
        _s0[14] = (uint8_t)((pay[29]));
        _s0[15] = (uint8_t)((pay[30]));
        _s0[16] = (uint8_t)((pay[31]));
        _s0[17] = (uint8_t)((pay[32]));
        _s0[18] = (uint8_t)((pay[33]));
        _s0[19] = (uint8_t)((pay[34]));
        _s0[20] = (uint8_t)((pay[35]));
        _s0[21] = (uint8_t)((pay[38]));
        _s0[22] = (uint8_t)((pay[39]));
        _s0[23] = (uint8_t)((pay[45]));
        _s0[24] = (uint8_t)((pay[46]));
        _s0[25] = (uint8_t)((pay[47]));
        _s0[26] = (uint8_t)((pay[48]));
        _s0[27] = (uint8_t)((pay[49]));
        _s0[28] = (uint8_t)((pay[50]));
        _s0[29] = (uint8_t)((pay[51]));
        _s0[30] = (uint8_t)((pay[84]));
        _s0[31] = (uint8_t)((pay[85]));
        _s0[32] = (uint8_t)((pay[86]));
        _s0[33] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P318QR + (q) * 34), 34) == 0))) {
            return failf("T10P318Q rtab");
        }
        for (long _i1765 = 0; _i1765 < _T10P318QC_N; _i1765++) {
            b = _T10P318QC[_i1765][0]; v = _T10P318QC[_i1765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195621: T10P318R: 256x88B T88-ring SWAPPED-split (sig 55010000), TM6 b6,7,76-79 by COL off&15 + TR7 b52-54,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x0b+2off)&FF b5=0xe4+(off>=123)+(off>=251) */
    if ((127493) <= (n) && (n) <= (127748)) {
        off = (((n) - (127493)));
        if ((paylen) != (88)) {
            return failf("T10P318R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((228) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P318R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P318RM + (c) * 6), 6) == 0))) {
            return failf("T10P318R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P318RQ + (r) * 7), 7) == 0))) {
            return failf("T10P318R qtab");
        }
        for (long _i1766 = 0; _i1766 < _T10P318RC_N; _i1766++) {
            b = _T10P318RC[_i1766][0]; v = _T10P318RC[_i1766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195640: T10P3190 singleton 84B (PB0, sig 36ac2c01 NEW-sig, differs first-hand vs P318 head sigs) */
    if ((n) == (127749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P319S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3190 const");
        }
        printf("CLOSED T10P3190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195645: T10P3191 singleton 88B (fat PB1, sig 02000000 sig-eq-P318PB1, 68/88 payload diff vs n127402 first-hand, NOT byte-equal; sig SAME-as-own-C10, 75/88 diff vs n127767, NOT byte-equal) */
    if ((n) == (127750)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P319S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3191 const");
        }
        printf("CLOSED T10P3191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195650: T10P319A: 16x88B 104B-PBA88 PLAIN-M7 (sig 25000000, b0 const 25), m-tab b13-15,80-83, raw lencode b4=(0x0f+2off)&FF b5 const e6 */
    if ((127751) <= (n) && (n) <= (127766)) {
        off = (((n) - (127751)));
        if ((paylen) != (88)) {
            return failf("T10P319A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P319AM + (off) * 7), 7) == 0))) {
            return failf("T10P319A mtab");
        }
        for (long _i1767 = 0; _i1767 < _T10P319AC_N; _i1767++) {
            b = _T10P319AC[_i1767][0]; v = _T10P319AC[_i1767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195665: T10P319C: 10x88B C10-1SIG-88-M5b8 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((127767) <= (n) && (n) <= (127776)) {
        off = (((n) - (127767)));
        if ((paylen) != (88)) {
            return failf("T10P319C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319C lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P319CM + (off) * 5), 5) == 0))) {
            return failf("T10P319C mtab");
        }
        for (long _i1768 = 0; _i1768 < _T10P319CC_N; _i1768++) {
            b = _T10P319CC[_i1768][0]; v = _T10P319CC[_i1768][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195680: T10P319Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 21000000 + rows2-3 10000000), m-tab b20,21,80-83 (QM6) + r17 b0,8-19,84-87 R17 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 TRUE 3B 457c1e, r0/r1 lcs=0) (raw lencode, b5 const e6, b4 range 43..c1 NO edge) */
    if ((127777) <= (n) && (n) <= (127840)) {
        off = (((n) - (127777)));
        if ((paylen) != (88)) {
            return failf("T10P319Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P319M + (m) * 6), 6) == 0))) {
            return failf("T10P319Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[14]));
        _s0[8] = (uint8_t)((pay[15]));
        _s0[9] = (uint8_t)((pay[16]));
        _s0[10] = (uint8_t)((pay[17]));
        _s0[11] = (uint8_t)((pay[18]));
        _s0[12] = (uint8_t)((pay[19]));
        _s0[13] = (uint8_t)((pay[84]));
        _s0[14] = (uint8_t)((pay[85]));
        _s0[15] = (uint8_t)((pay[86]));
        _s0[16] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P319QR + (q) * 17), 17) == 0))) {
            return failf("T10P319Q rtab");
        }
        for (long _i1769 = 0; _i1769 < _T10P319QC_N; _i1769++) {
            b = _T10P319QC[_i1769][0]; v = _T10P319QC[_i1769][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195702: T10P319R: 256x88B T88-ring SWAPPED-split (sig 08010000), TM7 b28-30,76-79 by COL off&15 + TR6 b20,21,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0xe6+(off>=31)+(off>=159) */
    if ((127841) <= (n) && (n) <= (128096)) {
        off = (((n) - (127841)));
        if ((paylen) != (88)) {
            return failf("T10P319R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((230) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P319R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P319RM + (c) * 7), 7) == 0))) {
            return failf("T10P319R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P319RQ + (r) * 6), 6) == 0))) {
            return failf("T10P319R qtab");
        }
        for (long _i1770 = 0; _i1770 < _T10P319RC_N; _i1770++) {
            b = _T10P319RC[_i1770][0]; v = _T10P319RC[_i1770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195721: T10P3200 singleton 84B (PB0, sig 36ac2c01 sig-eq-P319PB0, 30/84 payload diff vs n127749 first-hand, NOT byte-equal) */
    if ((n) == (128097)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P320S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3200 const");
        }
        printf("CLOSED T10P3200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195726: T10P3201 singleton 88B (fat PB1, sig 02000000 sig-eq-P319PB1, 76/88 payload diff vs n127750 first-hand, NOT byte-equal; sig SAME-as-own-C10, 28/88 diff vs n128115, NOT byte-equal) */
    if ((n) == (128098)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P320S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3201 const");
        }
        printf("CLOSED T10P3201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195731: T10P320A: 16x88B 104B-PBA88 PLAIN-M9 (sig 36000000, b0 const 36), m-tab b29-31,34,35,80-83, raw lencode b4=(0xc7+2off)&FF b5 const e8 */
    if ((128099) <= (n) && (n) <= (128114)) {
        off = (((n) - (128099)));
        if ((paylen) != (88)) {
            return failf("T10P320A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P320A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P320AM + (off) * 9), 9) == 0))) {
            return failf("T10P320A mtab");
        }
        for (long _i1771 = 0; _i1771 < _T10P320AC_N; _i1771++) {
            b = _T10P320AC[_i1771][0]; v = _T10P320AC[_i1771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195747: T10P320C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((128115) <= (n) && (n) <= (128124)) {
        off = (((n) - (128115)));
        if ((paylen) != (88)) {
            return failf("T10P320C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P320C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P320CM + (off) * 4), 4) == 0))) {
            return failf("T10P320C mtab");
        }
        for (long _i1772 = 0; _i1772 < _T10P320CC_N; _i1772++) {
            b = _T10P320CC[_i1772][0]; v = _T10P320CC[_i1772][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195762: T10P320Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 3d000000 + rows2-3 11000000), m-tab b40-43,80-83 (QM8) + r29 b0,8-15,19,25-39,84-87 R29 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 pair-only 1B 25, r0/r1 lcs=0) (b4=(0xfb+2off)&FF b5=0xe8+(off>=3) EARLY edge) */
    if ((128125) <= (n) && (n) <= (128188)) {
        off = (((n) - (128125)));
        if ((paylen) != (88)) {
            return failf("T10P320Q paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((232) + ((off) >= (3))))) {
            return failf("T10P320Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P320M + (m) * 8), 8) == 0))) {
            return failf("T10P320Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[8]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[14]));
        _s0[8] = (uint8_t)((pay[15]));
        _s0[9] = (uint8_t)((pay[19]));
        _s0[10] = (uint8_t)((pay[25]));
        _s0[11] = (uint8_t)((pay[26]));
        _s0[12] = (uint8_t)((pay[27]));
        _s0[13] = (uint8_t)((pay[28]));
        _s0[14] = (uint8_t)((pay[29]));
        _s0[15] = (uint8_t)((pay[30]));
        _s0[16] = (uint8_t)((pay[31]));
        _s0[17] = (uint8_t)((pay[32]));
        _s0[18] = (uint8_t)((pay[33]));
        _s0[19] = (uint8_t)((pay[34]));
        _s0[20] = (uint8_t)((pay[35]));
        _s0[21] = (uint8_t)((pay[36]));
        _s0[22] = (uint8_t)((pay[37]));
        _s0[23] = (uint8_t)((pay[38]));
        _s0[24] = (uint8_t)((pay[39]));
        _s0[25] = (uint8_t)((pay[84]));
        _s0[26] = (uint8_t)((pay[85]));
        _s0[27] = (uint8_t)((pay[86]));
        _s0[28] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P320QR + (q) * 29), 29) == 0))) {
            return failf("T10P320Q rtab");
        }
        for (long _i1773 = 0; _i1773 < _T10P320QC_N; _i1773++) {
            b = _T10P320QC[_i1773][0]; v = _T10P320QC[_i1773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195786: T10P320R: 256x88B T88-ring STANDARD-split (sig bd020000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x7b+2off)&FF b5=0xe9+(off>=67)+(off>=195) */
    if ((128189) <= (n) && (n) <= (128444)) {
        off = (((n) - (128189)));
        if ((paylen) != (88)) {
            return failf("T10P320R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((233) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P320R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P320RM + (c) * 8), 8) == 0))) {
            return failf("T10P320R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P320RQ + (r) * 8), 8) == 0))) {
            return failf("T10P320R qtab");
        }
        for (long _i1774 = 0; _i1774 < _T10P320RC_N; _i1774++) {
            b = _T10P320RC[_i1774][0]; v = _T10P320RC[_i1774][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195805: T10P3210 singleton 84B (PB0, sig 77435801 NEW-sig, differs first-hand vs P320 head sigs) */
    if ((n) == (128445)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P321S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3210 const");
        }
        printf("CLOSED T10P3210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195810: T10P3211 singleton 88B (fat PB1, sig 02000000 sig-eq-P320PB1, 62/88 payload diff vs n128098 first-hand, NOT byte-equal; sig SAME-as-own-C10, 21/88 diff vs n128463, NOT byte-equal) */
    if ((n) == (128446)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P321S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3211 const");
        }
        printf("CLOSED T10P3211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195815: T10P321A: 16x88B 104B-PBA88 PLAIN-M7b52 (sig 3d000000, b0 const 3d), m-tab b52-54,80-83, raw lencode b4=(0x7f+2off)&FF b5 const eb */
    if ((128447) <= (n) && (n) <= (128462)) {
        off = (((n) - (128447)));
        if ((paylen) != (88)) {
            return failf("T10P321A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P321A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P321AM + (off) * 7), 7) == 0))) {
            return failf("T10P321A mtab");
        }
        for (long _i1775 = 0; _i1775 < _T10P321AC_N; _i1775++) {
            b = _T10P321AC[_i1775][0]; v = _T10P321AC[_i1775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195830: T10P321C: 10x88B C10-1SIG-88-M6b52 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,53,84-87, b5 const (raw lencode) */
    if ((128463) <= (n) && (n) <= (128472)) {
        off = (((n) - (128463)));
        if ((paylen) != (88)) {
            return failf("T10P321C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P321C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P321CM + (off) * 6), 6) == 0))) {
            return failf("T10P321C mtab");
        }
        for (long _i1776 = 0; _i1776 < _T10P321CC_N; _i1776++) {
            b = _T10P321CC[_i1776][0]; v = _T10P321CC[_i1776][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195845: T10P321Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 29000000 + rows2-3 25000000), m-tab b6-8,80-83 (QM7) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: DOUBLE paired share r01 TRUE 3B ae2d53 + r23 TRUE 3B 6b2074) (b4=(0xb3+2off)&FF b5=0xeb+(off>=39)) */
    if ((128473) <= (n) && (n) <= (128536)) {
        off = (((n) - (128473)));
        if ((paylen) != (88)) {
            return failf("T10P321Q paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((235) + ((off) >= (39))))) {
            return failf("T10P321Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P321M + (m) * 7), 7) == 0))) {
            return failf("T10P321Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P321QR + (q) * 12), 12) == 0))) {
            return failf("T10P321Q rtab");
        }
        for (long _i1777 = 0; _i1777 < _T10P321QC_N; _i1777++) {
            b = _T10P321QC[_i1777][0]; v = _T10P321QC[_i1777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195865: T10P321R: 256x88B T88-ring STANDARD-split (sig 61020000), TM6 b13,14,80-83 by COL off&15 + TR7 b6-8,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0xec+(off>=103)+(off>=231) */
    if ((128537) <= (n) && (n) <= (128792)) {
        off = (((n) - (128537)));
        if ((paylen) != (88)) {
            return failf("T10P321R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((236) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P321R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P321RM + (c) * 6), 6) == 0))) {
            return failf("T10P321R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P321RQ + (r) * 7), 7) == 0))) {
            return failf("T10P321R qtab");
        }
        for (long _i1778 = 0; _i1778 < _T10P321RC_N; _i1778++) {
            b = _T10P321RC[_i1778][0]; v = _T10P321RC[_i1778][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195884: T10P3220 singleton 84B (PB0, sig 77435801 sig-eq-P321PB0, 47/84 payload diff vs n128445 first-hand, NOT byte-equal) */
    if ((n) == (128793)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P322S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3220 const");
        }
        printf("CLOSED T10P3220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195889: T10P3221 singleton 88B (fat PB1, sig 02000000 sig-eq-P321PB1, 76/88 payload diff vs n128446 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n128811, NOT byte-equal) */
    if ((n) == (128794)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P322S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3221 const");
        }
        printf("CLOSED T10P3221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195894: T10P322A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig 29000000, b0 const 29), m-tab b20-22,80-83, raw lencode b4=(0x37+2off)&FF b5 const ee */
    if ((128795) <= (n) && (n) <= (128810)) {
        off = (((n) - (128795)));
        if ((paylen) != (88)) {
            return failf("T10P322A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P322AM + (off) * 7), 7) == 0))) {
            return failf("T10P322A mtab");
        }
        for (long _i1779 = 0; _i1779 < _T10P322AC_N; _i1779++) {
            b = _T10P322AC[_i1779][0]; v = _T10P322AC[_i1779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195909: T10P322C: 10x88B C10-1SIG-88-M3 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86 only, b87 const 9f, b5 const (raw lencode) */
    if ((128811) <= (n) && (n) <= (128820)) {
        off = (((n) - (128811)));
        if ((paylen) != (88)) {
            return failf("T10P322C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P322CM + (off) * 3), 3) == 0))) {
            return failf("T10P322C mtab");
        }
        for (long _i1780 = 0; _i1780 < _T10P322CC_N; _i1780++) {
            b = _T10P322CC[_i1780][0]; v = _T10P322CC[_i1780][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195924: T10P322Q: 4x16 88B-pay QUAD88-1SIG-4R 1-sig 29000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r01 TRUE 3B b8d49f, r2/r3 lcs=0) (raw lencode, b5 const ee, b4 range 6b..e9 NO edge) */
    if ((128821) <= (n) && (n) <= (128884)) {
        off = (((n) - (128821)));
        if ((paylen) != (88)) {
            return failf("T10P322Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P322M + (m) * 8), 8) == 0))) {
            return failf("T10P322Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P322QR + (q) * 11), 11) == 0))) {
            return failf("T10P322Q rtab");
        }
        for (long _i1781 = 0; _i1781 < _T10P322QC_N; _i1781++) {
            b = _T10P322QC[_i1781][0]; v = _T10P322QC[_i1781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195945: T10P322R: 256x88B T88-ring STANDARD-split (sig 5e020000), TM8 b19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0xee+(off>=11)+(off>=139) */
    if ((128885) <= (n) && (n) <= (129140)) {
        off = (((n) - (128885)));
        if ((paylen) != (88)) {
            return failf("T10P322R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((238) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P322R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P322RM + (c) * 8), 8) == 0))) {
            return failf("T10P322R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P322RQ + (r) * 8), 8) == 0))) {
            return failf("T10P322R qtab");
        }
        for (long _i1782 = 0; _i1782 < _T10P322RC_N; _i1782++) {
            b = _T10P322RC[_i1782][0]; v = _T10P322RC[_i1782][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195964: T10P3230 singleton 84B (PB0, sig b7ce7001 NEW-sig, differs first-hand vs P322 head sigs) */
    if ((n) == (129141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P323S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3230 const");
        }
        printf("CLOSED T10P3230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195969: T10P3231 singleton 88B (fat PB1, sig 02000000 sig-eq-P322PB1, 50/88 payload diff vs n128794 first-hand, NOT byte-equal; sig SAME-as-own-C10, 24/88 diff vs n129159, NOT byte-equal) */
    if ((n) == (129142)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P323S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3231 const");
        }
        printf("CLOSED T10P3231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195974: T10P323A: 16x88B 104B-PBA88 STEP-M8classic (sig 2d000000, b0 const 2d), m-tab b40-43,80-83, raw lencode b4=(0xef+2off)&FF + b5 STEP f0->f1 @off9 (129151->129152 ff->01) */
    if ((129143) <= (n) && (n) <= (129158)) {
        off = (((n) - (129143)));
        if ((paylen) != (88)) {
            return failf("T10P323A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P323AM + (off) * 8), 8) == 0))) {
            return failf("T10P323A mtab");
        }
        for (long _i1783 = 0; _i1783 < _T10P323AC_N; _i1783++) {
            b = _T10P323AC[_i1783][0]; v = _T10P323AC[_i1783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195989: T10P323C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((129159) <= (n) && (n) <= (129168)) {
        off = (((n) - (129159)));
        if ((paylen) != (88)) {
            return failf("T10P323C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P323CM + (off) * 4), 4) == 0))) {
            return failf("T10P323C mtab");
        }
        for (long _i1784 = 0; _i1784 < _T10P323CC_N; _i1784++) {
            b = _T10P323CC[_i1784][0]; v = _T10P323CC[_i1784][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196004: T10P323Q: 4x16 88B-pay QUAD88-1SIG-4R-FRAG 1-sig 2d000000 SAME-sig-as-PBA, m-tab b38,39,47,80-83 (QM7) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 dual-ADD (r0==r1 tab16 {42,c2}, r2 == r01+0xef, r3 == r01+0xe6 mod256) (tails b84-87 4 distinct: r01 TRUE 3B f22506, r2/r3 lcs=0) (raw lencode, b5 const f1, b4 range 23..a1 NO edge) */
    if ((129169) <= (n) && (n) <= (129232)) {
        off = (((n) - (129169)));
        if ((paylen) != (88)) {
            return failf("T10P323Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P323M + (m) * 7), 7) == 0))) {
            return failf("T10P323Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P323QR + (q) * 10), 10) == 0))) {
            return failf("T10P323Q rtab");
        }
        if ((q) <= (1)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[46])));
            strcpy(_s1, (_T10P323F_blob + _T10P323F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P323Q ftab");
            }
        } else {
            if ((q) == (2)) {
                if (((pay[46])) != (((((hexval((_T10P323F_blob + _T10P323F_off[m]), (long)strlen((_T10P323F_blob + _T10P323F_off[m])))) + (239))) & (255)))) {
                    return failf("T10P323Q fadd2");
                }
            } else {
                if (((pay[46])) != (((((hexval((_T10P323F_blob + _T10P323F_off[m]), (long)strlen((_T10P323F_blob + _T10P323F_off[m])))) + (230))) & (255)))) {
                    return failf("T10P323Q fadd3");
                }
            }
        }
        for (long _i1785 = 0; _i1785 < _T10P323QC_N; _i1785++) {
            b = _T10P323QC[_i1785][0]; v = _T10P323QC[_i1785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196033: T10P323R: 256x88B T88-ring STANDARD-split (sig ad030000), TM6 b52,53,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0xf1+(off>=47)+(off>=175) */
    if ((129233) <= (n) && (n) <= (129488)) {
        off = (((n) - (129233)));
        if ((paylen) != (88)) {
            return failf("T10P323R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((241) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P323R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P323RM + (c) * 6), 6) == 0))) {
            return failf("T10P323R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P323RQ + (r) * 8), 8) == 0))) {
            return failf("T10P323R qtab");
        }
        for (long _i1786 = 0; _i1786 < _T10P323RC_N; _i1786++) {
            b = _T10P323RC[_i1786][0]; v = _T10P323RC[_i1786][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196052: T10P3240 singleton 84B (PB0, sig b7ce3001 NEW-sig, differs first-hand vs P323 head sigs) */
    if ((n) == (129489)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P324S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3240 const");
        }
        printf("CLOSED T10P3240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196057: T10P3241 singleton 88B (fat PB1, sig 02000000 sig-eq-P323PB1, 41/88 payload diff vs n129142 first-hand, NOT byte-equal; sig SAME-as-own-C10, 59/88 diff vs n129507, NOT byte-equal) */
    if ((n) == (129490)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P324S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3241 const");
        }
        printf("CLOSED T10P3241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196062: T10P324A: 16x88B 104B-PBA88 PLAIN-M8b6 (sig 29000000, b0 const 29), m-tab b6-9,80-83, raw lencode b4=(0xa7+2off)&FF b5 const f3 NO step NO edge */
    if ((129491) <= (n) && (n) <= (129506)) {
        off = (((n) - (129491)));
        if ((paylen) != (88)) {
            return failf("T10P324A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P324AM + (off) * 8), 8) == 0))) {
            return failf("T10P324A mtab");
        }
        for (long _i1787 = 0; _i1787 < _T10P324AC_N; _i1787++) {
            b = _T10P324AC[_i1787][0]; v = _T10P324AC[_i1787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196077: T10P324C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((129507) <= (n) && (n) <= (129516)) {
        off = (((n) - (129507)));
        if ((paylen) != (88)) {
            return failf("T10P324C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P324CM + (off) * 4), 4) == 0))) {
            return failf("T10P324C mtab");
        }
        for (long _i1788 = 0; _i1788 < _T10P324CC_N; _i1788++) {
            b = _T10P324CC[_i1788][0]; v = _T10P324CC[_i1788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196092: T10P324Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 26000000 DIFFERS-from-PBA-sig, m-tab b13-17,80-83 (QM9) + r11 b6-8,52-55,84-87 R11 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 pair-only-1B 23, b87 NOT const {23,23,6f,a3}, other pairs lcs=0) (raw lencode, b5=f3+(off>=19), edge 129535->129536) */
    if ((129517) <= (n) && (n) <= (129580)) {
        off = (((n) - (129517)));
        if ((paylen) != (88)) {
            return failf("T10P324Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P324M + (m) * 9), 9) == 0))) {
            return failf("T10P324Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P324QR + (q) * 11), 11) == 0))) {
            return failf("T10P324Q rtab");
        }
        for (long _i1789 = 0; _i1789 < _T10P324QC_N; _i1789++) {
            b = _T10P324QC[_i1789][0]; v = _T10P324QC[_i1789][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196113: T10P324R: 256x88B T88-ring 2SIG-B0ROW (50020000 rows0-3 + 19020000 rows4-15), TM6 b18,19,80-83 by COL off&15 + TR9 b0,9-11,16,76-79 by ROW off>>4 (UNPAIRED, b0 row-led 50x4/19x12, sig boundary off63/64), b1 const 02, b84-87 const, b4=(0x5b+2off)&FF b5=0xf4+(off>=83)+(off>=211) */
    if ((129581) <= (n) && (n) <= (129836)) {
        off = (((n) - (129581)));
        if ((paylen) != (88)) {
            return failf("T10P324R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((244) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P324R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P324RM + (c) * 6), 6) == 0))) {
            return failf("T10P324R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P324RQ + (r) * 9), 9) == 0))) {
            return failf("T10P324R qtab");
        }
        for (long _i1790 = 0; _i1790 < _T10P324RC_N; _i1790++) {
            b = _T10P324RC[_i1790][0]; v = _T10P324RC[_i1790][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196132: T10P3250 singleton 84B (PB0, sig b7ce3001 sig-eq-P324PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (129837)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P325S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3250 const");
        }
        printf("CLOSED T10P3250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196137: T10P3251 singleton 88B (fat PB1, sig 02000000 sig-eq-P324PB1, 66/88 payload diff vs n129490 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10 02-vs-04, 26/88 diff vs n129855, NOT byte-equal) */
    if ((n) == (129838)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P325S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3251 const");
        }
        printf("CLOSED T10P3251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196142: T10P325A: 16x88B 104B-PBA88 PLAIN-M6 (sig 21000000, b0 const 21), m-tab b28,29,80-83, raw lencode b4=(0x5f+2off)&FF b5 const f6 NO step NO edge */
    if ((129839) <= (n) && (n) <= (129854)) {
        off = (((n) - (129839)));
        if ((paylen) != (88)) {
            return failf("T10P325A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P325AM + (off) * 6), 6) == 0))) {
            return failf("T10P325A mtab");
        }
        for (long _i1791 = 0; _i1791 < _T10P325AC_N; _i1791++) {
            b = _T10P325AC[_i1791][0]; v = _T10P325AC[_i1791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196157: T10P325C: 10x88B C10-1SIG-88-DIFFSIG-M5b28 (04000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b28,84-87, b5 const (raw lencode) */
    if ((129855) <= (n) && (n) <= (129864)) {
        off = (((n) - (129855)));
        if ((paylen) != (88)) {
            return failf("T10P325C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325C lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P325CM + (off) * 5), 5) == 0))) {
            return failf("T10P325C mtab");
        }
        for (long _i1792 = 0; _i1792 < _T10P325CC_N; _i1792++) {
            b = _T10P325CC[_i1792][0]; v = _T10P325CC[_i1792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196172: T10P325Q: 4x16 88B-pay QUAD88-3SIG-4R-FRAG 41x32 rows0-1 + 4c row2 + 78 row3, m-tab b29-31,35,36,80-83 (QM9) + r11 b0,11,19,26,27,32,33,84-87 R11 4/4 UNPAIRED (sig-paired r0/r1 tuples unequal) + FRAG b34 dual-ADD (r0==r1 tab16 {0c,4c,8c,cc}, r2 == r01+0xfe, r3 == r01+0xf6 mod256) (tails b84-87 4 distinct: r01 pair-only-1B 3e, b87 NOT const {3e,a7,a9}, other pairs lcs=0) (raw lencode, b5=f6+(off>=55), edge 129919->129920) */
    if ((129865) <= (n) && (n) <= (129928)) {
        off = (((n) - (129865)));
        if ((paylen) != (88)) {
            return failf("T10P325Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P325M + (m) * 9), 9) == 0))) {
            return failf("T10P325Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[33]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P325QR + (q) * 11), 11) == 0))) {
            return failf("T10P325Q rtab");
        }
        if ((q) <= (1)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[34])));
            strcpy(_s1, (_T10P325F_blob + _T10P325F_off[m]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P325Q ftab");
            }
        } else {
            if ((q) == (2)) {
                if (((pay[34])) != (((((hexval((_T10P325F_blob + _T10P325F_off[m]), (long)strlen((_T10P325F_blob + _T10P325F_off[m])))) + (254))) & (255)))) {
                    return failf("T10P325Q fadd2");
                }
            } else {
                if (((pay[34])) != (((((hexval((_T10P325F_blob + _T10P325F_off[m]), (long)strlen((_T10P325F_blob + _T10P325F_off[m])))) + (246))) & (255)))) {
                    return failf("T10P325Q fadd3");
                }
            }
        }
        for (long _i1793 = 0; _i1793 < _T10P325QC_N; _i1793++) {
            b = _T10P325QC[_i1793][0]; v = _T10P325QC[_i1793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196201: T10P325R: 256x88B T88-ring STANDARD-split (sig 72040000), TM7 b40-42,80-83 by COL off&15 + TR10 b29-31,34-36,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 72, b84-87 const, b4=(0x13+2off)&FF b5=0xf7+(off>=119)+(off>=247) */
    if ((129929) <= (n) && (n) <= (130184)) {
        off = (((n) - (129929)));
        if ((paylen) != (88)) {
            return failf("T10P325R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((247) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P325R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P325RM + (c) * 7), 7) == 0))) {
            return failf("T10P325R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P325RQ + (r) * 10), 10) == 0))) {
            return failf("T10P325R qtab");
        }
        for (long _i1794 = 0; _i1794 < _T10P325RC_N; _i1794++) {
            b = _T10P325RC[_i1794][0]; v = _T10P325RC[_i1794][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196221: T10P3260 singleton 84B (PB0, sig 575f0102 NEW-sig, differs first-hand vs P325 head sigs) */
    if ((n) == (130185)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P326S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3260 const");
        }
        printf("CLOSED T10P3260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196226: T10P3261 singleton 88B (fat PB1, sig 04000000 sig-eq-P325C10region, 37/88 payload diff vs n129855 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10 04-vs-05, 46/88 diff vs n130203, NOT byte-equal) */
    if ((n) == (130186)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P326S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3261 const");
        }
        printf("CLOSED T10P3261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196231: T10P326A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 79000000, b0 const 79), m-tab b38,39,46,47,80-83, raw lencode b4=(0x17+2off)&FF b5 const f9 NO step NO edge */
    if ((130187) <= (n) && (n) <= (130202)) {
        off = (((n) - (130187)));
        if ((paylen) != (88)) {
            return failf("T10P326A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P326AM + (off) * 8), 8) == 0))) {
            return failf("T10P326A mtab");
        }
        for (long _i1795 = 0; _i1795 < _T10P326AC_N; _i1795++) {
            b = _T10P326AC[_i1795][0]; v = _T10P326AC[_i1795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196246: T10P326C: 10x88B C10-1SIG-88-DIFFSIG-M5b45 (05000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((130203) <= (n) && (n) <= (130212)) {
        off = (((n) - (130203)));
        if ((paylen) != (88)) {
            return failf("T10P326C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P326CM + (off) * 5), 5) == 0))) {
            return failf("T10P326C mtab");
        }
        for (long _i1796 = 0; _i1796 < _T10P326CC_N; _i1796++) {
            b = _T10P326CC[_i1796][0]; v = _T10P326CC[_i1796][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196261: T10P326Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG 79x48 rows0-2 SAME-sig-as-PBA + 2d row3, m-tab b52-54,80-83 (QM7) + r26 b0,11,19,26-35,38,39,45-51,84-87 R26 4/4 UNPAIRED (sig-paired r0/r1/r2 share 22B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r12 TRUE 3B ce7102, r0 2B 7102 vs r1/r2, r3 lcs=0, b87 NOT const {02,c8}) (raw lencode, b5 const f9, b4 range 4b..c9 NO edge) */
    if ((130213) <= (n) && (n) <= (130276)) {
        off = (((n) - (130213)));
        if ((paylen) != (88)) {
            return failf("T10P326Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P326M + (m) * 7), 7) == 0))) {
            return failf("T10P326Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[30]));
        _s0[8] = (uint8_t)((pay[31]));
        _s0[9] = (uint8_t)((pay[32]));
        _s0[10] = (uint8_t)((pay[33]));
        _s0[11] = (uint8_t)((pay[34]));
        _s0[12] = (uint8_t)((pay[35]));
        _s0[13] = (uint8_t)((pay[38]));
        _s0[14] = (uint8_t)((pay[39]));
        _s0[15] = (uint8_t)((pay[45]));
        _s0[16] = (uint8_t)((pay[46]));
        _s0[17] = (uint8_t)((pay[47]));
        _s0[18] = (uint8_t)((pay[48]));
        _s0[19] = (uint8_t)((pay[49]));
        _s0[20] = (uint8_t)((pay[50]));
        _s0[21] = (uint8_t)((pay[51]));
        _s0[22] = (uint8_t)((pay[84]));
        _s0[23] = (uint8_t)((pay[85]));
        _s0[24] = (uint8_t)((pay[86]));
        _s0[25] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P326QR + (q) * 26), 26) == 0))) {
            return failf("T10P326Q rtab");
        }
        for (long _i1797 = 0; _i1797 < _T10P326QC_N; _i1797++) {
            b = _T10P326QC[_i1797][0]; v = _T10P326QC[_i1797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196285: T10P326R: 256x88B T88-ring SWAPPED-split (sig 9d070000), RM7 b6,7,9,76-79 by COL off&15 + RQ7 b52-54,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b0 const 9d, b84-87 const, b4=(0xcb+2off)&FF b5=0xf9+(off>=27)+(off>=155) */
    if ((130277) <= (n) && (n) <= (130532)) {
        off = (((n) - (130277)));
        if ((paylen) != (88)) {
            return failf("T10P326R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((249) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P326R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P326RM + (c) * 7), 7) == 0))) {
            return failf("T10P326R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P326RQ + (r) * 7), 7) == 0))) {
            return failf("T10P326R qtab");
        }
        for (long _i1798 = 0; _i1798 < _T10P326RC_N; _i1798++) {
            b = _T10P326RC[_i1798][0]; v = _T10P326RC[_i1798][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196304: T10P3270 singleton 84B (PB0, sig 575f8102 NEW-sig, differs first-hand vs P326 head sigs) */
    if ((n) == (130533)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P327S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3270 const");
        }
        printf("CLOSED T10P3270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196309: T10P3271 singleton 88B (fat PB1, sig 05000000 sig-eq-P326C10region, 84/88 payload diff vs n130203 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n130551, NOT byte-equal) */
    if ((n) == (130534)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P327S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3271 const");
        }
        printf("CLOSED T10P3271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196314: T10P327A: 16x88B 104B-PBA88 PLAIN-M7b13 (sig 50000000, b0 const 50), m-tab b13-15,80-83, raw lencode b4=(0xcf+2off)&FF b5 const fb NO step NO edge */
    if ((130535) <= (n) && (n) <= (130550)) {
        off = (((n) - (130535)));
        if ((paylen) != (88)) {
            return failf("T10P327A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P327AM + (off) * 7), 7) == 0))) {
            return failf("T10P327A mtab");
        }
        for (long _i1799 = 0; _i1799 < _T10P327AC_N; _i1799++) {
            b = _T10P327AC[_i1799][0]; v = _T10P327AC[_i1799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196329: T10P327C: 10x88B C10-1SIG-88-TAIL-M5b8-B5EDGE (05000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5=fb+(off>=9) edge 130559->130560 (raw lencode) */
    if ((130551) <= (n) && (n) <= (130560)) {
        off = (((n) - (130551)));
        if ((paylen) != (88)) {
            return failf("T10P327C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327C lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P327CM + (off) * 5), 5) == 0))) {
            return failf("T10P327C mtab");
        }
        for (long _i1800 = 0; _i1800 < _T10P327CC_N; _i1800++) {
            b = _T10P327CC[_i1800][0]; v = _T10P327CC[_i1800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196344: T10P327Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig 57000000, m-tab b20-23,80-83 (QM8) + r10 b13,14,16-19,84-87 R10 4/4 UNPAIRED (r0/r1/r2 share 6B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r12 TRUE 3B ca3f08, r0 2B 3f08 vs r1/r2, r3 lcs=0, b87 NOT const {08,fb}) (raw lencode, b5 const fc, b4 range 03..81 NO edge) */
    if ((130561) <= (n) && (n) <= (130624)) {
        off = (((n) - (130561)));
        if ((paylen) != (88)) {
            return failf("T10P327Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P327M + (m) * 8), 8) == 0))) {
            return failf("T10P327Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P327QR + (q) * 10), 10) == 0))) {
            return failf("T10P327Q rtab");
        }
        for (long _i1801 = 0; _i1801 < _T10P327QC_N; _i1801++) {
            b = _T10P327QC[_i1801][0]; v = _T10P327QC[_i1801][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196365: T10P327R: 256x88B T88-ring SWAPPED-split (sig 7f050000), RM7 b28-30,76-79 by COL off&15 + RQ8 b20-23,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b0 const 7f, b84-87 const, b4=(0x83+2off)&FF b5=0xfc+(off>=63)+(off>=191) */
    if ((130625) <= (n) && (n) <= (130880)) {
        off = (((n) - (130625)));
        if ((paylen) != (88)) {
            return failf("T10P327R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((252) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P327R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P327RM + (c) * 7), 7) == 0))) {
            return failf("T10P327R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P327RQ + (r) * 8), 8) == 0))) {
            return failf("T10P327R qtab");
        }
        for (long _i1802 = 0; _i1802 < _T10P327RC_N; _i1802++) {
            b = _T10P327RC[_i1802][0]; v = _T10P327RC[_i1802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196384: T10P3280 singleton 84B (PB0, sig 575f8102 sig-eq-P327PB0, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (130881)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P328S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3280 const");
        }
        printf("CLOSED T10P3280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196389: T10P3281 singleton 88B (fat PB1, sig 05000000 sig-eq-P327PB1, 80/88 payload diff vs n130534 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n130899, NOT byte-equal) */
    if ((n) == (130882)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P328S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3281 const");
        }
        printf("CLOSED T10P3281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196394: T10P328A: 16x88B 104B-PBA88 PLAIN-M7b29 (sig 42000000, b0 const 42), m-tab b29,34,35,80-83, raw lencode b4=(0x87+2off)&FF b5 const fe NO step NO edge */
    if ((130883) <= (n) && (n) <= (130898)) {
        off = (((n) - (130883)));
        if ((paylen) != (88)) {
            return failf("T10P328A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P328AM + (off) * 7), 7) == 0))) {
            return failf("T10P328A mtab");
        }
        for (long _i1803 = 0; _i1803 < _T10P328AC_N; _i1803++) {
            b = _T10P328AC[_i1803][0]; v = _T10P328AC[_i1803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196409: T10P328C: 10x88B C10-1SIG-88-TAIL-M5b34 (05000000 x10 SAME-as-PB1-sig, pay88), m-tab b34,84-87, b5 const (raw lencode) */
    if ((130899) <= (n) && (n) <= (130908)) {
        off = (((n) - (130899)));
        if ((paylen) != (88)) {
            return failf("T10P328C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P328CM + (off) * 5), 5) == 0))) {
            return failf("T10P328C mtab");
        }
        for (long _i1804 = 0; _i1804 < _T10P328CC_N; _i1804++) {
            b = _T10P328CC[_i1804][0]; v = _T10P328CC[_i1804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196424: T10P328Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 6c000000, m-tab b40-43,80-83 (QM8) + r13 b29,30,33-39,84-87 R13 4/4 UNPAIRED (r0/r1/r2 share 9B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B b1be9f, r2/r3 lcs=0, b87 NOT const {9f,bd,65}) (raw lencode, b5=fe+(off>=35), edge 130943->130944) */
    if ((130909) <= (n) && (n) <= (130972)) {
        off = (((n) - (130909)));
        if ((paylen) != (88)) {
            return failf("T10P328Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P328M + (m) * 8), 8) == 0))) {
            return failf("T10P328Q mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[38]));
        _s0[8] = (uint8_t)((pay[39]));
        _s0[9] = (uint8_t)((pay[84]));
        _s0[10] = (uint8_t)((pay[85]));
        _s0[11] = (uint8_t)((pay[86]));
        _s0[12] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P328QR + (q) * 13), 13) == 0))) {
            return failf("T10P328Q rtab");
        }
        for (long _i1805 = 0; _i1805 < _T10P328QC_N; _i1805++) {
            b = _T10P328QC[_i1805][0]; v = _T10P328QC[_i1805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196445: T10P328R: 256x88B T88-ring 2SIG-MIDROW-SPLIT (ac050000 off0-98 + 580b0000 off99-255, boundary off98/99 MID-row-6 c2/c3), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED) + SPLIT9 region-consts b0,1,6-11,52 (RSA off<99 / RSB off>=99), b2/b3 const 00, b84-87 const, b4=(0x3b+2off)&FF b5=(0xff+(off>=99)+(off>=227))&FF */
    if ((130973) <= (n) && (n) <= (131228)) {
        off = (((n) - (130973)));
        if ((paylen) != (88)) {
            return failf("T10P328R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((((255) + ((off) >= (99)))) + ((off) >= (227)))) & (255)))) {
            return failf("T10P328R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P328RM + (c) * 8), 8) == 0))) {
            return failf("T10P328R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P328RQ + (r) * 8), 8) == 0))) {
            return failf("T10P328R qtab");
        }
        if ((off) < (99)) {
            rs = _T10P328RSA; rs_n = _T10P328RSA_N;
        } else {
            rs = _T10P328RSB; rs_n = _T10P328RSB_N;
        }
        for (long _i1806 = 0; _i1806 < rs_n; _i1806++) {
            b = rs[_i1806][0]; v = rs[_i1806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328R split %ld", (long)(b));
            }
        }
        for (long _i1807 = 0; _i1807 < _T10P328RC_N; _i1807++) {
            b = _T10P328RC[_i1807][0]; v = _T10P328RC[_i1807][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196468: T10P3290 singleton 84B (PB0, sig eed6f805 NEW-sig, differs first-hand vs P328 head sigs) */
    if ((n) == (131229)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P329S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3290 const");
        }
        printf("CLOSED T10P3290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196473: T10P3291 singleton 88B (fat PB1, sig 0b000000 NEW-sig, 67/88 payload diff vs n130882 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n131247, NOT byte-equal) */
    if ((n) == (131230)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P329S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3291 const");
        }
        printf("CLOSED T10P3291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196478: T10P329A: 16x88B 104B-PBA88 PLAIN-M7b52 (sig d8000000, b0 const d8), m-tab b52-54,80-83, raw lencode b4=(0x3f+2off)&FF b5 const 01 NO step NO edge */
    if ((131231) <= (n) && (n) <= (131246)) {
        off = (((n) - (131231)));
        if ((paylen) != (88)) {
            return failf("T10P329A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P329AM + (off) * 7), 7) == 0))) {
            return failf("T10P329A mtab");
        }
        for (long _i1808 = 0; _i1808 < _T10P329AC_N; _i1808++) {
            b = _T10P329AC[_i1808][0]; v = _T10P329AC[_i1808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196493: T10P329C: 10x88B C10-1SIG-88-TAIL (0b000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((131247) <= (n) && (n) <= (131256)) {
        off = (((n) - (131247)));
        if ((paylen) != (88)) {
            return failf("T10P329C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P329CM + (off) * 4), 4) == 0))) {
            return failf("T10P329C mtab");
        }
        for (long _i1809 = 0; _i1809 < _T10P329CC_N; _i1809++) {
            b = _T10P329CC[_i1809][0]; v = _T10P329CC[_i1809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196508: T10P329Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG b3x48 rows0-2 + ab row3, m-tab b6,7,80-83 (QM6) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED (r0/r1 share 8B prefix differ tails; r2 shares 5B then differs; tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B cfc2c9, r2/r3 lcs=0, b87 NOT const {c9,13,b0}) (raw lencode, b5 const 01, b4 range 73..f1 NO edge) */
    if ((131257) <= (n) && (n) <= (131320)) {
        off = (((n) - (131257)));
        if ((paylen) != (88)) {
            return failf("T10P329Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P329M + (m) * 6), 6) == 0))) {
            return failf("T10P329Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[84]));
        _s0[9] = (uint8_t)((pay[85]));
        _s0[10] = (uint8_t)((pay[86]));
        _s0[11] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P329QR + (q) * 12), 12) == 0))) {
            return failf("T10P329Q rtab");
        }
        for (long _i1810 = 0; _i1810 < _T10P329QC_N; _i1810++) {
            b = _T10P329QC[_i1810][0]; v = _T10P329QC[_i1810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196529: T10P329R: 256x88B T88-ring STANDARD-split (sig 1b0a0000), TM8 b13-16,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 1b, b84-87 const, b4=(0xf3+2off)&FF b5=0x01+(off>=7)+(off>=135) */
    if ((131321) <= (n) && (n) <= (131576)) {
        off = (((n) - (131321)));
        if ((paylen) != (88)) {
            return failf("T10P329R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((1) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P329R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P329RM + (c) * 8), 8) == 0))) {
            return failf("T10P329R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P329RQ + (r) * 6), 6) == 0))) {
            return failf("T10P329R qtab");
        }
        for (long _i1811 = 0; _i1811 < _T10P329RC_N; _i1811++) {
            b = _T10P329RC[_i1811][0]; v = _T10P329RC[_i1811][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196548: T10P3300 singleton 84B (PB0, sig eed6f805 sig-eq-P329PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (131577)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P330S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3300 const");
        }
        printf("CLOSED T10P3300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196553: T10P3301 singleton 88B (fat PB1, sig 0b000000 sig-eq-P329PB1, 59/88 payload diff vs n131230 first-hand, NOT byte-equal; sig SAME-as-own-C10, 30/88 diff vs n131595, NOT byte-equal) */
    if ((n) == (131578)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P330S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3301 const");
        }
        printf("CLOSED T10P3301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196558: T10P330A: 16x88B 104B-PBA88 STEP-M6b20 (sig be000000, b0 const be), m-tab b20,21,80-83, raw lencode b4=(0xf7+2off)&FF + b5 STEP 03->04 @off5 (131583->131584 ff->01) */
    if ((131579) <= (n) && (n) <= (131594)) {
        off = (((n) - (131579)));
        if ((paylen) != (88)) {
            return failf("T10P330A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P330AM + (off) * 6), 6) == 0))) {
            return failf("T10P330A mtab");
        }
        for (long _i1812 = 0; _i1812 < _T10P330AC_N; _i1812++) {
            b = _T10P330AC[_i1812][0]; v = _T10P330AC[_i1812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196573: T10P330C: 10x88B C10-1SIG-88-TAIL (0b000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((131595) <= (n) && (n) <= (131604)) {
        off = (((n) - (131595)));
        if ((paylen) != (88)) {
            return failf("T10P330C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P330CM + (off) * 4), 4) == 0))) {
            return failf("T10P330C mtab");
        }
        for (long _i1813 = 0; _i1813 < _T10P330CC_N; _i1813++) {
            b = _T10P330CC[_i1813][0]; v = _T10P330CC[_i1813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196588: T10P330Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG bex48 rows0-2 SAME-sig-as-PBA + 5f row3, m-tab b28-31,80-83 (QM8) + r15 b0,11,19,20-27,84-87 R15 4/4 UNPAIRED (r0/r1/r2 share 12B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B bdaa11, r2/r3 lcs=0, b87 NOT const {11,2c,5b}) (raw lencode, b5 const 04, b4 range 2b..a9 NO edge) */
    if ((131605) <= (n) && (n) <= (131668)) {
        off = (((n) - (131605)));
        if ((paylen) != (88)) {
            return failf("T10P330Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P330M + (m) * 8), 8) == 0))) {
            return failf("T10P330Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[20]));
        _s0[4] = (uint8_t)((pay[21]));
        _s0[5] = (uint8_t)((pay[22]));
        _s0[6] = (uint8_t)((pay[23]));
        _s0[7] = (uint8_t)((pay[24]));
        _s0[8] = (uint8_t)((pay[25]));
        _s0[9] = (uint8_t)((pay[26]));
        _s0[10] = (uint8_t)((pay[27]));
        _s0[11] = (uint8_t)((pay[84]));
        _s0[12] = (uint8_t)((pay[85]));
        _s0[13] = (uint8_t)((pay[86]));
        _s0[14] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P330QR + (q) * 15), 15) == 0))) {
            return failf("T10P330Q rtab");
        }
        for (long _i1814 = 0; _i1814 < _T10P330QC_N; _i1814++) {
            b = _T10P330QC[_i1814][0]; v = _T10P330QC[_i1814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196610: T10P330R: 256x88B T88-ring COLSIG (88040000 c0-6 + 8e040000 c7-15 EVERY row), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 04, b84-87 const, b4=(0xab+2off)&FF b5=0x04+(off>=43)+(off>=171) */
    if ((131669) <= (n) && (n) <= (131924)) {
        off = (((n) - (131669)));
        if ((paylen) != (88)) {
            return failf("T10P330R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((4) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P330R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P330RM + (c) * 10), 10) == 0))) {
            return failf("T10P330R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P330RQ + (r) * 8), 8) == 0))) {
            return failf("T10P330R qtab");
        }
        for (long _i1815 = 0; _i1815 < _T10P330RC_N; _i1815++) {
            b = _T10P330RC[_i1815][0]; v = _T10P330RC[_i1815][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196630: T10P3310 singleton 84B (PB0, sig 6db29605 NEW-sig, differs first-hand vs P330 head sigs) */
    if ((n) == (131925)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P331S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3310 const");
        }
        printf("CLOSED T10P3310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196635: T10P3311 singleton 88B (fat PB1, sig 09000000 NEW-sig, 51/88 payload diff vs n131578 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n131943, NOT byte-equal) */
    if ((n) == (131926)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P331S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3311 const");
        }
        printf("CLOSED T10P3311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196640: T10P331A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig b1000000, b0 const b1), m-tab b40-43,80-83, raw lencode b4=(0xaf+2off)&FF b5 const 06 NO step NO edge */
    if ((131927) <= (n) && (n) <= (131942)) {
        off = (((n) - (131927)));
        if ((paylen) != (88)) {
            return failf("T10P331A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P331AM + (off) * 8), 8) == 0))) {
            return failf("T10P331A mtab");
        }
        for (long _i1816 = 0; _i1816 < _T10P331AC_N; _i1816++) {
            b = _T10P331AC[_i1816][0]; v = _T10P331AC[_i1816][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196655: T10P331C: 10x88B C10-1SIG-88-TAIL-M5b40 (09000000 x10 SAME-as-PB1-sig, pay88), m-tab b40,84-87, b5 const (raw lencode) */
    if ((131943) <= (n) && (n) <= (131952)) {
        off = (((n) - (131943)));
        if ((paylen) != (88)) {
            return failf("T10P331C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P331CM + (off) * 5), 5) == 0))) {
            return failf("T10P331C mtab");
        }
        for (long _i1817 = 0; _i1817 < _T10P331CC_N; _i1817++) {
            b = _T10P331CC[_i1817][0]; v = _T10P331CC[_i1817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196670: T10P331Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE-C87 1-sig b1000000 SAME-sig-as-PBA, m-tab b30,31,38,39,46,47,80-83 (QM10) + r3 b84-86 R3 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 3c67c1, r3 shares 1B c1 with all, b87 CONST c1 quad-wide) (raw lencode, b5=06+(off>=15), edge 131967->131968 r0c14/c15) */
    if ((131953) <= (n) && (n) <= (132016)) {
        off = (((n) - (131953)));
        if ((paylen) != (88)) {
            return failf("T10P331Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P331M + (m) * 10), 10) == 0))) {
            return failf("T10P331Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P331QR + (q) * 3), 3) == 0))) {
            return failf("T10P331Q rtab");
        }
        for (long _i1818 = 0; _i1818 < _T10P331QC_N; _i1818++) {
            b = _T10P331QC[_i1818][0]; v = _T10P331QC[_i1818][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196690: T10P331R: 256x88B T88-ring STANDARD-split (sig 310b0000), TM7 b52-54,80-83 by COL off&15 + TR9 b40-42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 31, b84-87 const, b4=(0x63+2off)&FF b5=0x07+(off>=79)+(off>=207) */
    if ((132017) <= (n) && (n) <= (132272)) {
        off = (((n) - (132017)));
        if ((paylen) != (88)) {
            return failf("T10P331R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((7) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P331R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P331RM + (c) * 7), 7) == 0))) {
            return failf("T10P331R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P331RQ + (r) * 9), 9) == 0))) {
            return failf("T10P331R qtab");
        }
        for (long _i1819 = 0; _i1819 < _T10P331RC_N; _i1819++) {
            b = _T10P331RC[_i1819][0]; v = _T10P331RC[_i1819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196709: T10P3320 singleton 84B (PB0, sig 6db29604 NEW-sig, differs first-hand vs P331 head sigs) */
    if ((n) == (132273)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P332S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3320 const");
        }
        printf("CLOSED T10P3320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196714: T10P3321 singleton 88B (fat PB1, sig 0b000000 NEW-sig, 44/88 payload diff vs n131926 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 60/88 diff vs n132291, NOT byte-equal) */
    if ((n) == (132274)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P332S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3321 const");
        }
        printf("CLOSED T10P3321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196719: T10P332A: 16x88B 104B-PBA88 PLAIN-M9b6 (sig b3000000, b0 const b3), m-tab b6-10,80-83, raw lencode b4=(0x67+2off)&FF b5 const 09 NO step NO edge */
    if ((132275) <= (n) && (n) <= (132290)) {
        off = (((n) - (132275)));
        if ((paylen) != (88)) {
            return failf("T10P332A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P332AM + (off) * 9), 9) == 0))) {
            return failf("T10P332A mtab");
        }
        for (long _i1820 = 0; _i1820 < _T10P332AC_N; _i1820++) {
            b = _T10P332AC[_i1820][0]; v = _T10P332AC[_i1820][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196735: T10P332C: 10x88B C10-DIFFSIG-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((132291) <= (n) && (n) <= (132300)) {
        off = (((n) - (132291)));
        if ((paylen) != (88)) {
            return failf("T10P332C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P332CM + (off) * 4), 4) == 0))) {
            return failf("T10P332C mtab");
        }
        for (long _i1821 = 0; _i1821 < _T10P332CC_N; _i1821++) {
            b = _T10P332CC[_i1821][0]; v = _T10P332CC[_i1821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196750: T10P332Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE-C87 1-sig d2000000, m-tab b13-15,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0123 TRUE 3B 33fde9 ALL pairs, b87 CONST e9 quad-wide) (raw lencode, b5=09+(off>=51), edge 132351->132352 r3c2/c3) */
    if ((132301) <= (n) && (n) <= (132364)) {
        off = (((n) - (132301)));
        if ((paylen) != (88)) {
            return failf("T10P332Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P332M + (m) * 7), 7) == 0))) {
            return failf("T10P332Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P332QR + (q) * 1), 1) == 0))) {
            return failf("T10P332Q rtab");
        }
        for (long _i1822 = 0; _i1822 < _T10P332QC_N; _i1822++) {
            b = _T10P332QC[_i1822][0]; v = _T10P332QC[_i1822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196769: T10P332R: 256x88B T88-ring 2SIG-ROWBND (d20d0000 x160 + d30d0000 x96, sig boundary off159/160 = N132524->132525 row9/10), TM6 b18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED), b0 row-led d2 rows0-9/d3 rows10-15, b1 const 0d, b84-87 const, b4=(0x1b+2off)&FF b5=0x0a+(off>=115)+(off>=243) */
    if ((132365) <= (n) && (n) <= (132620)) {
        off = (((n) - (132365)));
        if ((paylen) != (88)) {
            return failf("T10P332R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((10) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P332R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P332RM + (c) * 6), 6) == 0))) {
            return failf("T10P332R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P332RQ + (r) * 7), 7) == 0))) {
            return failf("T10P332R qtab");
        }
        for (long _i1823 = 0; _i1823 < _T10P332RC_N; _i1823++) {
            b = _T10P332RC[_i1823][0]; v = _T10P332RC[_i1823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196788: T10P3330 singleton 84B (PB0, sig 6db29606 NEW-sig, differs first-hand vs P332 head sigs) */
    if ((n) == (132621)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P333S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3330 const");
        }
        printf("CLOSED T10P3330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196793: T10P3331 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 64/88 payload diff vs n132274 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n132639, NOT byte-equal) */
    if ((n) == (132622)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P333S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3331 const");
        }
        printf("CLOSED T10P3331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196798: T10P333A: 16x88B 104B-PBA88 PLAIN-M7b28 (sig de000000, b0 const de), m-tab b28-30,80-83, raw lencode b4=(0x1f+2off)&FF b5 const 0c NO step NO edge */
    if ((132623) <= (n) && (n) <= (132638)) {
        off = (((n) - (132623)));
        if ((paylen) != (88)) {
            return failf("T10P333A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P333AM + (off) * 7), 7) == 0))) {
            return failf("T10P333A mtab");
        }
        for (long _i1824 = 0; _i1824 < _T10P333AC_N; _i1824++) {
            b = _T10P333AC[_i1824][0]; v = _T10P333AC[_i1824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196813: T10P333C: 10x88B C10-1SIG-88-TAIL-M2 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85, b86,87 const e034, b5 const (raw lencode) */
    if ((132639) <= (n) && (n) <= (132648)) {
        off = (((n) - (132639)));
        if ((paylen) != (88)) {
            return failf("T10P333C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P333CM + (off) * 2), 2) == 0))) {
            return failf("T10P333C mtab");
        }
        for (long _i1825 = 0; _i1825 < _T10P333CC_N; _i1825++) {
            b = _T10P333CC[_i1825][0]; v = _T10P333CC[_i1825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196827: T10P333Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig d3000000, m-tab b29,30,34,35,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 2B 25ec, r23 TRUE 3B 2d6aee, else lcs=0, b87 NOT const) (raw lencode, b5 const 0c NO edge) */
    if ((132649) <= (n) && (n) <= (132712)) {
        off = (((n) - (132649)));
        if ((paylen) != (88)) {
            return failf("T10P333Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P333M + (m) * 8), 8) == 0))) {
            return failf("T10P333Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P333QR + (q) * 4), 4) == 0))) {
            return failf("T10P333Q rtab");
        }
        for (long _i1826 = 0; _i1826 < _T10P333QC_N; _i1826++) {
            b = _T10P333QC[_i1826][0]; v = _T10P333QC[_i1826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196847: T10P333R: 256x88B T88-ring STANDARD-split (sig db0e0000), TM7 b40-42,80-83 by COL off&15 + TR8 b29,30,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const db, b84-87 const, b4=(0xd3+2off)&FF b5=0x0c+(off>=23)+(off>=151) */
    if ((132713) <= (n) && (n) <= (132968)) {
        off = (((n) - (132713)));
        if ((paylen) != (88)) {
            return failf("T10P333R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((12) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P333R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P333RM + (c) * 7), 7) == 0))) {
            return failf("T10P333R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P333RQ + (r) * 8), 8) == 0))) {
            return failf("T10P333R qtab");
        }
        for (long _i1827 = 0; _i1827 < _T10P333RC_N; _i1827++) {
            b = _T10P333RC[_i1827][0]; v = _T10P333RC[_i1827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196866: T10P3340 singleton 84B (PB0, sig 2e01ac06 NEW-sig sig-family change, differs first-hand vs P333 head sigs) */
    if ((n) == (132969)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P334S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3340 const");
        }
        printf("CLOSED T10P3340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196871: T10P3341 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 47/88 payload diff vs n132622 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 44/88 diff vs n132987, NOT byte-equal) */
    if ((n) == (132970)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P334S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3341 const");
        }
        printf("CLOSED T10P3341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196876: T10P334A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig fb000000, b0 const fb), m-tab b38,39,46,47,80-83, raw lencode b4=(0xd7+2off)&FF b5 const 0e NO step NO edge */
    if ((132971) <= (n) && (n) <= (132986)) {
        off = (((n) - (132971)));
        if ((paylen) != (88)) {
            return failf("T10P334A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P334AM + (off) * 8), 8) == 0))) {
            return failf("T10P334A mtab");
        }
        for (long _i1828 = 0; _i1828 < _T10P334AC_N; _i1828++) {
            b = _T10P334AC[_i1828][0]; v = _T10P334AC[_i1828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196891: T10P334C: 10x88B C10-DIFFSIG-M6b45-B5EDGE (0c000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,46,84-87, b5=0e+(off>=5) edge 132991->132992 (raw lencode) */
    if ((132987) <= (n) && (n) <= (132996)) {
        off = (((n) - (132987)));
        if ((paylen) != (88)) {
            return failf("T10P334C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P334CM + (off) * 6), 6) == 0))) {
            return failf("T10P334C mtab");
        }
        for (long _i1829 = 0; _i1829 < _T10P334CC_N; _i1829++) {
            b = _T10P334CC[_i1829][0]; v = _T10P334CC[_i1829][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196906: T10P334Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-C87 1-sig fb000000 SAME-sig-as-PBA, m-tab b52-55,80-83 (QM8) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 TRUE 2B d14d vs all, r123 TRUE 3B 48d14d, b87 CONST 4d quad-wide) (raw lencode, b5 const 0f NO edge) */
    if ((132997) <= (n) && (n) <= (133060)) {
        off = (((n) - (132997)));
        if ((paylen) != (88)) {
            return failf("T10P334Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P334M + (m) * 8), 8) == 0))) {
            return failf("T10P334Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P334QR + (q) * 2), 2) == 0))) {
            return failf("T10P334Q rtab");
        }
        for (long _i1830 = 0; _i1830 < _T10P334QC_N; _i1830++) {
            b = _T10P334QC[_i1830][0]; v = _T10P334QC[_i1830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196925: T10P334R: 256x88B T88-ring SWAPPED (sig bb0f0000), RM8 b6-9,76-79 by COL off&15 + RQ8 b52-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const bb, b84-87 const, b4=(0x8b+2off)&FF b5=0x0f+(off>=59)+(off>=187) */
    if ((133061) <= (n) && (n) <= (133316)) {
        off = (((n) - (133061)));
        if ((paylen) != (88)) {
            return failf("T10P334R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((15) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P334R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P334RM + (c) * 8), 8) == 0))) {
            return failf("T10P334R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P334RQ + (r) * 8), 8) == 0))) {
            return failf("T10P334R qtab");
        }
        for (long _i1831 = 0; _i1831 < _T10P334RC_N; _i1831++) {
            b = _T10P334RC[_i1831][0]; v = _T10P334RC[_i1831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196944: T10P3350 singleton 84B (PB0, sig 2e01ac06 sig-eq-P334PB0, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (133317)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P335S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3350 const");
        }
        printf("CLOSED T10P3350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196949: T10P3351 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 69/88 payload diff vs n132970 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n133335, NOT byte-equal) */
    if ((n) == (133318)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P335S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3351 const");
        }
        printf("CLOSED T10P3351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196954: T10P335A: 16x88B 104B-PBA88 PLAIN-M7b13 (sig d5000000, b0 const d5), m-tab b13-15,80-83, raw lencode b4=(0x8f+2off)&FF b5 const 11 NO step NO edge */
    if ((133319) <= (n) && (n) <= (133334)) {
        off = (((n) - (133319)));
        if ((paylen) != (88)) {
            return failf("T10P335A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P335AM + (off) * 7), 7) == 0))) {
            return failf("T10P335A mtab");
        }
        for (long _i1832 = 0; _i1832 < _T10P335AC_N; _i1832++) {
            b = _T10P335AC[_i1832][0]; v = _T10P335AC[_i1832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196969: T10P335C: 10x88B C10-1SIG-88-TAIL-M2 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85, b86,87 const eedf, b5 const (raw lencode) */
    if ((133335) <= (n) && (n) <= (133344)) {
        off = (((n) - (133335)));
        if ((paylen) != (88)) {
            return failf("T10P335C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P335CM + (off) * 2), 2) == 0))) {
            return failf("T10P335C mtab");
        }
        for (long _i1833 = 0; _i1833 < _T10P335CC_N; _i1833++) {
            b = _T10P335CC[_i1833][0]; v = _T10P335CC[_i1833][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196983: T10P335Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig d5000000 SAME-sig-as-PBA, m-tab b20,21,80-83 (QM6) + r5 b13,84-87 R5 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B 6deedf, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5=11+(off>=31), edge 133375->133376 r1c14/c15) */
    if ((133345) <= (n) && (n) <= (133408)) {
        off = (((n) - (133345)));
        if ((paylen) != (88)) {
            return failf("T10P335Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P335M + (m) * 6), 6) == 0))) {
            return failf("T10P335Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P335QR + (q) * 5), 5) == 0))) {
            return failf("T10P335Q rtab");
        }
        for (long _i1834 = 0; _i1834 < _T10P335QC_N; _i1834++) {
            b = _T10P335QC[_i1834][0]; v = _T10P335QC[_i1834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197003: T10P335R: 256x88B T88-ring SWAPPED (sig 550d0000), RM7 b28-30,76-79 by COL off&15 + RQ6 b20,21,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 55, b84-87 const, b4=(0x43+2off)&FF b5=0x12+(off>=95)+(off>=223) */
    if ((133409) <= (n) && (n) <= (133664)) {
        off = (((n) - (133409)));
        if ((paylen) != (88)) {
            return failf("T10P335R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((18) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P335R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P335RM + (c) * 7), 7) == 0))) {
            return failf("T10P335R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P335RQ + (r) * 6), 6) == 0))) {
            return failf("T10P335R qtab");
        }
        for (long _i1835 = 0; _i1835 < _T10P335RC_N; _i1835++) {
            b = _T10P335RC[_i1835][0]; v = _T10P335RC[_i1835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197022: T10P3360 singleton 84B (PB0, sig 2e01ac06 sig-eq-P335PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (133665)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P336S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3360 const");
        }
        printf("CLOSED T10P3360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197027: T10P3361 singleton 88B (fat PB1, sig 0d000000 sig-eq-P335PB1, 79/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 30/88 diff vs n133683, NOT byte-equal) */
    if ((n) == (133666)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P336S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3361 const");
        }
        printf("CLOSED T10P3361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197032: T10P336A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig 98000000, b0 const 98), m-tab b29-31,34,35,80-83, raw lencode b4=(0x47+2off)&FF b5 const 14 NO step NO edge */
    if ((133667) <= (n) && (n) <= (133682)) {
        off = (((n) - (133667)));
        if ((paylen) != (88)) {
            return failf("T10P336A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P336AM + (off) * 9), 9) == 0))) {
            return failf("T10P336A mtab");
        }
        for (long _i1836 = 0; _i1836 < _T10P336AC_N; _i1836++) {
            b = _T10P336AC[_i1836][0]; v = _T10P336AC[_i1836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197048: T10P336C: 10x88B C10-DIFFSIG-M4 (0e000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((133683) <= (n) && (n) <= (133692)) {
        off = (((n) - (133683)));
        if ((paylen) != (88)) {
            return failf("T10P336C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P336CM + (off) * 4), 4) == 0))) {
            return failf("T10P336C mtab");
        }
        for (long _i1837 = 0; _i1837 < _T10P336CC_N; _i1837++) {
            b = _T10P336CC[_i1837][0]; v = _T10P336CC[_i1837][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197063: T10P336Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig 8d000000, m-tab b40-43,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B eecc54, r23 TRUE 3B 8e9464, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5 const 14 NO edge) */
    if ((133693) <= (n) && (n) <= (133756)) {
        off = (((n) - (133693)));
        if ((paylen) != (88)) {
            return failf("T10P336Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P336M + (m) * 8), 8) == 0))) {
            return failf("T10P336Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P336QR + (q) * 4), 4) == 0))) {
            return failf("T10P336Q rtab");
        }
        for (long _i1838 = 0; _i1838 < _T10P336QC_N; _i1838++) {
            b = _T10P336QC[_i1838][0]; v = _T10P336QC[_i1838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197083: T10P336R: 256x88B T88-ring STANDARD-split (sig 0d0c0000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 0d, b84-87 const, b4=(0xfb+2off)&FF b5=0x14+(off>=3)+(off>=131) */
    if ((133757) <= (n) && (n) <= (134012)) {
        off = (((n) - (133757)));
        if ((paylen) != (88)) {
            return failf("T10P336R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((20) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P336R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P336RM + (c) * 8), 8) == 0))) {
            return failf("T10P336R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P336RQ + (r) * 8), 8) == 0))) {
            return failf("T10P336R qtab");
        }
        for (long _i1839 = 0; _i1839 < _T10P336RC_N; _i1839++) {
            b = _T10P336RC[_i1839][0]; v = _T10P336RC[_i1839][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197102: T10P3370 singleton 84B (PB0, sig aefd4106 NEW-sig sig-family change, differs first-hand vs P336 head sigs) */
    if ((n) == (134013)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P337S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3370 const");
        }
        printf("CLOSED T10P3370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197107: T10P3371 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 58/88 payload diff vs n133666 first-hand, NOT byte-equal; sig SAME-as-own-C10, 43/88 diff vs n134031, NOT byte-equal) */
    if ((n) == (134014)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P337S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3371 const");
        }
        printf("CLOSED T10P3371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197112: T10P337A: 16x88B 104B-PBA88 STEP-M7b52 (sig 8d000000, b0 const 8d), m-tab b52-54,80-83, raw lencode b4=(0xff+2off)&FF b5 STEP 16->17 @off0/1 (134015->134016 ff->01 edge) */
    if ((134015) <= (n) && (n) <= (134030)) {
        off = (((n) - (134015)));
        if ((paylen) != (88)) {
            return failf("T10P337A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P337AM + (off) * 7), 7) == 0))) {
            return failf("T10P337A mtab");
        }
        for (long _i1840 = 0; _i1840 < _T10P337AC_N; _i1840++) {
            b = _T10P337AC[_i1840][0]; v = _T10P337AC[_i1840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197127: T10P337C: 10x88B C10-1SIG-88-TAIL-M4 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((134031) <= (n) && (n) <= (134040)) {
        off = (((n) - (134031)));
        if ((paylen) != (88)) {
            return failf("T10P337C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P337CM + (off) * 4), 4) == 0))) {
            return failf("T10P337C mtab");
        }
        for (long _i1841 = 0; _i1841 < _T10P337CC_N; _i1841++) {
            b = _T10P337CC[_i1841][0]; v = _T10P337CC[_i1841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197142: T10P337Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-C87 1-sig c3000000, m-tab b6-9,80-83 (QM8) + r3 b84-86 R3 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 TRUE 1B d1 vs all, r123 TRUE 3B 2e21d1, b87 CONST d1 quad-wide) (raw lencode, b5 const 17 NO edge) */
    if ((134041) <= (n) && (n) <= (134104)) {
        off = (((n) - (134041)));
        if ((paylen) != (88)) {
            return failf("T10P337Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P337M + (m) * 8), 8) == 0))) {
            return failf("T10P337Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P337QR + (q) * 3), 3) == 0))) {
            return failf("T10P337Q rtab");
        }
        for (long _i1842 = 0; _i1842 < _T10P337QC_N; _i1842++) {
            b = _T10P337QC[_i1842][0]; v = _T10P337QC[_i1842][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197161: T10P337R: 256x88B T88-ring STANDARD-split (sig 1b0c0000), TM6 b13,14,80-83 by COL off&15 + TR8 b6-9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 1b, b84-87 const, b4=(0xb3+2off)&FF b5=0x17+(off>=39)+(off>=167) */
    if ((134105) <= (n) && (n) <= (134360)) {
        off = (((n) - (134105)));
        if ((paylen) != (88)) {
            return failf("T10P337R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((23) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P337R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P337RM + (c) * 6), 6) == 0))) {
            return failf("T10P337R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P337RQ + (r) * 8), 8) == 0))) {
            return failf("T10P337R qtab");
        }
        for (long _i1843 = 0; _i1843 < _T10P337RC_N; _i1843++) {
            b = _T10P337RC[_i1843][0]; v = _T10P337RC[_i1843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197180: T10P3380 singleton 84B (PB0, sig aefd4106 sig-eq-P337PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (134361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P338S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3380 const");
        }
        printf("CLOSED T10P3380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197185: T10P3381 singleton 88B (fat PB1, sig 0c000000 sig-eq-P337PB1, 60/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n134379, NOT byte-equal) */
    if ((n) == (134362)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P338S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3381 const");
        }
        printf("CLOSED T10P3381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197190: T10P338A: 16x88B 104B-PBA88 PLAIN-M6b20 (sig cd000000, b0 const cd), m-tab b20,21,80-83, raw lencode b4=(0xb7+2off)&FF b5 const 19 NO step NO edge */
    if ((134363) <= (n) && (n) <= (134378)) {
        off = (((n) - (134363)));
        if ((paylen) != (88)) {
            return failf("T10P338A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P338AM + (off) * 6), 6) == 0))) {
            return failf("T10P338A mtab");
        }
        for (long _i1844 = 0; _i1844 < _T10P338AC_N; _i1844++) {
            b = _T10P338AC[_i1844][0]; v = _T10P338AC[_i1844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197205: T10P338C: 10x88B C10-1SIG-88-TAIL-M3 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85,86, b87 const 95, b5 const (raw lencode) */
    if ((134379) <= (n) && (n) <= (134388)) {
        off = (((n) - (134379)));
        if ((paylen) != (88)) {
            return failf("T10P338C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P338CM + (off) * 3), 3) == 0))) {
            return failf("T10P338C mtab");
        }
        for (long _i1845 = 0; _i1845 < _T10P338CC_N; _i1845++) {
            b = _T10P338CC[_i1845][0]; v = _T10P338CC[_i1845][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197219: T10P338Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig cd000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 trailing-suffix lcs=0 vs all, r12 TRUE 3B 357ff4, r13/r23 TRUE 2B, b87 NOT const) (raw lencode, b5=19+(off>=11), edge 134399->134400 r0c10/c11) */
    if ((134389) <= (n) && (n) <= (134452)) {
        off = (((n) - (134389)));
        if ((paylen) != (88)) {
            return failf("T10P338Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P338M + (m) * 8), 8) == 0))) {
            return failf("T10P338Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P338QR + (q) * 4), 4) == 0))) {
            return failf("T10P338Q rtab");
        }
        for (long _i1846 = 0; _i1846 < _T10P338QC_N; _i1846++) {
            b = _T10P338QC[_i1846][0]; v = _T10P338QC[_i1846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197239: T10P338R: 256x88B T88-ring COLSIG (sigs 0a0d0000/0c0d0000), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (UNPAIRED), b0 col-led 0a c0-6 / 0c c7-15 EVERY row, b1 const 0d, b84-87 const, b4=(0x6b+2off)&FF b5=0x1a+(off>=75)+(off>=203) */
    if ((134453) <= (n) && (n) <= (134708)) {
        off = (((n) - (134453)));
        if ((paylen) != (88)) {
            return failf("T10P338R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((26) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P338R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P338RM + (c) * 10), 10) == 0))) {
            return failf("T10P338R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P338RQ + (r) * 8), 8) == 0))) {
            return failf("T10P338R qtab");
        }
        for (long _i1847 = 0; _i1847 < _T10P338RC_N; _i1847++) {
            b = _T10P338RC[_i1847][0]; v = _T10P338RC[_i1847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197259: T10P3390 singleton 84B (PB0, sig ee4a0a06 NEW-sig sig-family change, differs first-hand vs P338 head sigs) */
    if ((n) == (134709)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P339S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3390 const");
        }
        printf("CLOSED T10P3390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197264: T10P3391 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 51/88 payload diff vs n134362 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n134727, NOT byte-equal) */
    if ((n) == (134710)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P339S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3391 const");
        }
        printf("CLOSED T10P3391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197269: T10P339A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig 86000000, b0 const 86), m-tab b40-43,80-83, raw lencode b4=(0x6f+2off)&FF b5 const 1c NO step NO edge */
    if ((134711) <= (n) && (n) <= (134726)) {
        off = (((n) - (134711)));
        if ((paylen) != (88)) {
            return failf("T10P339A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P339AM + (off) * 8), 8) == 0))) {
            return failf("T10P339A mtab");
        }
        for (long _i1848 = 0; _i1848 < _T10P339AC_N; _i1848++) {
            b = _T10P339AC[_i1848][0]; v = _T10P339AC[_i1848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197284: T10P339C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((134727) <= (n) && (n) <= (134736)) {
        off = (((n) - (134727)));
        if ((paylen) != (88)) {
            return failf("T10P339C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P339CM + (off) * 4), 4) == 0))) {
            return failf("T10P339C mtab");
        }
        for (long _i1849 = 0; _i1849 < _T10P339CC_N; _i1849++) {
            b = _T10P339CC[_i1849][0]; v = _T10P339CC[_i1849][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197299: T10P339Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 86000000 SAME-sig-as-PBA, m-tab b30,31,38,39,46,47,80-83 (QM10) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 33612b, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5=1c+(off>=47), edge 134783->134784 r2c14/c15) */
    if ((134737) <= (n) && (n) <= (134800)) {
        off = (((n) - (134737)));
        if ((paylen) != (88)) {
            return failf("T10P339Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P339M + (m) * 10), 10) == 0))) {
            return failf("T10P339Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P339QR + (q) * 4), 4) == 0))) {
            return failf("T10P339Q rtab");
        }
        for (long _i1850 = 0; _i1850 < _T10P339QC_N; _i1850++) {
            b = _T10P339QC[_i1850][0]; v = _T10P339QC[_i1850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197320: T10P339R: 256x88B T88-ring STANDARD-split (sig 860c0000), TM8 b52-55,80-83 by COL off&15 + TR9 b40-42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 86, b84-87 const, b4=(0x23+2off)&FF b5=0x1d+(off>=111)+(off>=239) */
    if ((134801) <= (n) && (n) <= (135056)) {
        off = (((n) - (134801)));
        if ((paylen) != (88)) {
            return failf("T10P339R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((29) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P339R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P339RM + (c) * 8), 8) == 0))) {
            return failf("T10P339R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P339RQ + (r) * 9), 9) == 0))) {
            return failf("T10P339R qtab");
        }
        for (long _i1851 = 0; _i1851 < _T10P339RC_N; _i1851++) {
            b = _T10P339RC[_i1851][0]; v = _T10P339RC[_i1851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197339: T10P3400 singleton 84B (PB0, sig ee4a0a07 NEW-sig 1B-off vs P339PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (135057)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P340S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3400 const");
        }
        printf("CLOSED T10P3400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197344: T10P3401 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 43/88 payload diff vs n134710 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 60/88 diff vs n135075, NOT byte-equal) */
    if ((n) == (135058)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P340S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3401 const");
        }
        printf("CLOSED T10P3401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197349: T10P340A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig c4000000, b0 const c4), m-tab b6,7,9,80-83, raw lencode b4=(0x27+2off)&FF b5 const 1f NO step NO edge */
    if ((135059) <= (n) && (n) <= (135074)) {
        off = (((n) - (135059)));
        if ((paylen) != (88)) {
            return failf("T10P340A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P340AM + (off) * 7), 7) == 0))) {
            return failf("T10P340A mtab");
        }
        for (long _i1852 = 0; _i1852 < _T10P340AC_N; _i1852++) {
            b = _T10P340AC[_i1852][0]; v = _T10P340AC[_i1852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197364: T10P340C: 10x88B C10-DIFFSIG-M4 (0e000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((135075) <= (n) && (n) <= (135084)) {
        off = (((n) - (135075)));
        if ((paylen) != (88)) {
            return failf("T10P340C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P340CM + (off) * 4), 4) == 0))) {
            return failf("T10P340C mtab");
        }
        for (long _i1853 = 0; _i1853 < _T10P340CC_N; _i1853++) {
            b = _T10P340CC[_i1853][0]; v = _T10P340CC[_i1853][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197379: T10P340Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig e1000000 DIFFERS-from-PBA, m-tab b13,14,15,80-83 (QM7) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r23 TRUE 3B 705cb9, r1 trailing-suffix lcs=1 vs r2,r3, r0 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5 const 1f NO edge) */
    if ((135085) <= (n) && (n) <= (135148)) {
        off = (((n) - (135085)));
        if ((paylen) != (88)) {
            return failf("T10P340Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P340M + (m) * 7), 7) == 0))) {
            return failf("T10P340Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P340QR + (q) * 4), 4) == 0))) {
            return failf("T10P340Q rtab");
        }
        for (long _i1854 = 0; _i1854 < _T10P340QC_N; _i1854++) {
            b = _T10P340QC[_i1854][0]; v = _T10P340QC[_i1854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197399: T10P340R: 256x88B T88-ring 2SIG-ROWBND (e80e0000 x176 + f00e0000 x80, sig boundary off175/176 = N135324->135325 row10/11), TM8 b12,13,18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED), b0 row-led e8 rows0-10/f0 rows11-15, b84-87 const, b4=(0xdb+2off)&FF b5=0x1f+(off>=19)+(off>=147) */
    if ((135149) <= (n) && (n) <= (135404)) {
        off = (((n) - (135149)));
        if ((paylen) != (88)) {
            return failf("T10P340R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((31) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P340R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P340RM + (c) * 8), 8) == 0))) {
            return failf("T10P340R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P340RQ + (r) * 7), 7) == 0))) {
            return failf("T10P340R qtab");
        }
        for (long _i1855 = 0; _i1855 < _T10P340RC_N; _i1855++) {
            b = _T10P340RC[_i1855][0]; v = _T10P340RC[_i1855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
